# Performance and memory

## Available evidence

- Current-source ESP32-S3 cycle counts by API: **NOT MEASURED**.
- Isolated library flash contribution: **NOT MEASURED**.
- Isolated static RAM contribution: **NOT MEASURED**.
- Stack bounds: **NOT MEASURED**.
- The C library has no required heap allocation or global mutable state by inspection of the product source tree; each operation’s own runtime depends on its input sizes and should be reviewed in its API contract.

No whole-firmware, test-harness, or historical project-level size is presented as library-only footprint. No worst-case execution-time or stack guarantee is inferred from host builds.

## Measurement protocol

Embedded measurements should record exact board and clock, compiler/toolchain version, optimization flags, input values, repetition count, benchmark-loop overhead, and minimum/median/maximum cycles. Calls must feed observable results so the compiler cannot remove them. Library-only flash and static RAM require paired builds with and without selected library objects while holding the firmware and runtime constant. Stack observations must be reported as observed high-water marks, not proven maximum bounds.
