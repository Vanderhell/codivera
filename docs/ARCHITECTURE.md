# Architecture

## Product layout

- `include/codivera/` contains 97 self-contained public headers: 96 callable APIs and one public complex-value type.
- `src/` contains 96 separately compilable C translation units with descriptive file names.
- `tests/` contains maintained direct tests, the installed-package consumer, and test-only compatibility material.
- `tests/oracle/legacy_modules/` retains the original module source and oracle tests outside the production include/source layout. The exact imported files are also archived internally in PrimitiveCore. CMake does not install these files. When enabled, CMake compiles preserved implementations separately and runs test-source snapshots against the namespaced library.
- `docs/` describes API inventory, testing, architecture, and currently measured or unmeasured performance.

## Linking and dependencies

The `Codivera::Codivera` target is a static C99 library with explicit production source membership. The public include path is target-scoped. Product CMake options use the `CODIVERA_` prefix. Tests and archived source checks are opt-in for dependency consumers. CMake install rules export a package config for `find_package(Codivera CONFIG)`.

Direct integration is possible by compiling selected `src/*.c` files and including `include/`; verify any operation-specific dependencies by building the selected sources. Public functions and public types use the `codivera_` prefix. No mandatory operating-system service, heap allocation, or external library is declared by the product build.

## Contract limits

Header inclusion and strict host compilation are checked automatically. That does not prove all semantic contracts or family ownership are fully reconciled. See the [audit register](AUDIT.md).
