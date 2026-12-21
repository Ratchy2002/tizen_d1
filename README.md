# Tizen Mobile for Samsung Galaxy Note10 (d1)

An experimental research and porting project exploring whether a Tizen-based mobile userspace can be adapted to the Samsung Galaxy Note10 **SM-N970F** (Exynos 9825, codename `d1`).

> **Status: early research.** This repository does not contain a bootable image, a validated device tree, or a working phone port. Compatibility is unknown until the required source code, kernel interfaces, device support, and userspace components have been audited.

## Project principles

- Keep the work reproducible and source-controlled.
- Prefer documented, auditable upstream sources and licenses.
- Separate device-specific work from generic platform work.
- Validate source/build prerequisites in CI before attempting expensive builds.
- Do not treat a successful build as proof that an image is safe or bootable.

## Repository layout

- `.github/workflows/` — lightweight repository checks.
- `device/samsung/d1/` — Note10 device research and compatibility notes.
- `kernel/` — kernel source and configuration research.
- `platform/` — Tizen platform source inventory and integration notes.
- `hardware/` — hardware interface and driver research.
- `patches/` — reviewed, documented patches.
- `scripts/` — non-destructive helper scripts.
- `docs/` — architecture, sources, and development notes.

## First milestone

Create a verified inventory of available Tizen Mobile sources and Note10 device support. Record exact upstream URLs, revisions, licenses, and known gaps before attempting integration.

See [ROADMAP.md](ROADMAP.md) and [device notes](device/samsung/d1/README.md).
