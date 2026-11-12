# schmidth

A widescreen Super Metroid port, running the player's own ROM on `shared/snesport`.

Status: boots to the intro story on snesport; no widescreen yet. See [the plan](docs/plans/0001-widescreen.md).

Built with AI assistance (Claude and other LLMs).

Saves live in the per-user data directory (`~/.config/schmidth/super-metroid.srm` on Linux).

## Controls

| SNES | Keyboard | Gamepad |
|---|---|---|
| D-pad | arrows | d-pad |
| B / A / Y / X | Z / X / A / S | south / east / west / north |
| L / R | Q / W | shoulders |
| Start / Select | Enter / right Shift | start / back |
| Fast-forward (hold, 4x, muted) | Tab | right trigger |
| Skip a cutscene (intro, Ceres) | Start | start |
| Debug menu: warp to any room | F1 | left stick button |

## Credits

Room names in the debug menu come from [sm-json-data](https://github.com/vg-json-data/sm-json-data)
by the A Link to the Past Randomizer and Super Metroid Randomizer communities, licensed under
[CC BY 4.0](https://creativecommons.org/licenses/by/4.0/); only the names are used, unchanged.
