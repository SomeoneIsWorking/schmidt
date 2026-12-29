# schmidt

A widescreen Super Metroid port, running the player's own ROM on `shared/snesport`.

Status: boots to the intro story on snesport; no widescreen yet. See [the plan](docs/plans/0001-widescreen.md).

Built with AI assistance (Claude and other LLMs).

Saves live in the per-user data directory (`~/.config/schmidt/super-metroid.srm` on Linux).
Bug reports filed with B go beside them, in `~/.config/schmidt/bug-reports/` (`docs/bug-reports.md`).

## Controls

| SNES | Keyboard | Gamepad |
|---|---|---|
| D-pad | arrows | d-pad |
| B / A / Y / X | Z / X / A / S | south / east / west / north |
| L / R | Q / W | shoulders |
| Start / Select | Enter / right Shift | start / back |
| Fast-forward (hold, 4x, muted) | Tab | left trigger |
| Options: zoom, aspect ratio, status overlay, controls, full screen | F2, or Q on the pause map | right stick button, or L on the pause map |
| Fullscreen (on by default, saved) | F11 or Alt+Enter | |
| Skip a cutscene (intro, Ceres) | Start | start |
| Debug menu: warp to any room | F1 | left stick button |
| Report a bug (pauses, saves picture and snapshot) | B | |

The options menu's modern controls: A jump, B dash, X fire, Y x-ray scope; hold the right
trigger with X for missiles (power bombs in morph ball), Y for super missiles, B for the grapple.
Always dash holds dash and puts the grapple on B. See `docs/mods.md`.

## Credits

Room names in the debug menu come from [sm-json-data](https://github.com/vg-json-data/sm-json-data)
by the A Link to the Past Randomizer and Super Metroid Randomizer communities, licensed under
[CC BY 4.0](https://creativecommons.org/licenses/by/4.0/); only the names are used, unchanged.
