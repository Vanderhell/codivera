"""Generate the public declaration index and test-source inventory."""

from pathlib import Path
import re

ROOT = Path(__file__).resolve().parents[1]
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
    calls = 0
    for base in (ROOT / "tests", ROOT / "modules"):
        if not base.exists():
            continue
        for test in base.rglob("*.c"):
            if "legacy_compat" in test.parts:
                continue
            text = test.read_text(encoding="utf-8", errors="ignore")
            calls += bool(re.search(r"\b" + re.escape(symbol) + r"\s*\(", text))
    entries.append((symbol, header.relative_to(ROOT), declaration, description, calls))

if len(entries) != 96:
    raise SystemExit(f"expected 96 callable APIs, found {len(entries)}")

lines = [
    "# Codivera API Reference",
    "",
    "## Scope",
    "",
    "This index lists the declarations installed by the library. Signatures and function-specific comments are read from the public headers. A header without a detailed contract comment does not specify every invalid-input, aliasing, or failure guarantee; do not infer those from the function name.",
    "",
    "**Public callable functions: 96.** The additional `cpx_q.h` header declares a value type, not a callable API.",
    "",
    "## Functions",
    "",
]
for symbol, header, declaration, description, calls in entries:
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
            f"- Test-source inventory: direct call located in {calls} retained test source file(s). This is an inventory result, not review of assertion quality or oracle independence.",
            "",
        ]
    )
(ROOT / "docs" / "API_REFERENCE.md").write_text("\n".join(lines), encoding="utf-8")
print(f"generated API reference for {len(entries)} callable APIs")
