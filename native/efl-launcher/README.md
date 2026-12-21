# Native EFL launcher proof of concept

This is the first native-code UI experiment for the Tizen d1 project. It recreates the launcher concept with the EFL Elementary toolkit rather than HTML.

## Scope

- Native Elementary window, labels, table layout, and buttons.
- A 3-column app grid matching the current launcher mock-up.
- Tapping a tile updates a status label.
- No app launching, Android integration, lock-screen security, hardware access, or system-service control.

**This is not a Tizen package and is not a bootable operating system.** It is a small EFL application intended to validate the native UI approach in a compatible Linux/EFL development environment. A later Tizen integration will need the correct platform SDK, application manifest/package metadata, and target-profile APIs.

## Build on Linux

On Debian/Ubuntu-like systems, install the compiler, Meson, Ninja, pkg-config, and Elementary development headers using the distribution packages. Package names vary by release; commonly:

```sh
sudo apt install build-essential meson ninja-build pkg-config libelementary-dev
```

Then build:

```sh
cd native/efl-launcher
meson setup build
meson compile -C build
./build/tizen-d1-launcher
```

If `libelementary-dev` is unavailable in the distribution, use the EFL packages provided by that distribution and make sure `pkg-config --modversion elementary` succeeds.

## Next engineering checks

1. Confirm this source compiles against a known EFL/Elementary version.
2. Run it in a Linux desktop session and check layout scaling.
3. Identify the exact Tizen Mobile profile and supported EFL version before creating a Tizen package.
4. Only then add platform-specific packaging and service integration.

The app intentionally does not attempt to control or replace the phone's existing operating system.
