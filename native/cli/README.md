# tizen-d1ctl

A small, native C command-line utility for the Tizen d1 engineering project.

## Current commands

- `help`: usage information.
- `about`: project identity and current development status.
- `components`: planned platform component map.

The utility is deliberately read-only. It does not probe or modify the host, access phone hardware, flash images, or change partitions.

## Build and run

Requires a C compiler, Meson, and Ninja.

```sh
cd native/cli
meson setup build
meson compile -C build
./build/tizen-d1ctl help
./build/tizen-d1ctl about
./build/tizen-d1ctl components
meson test -C build
```

This is a host-side engineering helper, not yet a Tizen system command installed on the Note10.
