# Tizen d1 home screen prototype

A standalone browser prototype for the modern One UI-inspired Tizen d1 launcher.

## Run

Open `index.html` in a modern browser. No build tools or dependencies are required.

## Features

- Phone-sized launcher layout with status bar, app grid and dock
- Dedicated Terminal app
- Interactive simulated shell commands: `help`, `about`, `uname`, `apps`, and `clear`
- Back navigation from Terminal to the launcher
- Lock preview overlay

## Scope

This is a UI prototype, not a native Tizen home screen. App icons other than Terminal are placeholders. The Terminal is deliberately simulated and does not execute host commands, access files, or provide a real shell. The lock overlay is not a security feature.

## Next steps

Research the native Tizen Mobile shell/app framework and identify a supported route for a native terminal application. The prototype should remain separate from any device boot or system changes until the native platform path is verified.
