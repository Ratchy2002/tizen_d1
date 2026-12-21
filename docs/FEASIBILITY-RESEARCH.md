# Feasibility research — first pass

Research date: 2026-12-21

## Executive summary

A Tizen Mobile source trail exists, but it is a legacy platform path rather than a ready-made Note10 port. The Note10 SM-N970F has a documented ARM64 / Exynos 9825 Linux 4.14 device ecosystem, so kernel-source availability is not the main blocker. The hard part is adapting the device-specific board support, proprietary firmware/userspace interfaces, graphics, telephony, power management, and boot integration to Tizen.

**Current assessment: experimental port is technically conceivable, but bootability is unproven and the effort is substantial.** The most realistic first goal is to build and inspect selected Tizen packages in CI, not produce or install a phone image.

## Findings

### 1. Tizen Mobile source exists historically

- Samsung's Tizen 3.0 milestone documentation describes both TV and Mobile profiles, and explicitly says the Mobile profile did not have a reference device available at that milestone.
- Tizen 3.0 Public M3 release notes identify a Mobile source branch family (`tizen_3.0_{profile}`) and publish a Mobile image directory for target `TM1`.
- Samsung's Tizen Device Firmware page identifies TM1 as a reference device for Tizen 2.4, 3.0, and 4.0, and lists separate TM1 plugins for Tizen 3.0 and 4.0.
- Current Tizen documentation is not fully consistent about which profiles are current: Samsung's open-source project documentation lists IoT and TV, while another Tizen docs snapshot also lists Mobile and Wearable. Treat the documentation as evidence that the source/profile exists, not proof of an actively maintained smartphone distribution.

Implication: investigate the historical Tizen 3.0/4.0 Mobile package sets and the TM1 platform metadata. Do not assume a current supported mobile image exists or that TM1 binaries fit the Note10.

### 2. Note10 target has useful open device research

The LineageOS device wiki identifies:
- Model: SM-N970F / SM-N970F/DS
- Codename: d1
- SoC: Exynos 9825
- Architecture: arm64
- GPU: ARM Mali-G76 MP12
- Kernel family: Linux 4.14

The same device record links a kernel source repository. This confirms an established community-maintained Linux/Android device support path, but it does not establish Tizen compatibility.

A Samsung-source-derived public kernel repository also documents N970F support. Treat third-party kernel forks as research references, not as authoritative firmware or a ready-to-use Tizen kernel.

### 3. Build tooling can target ARM64 packages

Tizen's GBS documentation describes local RPM package builds and remote OBS builds. The documented architecture list includes `aarch64`. This is promising for package-level cross-builds and a cloud-first workflow.

It does not mean a full Tizen Mobile image can be assembled for d1 automatically. We still need a matching Tizen release, package repository metadata, toolchain compatibility, device configuration, and the platform's required hardware adaptation.

## Main technical gaps

| Area | Evidence / state | Remaining work |
|---|---|---|
| CPU / ABI | ARM64 Exynos 9825 | Confirm selected Tizen release's ABI/toolchain assumptions |
| Kernel | Linux 4.14 device ecosystem documented | Compare required Tizen kernel config, patches, drivers, and interfaces |
| Boot / board support | Android device support exists | Understand Tizen init, partition/layout assumptions, device tree and boot integration; no boot changes yet |
| Graphics | Mali-G76 hardware identified | Establish usable userspace GPU driver stack and display integration |
| Audio | Hardware exists | Identify kernel and userspace audio path compatible with Tizen |
| Modem / telephony | Phone modem exists | Likely major blocker; find Tizen telephony stack and vendor interface compatibility |
| Wi-Fi / Bluetooth | Device support documented in Android ecosystem | Identify firmware and userspace HAL/service requirements |
| Camera / sensors | Hardware inventory exists | Identify available drivers, firmware, and Tizen service integrations |
| Power / charging | Device hardware known | Establish battery, suspend/resume, thermal and charging integration |

## Recommended strategy

1. **Source archaeology:** identify the exact Tizen Mobile release, manifest, package lists, repositories, and licenses.
2. **Host build proof:** build a small set of architecture-independent and ARM64 Tizen packages in a disposable CI job.
3. **Kernel interface audit:** compare Tizen's expected kernel interfaces against the publicly documented d1 Linux 4.14 source.
4. **Userspace gap report:** focus first on display/input, graphics, audio, networking, telephony, and power.
5. **Only then** decide whether a device-specific image experiment is realistic.

Do not download random prebuilt images or modify device boot partitions as part of this research phase.

## Sources

- Samsung Tizen 3.0 milestone notes: https://github.com/Samsung/tizen-docs/blob/master/docs/platform/release-notes/tizen-3-0-milestones.md
- Tizen 3.0 Public M3 notes: https://github.com/Samsung/tizen-docs/blob/master/docs/platform/release-notes/tizen-3-0-m3.md
- Samsung Tizen Device Firmware / TM1 plugin information: https://developer.samsung.com/tizen/TizenDeviceFirmware.html
- Tizen open-source project overview: https://docs.stg.tizen.org/platform/get-started/open-source-project/
- Tizen GBS build documentation: https://github.com/Samsung/tizen-docs/blob/master/docs/platform/developing/building.md
- Tizen GBS architecture/build reference: https://github.com/Samsung/tizen-docs/blob/master/docs/platform/reference/gbs/gbs-build.md
- LineageOS d1 device record: https://lineageos.github.io/lineage_wiki/devices/d1/
- Samsung SM-N970F kernel-source reference repository: https://github.com/leemgs/SM-N970F
- Community Exynos 9820/9825 kernel reference: https://github.com/ThunderStorms21th/S10-source

## Confidence and caveats

High confidence: target model/codename/SoC/architecture and historical existence of Tizen Mobile sources.

Medium confidence: usefulness of historical GBS/OBS tooling for a modern reproducible cloud workflow; toolchain and repository availability must be tested.

Low confidence / not yet established: a maintainable full Tizen Mobile build for d1, graphics acceleration, telephony, camera, suspend/resume, and a bootable system image.
