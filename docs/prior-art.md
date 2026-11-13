# Prior art

| Project | What it is | Licence | What we take |
|---|---|---|---|
| [mstan/SuperMetroidRecomp](https://github.com/mstan/SuperMetroidRecomp) | Super Metroid on mstan's snesrecomp framework, with widescreen (Fit, 16:9, 21:9, 32:9), an anchored HUD and mods | PolyForm Noncommercial 1.0.0 | design only (plan 0001); no code |
| [snesrev/sm](https://github.com/snesrev/sm) | C reimplementation, "early version", dormant since 2023 | none stated | evidence only |
| [RadzPrower/Super-Metroid-Launcher](https://github.com/RadzPrower/Super-Metroid-Launcher) | launcher for snesrev/sm | MIT | nothing yet |
| [vg-json-data/sm-json-data](https://github.com/vg-json-data/sm-json-data) | room, door and logic data for Super Metroid randomizers | CC BY 4.0 | room names by room header (`src/game/room_names.cpp`, revision 0ace1edd0933); its 261 `roomAddress` values equal the rooms our door-graph walk finds in this ROM |
| [InsaneFirebat/sm_disassembly](https://github.com/InsaneFirebat/sm_disassembly) | relocatable asar disassembly built from P.JBoy's bank logs; its test build must equal the NTSC (Japan/USA) ROM byte for byte, and asar writes a WLA symbol file | 0BSD | the decomp this port stands on (to be forked and pinned); labels in `env-assets/prior-art/` came from its older copy |
| [metroidret/sm](https://github.com/metroidret/sm) | an older copy of InsaneFirebat/sm_disassembly (last commit 2026-01-03) | 0BSD | superseded by its upstream |
| [PJBoy/SM-SPC](https://github.com/PJBoy/SM-SPC) | assemblable source of the game's SPC audio engine | ISC | nothing yet |
| [JimLundin/sm-decomp](https://github.com/JimLundin/sm-decomp) | clean-room Rust model of the game's behaviours, checked against the ROM; early | MIT | nothing yet |
| [MrJackSpade/SuperMetroidDecomp](https://github.com/MrJackSpade/SuperMetroidDecomp) | C# reimplementation | none stated | evidence only |
| [strager/supermetroid](https://github.com/strager/supermetroid) | disassembly | none stated | evidence only |

Local copies of reference files are in `env-assets/prior-art/`, which is gitignored and never
copied into source.
