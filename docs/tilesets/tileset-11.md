# Tileset 11

Rooms: GlassTunnel (`$CEFB`), WestTunnel (`$CF54`), EastTunnel (`$CF80`), MainStreet (`$CFC9`), FishTank (`$D017`), MamaTurtle (`$D055`), CrabTunnel (`$D08A`), MtEverest (`$D0B9`), RedFish (`$D104`), WateringHole (`$D13B`), NWestMaridiaBug (`$D16D`), CrabShaft (`$D1A3`), PseudoPlasmaSpark (`$D1DD`), CrabHole (`$D21C`), WestSandHallTunnel (`$D252`), PlasmaTutorial (`$D27E`), Plasma (`$D2AA`), ThreadTheNeedle (`$D2D9`), MaridiaElev (`$D30B`), PlasmaSpark (`$D340`), Kassiuz (`$D387`), Debug (`$E82C`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8207` (167), `$8200` (145), `$81A0` (125), `$812D` (76), `$81A3` (70), `$8180` (67)
- ground, left end: `$8201` (58), `$818C` (26), `$8123` (16), `$820B` (13), `$854F` (2), `$8045` (1)
- ground, right end: `$8601` (39), `$858C` (32), `$860B` (17), `$8523` (16), `$814F` (2), `$8D94` (1)
- fill: `$811D` (8591), `$8210` (5973), `$83FF` (4608), `$8057` (703), `$80BB` (374), `$805F` (265)
- ceiling: `$8A07` (165), `$8A1C` (81), `$892D` (80), `$807B` (50), `$89A0` (40), `$8980` (29)
- ceiling, left end: `$898C` (20), `$8A0B` (17), `$8923` (4), `$8541` (2), `$8985` (2), `$8A01` (2)
- ceiling, right end: `$8E0B` (22), `$8D23` (3), `$8141` (2), `$8E01` (1), `$8488` (1)
- wall facing left: `$820A` (375), `$81A6` (122), `$818D` (87), `$81A9` (49), `$898D` (33), `$8122` (31)
- wall facing right: `$860A` (232), `$8E0A` (164), `$85A6` (112), `$858D` (81), `$85A9` (76), `$8D8D` (38)
- thin ledge: `$81AE` (148), `$8225` (83), `$809E` (27), `$809D` (6), `$835F` (4), `$875F` (4)
- thin wall: `$839F` (41), `$88BB` (7), `$8376` (2), `$8377` (2), `$8378` (1)
- tip: `$810C` (17), `$810D` (17), `$805D` (5)
- slope, ground: `$1587` BTS `$52` (35), `$1130` BTS `$00` (30), `$1180` BTS `$13` (28), `$1187` BTS `$12` (28), `$1994` BTS `$12` (28), `$1208` BTS `$12` (27)
- slope, ceiling: `$1A08` BTS `$92` (67), `$1E08` BTS `$D2` (59), `$1A07` BTS `$93` (48), `$1194` BTS `$92` (35), `$1980` BTS `$93` (34), `$1985` BTS `$97` (33)
- slope: `$11B1` BTS `$80` (31), `$1995` BTS `$13` (23), `$1590` BTS `$DC` (19), `$1982` BTS `$93` (16), `$1D95` BTS `$13` (16), `$1195` BTS `$93` (15)
- decoration on ground: `$01B4` (48), `$02E6` (31), `$02C6` (29), `$02F5` (26), `$02F6` (26), `$02EF` (24)
- decoration under ceiling: `$02CB` (12), `$02D0` (11), `$02CD` (10), `$02CC` (8), `$06CF` (8), `$02CF` (7)
- decoration: `$0382` (279), `$0210` (274), `$0383` (202), `$011D` (166), `$0386` (103), `$0384` (92)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8207` | `$207` | - | solid |  | ground (86%) | fill 11%, thin ledge 1% | 167 | 9 | WateringHole 16,12 |
| `$8200` | `$200` | - | solid |  | ground (86%) | fill 13% | 145 | 9 | WateringHole 12,10 |
| `$81A0` | `$1A0` | - | solid |  | ground (83%) | fill 15%, ground, right end 0% | 125 | 11 | GlassTunnel 2,27 |
| `$812D` | `$12D` | - | solid |  | ground (90%) | fill 9% | 76 | 6 | WestTunnel 1,10 |
| `$81A3` | `$1A3` | - | solid |  | ground (94%) | fill 5% | 70 | 7 | GlassTunnel 14,42 |
| `$8180` | `$180` | - | solid |  | ground (88%) | fill 11% | 67 | 9 | GlassTunnel 2,13 |
| `$8070` | `$070` | - | solid |  | ground (52%) | ceiling 47% | 38 | 1 | CrabShaft 1,53 |
| `$821C` | `$21C` | - | solid |  | ground (100%) |  | 37 | 2 | PlasmaTutorial 4,10 |
| `$8580` | `$180` | h | solid |  | ground (76%) | fill 24% | 25 | 8 | GlassTunnel 3,27 |
| `$85A0` | `$1A0` | h | solid |  | ground (100%) |  | 19 | 5 | GlassTunnel 9,45 |
| `$821B` | `$21B` | - | solid |  | ground (100%) |  | 17 | 2 | PlasmaTutorial 2,10 |
| `$821D` | `$21D` | - | solid |  | ground (100%) |  | 16 | 2 | PlasmaTutorial 5,10 |
| `$85A3` | `$1A3` | h | solid |  | ground (100%) |  | 15 | 6 | WestTunnel 9,10 |
| `$8603` | `$203` | h | solid |  | ground (60%) | fill 40% | 10 | 7 | NWestMaridiaBug 11,15 |
| `$8203` | `$203` | - | solid |  | ground (55%) | fill 44% | 9 | 6 | WateringHole 3,12 |
| `$8600` | `$200` | h | solid |  | ground (66%) | fill 33% | 6 | 3 | PseudoPlasmaSpark 29,26 |
| `$8607` | `$207` | h | solid |  | ground (100%) |  | 5 | 1 | NWestMaridiaBug 28,20 |
| `$814E` | `$14E` | - | solid |  | ground (100%) |  | 2 | 2 | GlassTunnel 2,26 |
| `$854E` | `$14E` | h | solid |  | ground (100%) |  | 2 | 2 | GlassTunnel 13,26 |
| `$8199` | `$199` | - | solid |  | ground (100%) |  | 2 | 1 | RedFish 34,29 |
| `$8599` | `$199` | h | solid |  | ground (100%) |  | 2 | 1 | RedFish 44,29 |
| `$821E` | `$21E` | - | solid |  | ground (100%) |  | 2 | 1 | PlasmaTutorial 3,10 |
| `$861C` | `$21C` | h | solid |  | ground (100%) |  | 2 | 1 | Plasma 23,31 |
| `$8D40` | `$140` | hv | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 2,26 |
| `$835E` | `$35E` | - | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 3,26 |
| `$875E` | `$35E` | h | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 12,26 |
| `$8940` | `$140` | v | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 13,26 |
| `$8605` | `$205` | h | solid |  | ground (100%) |  | 1 | 1 | Plasma 22,31 |
| `$8606` | `$206` | h | solid |  | ground (100%) |  | 1 | 1 | Plasma 25,31 |
| `$806B` | `$06B` | - | solid |  | ground (100%) |  | 1 | 1 | MaridiaElev 7,31 |
| `$846B` | `$06B` | h | solid |  | ground (100%) |  | 1 | 1 | MaridiaElev 8,31 |
| `$8201` | `$201` | - | solid |  | ground, left end (96%) | ground, right end 1%, wall facing left 1% | 58 | 8 | WateringHole 11,10 |
| `$818C` | `$18C` | - | solid |  | ground, left end (73%) | ground 19%, wall facing left 7% | 26 | 8 | GlassTunnel 12,18 |
| `$8123` | `$123` | - | solid |  | ground, left end (100%) |  | 16 | 2 | EastTunnel 46,7 |
| `$820B` | `$20B` | - | solid |  | ground, left end (76%) | fill 15%, wall facing left 7% | 13 | 3 | WateringHole 14,44 |
| `$854F` | `$14F` | h | solid |  | ground, left end (100%) |  | 2 | 2 | GlassTunnel 12,26 |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Plasma 26,38 |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Plasma 25,39 |
| `$807D` | `$07D` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Plasma 23,41 |
| `$8085` | `$085` | - | solid |  | ground, left end (100%) |  | 1 | 1 | MaridiaElev 6,44 |
| `$8601` | `$201` | h | solid |  | ground, right end (100%) |  | 39 | 8 | WateringHole 2,8 |
| `$858C` | `$18C` | h | solid |  | ground, right end (59%) | ground 28%, wall facing right 9% | 32 | 9 | GlassTunnel 3,13 |
| `$860B` | `$20B` | h | solid |  | ground, right end (88%) | wall facing right 5%, fill 5% | 17 | 4 | WateringHole 1,44 |
| `$8523` | `$123` | h | solid |  | ground, right end (100%) |  | 16 | 3 | EastTunnel 47,7 |
| `$814F` | `$14F` | - | solid |  | ground, right end (100%) |  | 2 | 2 | GlassTunnel 3,26 |
| `$8D94` | `$194` | hv | solid |  | ground, right end (100%) |  | 1 | 1 | FishTank 4,35 |
| `$8046` | `$046` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Plasma 27,38 |
| `$807F` | `$07F` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Plasma 28,41 |
| `$8485` | `$085` | h | solid |  | ground, right end (100%) |  | 1 | 1 | MaridiaElev 9,44 |
| `$811D` | `$11D` | - | solid |  | fill (98%) | ground 0%, ceiling 0% | 8591 | 12 | GlassTunnel 0,0 |
| `$8210` | `$210` | - | solid |  | fill (99%) | ground 0%, wall facing right 0% | 5973 | 9 | WateringHole 0,0 |
| `$83FF` | `$3FF` | - | solid |  | fill (99%) | wall facing left 0%, ground 0% | 4608 | 8 | EastTunnel 16,16 |
| `$8057` | `$057` | - | solid |  | fill (70%) | ceiling 10%, ground 5% | 703 | 1 | Debug 0,0 |
| `$80BB` | `$0BB` | - | solid |  | fill (95%) | thin wall 3%, wall facing right 1% | 374 | 3 | MainStreet 30,11 |
| `$805F` | `$05F` | - | solid |  | fill (68%) | ground 7%, ceiling 6% | 265 | 6 | EastTunnel 62,0 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 256 | 1 | MaridiaElev 0,0 |
| `$80BE` | `$0BE` | - | solid |  | fill (47%) | thin wall 29%, wall facing right 11% | 211 | 2 | MtEverest 11,0 |
| `$88BD` | `$0BD` | v | solid |  | fill (59%) | thin wall 25%, wall facing right 8% | 112 | 5 | MainStreet 30,13 |
| `$80BD` | `$0BD` | - | solid |  | fill (60%) | thin wall 23%, wall facing right 8% | 107 | 5 | MainStreet 30,12 |
| `$851D` | `$11D` | h | solid |  | fill (100%) |  | 66 | 5 | EastTunnel 50,1 |
| `$81DA` | `$1DA` | - | solid |  | fill (100%) |  | 66 | 2 | MaridiaElev 15,41 |
| `$8A09` | `$209` | v | solid |  | fill (95%) | ground 3%, ceiling 1% | 61 | 7 | WateringHole 10,2 |
| `$8E09` | `$209` | hv | solid |  | fill (96%) | ground 3% | 60 | 7 | WateringHole 5,2 |
| `$807A` | `$07A` | - | solid |  | fill (56%) | ground 17%, ceiling 11% | 51 | 2 | CrabShaft 16,17 |
| `$807C` | `$07C` | - | solid |  | fill (56%) | ground 15%, thin ledge 13% | 51 | 2 | CrabShaft 17,17 |
| `$823A` | `$23A` | - | solid |  | fill (100%) |  | 45 | 1 | MaridiaElev 0,40 |
| `$8209` | `$209` | - | solid |  | fill (90%) | ceiling 4%, wall facing left 2% | 42 | 8 | WateringHole 18,12 |
| `$8609` | `$209` | h | solid |  | fill (89%) | ceiling 5%, wall facing right 2% | 39 | 8 | WateringHole 2,12 |
| `$8188` | `$188` | - | solid |  | fill (100%) |  | 36 | 9 | GlassTunnel 14,18 |
| `$8204` | `$204` | - | solid |  | fill (97%) | ground 2% | 35 | 8 | WateringHole 11,26 |
| `$8588` | `$188` | h | solid |  | fill (97%) | ground 2% | 34 | 8 | GlassTunnel 0,26 |
| `$8D95` | `$195` | hv | solid |  | fill (100%) |  | 31 | 8 | GlassTunnel 1,13 |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 4,0 |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 5,0 |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 10,0 |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 11,0 |
| `$8988` | `$188` | v | solid |  | fill (100%) |  | 29 | 7 | GlassTunnel 13,3 |
| `$8591` | `$191` | h | solid |  | fill (100%) |  | 27 | 5 | GlassTunnel 2,14 |
| `$8D88` | `$188` | hv | solid |  | fill (96%) | ceiling 4% | 25 | 8 | GlassTunnel 2,3 |
| `$8593` | `$193` | h | solid |  | fill (100%) |  | 21 | 4 | GlassTunnel 2,15 |
| `$8595` | `$195` | h | solid |  | fill (100%) |  | 20 | 7 | GlassTunnel 1,20 |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 20 | 5 | GlassTunnel 12,28 |
| `$8126` | `$126` | - | solid |  | fill (80%) | ground 15%, wall facing left 5% | 20 | 4 | EastTunnel 9,12 |
| `$8986` | `$186` | v | solid |  | fill (94%) | wall facing left 5% | 19 | 6 | EastTunnel 24,4 |
| `$8604` | `$204` | h | solid |  | fill (100%) |  | 18 | 6 | WateringHole 1,8 |
| `$8195` | `$195` | - | solid |  | fill (100%) |  | 17 | 6 | GlassTunnel 13,19 |
| `$8526` | `$126` | h | solid |  | fill (88%) | wall facing right 5%, ground 5% | 17 | 3 | EastTunnel 7,12 |
| `$8926` | `$126` | v | solid |  | fill (81%) | ceiling 18% | 16 | 5 | EastTunnel 6,2 |
| `$8D26` | `$126` | hv | solid |  | fill (93%) | ceiling 6% | 16 | 4 | EastTunnel 7,2 |
| `$8D86` | `$186` | hv | solid |  | fill (93%) | wall facing right 6% | 16 | 6 | EastTunnel 21,4 |
| `$8982` | `$182` | v | solid |  | fill (87%) | ceiling 12% | 16 | 4 | EastTunnel 22,4 |
| `$8193` | `$193` | - | solid |  | fill (100%) |  | 15 | 4 | GlassTunnel 12,29 |
| `$81DB` | `$1DB` | - | solid |  | fill (100%) |  | 15 | 1 | MaridiaElev 2,51 |
| `$8995` | `$195` | v | solid |  | fill (100%) |  | 14 | 5 | GlassTunnel 12,34 |
| `$8A0E` | `$20E` | v | solid |  | fill (100%) |  | 14 | 3 | PseudoPlasmaSpark 14,4 |
| `$8E0E` | `$20E` | hv | solid |  | fill (100%) |  | 14 | 4 | PseudoPlasmaSpark 4,35 |
| `$8E0F` | `$20F` | hv | solid |  | fill (100%) |  | 13 | 3 | PseudoPlasmaSpark 3,35 |
| `$8A18` | `$218` | v | solid |  | fill (100%) |  | 13 | 1 | ThreadTheNeedle 6,2 |
| `$820F` | `$20F` | - | solid |  | fill (90%) | wall facing left 9% | 11 | 4 | WateringHole 8,31 |
| `$8A0F` | `$20F` | v | solid |  | fill (100%) |  | 11 | 3 | PseudoPlasmaSpark 15,4 |
| `$8E13` | `$213` | hv | solid |  | fill (100%) |  | 10 | 3 | PseudoPlasmaSpark 0,38 |
| `$820E` | `$20E` | - | solid |  | fill (100%) |  | 10 | 4 | PseudoPlasmaSpark 40,44 |
| `$8E15` | `$215` | hv | solid |  | fill (100%) |  | 10 | 3 | MaridiaElev 6,38 |
| `$860F` | `$20F` | h | solid |  | fill (88%) | wall facing right 11% | 9 | 3 | WateringHole 6,31 |
| `$8613` | `$213` | h | solid |  | fill (100%) |  | 9 | 3 | PseudoPlasmaSpark 6,30 |
| `$861A` | `$21A` | h | solid |  | fill (100%) |  | 9 | 3 | PseudoPlasmaSpark 0,39 |
| `$860E` | `$20E` | h | solid |  | fill (100%) |  | 9 | 4 | PseudoPlasmaSpark 36,44 |
| `$8928` | `$128` | v | solid |  | fill (87%) | ceiling 12% | 8 | 4 | GlassTunnel 15,37 |
| `$80FF` | `$0FF` | - | solid |  | fill (75%) | ceiling, right end 12%, ceiling, left end 12% | 8 | 3 | EastTunnel 22,5 |
| `$818F` | `$18F` | - | solid |  | fill (100%) |  | 8 | 3 | MainStreet 24,21 |
| `$83BA` | `$3BA` | - | solid |  | fill (100%) |  | 8 | 2 | MtEverest 13,2 |
| `$8215` | `$215` | - | solid |  | fill (100%) |  | 8 | 3 | PseudoPlasmaSpark 23,29 |
| `$8213` | `$213` | - | solid |  | fill (100%) |  | 8 | 3 | PseudoPlasmaSpark 23,30 |
| `$821A` | `$21A` | - | solid |  | fill (100%) |  | 8 | 2 | MaridiaElev 9,33 |
| `$823B` | `$23B` | - | solid |  | fill (100%) |  | 8 | 1 | MaridiaElev 2,38 |
| `$8615` | `$215` | h | solid |  | fill (100%) |  | 7 | 3 | PseudoPlasmaSpark 6,29 |
| `$8A15` | `$215` | v | solid |  | fill (100%) |  | 7 | 3 | MaridiaElev 9,38 |
| `$8D28` | `$128` | hv | solid |  | fill (83%) | ceiling 16% | 6 | 3 | EastTunnel 2,2 |
| `$8D29` | `$129` | hv | solid |  | fill (83%) | wall facing right 16% | 6 | 3 | EastTunnel 1,3 |
| `$8929` | `$129` | v | solid |  | fill (83%) | wall facing left 16% | 6 | 3 | EastTunnel 15,3 |
| `$8A13` | `$213` | v | solid |  | fill (100%) |  | 6 | 2 | PlasmaSpark 62,19 |
| `$83A3` | `$3A3` | - | solid |  | fill (100%) |  | 6 | 1 | PlasmaSpark 7,57 |
| `$87A3` | `$3A3` | h | solid |  | fill (100%) |  | 6 | 1 | PlasmaSpark 8,57 |
| `$831F` | `$31F` | - | solid |  | fill (100%) |  | 5 | 1 | EastTunnel 8,16 |
| `$8984` | `$184` | v | solid |  | fill (100%) |  | 5 | 3 | MainStreet 10,4 |
| `$8D91` | `$191` | hv | solid |  | fill (100%) |  | 5 | 2 | MainStreet 28,13 |
| `$89A2` | `$1A2` | v | solid |  | fill (100%) |  | 5 | 2 | FishTank 48,2 |
| `$8991` | `$191` | v | solid |  | fill (100%) |  | 5 | 3 | FishTank 60,9 |
| `$81A8` | `$1A8` | - | solid |  | fill (100%) |  | 5 | 2 | MamaTurtle 45,51 |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 4 | 4 | EastTunnel 15,20 |
| `$8D84` | `$184` | hv | solid |  | fill (100%) |  | 4 | 3 | FishTank 14,2 |
| `$807E` | `$07E` | - | solid |  | fill (75%) | ground 25% | 4 | 1 | Plasma 24,41 |
| `$8E18` | `$218` | hv | solid |  | fill (100%) |  | 4 | 1 | ThreadTheNeedle 42,2 |
| `$8FE3` | `$3E3` | hv | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 6,48 |
| `$8FE2` | `$3E2` | hv | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 7,48 |
| `$8BE2` | `$3E2` | v | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 8,48 |
| `$8BE3` | `$3E3` | v | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 9,48 |
| `$8239` | `$239` | - | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 46,59 |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 3 | 2 | GlassTunnel 15,42 |
| `$891D` | `$11D` | v | solid |  | fill (100%) |  | 3 | 1 | MainStreet 25,36 |
| `$8182` | `$182` | - | solid |  | fill (100%) |  | 3 | 1 | MtEverest 90,30 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 2 | 2 | WestTunnel 0,10 |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 2 | 2 | EastTunnel 15,27 |
| `$8D8F` | `$18F` | hv | solid |  | fill (100%) |  | 2 | 1 | MainStreet 6,14 |
| `$8D1D` | `$11D` | hv | solid |  | fill (100%) |  | 2 | 1 | MainStreet 18,36 |
| `$8D93` | `$193` | hv | solid |  | fill (100%) |  | 2 | 1 | MainStreet 4,89 |
| `$8993` | `$193` | v | solid |  | fill (100%) |  | 2 | 1 | MamaTurtle 45,20 |
| `$8186` | `$186` | - | solid |  | fill (100%) |  | 2 | 2 | MamaTurtle 9,58 |
| `$858F` | `$18F` | h | solid |  | fill (100%) |  | 2 | 1 | MtEverest 9,21 |
| `$8586` | `$186` | h | solid |  | fill (100%) |  | 2 | 1 | MtEverest 78,28 |
| `$8529` | `$129` | h | solid |  | fill (100%) |  | 2 | 1 | RedFish 33,8 |
| `$8528` | `$128` | h | solid |  | fill (100%) |  | 2 | 1 | RedFish 34,9 |
| `$8625` | `$225` | h | solid |  | fill (100%) |  | 2 | 2 | PseudoPlasmaSpark 15,27 |
| `$8A04` | `$204` | v | solid |  | fill (100%) |  | 2 | 1 | ThreadTheNeedle 71,2 |
| `$85DA` | `$1DA` | h | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 4,48 |
| `$8219` | `$219` | - | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 10,50 |
| `$8FE1` | `$3E1` | hv | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 6,52 |
| `$8BE1` | `$3E1` | v | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 9,52 |
| `$8608` | `$208` | h | solid |  | fill (50%) | ground, right end 50% | 2 | 1 | PlasmaSpark 5,54 |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 1 | 1 | WestTunnel 0,5 |
| `$85A8` | `$1A8` | h | solid |  | fill (100%) |  | 1 | 1 | MainStreet 6,15 |
| `$892C` | `$12C` | v | solid |  | fill (100%) |  | 1 | 1 | MamaTurtle 44,8 |
| `$8D2C` | `$12C` | hv | solid |  | fill (100%) |  | 1 | 1 | MamaTurtle 19,9 |
| `$8184` | `$184` | - | solid |  | fill (100%) |  | 1 | 1 | MamaTurtle 8,58 |
| `$87B8` | `$3B8` | h | solid |  | fill (100%) |  | 1 | 1 | MtEverest 44,2 |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 1 | 1 | MtEverest 78,38 |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 1 | 1 | RedFish 46,8 |
| `$8218` | `$218` | - | solid |  | fill (100%) |  | 1 | 1 | PseudoPlasmaSpark 59,31 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | Plasma 26,39 |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | Plasma 26,40 |
| `$85AF` | `$1AF` | h | solid |  | fill (100%) |  | 1 | 1 | Plasma 1,42 |
| `$81AF` | `$1AF` | - | solid |  | fill (100%) |  | 1 | 1 | Plasma 30,42 |
| `$8E04` | `$204` | hv | solid |  | fill (100%) |  | 1 | 1 | ThreadTheNeedle 63,2 |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 4,31 |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 5,31 |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 6,31 |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 9,31 |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 10,31 |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 11,31 |
| `$860D` | `$20D` | h | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 6,32 |
| `$860C` | `$20C` | h | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 7,32 |
| `$820C` | `$20C` | - | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 8,32 |
| `$820D` | `$20D` | - | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 9,32 |
| `$8A12` | `$212` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 10,49 |
| `$8E12` | `$212` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,50 |
| `$8E1A` | `$21A` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 3,51 |
| `$8E19` | `$219` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,51 |
| `$8619` | `$219` | h | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,52 |
| `$8FE0` | `$3E0` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,52 |
| `$8BE0` | `$3E0` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,52 |
| `$8A14` | `$214` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 10,52 |
| `$8612` | `$212` | h | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,53 |
| `$8BA8` | `$3A8` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 6,53 |
| `$8BA9` | `$3A9` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,53 |
| `$8FA9` | `$3A9` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,53 |
| `$8FA8` | `$3A8` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 9,53 |
| `$8BA6` | `$3A6` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 6,54 |
| `$8BA7` | `$3A7` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,54 |
| `$8FA7` | `$3A7` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,54 |
| `$8FA6` | `$3A6` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 9,54 |
| `$8BA4` | `$3A4` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 6,55 |
| `$8BA5` | `$3A5` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,55 |
| `$8FA5` | `$3A5` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,55 |
| `$8FA4` | `$3A4` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 9,55 |
| `$8BA2` | `$3A2` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,56 |
| `$8FA2` | `$3A2` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,56 |
| `$8A10` | `$210` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 31,87 |
| `$8A07` | `$207` | v | solid |  | ceiling (79%) | fill 14%, thin ledge 4% | 165 | 9 | WateringHole 13,3 |
| `$8A1C` | `$21C` | v | solid |  | ceiling (100%) |  | 81 | 5 | PseudoPlasmaSpark 11,4 |
| `$892D` | `$12D` | v | solid |  | ceiling (93%) | fill 6% | 80 | 7 | WestTunnel 1,5 |
| `$807B` | `$07B` | - | solid |  | ceiling (34%) | fill 26%, thin ledge 22% | 50 | 4 | MainStreet 31,5 |
| `$89A0` | `$1A0` | v | solid |  | ceiling (82%) | fill 17% | 40 | 10 | GlassTunnel 3,3 |
| `$8980` | `$180` | v | solid |  | ceiling (51%) | fill 48% | 29 | 9 | GlassTunnel 11,3 |
| `$8A1D` | `$21D` | v | solid |  | ceiling (100%) |  | 27 | 5 | PseudoPlasmaSpark 13,4 |
| `$89A3` | `$1A3` | v | solid |  | ceiling (76%) | fill 15%, ceiling, right end 3% | 26 | 5 | GlassTunnel 14,37 |
| `$8D8C` | `$18C` | hv | solid |  | ceiling (39%) | ceiling, right end 30%, fill 17% | 23 | 7 | GlassTunnel 5,3 |
| `$8D2D` | `$12D` | hv | solid |  | ceiling (95%) | fill 4% | 23 | 1 | RedFish 6,2 |
| `$8A1B` | `$21B` | v | solid |  | ceiling (100%) |  | 23 | 5 | PseudoPlasmaSpark 10,4 |
| `$8DA0` | `$1A0` | hv | solid |  | ceiling (87%) | fill 12% | 16 | 5 | EastTunnel 20,5 |
| `$8DA3` | `$1A3` | hv | solid |  | ceiling (100%) |  | 13 | 6 | WestTunnel 8,5 |
| `$837F` | `$37F` | - | solid |  | ceiling (100%) |  | 12 | 1 | MtEverest 12,2 |
| `$8D80` | `$180` | hv | solid |  | ceiling (54%) | fill 45% | 11 | 7 | EastTunnel 1,21 |
| `$8E1C` | `$21C` | hv | solid |  | ceiling (100%) |  | 9 | 1 | Plasma 5,34 |
| `$8A00` | `$200` | v | solid |  | ceiling (100%) |  | 9 | 1 | ThreadTheNeedle 64,2 |
| `$8E07` | `$207` | hv | solid |  | ceiling (75%) | thin ledge 25% | 8 | 2 | WateringHole 6,2 |
| `$83B7` | `$3B7` | - | solid |  | ceiling (100%) |  | 4 | 1 | MtEverest 15,2 |
| `$8E1D` | `$21D` | hv | solid |  | ceiling (100%) |  | 4 | 1 | Plasma 2,34 |
| `$8E1B` | `$21B` | hv | solid |  | ceiling (100%) |  | 4 | 1 | Plasma 3,34 |
| `$87B7` | `$3B7` | h | solid |  | ceiling (100%) |  | 3 | 1 | MtEverest 19,2 |
| `$8E1E` | `$21E` | hv | solid |  | ceiling (100%) |  | 3 | 1 | Plasma 6,34 |
| `$83BD` | `$3BD` | - | solid |  | ceiling (100%) |  | 2 | 1 | WateringHole 4,43 |
| `$8540` | `$140` | h | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 2,21 |
| `$832A` | `$32A` | - | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 7,21 |
| `$872A` | `$32A` | h | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 8,21 |
| `$8140` | `$140` | - | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 13,21 |
| `$8D85` | `$185` | hv | solid |  | ceiling (100%) |  | 1 | 1 | EastTunnel 21,5 |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | MaridiaElev 7,45 |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | MaridiaElev 8,45 |
| `$898C` | `$18C` | v | solid |  | ceiling, left end (45%) | ceiling 35%, wall facing left 15% | 20 | 5 | GlassTunnel 10,3 |
| `$8A0B` | `$20B` | v | solid |  | ceiling, left end (76%) | wall facing left 23% | 17 | 6 | WateringHole 14,42 |
| `$8923` | `$123` | v | solid |  | ceiling, left end (100%) |  | 4 | 3 | MainStreet 30,40 |
| `$8541` | `$141` | h | solid |  | ceiling, left end (100%) |  | 2 | 2 | GlassTunnel 13,21 |
| `$8985` | `$185` | v | solid |  | ceiling, left end (50%) | ceiling 50% | 2 | 2 | EastTunnel 24,5 |
| `$8A01` | `$201` | v | solid |  | ceiling, left end (100%) |  | 2 | 1 | ThreadTheNeedle 71,3 |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | MaridiaElev 6,45 |
| `$8E0B` | `$20B` | hv | solid |  | ceiling, right end (68%) | wall facing right 27%, fill 4% | 22 | 7 | WateringHole 1,42 |
| `$8D23` | `$123` | hv | solid |  | ceiling, right end (100%) |  | 3 | 2 | MamaTurtle 22,4 |
| `$8141` | `$141` | - | solid |  | ceiling, right end (100%) |  | 2 | 2 | GlassTunnel 2,21 |
| `$8E01` | `$201` | hv | solid |  | ceiling, right end (100%) |  | 1 | 1 | ThreadTheNeedle 63,3 |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | MaridiaElev 9,45 |
| `$820A` | `$20A` | - | solid |  | wall facing left (96%) | fill 3% | 375 | 8 | WateringHole 11,11 |
| `$81A6` | `$1A6` | - | solid |  | wall facing left (94%) | fill 4%, ceiling, left end 0% | 122 | 6 | GlassTunnel 10,1 |
| `$818D` | `$18D` | - | solid |  | wall facing left (91%) | fill 5%, ceiling, left end 1% | 87 | 8 | GlassTunnel 14,5 |
| `$81A9` | `$1A9` | - | solid |  | wall facing left (97%) | fill 2% | 49 | 7 | GlassTunnel 14,7 |
| `$898D` | `$18D` | v | solid |  | wall facing left (78%) | fill 18%, ground, left end 3% | 33 | 6 | GlassTunnel 10,0 |
| `$8122` | `$122` | - | solid |  | wall facing left (100%) |  | 31 | 4 | EastTunnel 46,8 |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | MaridiaElev 9,0 |
| `$89A6` | `$1A6` | v | solid |  | wall facing left (100%) |  | 15 | 4 | MainStreet 23,112 |
| `$89A9` | `$1A9` | v | solid |  | wall facing left (100%) |  | 11 | 3 | EastTunnel 15,4 |
| `$83B9` | `$3B9` | - | solid |  | wall facing left (60%) | fill 40% | 10 | 1 | CrabShaft 0,17 |
| `$81BA` | `$1BA` | - | solid |  | wall facing left (100%) |  | 4 | 1 | Plasma 7,43 |
| `$8224` | `$224` | - | solid |  | wall facing left (100%) |  | 2 | 2 | PseudoPlasmaSpark 13,27 |
| `$81BB` | `$1BB` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Plasma 13,44 |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Plasma 25,40 |
| `$860A` | `$20A` | h | solid |  | wall facing right (94%) | fill 5% | 232 | 7 | WateringHole 1,5 |
| `$8E0A` | `$20A` | hv | solid |  | wall facing right (98%) | ceiling, right end 0%, ground, right end 0% | 164 | 4 | NWestMaridiaBug 2,13 |
| `$85A6` | `$1A6` | h | solid |  | wall facing right (97%) | fill 2% | 112 | 7 | GlassTunnel 5,1 |
| `$858D` | `$18D` | h | solid |  | wall facing right (92%) | fill 6%, ground, right end 1% | 81 | 10 | GlassTunnel 1,5 |
| `$85A9` | `$1A9` | h | solid |  | wall facing right (88%) | fill 11% | 76 | 7 | GlassTunnel 2,35 |
| `$8D8D` | `$18D` | hv | solid |  | wall facing right (73%) | fill 23%, ceiling, right end 2% | 38 | 5 | GlassTunnel 5,0 |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | MaridiaElev 6,0 |
| `$8522` | `$122` | h | solid |  | wall facing right (90%) | fill 3%, ceiling, right end 3% | 30 | 4 | EastTunnel 1,4 |
| `$8DA6` | `$1A6` | hv | solid |  | wall facing right (87%) | fill 12% | 24 | 5 | GlassTunnel 2,17 |
| `$8DA9` | `$1A9` | hv | solid |  | wall facing right (90%) | ceiling, right end 5%, ground, right end 5% | 20 | 3 | EastTunnel 29,4 |
| `$83B8` | `$3B8` | - | solid |  | wall facing right (58%) | fill 41% | 12 | 2 | MtEverest 35,2 |
| `$85BA` | `$1BA` | h | solid |  | wall facing right (100%) |  | 4 | 1 | Plasma 8,43 |
| `$8624` | `$224` | h | solid |  | wall facing right (100%) |  | 2 | 2 | PseudoPlasmaSpark 16,27 |
| `$85BB` | `$1BB` | h | solid |  | wall facing right (50%) | fill 50% | 2 | 1 | Plasma 14,44 |
| `$8066` | `$066` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Plasma 27,39 |
| `$8049` | `$049` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Plasma 27,40 |
| `$81AE` | `$1AE` | - | solid |  | thin ledge (72%) | ground 13%, fill 8% | 148 | 2 | Plasma 2,42 |
| `$8225` | `$225` | - | solid |  | thin ledge (91%) | tip 6%, fill 2% | 83 | 3 | PseudoPlasmaSpark 14,27 |
| `$809E` | `$09E` | - | solid |  | thin ledge (100%) |  | 27 | 2 | WateringHole 3,43 |
| `$809D` | `$09D` | - | solid |  | thin ledge (66%) | tip 33% | 6 | 2 | WateringHole 2,43 |
| `$835F` | `$35F` | - | solid |  | thin ledge (75%) | ground 25% | 4 | 1 | GlassTunnel 4,26 |
| `$875F` | `$35F` | h | solid |  | thin ledge (75%) | ground 25% | 4 | 1 | GlassTunnel 8,26 |
| `$849D` | `$09D` | h | solid |  | thin ledge (66%) | tip 33% | 3 | 2 | WateringHole 6,43 |
| `$8326` | `$326` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 3,21 |
| `$8327` | `$327` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 4,21 |
| `$8328` | `$328` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 5,21 |
| `$8329` | `$329` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 6,21 |
| `$8729` | `$329` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 9,21 |
| `$8728` | `$328` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 10,21 |
| `$8727` | `$327` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 11,21 |
| `$8726` | `$326` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 12,21 |
| `$839F` | `$39F` | - | solid |  | thin wall (48%) | fill 29%, wall facing left 12% | 41 | 2 | MtEverest 11,1 |
| `$88BB` | `$0BB` | v | solid |  | thin wall (100%) |  | 7 | 1 | MtEverest 13,4 |
| `$8376` | `$376` | - | solid |  | thin wall (100%) |  | 2 | 1 | WateringHole 7,40 |
| `$8377` | `$377` | - | solid |  | thin wall (100%) |  | 2 | 1 | WateringHole 4,41 |
| `$8378` | `$378` | - | solid |  | thin wall (100%) |  | 1 | 1 | WateringHole 4,42 |
| `$810C` | `$10C` | - | solid |  | tip (100%) |  | 17 | 3 | GlassTunnel 7,9 |
| `$810D` | `$10D` | - | solid |  | tip (100%) |  | 17 | 3 | GlassTunnel 8,9 |
| `$805D` | `$05D` | - | solid |  | tip (100%) |  | 5 | 4 | MainStreet 22,41 |
| `$1587` | `$187` | h | slope | `$52` | slope, ground (100%) |  | 35 | 5 | GlassTunnel 7,44 |
| `$1130` | `$130` | - | slope | `$00` | slope, ground (100%) |  | 30 | 1 | Debug 64,29 |
| `$1180` | `$180` | - | slope | `$13` | slope, ground (96%) | slope 3% | 28 | 5 | GlassTunnel 5,44 |
| `$1187` | `$187` | - | slope | `$12` | slope, ground (100%) |  | 28 | 4 | MainStreet 17,10 |
| `$1994` | `$194` | v | slope | `$12` | slope, ground (100%) |  | 28 | 4 | MainStreet 16,11 |
| `$1208` | `$208` | - | slope | `$12` | slope, ground (100%) |  | 27 | 7 | WateringHole 9,29 |
| `$1D94` | `$194` | hv | slope | `$52` | slope, ground (100%) |  | 25 | 5 | MainStreet 7,11 |
| `$11A0` | `$1A0` | - | slope | `$13` | slope, ground (100%) |  | 22 | 3 | MainStreet 19,10 |
| `$1608` | `$208` | h | slope | `$52` | slope, ground (100%) |  | 16 | 5 | WateringHole 5,29 |
| `$1207` | `$207` | - | slope | `$13` | slope, ground (100%) |  | 16 | 3 | PseudoPlasmaSpark 14,42 |
| `$120D` | `$20D` | - | slope | `$17` | slope, ground (91%) | slope 8% | 12 | 4 | WateringHole 8,30 |
| `$160D` | `$20D` | h | slope | `$57` | slope, ground (90%) | slope 10% | 10 | 4 | WateringHole 6,30 |
| `$120C` | `$20C` | - | slope | `$16` | slope, ground (90%) | slope 10% | 10 | 3 | PseudoPlasmaSpark 19,32 |
| `$1585` | `$185` | h | slope | `$57` | slope, ground (100%) |  | 8 | 3 | MainStreet 24,106 |
| `$1214` | `$214` | - | slope | `$1B` | slope, ground (100%) |  | 8 | 3 | PseudoPlasmaSpark 22,29 |
| `$160C` | `$20C` | h | slope | `$56` | slope, ground (87%) | slope 12% | 8 | 3 | PseudoPlasmaSpark 10,32 |
| `$1185` | `$185` | - | slope | `$17` | slope, ground (100%) |  | 7 | 3 | MainStreet 26,106 |
| `$1614` | `$214` | h | slope | `$5B` | slope, ground (100%) |  | 7 | 3 | PseudoPlasmaSpark 7,29 |
| `$129B` | `$29B` | - | slope | `$00` | slope, ground (100%) |  | 6 | 1 | GlassTunnel 7,19 |
| `$1222` | `$222` | - | slope | `$00` | slope, ground (100%) |  | 6 | 2 | PseudoPlasmaSpark 14,26 |
| `$1580` | `$180` | h | slope | `$13` | slope, ground (100%) |  | 5 | 1 | MtEverest 15,24 |
| `$129E` | `$29E` | - | slope | `$00` | slope, ground (100%) |  | 4 | 1 | GlassTunnel 8,19 |
| `$1583` | `$183` | h | slope | `$56` | slope, ground (100%) |  | 4 | 4 | MainStreet 31,105 |
| `$1183` | `$183` | - | slope | `$16` | slope, ground (100%) |  | 3 | 3 | MainStreet 28,105 |
| `$130A` | `$30A` | - | slope | `$07` | slope, ground (100%) |  | 3 | 2 | MainStreet 29,105 |
| `$1364` | `$364` | - | slope | `$07` | slope, ground (100%) |  | 3 | 3 | MainStreet 36,106 |
| `$120E` | `$20E` | - | slope | `$16` | slope, ground (100%) |  | 3 | 1 | WateringHole 3,46 |
| `$160E` | `$20E` | h | slope | `$56` | slope, ground (100%) |  | 3 | 1 | WateringHole 4,46 |
| `$129C` | `$29C` | - | slope | `$00` | slope, ground (100%) |  | 2 | 1 | GlassTunnel 8,30 |
| `$1D92` | `$192` | hv | slope | `$5B` | slope, ground (100%) |  | 2 | 1 | MainStreet 5,89 |
| `$1308` | `$308` | - | slope | `$07` | slope, ground (100%) |  | 2 | 2 | MainStreet 30,105 |
| `$1300` | `$300` | - | slope | `$07` | slope, ground (100%) |  | 2 | 2 | MainStreet 37,106 |
| `$1992` | `$192` | v | slope | `$1B` | slope, ground (100%) |  | 2 | 1 | MamaTurtle 44,20 |
| `$15A3` | `$1A3` | h | slope | `$13` | slope, ground (100%) |  | 2 | 1 | MtEverest 42,60 |
| `$1527` | `$127` | h | slope | `$54` | slope, ground (100%) |  | 2 | 1 | RedFish 34,8 |
| `$1210` | `$210` | - | slope | `$13` | slope, ground (100%) |  | 2 | 2 | WateringHole 7,46 |
| `$1607` | `$207` | h | slope | `$13` | slope, ground (100%) |  | 2 | 1 | NWestMaridiaBug 29,28 |
| `$1221` | `$221` | - | slope | `$00` | slope, ground (100%) |  | 2 | 2 | PseudoPlasmaSpark 13,26 |
| `$1622` | `$222` | h | slope | `$00` | slope, ground (100%) |  | 2 | 2 | PseudoPlasmaSpark 15,26 |
| `$1621` | `$221` | h | slope | `$00` | slope, ground (100%) |  | 2 | 2 | PseudoPlasmaSpark 16,26 |
| `$12EE` | `$2EE` | - | slope | `$54` | slope, ground (100%) |  | 1 | 1 | MainStreet 29,41 |
| `$1302` | `$302` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MainStreet 25,106 |
| `$1366` | `$366` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | MainStreet 35,106 |
| `$1361` | `$361` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | MainStreet 38,106 |
| `$11A3` | `$1A3` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | MainStreet 28,122 |
| `$1362` | `$362` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | FishTank 8,44 |
| `$15A0` | `$1A0` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabTunnel 12,12 |
| `$1308` | `$308` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MtEverest 90,29 |
| `$1360` | `$360` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MtEverest 91,29 |
| `$130B` | `$30B` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MtEverest 92,29 |
| `$1301` | `$301` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | MtEverest 40,60 |
| `$1127` | `$127` | - | slope | `$14` | slope, ground (100%) |  | 1 | 1 | RedFish 45,8 |
| `$1609` | `$209` | h | slope | `$52` | slope, ground (100%) |  | 1 | 1 | WateringHole 2,46 |
| `$120F` | `$20F` | - | slope | `$17` | slope, ground (100%) |  | 1 | 1 | WateringHole 6,46 |
| `$160F` | `$20F` | h | slope | `$57` | slope, ground (100%) |  | 1 | 1 | WateringHole 8,46 |
| `$1218` | `$218` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | WateringHole 9,46 |
| `$1209` | `$209` | - | slope | `$12` | slope, ground (100%) |  | 1 | 1 | WateringHole 13,46 |
| `$1217` | `$217` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 59,30 |
| `$1210` | `$210` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 32,42 |
| `$1207` | `$207` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 43,42 |
| `$112E` | `$12E` | - | slope | `$02` | slope, ground (100%) |  | 1 | 1 | Debug 86,10 |
| `$152E` | `$12E` | h | slope | `$42` | slope, ground (100%) |  | 1 | 1 | Debug 87,10 |
| `$1A08` | `$208` | v | slope | `$92` | slope, ceiling (100%) |  | 67 | 8 | WateringHole 10,3 |
| `$1E08` | `$208` | hv | slope | `$D2` | slope, ceiling (100%) |  | 59 | 8 | WateringHole 5,3 |
| `$1A07` | `$207` | v | slope | `$93` | slope, ceiling (91%) | slope 8% | 48 | 6 | WateringHole 3,3 |
| `$1194` | `$194` | - | slope | `$92` | slope, ceiling (100%) |  | 35 | 7 | GlassTunnel 12,19 |
| `$1980` | `$180` | v | slope | `$93` | slope, ceiling (100%) |  | 34 | 5 | MainStreet 16,3 |
| `$1985` | `$185` | v | slope | `$97` | slope, ceiling (100%) |  | 33 | 4 | MainStreet 20,3 |
| `$1D85` | `$185` | hv | slope | `$D7` | slope, ceiling (100%) |  | 30 | 5 | MainStreet 17,3 |
| `$1594` | `$194` | h | slope | `$D2` | slope, ceiling (100%) |  | 24 | 7 | GlassTunnel 4,40 |
| `$1981` | `$181` | v | slope | `$87` | slope, ceiling (100%) |  | 23 | 3 | MainStreet 18,3 |
| `$1D87` | `$187` | hv | slope | `$D2` | slope, ceiling (100%) |  | 21 | 5 | GlassTunnel 2,4 |
| `$1987` | `$187` | v | slope | `$92` | slope, ceiling (100%) |  | 19 | 6 | GlassTunnel 13,4 |
| `$1D80` | `$180` | hv | slope | `$93` | slope, ceiling (94%) | slope 5% | 18 | 5 | GlassTunnel 12,37 |
| `$19A0` | `$1A0` | v | slope | `$93` | slope, ceiling (88%) | slope 11% | 18 | 6 | GlassTunnel 13,37 |
| `$1592` | `$192` | h | slope | `$DB` | slope, ceiling (100%) |  | 16 | 4 | GlassTunnel 3,15 |
| `$1A1C` | `$21C` | v | slope | `$93` | slope, ceiling (100%) |  | 15 | 3 | PseudoPlasmaSpark 47,5 |
| `$1980` | `$180` | v | slope | `$D3` | slope, ceiling (92%) | slope 7% | 14 | 2 | FishTank 32,3 |
| `$1E0C` | `$20C` | hv | slope | `$D6` | slope, ceiling (100%) |  | 14 | 3 | PseudoPlasmaSpark 4,36 |
| `$1924` | `$124` | v | slope | `$96` | slope, ceiling (100%) |  | 13 | 3 | EastTunnel 6,3 |
| `$1D24` | `$124` | hv | slope | `$D6` | slope, ceiling (100%) |  | 13 | 3 | EastTunnel 7,3 |
| `$1E0D` | `$20D` | hv | slope | `$D7` | slope, ceiling (100%) |  | 13 | 3 | PseudoPlasmaSpark 3,36 |
| `$1A0C` | `$20C` | v | slope | `$96` | slope, ceiling (100%) |  | 12 | 3 | PseudoPlasmaSpark 14,5 |
| `$1192` | `$192` | - | slope | `$9B` | slope, ceiling (100%) |  | 11 | 5 | GlassTunnel 11,29 |
| `$1A0D` | `$20D` | v | slope | `$97` | slope, ceiling (100%) |  | 11 | 3 | PseudoPlasmaSpark 15,5 |
| `$1A1B` | `$21B` | v | slope | `$93` | slope, ceiling (100%) |  | 10 | 3 | PseudoPlasmaSpark 46,5 |
| `$1A17` | `$217` | v | slope | `$87` | slope, ceiling (100%) |  | 9 | 1 | ThreadTheNeedle 17,3 |
| `$1E14` | `$214` | hv | slope | `$DB` | slope, ceiling (100%) |  | 9 | 2 | PlasmaSpark 51,0 |
| `$19A1` | `$1A1` | v | slope | `$87` | slope, ceiling (100%) |  | 8 | 3 | MainStreet 25,3 |
| `$1983` | `$183` | v | slope | `$96` | slope, ceiling (100%) |  | 8 | 3 | MainStreet 10,5 |
| `$1981` | `$181` | v | slope | `$80` | slope, ceiling (100%) |  | 8 | 2 | FishTank 21,3 |
| `$1A1D` | `$21D` | v | slope | `$93` | slope, ceiling (100%) |  | 7 | 4 | PseudoPlasmaSpark 52,5 |
| `$135A` | `$35A` | - | slope | `$80` | slope, ceiling (83%) | slope 16% | 6 | 1 | GlassTunnel 7,20 |
| `$135B` | `$35B` | - | slope | `$80` | slope, ceiling (83%) | slope 16% | 6 | 1 | GlassTunnel 8,20 |
| `$1D27` | `$127` | hv | slope | `$D4` | slope, ceiling (100%) |  | 5 | 3 | EastTunnel 2,3 |
| `$1927` | `$127` | v | slope | `$94` | slope, ceiling (100%) |  | 5 | 3 | EastTunnel 14,3 |
| `$1D83` | `$183` | hv | slope | `$D6` | slope, ceiling (100%) |  | 5 | 4 | MainStreet 40,101 |
| `$19A1` | `$1A1` | v | slope | `$80` | slope, ceiling (80%) | slope 20% | 5 | 3 | FishTank 48,3 |
| `$1A14` | `$214` | v | slope | `$9B` | slope, ceiling (100%) |  | 5 | 2 | PlasmaSpark 61,20 |
| `$1930` | `$130` | v | slope | `$87` | slope, ceiling (100%) |  | 4 | 1 | EastTunnel 35,3 |
| `$198C` | `$18C` | v | slope | `$93` | slope, ceiling (100%) |  | 4 | 1 | MtEverest 24,2 |
| `$1A1C` | `$21C` | v | slope | `$D3` | slope, ceiling (100%) |  | 4 | 1 | PseudoPlasmaSpark 17,5 |
| `$1A17` | `$217` | v | slope | `$80` | slope, ceiling (100%) |  | 4 | 1 | ThreadTheNeedle 6,3 |
| `$1E17` | `$217` | hv | slope | `$87` | slope, ceiling (100%) |  | 4 | 1 | ThreadTheNeedle 42,3 |
| `$1DA0` | `$1A0` | hv | slope | `$93` | slope, ceiling (100%) |  | 3 | 2 | MainStreet 27,100 |
| `$1930` | `$130` | v | slope | `$80` | slope, ceiling (100%) |  | 3 | 1 | MamaTurtle 24,3 |
| `$19A0` | `$1A0` | v | slope | `$D3` | slope, ceiling (100%) |  | 3 | 1 | CrabTunnel 37,3 |
| `$1D8C` | `$18C` | hv | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | MtEverest 10,2 |
| `$17B7` | `$3B7` | h | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | MtEverest 11,2 |
| `$13B7` | `$3B7` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | MtEverest 81,2 |
| `$1A1B` | `$21B` | v | slope | `$D3` | slope, ceiling (100%) |  | 2 | 1 | PseudoPlasmaSpark 16,5 |
| `$1226` | `$226` | - | slope | `$96` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 13,28 |
| `$1227` | `$227` | - | slope | `$97` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 14,28 |
| `$1627` | `$227` | h | slope | `$D7` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 15,28 |
| `$1626` | `$226` | h | slope | `$D6` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 16,28 |
| `$1A00` | `$200` | v | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | ThreadTheNeedle 62,3 |
| `$1D81` | `$181` | hv | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | MainStreet 18,14 |
| `$1981` | `$181` | v | slope | `$D6` | slope, ceiling (100%) |  | 1 | 1 | FishTank 26,3 |
| `$1981` | `$181` | v | slope | `$96` | slope, ceiling (100%) |  | 1 | 1 | FishTank 27,3 |
| `$1D8C` | `$18C` | hv | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | FishTank 4,36 |
| `$1D25` | `$125` | hv | slope | `$D7` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 23,3 |
| `$1925` | `$125` | v | slope | `$97` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 40,3 |
| `$192A` | `$12A` | v | slope | `$9B` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 43,8 |
| `$1D2A` | `$12A` | hv | slope | `$DB` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 20,9 |
| `$1DA0` | `$1A0` | hv | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | CrabTunnel 48,3 |
| `$1D85` | `$185` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrabTunnel 12,7 |
| `$1E07` | `$207` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | WateringHole 15,4 |
| `$1A1D` | `$21D` | v | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 20,5 |
| `$1210` | `$210` | - | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 31,37 |
| `$1A03` | `$203` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | ThreadTheNeedle 61,3 |
| `$1E03` | `$203` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | ThreadTheNeedle 76,5 |
| `$192E` | `$12E` | v | slope | `$82` | slope, ceiling (100%) |  | 1 | 1 | Debug 86,11 |
| `$1D2E` | `$12E` | hv | slope | `$C2` | slope, ceiling (100%) |  | 1 | 1 | Debug 87,11 |
| `$11B1` | `$1B1` | - | slope | `$80` | slope (100%) |  | 31 | 1 | ThreadTheNeedle 49,7 |
| `$1995` | `$195` | v | slope | `$13` | slope (100%) |  | 23 | 3 | MainStreet 17,11 |
| `$1590` | `$190` | h | slope | `$DC` | slope (100%) |  | 19 | 5 | GlassTunnel 3,14 |
| `$1982` | `$182` | v | slope | `$93` | slope (100%) |  | 16 | 3 | MainStreet 18,2 |
| `$1D95` | `$195` | hv | slope | `$13` | slope (100%) |  | 16 | 3 | MainStreet 6,11 |
| `$1195` | `$195` | - | slope | `$93` | slope (93%) | slope, ceiling 6% | 15 | 4 | MainStreet 22,16 |
| `$11B0` | `$1B0` | - | slope | `$82` | slope (100%) |  | 15 | 1 | ThreadTheNeedle 48,7 |
| `$11B2` | `$1B2` | - | slope | `$C2` | slope (100%) |  | 15 | 1 | ThreadTheNeedle 50,7 |
| `$1D86` | `$186` | hv | slope | `$93` | slope (100%) |  | 14 | 3 | MainStreet 17,2 |
| `$1986` | `$186` | v | slope | `$93` | slope (100%) |  | 14 | 3 | MainStreet 20,2 |
| `$1588` | `$188` | h | slope | `$13` | slope (100%) |  | 14 | 4 | MainStreet 12,19 |
| `$1190` | `$190` | - | slope | `$9C` | slope (100%) |  | 13 | 5 | GlassTunnel 11,28 |
| `$1595` | `$195` | h | slope | `$93` | slope (100%) |  | 10 | 3 | MainStreet 6,42 |
| `$1209` | `$209` | - | slope | `$13` | slope (100%) |  | 10 | 3 | WateringHole 9,30 |
| `$118E` | `$18E` | - | slope | `$01` | slope (100%) |  | 9 | 4 | MainStreet 23,21 |
| `$1182` | `$182` | - | slope | `$13` | slope (100%) |  | 9 | 2 | MainStreet 29,106 |
| `$1A09` | `$209` | v | slope | `$93` | slope (100%) |  | 9 | 5 | NWestMaridiaBug 60,20 |
| `$1E12` | `$212` | hv | slope | `$DC` | slope (100%) |  | 9 | 3 | PseudoPlasmaSpark 1,38 |
| `$1609` | `$209` | h | slope | `$13` | slope (100%) |  | 8 | 3 | WateringHole 5,30 |
| `$1612` | `$212` | h | slope | `$5C` | slope (100%) |  | 8 | 3 | PseudoPlasmaSpark 7,30 |
| `$1212` | `$212` | - | slope | `$1C` | slope (100%) |  | 8 | 3 | PseudoPlasmaSpark 22,30 |
| `$120E` | `$20E` | - | slope | `$13` | slope (87%) | slope, ground 12% | 8 | 2 | PseudoPlasmaSpark 19,33 |
| `$1188` | `$188` | - | slope | `$13` | slope (100%) |  | 7 | 3 | MainStreet 15,29 |
| `$1E09` | `$209` | hv | slope | `$93` | slope (100%) |  | 7 | 3 | WateringHole 2,3 |
| `$1D88` | `$188` | hv | slope | `$93` | slope (100%) |  | 6 | 3 | MainStreet 14,4 |
| `$1586` | `$186` | h | slope | `$13` | slope (100%) |  | 6 | 3 | MainStreet 24,107 |
| `$11A2` | `$1A2` | - | slope | `$13` | slope (100%) |  | 6 | 3 | MainStreet 35,107 |
| `$1609` | `$209` | h | slope | `$53` | slope (83%) | slope, ground 16% | 6 | 2 | PseudoPlasmaSpark 1,42 |
| `$1D90` | `$190` | hv | slope | `$5C` | slope (100%) |  | 5 | 2 | MainStreet 29,13 |
| `$1186` | `$186` | - | slope | `$13` | slope (100%) |  | 5 | 2 | MainStreet 26,107 |
| `$11A7` | `$1A7` | - | slope | `$01` | slope (100%) |  | 5 | 2 | MamaTurtle 44,51 |
| `$1982` | `$182` | v | slope | `$D3` | slope (100%) |  | 5 | 1 | CrabTunnel 34,2 |
| `$1A12` | `$212` | v | slope | `$9C` | slope (100%) |  | 5 | 2 | PlasmaSpark 61,19 |
| `$19A2` | `$1A2` | v | slope | `$93` | slope (100%) |  | 4 | 3 | MainStreet 25,2 |
| `$1584` | `$184` | h | slope | `$13` | slope (100%) |  | 4 | 4 | MainStreet 31,106 |
| `$1990` | `$190` | v | slope | `$1C` | slope (100%) |  | 4 | 2 | MamaTurtle 44,21 |
| `$1D86` | `$186` | hv | slope | `$D3` | slope (100%) |  | 4 | 1 | CrabTunnel 33,2 |
| `$1986` | `$186` | v | slope | `$D3` | slope (100%) |  | 4 | 1 | CrabTunnel 35,2 |
| `$160E` | `$20E` | h | slope | `$13` | slope (100%) |  | 4 | 1 | PseudoPlasmaSpark 10,33 |
| `$1E09` | `$209` | hv | slope | `$D3` | slope (75%) | slope, ceiling 25% | 4 | 1 | PseudoPlasmaSpark 2,36 |
| `$1A0E` | `$20E` | v | slope | `$93` | slope (75%) | slope, ceiling 25% | 4 | 3 | PseudoPlasmaSpark 29,36 |
| `$1193` | `$193` | - | slope | `$93` | slope (100%) |  | 3 | 2 | GlassTunnel 11,36 |
| `$1593` | `$193` | h | slope | `$93` | slope (100%) |  | 3 | 2 | GlassTunnel 4,39 |
| `$1984` | `$184` | v | slope | `$93` | slope (100%) |  | 3 | 1 | MainStreet 17,13 |
| `$19A3` | `$1A3` | v | slope | `$93` | slope (66%) | slope, ceiling 33% | 3 | 2 | MainStreet 47,101 |
| `$19A2` | `$1A2` | v | slope | `$D3` | slope (100%) |  | 3 | 1 | CrabTunnel 40,2 |
| `$158E` | `$18E` | h | slope | `$41` | slope (100%) |  | 3 | 2 | MtEverest 10,21 |
| `$1E15` | `$215` | hv | slope | `$93` | slope (100%) |  | 3 | 1 | PlasmaSpark 32,70 |
| `$1D8E` | `$18E` | hv | slope | `$41` | slope (100%) |  | 2 | 1 | MainStreet 7,14 |
| `$1988` | `$188` | v | slope | `$93` | slope (100%) |  | 2 | 2 | MainStreet 25,67 |
| `$1184` | `$184` | - | slope | `$13` | slope (100%) |  | 2 | 2 | MainStreet 28,106 |
| `$1210` | `$210` | - | slope | `$D3` | slope (50%) | slope, ceiling 50% | 2 | 1 | PseudoPlasmaSpark 30,5 |
| `$1209` | `$209` | - | slope | `$53` | slope (100%) |  | 2 | 1 | PseudoPlasmaSpark 22,31 |
| `$1619` | `$219` | h | slope | `$41` | slope (100%) |  | 2 | 1 | PseudoPlasmaSpark 1,39 |
| `$1E0E` | `$20E` | hv | slope | `$93` | slope (100%) |  | 2 | 1 | ThreadTheNeedle 11,3 |
| `$1D82` | `$182` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | MainStreet 18,13 |
| `$15A7` | `$1A7` | h | slope | `$41` | slope (100%) |  | 1 | 1 | MainStreet 7,15 |
| `$1D84` | `$184` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | MainStreet 40,100 |
| `$198D` | `$18D` | v | slope | `$13` | slope (100%) |  | 1 | 1 | FishTank 32,15 |
| `$111D` | `$11D` | - | slope | `$93` | slope (100%) |  | 1 | 1 | FishTank 31,37 |
| `$192B` | `$12B` | v | slope | `$9C` | slope (100%) |  | 1 | 1 | MamaTurtle 43,6 |
| `$1D2B` | `$12B` | hv | slope | `$DC` | slope (100%) |  | 1 | 1 | MamaTurtle 20,7 |
| `$112F` | `$12F` | - | slope | `$01` | slope (100%) |  | 1 | 1 | MamaTurtle 43,7 |
| `$152F` | `$12F` | h | slope | `$41` | slope (100%) |  | 1 | 1 | MamaTurtle 20,8 |
| `$1988` | `$188` | v | slope | `$D3` | slope (100%) |  | 1 | 1 | CrabTunnel 61,4 |
| `$111D` | `$11D` | - | slope | `$13` | slope (100%) |  | 1 | 1 | CrabTunnel 4,12 |
| `$11AA` | `$1AA` | - | slope | `$01` | slope (100%) |  | 1 | 1 | MtEverest 77,38 |
| `$1A09` | `$209` | v | slope | `$D3` | slope (100%) |  | 1 | 1 | PseudoPlasmaSpark 29,5 |
| `$120F` | `$20F` | - | slope | `$13` | slope (100%) |  | 1 | 1 | PseudoPlasmaSpark 20,33 |
| `$1A15` | `$215` | v | slope | `$93` | slope (100%) |  | 1 | 1 | PlasmaSpark 30,70 |
| `$1215` | `$215` | - | slope | `$13` | slope (100%) |  | 1 | 1 | PlasmaSpark 38,76 |
| `$1615` | `$215` | h | slope | `$13` | slope (100%) |  | 1 | 1 | PlasmaSpark 43,76 |
| `$11A1` | `$1A1` | - | slope | `$00` | slope (100%) |  | 1 | 1 | Debug 68,10 |
| `$1194` | `$194` | - | slope | `$83` | slope (100%) |  | 1 | 1 | Debug 80,10 |
| `$1994` | `$194` | v | slope | `$03` | slope (100%) |  | 1 | 1 | Debug 83,10 |
| `$01B4` | `$1B4` | - | air |  | decoration on ground (64%) | decoration under ceiling 27%, decoration 8% | 48 | 1 | ThreadTheNeedle 49,8 |
| `$02E6` | `$2E6` | - | air |  | decoration on ground (100%) |  | 31 | 4 | MainStreet 19,9 |
| `$02C6` | `$2C6` | - | air |  | decoration on ground (96%) | decoration under ceiling 3% | 29 | 5 | GlassTunnel 7,8 |
| `$02F5` | `$2F5` | - | air |  | decoration on ground (100%) |  | 26 | 5 | MainStreet 21,9 |
| `$02F6` | `$2F6` | - | air |  | decoration on ground (100%) |  | 26 | 4 | MainStreet 16,27 |
| `$02EF` | `$2EF` | - | air |  | decoration on ground (100%) |  | 24 | 4 | MainStreet 20,9 |
| `$01B6` | `$1B6` | - | air |  | decoration on ground (62%) | decoration under ceiling 29%, decoration 8% | 24 | 1 | ThreadTheNeedle 48,8 |
| `$01B8` | `$1B8` | - | air |  | decoration on ground (62%) | decoration under ceiling 29%, decoration 8% | 24 | 1 | ThreadTheNeedle 50,8 |
| `$02EB` | `$2EB` | - | air |  | decoration on ground (100%) |  | 20 | 6 | MainStreet 24,9 |
| `$02EA` | `$2EA` | - | air |  | decoration on ground (100%) |  | 18 | 6 | MainStreet 23,9 |
| `$02E7` | `$2E7` | - | air |  | decoration on ground (100%) |  | 18 | 6 | MainStreet 26,9 |
| `$0ACC` | `$2CC` | v | air |  | decoration on ground (100%) |  | 16 | 3 | WestTunnel 5,9 |
| `$02E8` | `$2E8` | - | air |  | decoration on ground (100%) |  | 16 | 5 | MainStreet 27,9 |
| `$02ED` | `$2ED` | - | air |  | decoration on ground (100%) |  | 16 | 4 | MainStreet 8,17 |
| `$02F7` | `$2F7` | - | air |  | decoration on ground (100%) |  | 16 | 5 | MainStreet 11,17 |
| `$02F3` | `$2F3` | - | air |  | decoration on ground (100%) |  | 16 | 6 | MainStreet 38,41 |
| `$02C4` | `$2C4` | - | air |  | decoration on ground (100%) |  | 16 | 4 | CrabTunnel 59,9 |
| `$02F1` | `$2F1` | - | air |  | decoration on ground (100%) |  | 14 | 7 | MainStreet 11,89 |
| `$0ACD` | `$2CD` | v | air |  | decoration on ground (100%) |  | 13 | 2 | EastTunnel 47,6 |
| `$02C5` | `$2C5` | - | air |  | decoration on ground (100%) |  | 12 | 4 | GlassTunnel 11,33 |
| `$02F4` | `$2F4` | - | air |  | decoration on ground (100%) |  | 12 | 5 | MainStreet 39,41 |
| `$02EC` | `$2EC` | - | air |  | decoration on ground (100%) |  | 11 | 5 | MainStreet 18,9 |
| `$02F0` | `$2F0` | - | air |  | decoration on ground (100%) |  | 10 | 7 | MainStreet 10,89 |
| `$02E9` | `$2E9` | - | air |  | decoration on ground (100%) |  | 10 | 5 | FishTank 55,41 |
| `$02C7` | `$2C7` | - | air |  | decoration on ground (100%) |  | 9 | 4 | GlassTunnel 12,17 |
| `$0ACF` | `$2CF` | v | air |  | decoration on ground (100%) |  | 9 | 3 | WestTunnel 10,9 |
| `$0ECF` | `$2CF` | hv | air |  | decoration on ground (100%) |  | 9 | 2 | EastTunnel 44,8 |
| `$02FA` | `$2FA` | - | air |  | decoration on ground (100%) |  | 9 | 1 | PlasmaSpark 40,74 |
| `$02F8` | `$2F8` | - | air |  | decoration on ground (100%) |  | 8 | 1 | PlasmaSpark 39,74 |
| `$02F9` | `$2F9` | - | air |  | decoration on ground (100%) |  | 8 | 1 | PlasmaSpark 42,74 |
| `$02C3` | `$2C3` | - | air |  | decoration on ground (85%) | decoration under ceiling 14% | 7 | 5 | GlassTunnel 4,43 |
| `$0AD7` | `$2D7` | v | air |  | decoration on ground (42%) | decoration under ceiling 28%, decoration 28% | 7 | 3 | EastTunnel 8,11 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 6,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 7,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 8,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 9,1 |
| `$06C7` | `$2C7` | h | air |  | decoration on ground (100%) |  | 6 | 1 | GlassTunnel 3,12 |
| `$030C` | `$30C` | - | air |  | decoration on ground (100%) |  | 6 | 3 | MainStreet 30,104 |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 22,126 |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 23,126 |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 24,126 |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 25,126 |
| `$02C8` | `$2C8` | - | air |  | decoration on ground (100%) |  | 5 | 2 | GlassTunnel 4,36 |
| `$0ACB` | `$2CB` | v | air |  | decoration on ground (100%) |  | 5 | 2 | EastTunnel 58,9 |
| `$02EE` | `$2EE` | - | air |  | decoration on ground (100%) |  | 5 | 4 | MainStreet 9,113 |
| `$029A` | `$29A` | - | air |  | decoration on ground (100%) |  | 4 | 1 | GlassTunnel 8,18 |
| `$0AD0` | `$2D0` | v | air |  | decoration on ground (100%) |  | 4 | 3 | WestTunnel 3,9 |
| `$0AD2` | `$2D2` | v | air |  | decoration on ground (100%) |  | 4 | 3 | WestTunnel 8,9 |
| `$01A9` | `$1A9` | - | air |  | decoration on ground (100%) |  | 4 | 3 | MainStreet 25,39 |
| `$030E` | `$30E` | - | air |  | decoration on ground (100%) |  | 4 | 2 | MainStreet 29,104 |
| `$0207` | `$207` | - | air |  | decoration on ground (100%) |  | 4 | 2 | WateringHole 7,45 |
| `$0609` | `$209` | h | air |  | decoration on ground (75%) | decoration 25% | 4 | 1 | NWestMaridiaBug 18,24 |
| `$0209` | `$209` | - | air |  | decoration on ground (75%) | decoration 25% | 4 | 1 | NWestMaridiaBug 31,24 |
| `$0B24` | `$324` | v | air |  | decoration on ground (100%) |  | 3 | 2 | GlassTunnel 1,25 |
| `$0F24` | `$324` | hv | air |  | decoration on ground (100%) |  | 3 | 2 | GlassTunnel 14,25 |
| `$02CE` | `$2CE` | - | air |  | decoration on ground (66%) | decoration under ceiling 33% | 3 | 2 | EastTunnel 47,3 |
| `$0ED7` | `$2D7` | hv | air |  | decoration on ground (33%) | decoration 33%, decoration under ceiling 33% | 3 | 2 | EastTunnel 30,12 |
| `$06EC` | `$2EC` | h | air |  | decoration on ground (100%) |  | 3 | 2 | MainStreet 10,97 |
| `$0304` | `$304` | - | air |  | decoration on ground (100%) |  | 3 | 2 | MainStreet 37,105 |
| `$020C` | `$20C` | - | air |  | decoration on ground (100%) |  | 3 | 1 | WateringHole 3,45 |
| `$060C` | `$20C` | h | air |  | decoration on ground (100%) |  | 3 | 1 | WateringHole 4,45 |
| `$06C6` | `$2C6` | h | air |  | decoration on ground (100%) |  | 2 | 1 | GlassTunnel 8,8 |
| `$0B22` | `$322` | v | air |  | decoration on ground (100%) |  | 2 | 2 | GlassTunnel 2,25 |
| `$0F22` | `$322` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | GlassTunnel 13,25 |
| `$029F` | `$29F` | - | air |  | decoration on ground (100%) |  | 2 | 1 | GlassTunnel 8,38 |
| `$0ACE` | `$2CE` | v | air |  | decoration on ground (100%) |  | 2 | 1 | WestTunnel 6,9 |
| `$02DA` | `$2DA` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | EastTunnel 45,12 |
| `$0306` | `$306` | - | air |  | decoration on ground (100%) |  | 2 | 2 | MainStreet 25,105 |
| `$0305` | `$305` | - | air |  | decoration on ground (100%) |  | 2 | 2 | MainStreet 38,105 |
| `$0208` | `$208` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | WateringHole 13,45 |
| `$0607` | `$207` | h | air |  | decoration on ground (100%) |  | 2 | 1 | NWestMaridiaBug 28,25 |
| `$09A2` | `$1A2` | v | air |  | decoration on ground (50%) | decoration 50% | 2 | 1 | CrabHole 7,16 |
| `$02F2` | `$2F2` | - | air |  | decoration on ground (100%) |  | 2 | 1 | PlasmaSpark 25,92 |
| `$0F20` | `$320` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 2,25 |
| `$033A` | `$33A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 3,25 |
| `$033B` | `$33B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 4,25 |
| `$033C` | `$33C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 5,25 |
| `$033D` | `$33D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 6,25 |
| `$033E` | `$33E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 7,25 |
| `$073E` | `$33E` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 8,25 |
| `$073D` | `$33D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 9,25 |
| `$073C` | `$33C` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 10,25 |
| `$073B` | `$33B` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 11,25 |
| `$073A` | `$33A` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 12,25 |
| `$0B20` | `$320` | v | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 13,25 |
| `$0DA9` | `$1A9` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 27,39 |
| `$06EE` | `$2EE` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 21,75 |
| `$06E6` | `$2E6` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 4,81 |
| `$06ED` | `$2ED` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 16,101 |
| `$06F5` | `$2F5` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 11,113 |
| `$058D` | `$18D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 50,26 |
| `$09A6` | `$1A6` | v | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 30,41 |
| `$0D95` | `$195` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 49,41 |
| `$0D94` | `$194` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 50,41 |
| `$06F7` | `$2F7` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MamaTurtle 21,60 |
| `$030F` | `$30F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MtEverest 92,28 |
| `$0AD1` | `$2D1` | v | air |  | decoration on ground (100%) |  | 1 | 1 | RedFish 22,6 |
| `$0522` | `$122` | h | air |  | decoration on ground (100%) |  | 1 | 1 | RedFish 33,6 |
| `$06DA` | `$2DA` | h | air |  | decoration on ground (100%) |  | 1 | 1 | RedFish 34,7 |
| `$0608` | `$208` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WateringHole 2,45 |
| `$020D` | `$20D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WateringHole 6,45 |
| `$060D` | `$20D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WateringHole 8,45 |
| `$0212` | `$212` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 30,41 |
| `$0213` | `$213` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 31,41 |
| `$02CB` | `$2CB` | - | air |  | decoration under ceiling (91%) | decoration on ground 8% | 12 | 4 | WestTunnel 5,6 |
| `$02D0` | `$2D0` | - | air |  | decoration under ceiling (90%) | decoration on ground 9% | 11 | 4 | WestTunnel 4,6 |
| `$02CD` | `$2CD` | - | air |  | decoration under ceiling (90%) | decoration on ground 10% | 10 | 3 | EastTunnel 9,3 |
| `$02CC` | `$2CC` | - | air |  | decoration under ceiling (87%) | decoration on ground 12% | 8 | 4 | WestTunnel 7,6 |
| `$06CF` | `$2CF` | h | air |  | decoration under ceiling (100%) |  | 8 | 2 | EastTunnel 3,3 |
| `$02CF` | `$2CF` | - | air |  | decoration under ceiling (85%) | decoration on ground 14% | 7 | 3 | WestTunnel 6,6 |
| `$02D1` | `$2D1` | - | air |  | decoration under ceiling (100%) |  | 5 | 2 | EastTunnel 46,3 |
| `$06CB` | `$2CB` | h | air |  | decoration under ceiling (100%) |  | 4 | 1 | RedFish 9,3 |
| `$0E09` | `$209` | hv | air |  | decoration under ceiling (50%) | decoration 50% | 4 | 1 | NWestMaridiaBug 18,22 |
| `$0324` | `$324` | - | air |  | decoration under ceiling (100%) |  | 3 | 2 | GlassTunnel 1,22 |
| `$0724` | `$324` | h | air |  | decoration under ceiling (100%) |  | 3 | 2 | GlassTunnel 14,22 |
| `$02D2` | `$2D2` | - | air |  | decoration under ceiling (100%) |  | 3 | 2 | WestTunnel 8,6 |
| `$0322` | `$322` | - | air |  | decoration under ceiling (100%) |  | 2 | 2 | GlassTunnel 2,22 |
| `$0722` | `$322` | h | air |  | decoration under ceiling (100%) |  | 2 | 2 | GlassTunnel 13,22 |
| `$0A02` | `$202` | v | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | ThreadTheNeedle 70,3 |
| `$0720` | `$320` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 2,22 |
| `$032B` | `$32B` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 3,22 |
| `$032C` | `$32C` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 4,22 |
| `$032D` | `$32D` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 5,22 |
| `$032E` | `$32E` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 6,22 |
| `$032F` | `$32F` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 7,22 |
| `$072F` | `$32F` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 8,22 |
| `$072E` | `$32E` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 9,22 |
| `$072D` | `$32D` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 10,22 |
| `$072C` | `$32C` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 11,22 |
| `$072B` | `$32B` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 12,22 |
| `$0320` | `$320` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 13,22 |
| `$018D` | `$18D` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | FishTank 44,23 |
| `$0595` | `$195` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | FishTank 49,38 |
| `$0594` | `$194` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | FishTank 50,38 |
| `$0D27` | `$127` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | RedFish 5,3 |
| `$0927` | `$127` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | RedFish 15,3 |
| `$0E07` | `$207` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | NWestMaridiaBug 29,22 |
| `$0A12` | `$212` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 30,38 |
| `$0A13` | `$213` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 31,38 |
| `$0E02` | `$202` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | ThreadTheNeedle 64,3 |
| `$0382` | `$382` | - | air |  | decoration (64%) | decoration under ceiling 34%, decoration on ground 0% | 279 | 5 | PseudoPlasmaSpark 11,5 |
| `$0210` | `$210` | - | air |  | decoration (89%) | decoration on ground 7%, decoration under ceiling 3% | 274 | 2 | NWestMaridiaBug 16,0 |
| `$0383` | `$383` | - | air |  | decoration (95%) | decoration on ground 2%, decoration under ceiling 2% | 202 | 4 | PseudoPlasmaSpark 11,6 |
| `$011D` | `$11D` | - | air |  | decoration (52%) | decoration on ground 27%, decoration under ceiling 19% | 166 | 5 | EastTunnel 5,16 |
| `$0386` | `$386` | - | air |  | decoration (65%) | decoration under ceiling 33%, decoration on ground 0% | 103 | 5 | PseudoPlasmaSpark 13,5 |
| `$0384` | `$384` | - | air |  | decoration (60%) | decoration under ceiling 38%, decoration on ground 1% | 92 | 5 | PseudoPlasmaSpark 10,5 |
| `$038B` | `$38B` | - | air |  | decoration (88%) | decoration under ceiling 6%, decoration on ground 4% | 62 | 5 | PseudoPlasmaSpark 52,7 |
| `$0387` | `$387` | - | air |  | decoration (98%) | decoration on ground 1% | 61 | 4 | PseudoPlasmaSpark 13,6 |
| `$0388` | `$388` | - | air |  | decoration (90%) | decoration on ground 6%, decoration under ceiling 3% | 61 | 4 | PseudoPlasmaSpark 54,6 |
| `$031F` | `$31F` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 60 | 3 | FishTank 34,38 |
| `$0202` | `$202` | - | air |  | decoration (82%) | decoration on ground 17% | 57 | 8 | WateringHole 10,10 |
| `$0385` | `$385` | - | air |  | decoration (92%) | decoration on ground 3%, decoration under ceiling 3% | 54 | 4 | PseudoPlasmaSpark 10,6 |
| `$038F` | `$38F` | - | air |  | decoration (84%) | decoration on ground 15% | 45 | 4 | PseudoPlasmaSpark 37,13 |
| `$0602` | `$202` | h | air |  | decoration (80%) | decoration on ground 20% | 40 | 8 | WateringHole 3,8 |
| `$0390` | `$390` | - | air |  | decoration (100%) |  | 38 | 3 | PseudoPlasmaSpark 47,8 |
| `$0389` | `$389` | - | air |  | decoration (96%) | decoration under ceiling 3% | 31 | 4 | PseudoPlasmaSpark 55,6 |
| `$0392` | `$392` | - | air |  | decoration (100%) |  | 30 | 4 | PseudoPlasmaSpark 25,11 |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MaridiaElev 7,1 |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MaridiaElev 8,1 |
| `$038A` | `$38A` | - | air |  | decoration (88%) | decoration under ceiling 11% | 27 | 4 | PseudoPlasmaSpark 51,7 |
| `$0391` | `$391` | - | air |  | decoration (100%) |  | 27 | 3 | PseudoPlasmaSpark 47,9 |
| `$038E` | `$38E` | - | air |  | decoration (100%) |  | 26 | 4 | PseudoPlasmaSpark 37,10 |
| `$038C` | `$38C` | - | air |  | decoration (100%) |  | 21 | 4 | PseudoPlasmaSpark 55,7 |
| `$0393` | `$393` | - | air |  | decoration (95%) | decoration on ground 4% | 21 | 4 | PseudoPlasmaSpark 25,12 |
| `$0397` | `$397` | - | air |  | decoration (83%) | decoration under ceiling 16% | 18 | 4 | PseudoPlasmaSpark 48,6 |
| `$038D` | `$38D` | - | air |  | decoration (100%) |  | 17 | 4 | PseudoPlasmaSpark 51,8 |
| `$0398` | `$398` | - | air |  | decoration (100%) |  | 17 | 4 | PseudoPlasmaSpark 37,11 |
| `$0399` | `$399` | - | air |  | decoration (100%) |  | 17 | 4 | PseudoPlasmaSpark 37,12 |
| `$01B3` | `$1B3` | - | air |  | decoration (100%) |  | 17 | 1 | ThreadTheNeedle 49,9 |
| `$039C` | `$39C` | - | air |  | decoration (100%) |  | 10 | 2 | PseudoPlasmaSpark 42,12 |
| `$020A` | `$20A` | - | air |  | decoration (66%) | decoration on ground 22%, decoration under ceiling 11% | 9 | 1 | NWestMaridiaBug 14,22 |
| `$0396` | `$396` | - | air |  | decoration (44%) | decoration under ceiling 33%, decoration on ground 22% | 9 | 3 | PseudoPlasmaSpark 48,7 |
| `$039D` | `$39D` | - | air |  | decoration (100%) |  | 9 | 3 | PseudoPlasmaSpark 25,14 |
| `$01B5` | `$1B5` | - | air |  | decoration (100%) |  | 9 | 1 | ThreadTheNeedle 48,9 |
| `$01B7` | `$1B7` | - | air |  | decoration (100%) |  | 9 | 1 | ThreadTheNeedle 50,9 |
| `$06D3` | `$2D3` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 8 | 2 | EastTunnel 2,4 |
| `$0E0A` | `$20A` | hv | air |  | decoration (62%) | decoration on ground 25%, decoration under ceiling 12% | 8 | 1 | NWestMaridiaBug 33,22 |
| `$039A` | `$39A` | - | air |  | decoration (100%) |  | 8 | 2 | PseudoPlasmaSpark 48,9 |
| `$0395` | `$395` | - | air |  | decoration (100%) |  | 7 | 2 | PseudoPlasmaSpark 48,8 |
| `$0394` | `$394` | - | air |  | decoration (85%) | decoration on ground 14% | 7 | 3 | PseudoPlasmaSpark 56,8 |
| `$06D7` | `$2D7` | h | air |  | decoration (100%) |  | 6 | 2 | EastTunnel 2,7 |
| `$02D7` | `$2D7` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 2 | EastTunnel 5,10 |
| `$05A6` | `$1A6` | h | air |  | decoration (66%) | decoration under ceiling 16%, decoration on ground 16% | 6 | 2 | FishTank 50,23 |
| `$0A07` | `$207` | v | air |  | decoration (50%) | decoration under ceiling 50% | 6 | 2 | WateringHole 7,32 |
| `$02D8` | `$2D8` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | EastTunnel 14,4 |
| `$06D8` | `$2D8` | h | air |  | decoration (100%) |  | 5 | 1 | EastTunnel 2,6 |
| `$02D4` | `$2D4` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 2 | EastTunnel 45,7 |
| `$06D5` | `$2D5` | h | air |  | decoration (80%) | decoration on ground 20% | 5 | 3 | EastTunnel 39,10 |
| `$0A09` | `$209` | v | air |  | decoration (60%) | decoration under ceiling 40% | 5 | 1 | NWestMaridiaBug 21,22 |
| `$06D4` | `$2D4` | h | air |  | decoration (100%) |  | 4 | 2 | EastTunnel 2,10 |
| `$01A6` | `$1A6` | - | air |  | decoration (50%) | decoration on ground 25%, decoration under ceiling 25% | 4 | 1 | FishTank 44,24 |
| `$039B` | `$39B` | - | air |  | decoration (100%) |  | 4 | 2 | PseudoPlasmaSpark 57,8 |
| `$060A` | `$20A` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | PseudoPlasmaSpark 33,38 |
| `$0325` | `$325` | - | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 1,23 |
| `$0725` | `$325` | h | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 14,23 |
| `$0B25` | `$325` | v | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 1,24 |
| `$0F25` | `$325` | hv | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 14,24 |
| `$02D5` | `$2D5` | - | air |  | decoration (100%) |  | 3 | 2 | EastTunnel 45,9 |
| `$01A3` | `$1A3` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | EastTunnel 5,15 |
| `$0323` | `$323` | - | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 2,23 |
| `$0723` | `$323` | h | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 13,23 |
| `$0B23` | `$323` | v | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 2,24 |
| `$0F23` | `$323` | hv | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 13,24 |
| `$02D3` | `$2D3` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 2 | EastTunnel 36,9 |
| `$06D9` | `$2D9` | h | air |  | decoration (50%) | decoration under ceiling 50% | 2 | 2 | EastTunnel 39,9 |
| `$09A9` | `$1A9` | v | air |  | decoration (100%) |  | 2 | 1 | FishTank 30,39 |
| `$0217` | `$217` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | WateringHole 7,30 |
| `$0220` | `$220` | - | air |  | decoration (100%) |  | 2 | 2 | PseudoPlasmaSpark 12,26 |
| `$0620` | `$220` | h | air |  | decoration (100%) |  | 2 | 2 | PseudoPlasmaSpark 17,26 |
| `$0219` | `$219` | - | air |  | decoration (100%) |  | 2 | 1 | PseudoPlasmaSpark 30,39 |
| `$021A` | `$21A` | - | air |  | decoration (100%) |  | 2 | 1 | PseudoPlasmaSpark 31,39 |
| `$0721` | `$321` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 2,23 |
| `$0330` | `$330` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 3,23 |
| `$0331` | `$331` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 4,23 |
| `$0332` | `$332` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 5,23 |
| `$0333` | `$333` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 6,23 |
| `$0334` | `$334` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 7,23 |
| `$0734` | `$334` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 8,23 |
| `$0733` | `$333` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 9,23 |
| `$0732` | `$332` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 10,23 |
| `$0731` | `$331` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 11,23 |
| `$0730` | `$330` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 12,23 |
| `$0321` | `$321` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 13,23 |
| `$0F21` | `$321` | hv | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 2,24 |
| `$0335` | `$335` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 3,24 |
| `$0336` | `$336` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 4,24 |
| `$0337` | `$337` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 5,24 |
| `$0338` | `$338` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 6,24 |
| `$0339` | `$339` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 7,24 |
| `$0739` | `$339` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 8,24 |
| `$0738` | `$338` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 9,24 |
| `$0737` | `$337` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 10,24 |
| `$0736` | `$336` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 11,24 |
| `$0735` | `$335` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 12,24 |
| `$0B21` | `$321` | v | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 13,24 |
| `$02D6` | `$2D6` | - | air |  | decoration (100%) |  | 1 | 1 | EastTunnel 45,8 |
| `$09A0` | `$1A0` | v | air |  | decoration (100%) |  | 1 | 1 | EastTunnel 5,21 |
| `$0218` | `$218` | - | air |  | decoration (100%) |  | 1 | 1 | WateringHole 7,31 |
| `$0A0B` | `$20B` | v | air |  | decoration (100%) |  | 1 | 1 | NWestMaridiaBug 21,23 |
| `$0E08` | `$208` | hv | air |  | decoration (100%) |  | 1 | 1 | NWestMaridiaBug 28,23 |
| `$060B` | `$20B` | h | air |  | decoration (100%) |  | 1 | 1 | NWestMaridiaBug 19,24 |
| `$0223` | `$223` | - | air |  | decoration (100%) |  | 1 | 1 | PseudoPlasmaSpark 12,27 |
| `$0623` | `$223` | h | air |  | decoration (100%) |  | 1 | 1 | PseudoPlasmaSpark 17,27 |
| `$09A1` | `$1A1` | v | air |  | decoration (100%) |  | 1 | 1 | CrabHole 8,17 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,38 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,39 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,40 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,41 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,9 |
| `$911D` | `$11D` | - | door |  | door (100%) |  | 7 | 2 | MainStreet 47,41 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 6 | 4 | GlassTunnel 6,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 6 | 4 | GlassTunnel 7,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 6 | 4 | GlassTunnel 8,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 6 | 4 | GlassTunnel 9,0 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 6 | 5 | MainStreet 22,127 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 6 | 5 | MainStreet 23,127 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 6 | 5 | MainStreet 24,127 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 6 | 5 | MainStreet 25,127 |
| `$95AC` | `$1AC` | h | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,22 |
| `$91AC` | `$1AC` | - | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,22 |
| `$95AD` | `$1AD` | h | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,23 |
| `$91AD` | `$1AD` | - | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,23 |
| `$9DAD` | `$1AD` | hv | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,24 |
| `$99AD` | `$1AD` | v | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,24 |
| `$9DAC` | `$1AC` | hv | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,25 |
| `$99AC` | `$1AC` | v | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,25 |
| `$9210` | `$210` | - | door |  | door (100%) |  | 2 | 2 | PseudoPlasmaSpark 63,9 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 2 | 1 | MaridiaElev 7,44 |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | MaridiaElev 7,0 |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | MaridiaElev 8,0 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 23 | 17 | GlassTunnel 14,39 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 23 | 17 | GlassTunnel 14,40 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 23 | 17 | GlassTunnel 14,41 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 18 | 18 | WestTunnel 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 18 | 18 | WestTunnel 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 18 | 18 | WestTunnel 1,9 |
| `$51C6` | `$1C6` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | Debug 9,7 |
| `$51C1` | `$1C1` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | Debug 39,7 |
| `$D1C6` | `$1C6` | - | vertical extension |  | extension (100%) |  | 14 | 1 | Debug 10,8 |
| `$D1C1` | `$1C1` | - | vertical extension |  | extension (100%) |  | 14 | 1 | Debug 40,8 |
| `$518D` | `$18D` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | Debug 70,18 |
| `$D18D` | `$18D` | - | vertical extension |  | extension (100%) |  | 14 | 1 | Debug 71,19 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 6 | 4 | GlassTunnel 7,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 6 | 4 | GlassTunnel 8,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 6 | 4 | GlassTunnel 9,2 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 6 | 5 | MainStreet 23,125 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 6 | 5 | MainStreet 24,125 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 6 | 5 | MainStreet 25,125 |
| `$D11D` | `$11D` | - | vertical extension |  | extension (100%) |  | 6 | 1 | FishTank 31,38 |
| `$D210` | `$210` | - | vertical extension |  | extension (100%) |  | 4 | 1 | NWestMaridiaBug 15,22 |
| `$504D` | `$04D` | - | horizontal extension |  | extension (100%) |  | 4 | 1 | Debug 33,14 |
| `$511D` | `$11D` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | MtEverest 83,39 |
| `$DE09` | `$209` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | NWestMaridiaBug 15,23 |
| `$DE0A` | `$20A` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | NWestMaridiaBug 15,24 |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabShaft 8,42 |
| `$531F` | `$31F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabHole 7,14 |
| `$59A1` | `$1A1` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabHole 7,17 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 17743 | 22 | GlassTunnel 6,3 |
| `$BDA0` | `$1A0` | hv | special block |  | special block, ceiling (100%) |  | 1 | 1 | MainStreet 14,55 |
| `$B201` | `$201` | - | special block |  | special block, fill (84%) | special block, wall facing left 9%, special block, wall facing right 6% | 33 | 1 | Debug 53,27 |
| `$B1A0` | `$1A0` | - | special block |  | special block, ground (100%) |  | 1 | 1 | MainStreet 14,54 |
| `$B1C6` | `$1C6` | - | special block |  | special block, thin ledge (43%) | special block, ground 24%, special block, fill 17% | 79 | 1 | Debug 6,7 |
| `$B11D` | `$11D` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | MtEverest 87,46 |
| `$C18D` | `$18D` | - | shootable block |  | shootable block, fill (34%) | shootable block, ground 19%, shootable block, ceiling 15% | 52 | 1 | Debug 72,4 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 4 | GlassTunnel 6,2 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 5 | MainStreet 22,125 |
| `$C04D` | `$04D` | - | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 1 | Debug 32,14 |
| `$C07A` | `$07A` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | CrabShaft 7,42 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 23 | 17 | GlassTunnel 14,38 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 18 | 18 | WestTunnel 1,6 |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, thin ledge (52%) | grapple, ceiling 47% | 17 | 2 | MtEverest 22,5 |
| `$E09B` | `$09B` | - | grapple |  | grapple, tip (50%) | grapple, thin ledge 20%, grapple, ceiling 20% | 20 | 3 | MamaTurtle 31,12 |
| `$F1C1` | `$1C1` | - | bomb block |  | bomb block, fill (38%) | bomb block, ground 27%, bomb block, wall facing left 11% | 36 | 1 | Debug 36,7 |
| `$F201` | `$201` | - | bomb block |  | bomb block, fill (81%) | bomb block, wall facing left 9%, bomb block, wall facing right 9% | 33 | 1 | Debug 53,23 |
| `$F11D` | `$11D` | - | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | MtEverest 82,39 |
