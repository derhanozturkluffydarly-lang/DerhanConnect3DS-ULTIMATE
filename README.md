# Derhan Connect 3DS — Ultimate V1

Homebrew prototype for Nintendo 2DS / 3DS, written in C with libctru.

## Included screens
- Home menu
- Friends
- Private messages
- Local profile
- Settings
- About / credits

## Important status
This is an offline interface prototype. It does not connect to Pretendo, retrieve real friends/presence, or send messages. Pretendo integration is not implemented. A real chat needs a separately developed server and a safe authentication design. Never enter your Pretendo password in this prototype.

## Build from a phone
1. Create a new, empty GitHub repository.
2. Extract this ZIP.
3. Upload the contents of the extracted folder to the repository root. Keep the `.github/workflows` and `source` folders.
4. Open Actions and run **Build Derhan Connect 3DS**.
5. Download the `DerhanConnect3DS-homebrew` artifact after the workflow succeeds.

This workflow is intended to build a `.3dsx` Homebrew Launcher app. It does not create a `.cia`. CIA packaging needs additional metadata, icon/banner assets, and a dedicated packaging step using the 3DS development tools.

## Controls
- D-pad up/down: move through the home menu
- A: open
- B: return

Creator: Derhanozturk
