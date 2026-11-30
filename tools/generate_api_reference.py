"""Generate the public declaration index and direct test-source links."""

from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
legacy_to_product = {}
for compatibility_header in (ROOT / "tests" / "legacy_compat").rglob("*.h"):
    content = compatibility_header.read_text(encoding="utf-8", errors="ignore")
    for old_symbol, product_symbol in re.findall(
        r"(?m)^\s*#define\s+(pc_[A-Za-z0-9_]+)\s+(codivera_[A-Za-z0-9_]+)", content
    ):
        legacy_to_product[old_symbol] = product_symbol
product_to_legacy = {product: old for old, product in legacy_to_product.items()}

test_sources = []
for test in (ROOT / "tests").rglob("*.c"):
    parts = test.relative_to(ROOT).parts
    if "legacy_compat" in parts or "build" in parts or "src" in parts:
        continue
    # Include maintained tests and preserved module tests, but not archived implementations.
    if "tests" not in parts:
        continue
    test_sources.append(test)
entries = []
for header in sorted((ROOT / "include" / "codivera").glob("*.h")):
    source = header.read_text(encoding="utf-8")
    match = re.search(
        r"(?m)^\s*([^\n;]+?\bcodivera_[A-Za-z0-9_]+\s*\([^;]*\);)",
        source,
        re.S,
    )
    if not match:
        continue
    declaration = " ".join(match.group(1).split())
    symbol = re.search(r"\b(codivera_[A-Za-z0-9_]+)\s*\(", declaration).group(1)
    preceding = source[: match.start()]
    comments = list(re.finditer(r"/\*.*?\*/", preceding, re.S))
    description = ""
    if comments and not preceding[comments[-1].end() :].strip():
        block = re.sub(r"^/\*|\*/$", "", comments[-1].group(0), flags=re.S)
        description = " ".join(
            line.strip().lstrip("*").strip() for line in block.splitlines()
        ).strip()
    direct_tests = []
    aliases = [symbol]
    if symbol in product_to_legacy:
        aliases.append(product_to_legacy[symbol])
    pattern = re.compile(r"\b(?:" + "|".join(map(re.escape, aliases)) + r")\s*\(")
    for test in test_sources:
        text = test.read_text(encoding="utf-8", errors="ignore")
        if pattern.search(text):
            direct_tests.append(test.relative_to(ROOT))
    entries.append((symbol, header.relative_to(ROOT), declaration, description, direct_tests))

if len(entries) != 96:
    raise SystemExit(f"expected 96 callable APIs, found {len(entries)}")

lines = [
    "# Codivera API Reference",
    "",
    "## Scope",
    "",
    "This index lists the declarations installed by the library. Signatures and function-specific comments are read from the public headers. A header without a detailed contract comment does not specify every invalid-input, aliasing, or failure guarantee; do not infer those from the function name. Direct-test links identify source files containing a direct call, including preserved oracle tests; they do not certify assertion quality or oracle independence.",
    "",
    "**Public callable functions: 96.** The additional `cpx_q.h` header declares a value type, not a callable API.",
    "",
    "## Functions",
    "",
]
for symbol, header, declaration, description, direct_tests in entries:
    lines.extend(
        [
            f"### `{symbol}`",
            "",
            f"- Header: `{header.as_posix()}`",
            f"- Declaration: `{declaration}`",
            "- Header contract: "
            + (
                description
                if description
                else "No function-specific contract comment is present in the header; range, error, and aliasing details require implementation-level review."
            ),
            "- Direct test source(s): "
            + (
                ", ".join(f"`../{path.as_posix()}`" for path in direct_tests)
                if direct_tests
                else "none located in maintained or preserved test programs."
            ),
            "",
        ]
    )
(ROOT / "docs" / "API_REFERENCE.md").write_text("\n".join(lines), encoding="utf-8")
print(f"generated API reference for {len(entries)} callable APIs")
