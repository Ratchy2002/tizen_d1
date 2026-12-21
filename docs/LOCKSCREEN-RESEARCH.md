# Lock screen research

Research date: 2026-12-21

## First source findings

A GitHub code search across the public `tizenorg` repositories found references to lock-screen configuration in the upstream Weston compositor:

- `platform.upstream.weston/weston.ini.in` contains commented `lockscreen-icon` and `lockscreen` options.
- The corresponding Weston manual describes these settings as tablet-shell settings.

This is useful evidence that a compositor can expose lock-screen-related configuration, but it is **not evidence of a complete Tizen Mobile phone lock-screen implementation**. We must not assume these tablet-shell options can be used as the Note10 mobile lock screen.

Source:
- https://github.com/tizenorg/platform.upstream.weston/blob/2ddf1b5a53caccaab6357fd0fce60b09b60b1cc7/weston.ini.in
- https://github.com/tizenorg/platform.upstream.weston/blob/2ddf1b5a53caccaab6357fd0fce60b09b60b1cc7/man/weston.ini.man

A search for obvious `lockscreen` / `lock-screen` names in the public Tizen organization repositories did not reveal a clear Mobile-profile lock-screen repository. This is not proof that the source is absent: the relevant code may use a different name, live in another source host, or be part of a larger shell/service repository.

## Implementation layers we need to identify

1. **Visual shell:** clock, date, wallpaper, notifications, affordances and transitions.
2. **Input:** touch gestures, buttons, key events and accessibility.
3. **Lock state:** system-wide locked/unlocked state and policy.
4. **Authentication:** secure credential verification and lockout policy, if applicable.
5. **Power/display:** screen-off, wake, suspend/resume and always-on behavior.
6. **Integration:** compositor/window manager, system services, startup ordering and packaging.

A browser prototype can validate only the first layer and part of the second. It must never be treated as a security boundary.

## Current prototype

See [prototypes/lockscreen](../prototypes/lockscreen/README.md). It is a standalone visual demo with a live clock/date and simulated swipe-up transition. It does not lock or authenticate the device.

## Next research tasks

- Find the Tizen Mobile shell/home-screen repositories and package manifests for the selected historical release.
- Search those manifests and source trees for lock, keyguard, screen, homescreen, shell, notification and power-management components.
- Identify the display server/compositor used by that Mobile release.
- Determine whether lock state and authentication were implemented in open source or depended on Samsung-specific components.
- Map the required APIs before attempting a native port.
