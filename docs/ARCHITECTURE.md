# Architecture

## Product layout

- `include/codivera/` contains 97 self-contained public headers: 96 callable APIs and one public complex-value type.
- `src/` contains 96 separately compilable C translation units with descriptive file names.
- `tests/` contains maintained direct tests, the installed-package consumer, and test-only compatibility material.
- `docs/` describes API inventory, testing, architecture, and currently measured or unmeasured performance.

## Linking and dependencies

The `Codivera::Codivera` target is a static C99 library with explicit production source membership. The public include path is target-scoped. Product CMake options use the `CODIVERA_` prefix. Tests and archived source checks are opt-in for dependency consumers. CMake install rules export a package config for `find_package(Codivera CONFIG)`.

Direct integration is possible by compiling selected `src/*.c` files and including `include/`; verify any operation-specific dependencies by building the selected sources. Public functions and public types use the `codivera_` prefix. No mandatory operating-system service, heap allocation, or external library is declared by the product build.

## Contract limits

Public headers are self-contained and use the library namespace.
