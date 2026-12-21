# Roadmap

## Phase 0 — source and feasibility audit
- [ ] Confirm the exact Note10 model, SoC, boot chain, and currently installed firmware details.
- [ ] Identify publicly available Tizen Mobile source trees and their supported target devices.
- [ ] Record source URLs, revisions, licenses, and build prerequisites.
- [ ] Determine whether the device kernel source and required hardware interfaces are available.
- [ ] Publish a compatibility gap report.

## Phase 1 — reproducible development environment
- [ ] Define a pinned toolchain and dependency manifest.
- [ ] Add low-cost CI checks for repository structure and metadata.
- [ ] Document a cloud-first workflow that stores all source and notes in Git.

## Phase 2 — userspace research
- [ ] Map Tizen components and their dependencies.
- [ ] Identify components that can be built independently of device hardware.
- [ ] Document missing or proprietary components.

## Phase 3 — device integration feasibility
- [ ] Compare required kernel interfaces with the Note10 kernel source.
- [ ] Document graphics, audio, modem, sensors, power, and input support gaps.
- [ ] Decide whether a safe, testable integration path exists.

## Phase 4 — proof of concept
- [ ] Only after the audit, define a narrowly scoped, non-destructive proof of concept.
- [ ] Keep boot-critical and device-modification work out of scope until feasibility and recovery requirements are independently established.

## Current milestone
**Phase 0: source and feasibility audit.** No bootable build is claimed.
