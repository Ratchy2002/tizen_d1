# Lock screen prototype

This is the first visual/interaction milestone for the d1 project.

## Run locally
Open `index.html` in a modern browser. It is a standalone HTML/CSS/JavaScript demo and needs no build system.

## Included
- Live local clock and date
- Responsive portrait layout suitable for a phone-sized viewport
- Basic swipe-up and button interaction
- Simulated transition to a placeholder home screen

## Important limitations
This is **not** a system lock screen and provides no device security. It does not lock Android, authenticate a user, control the display, or integrate with Tizen system services. It is only a UI prototype used to establish visual direction and interaction behavior.

## Next engineering step
Identify the original Tizen Mobile lock-screen / system-shell components and their dependencies. Replace the browser-only prototype with a native implementation only after the relevant Tizen UI stack and runtime are identified.
