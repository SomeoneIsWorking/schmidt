# Prior art

| Project | What it is | Licence | What we take |
|---|---|---|---|
| [mstan/SuperMetroidRecomp](https://github.com/mstan/SuperMetroidRecomp) | Super Metroid on mstan's snesrecomp framework, with widescreen (Fit, 16:9, 21:9, 32:9), an anchored HUD and mods | PolyForm Noncommercial 1.0.0 | design only (plan 0001); no code |
| [snesrev/sm](https://github.com/snesrev/sm) | C reimplementation, "early version", dormant since 2023 | none stated | evidence only |
| [RadzPrower/Super-Metroid-Launcher](https://github.com/RadzPrower/Super-Metroid-Launcher) | launcher for snesrev/sm | MIT | nothing yet |
| [vg-json-data/sm-json-data](https://github.com/vg-json-data/sm-json-data) | room, door and logic data for Super Metroid randomizers | CC BY 4.0 | room names by room header (`src/game/room_names.cpp`, revision 0ace1edd0933); its 261 `roomAddress` values equal the rooms our door-graph walk finds in this ROM |
| [strager/supermetroid](https://github.com/strager/supermetroid) | disassembly | none stated | evidence only: labels and memory map |

Local copies of reference files are in `env-assets/prior-art/`, which is gitignored and never
copied into source.
