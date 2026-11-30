<p align="center"><img src="assets/banner.svg" alt="Codivera"></p>

# Codivera

Codivera is a modular C99 library of small binary, checksum, error-correction, protocol, and data-conversion operations for embedded and systems software.

## What it provides

- 96 independently callable operations across binary-coded decimal, checksums/coding, protocol timing and framing, byte packing, network helpers, audio conversion, and color conversion.
- Separate implementation translation units for selective linking.
- Deterministic, caller-owned interfaces without required heap allocation, operating-system services, or external libraries.
- Fixed-width integer inputs and outputs where appropriate; exact types and ranges are described in each public header.

The library targets ISO C99. GCC and Clang strict-warning builds and MSVC builds are exercised by CI. Compiler and sanitizer status is reported in [Testing](docs/TESTING.md); it is not implied by the API count.

## Quick start

```c
#include <stdbool.h>
#include <stdint.h>
#include <codivera/bcd_add_u32.h>

int main(void)
{
    uint32_t sum = 0;
    if (!codivera_bcd_add_u32(0x12u, 0x34u, &sum)) {
        return 1;
    }
    return sum == 0x46u ? 0 : 2;
}
```

Always check the return value and follow the exact input and output contract in the selected header.

## CMake integration

The standalone build:

```sh
cmake -S . -B build -DCODIVERA_BUILD_TESTS=ON -DCODIVERA_STRICT_WARNINGS=ON
cmake --build build
ctest --test-dir build --output-on-failure
```

Consumers may use `add_subdirectory()` and link `Codivera::Codivera`. For installation, build and install the project, then use `find_package(Codivera CONFIG REQUIRED)` and link the same target.

## Direct source integration

Include `include/` and compile the selected operation’s `src/<operation>.c` file. This keeps unused operations out of small firmware builds. Build the selected source set with the intended compiler to detect any implementation dependencies.

## Validation and limits

The current product tree has direct-call test-source inventory for all 96 public functions. After moving preserved module oracles into the test-only tree, GCC Debug/Release each pass 274/274 CTest entries; MSVC and ClangCL Debug/Release each pass 272/272 (two optional wide-integer oracle tests are unsupported on these compiler targets). The earlier GitHub Actions run `43de799` passed 9/9 jobs before this relocation. The workflow for current commit `1fd6347` was blocked by GitHub billing/spending-limit enforcement before jobs started; GCC ASan and UBSan have not been rerun on this change. These results do not claim complete semantic review or 100% code coverage. ESP32-S3 API-level validation is **HW NOT VERIFIED**. Per-operation cycles and isolated library flash/RAM/stack have **NOT BEEN MEASURED**. See [Testing](docs/TESTING.md), [Audit](docs/AUDIT.md), and [Performance](docs/PERFORMANCE.md).

## Documentation

- [API reference](docs/API_REFERENCE.md)
- [Functional guide](docs/FAMILY_GUIDE.md)
- [Architecture](docs/ARCHITECTURE.md)
- [Testing](docs/TESTING.md)
- [Performance](docs/PERFORMANCE.md)

## License

Apache License 2.0. See [LICENSE](LICENSE) and [NOTICE](NOTICE).
