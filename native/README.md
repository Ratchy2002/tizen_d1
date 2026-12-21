# Native engineering

This directory contains native-code experiments for the project.

| Component | Purpose | Current state |
| --- | --- | --- |
| [EFL launcher](efl-launcher/README.md) | Native graphical launcher proof of concept | Source added; build validation pending |
| [CLI](cli/README.md) | Read-only project command-line utility | Source and Meson smoke tests added |

## Engineering rule

Host-side prototypes must remain clearly separated from target-system components. A successful host build does not prove that a binary is compatible with Tizen or the d1 hardware. Target packaging and hardware integration require a separately verified platform toolchain and device-support plan.
