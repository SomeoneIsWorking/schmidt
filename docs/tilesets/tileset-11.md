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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8207` | `$207` | - | solid |  | ground (86%) | fill 11%, thin ledge 1% | 167 | 9 | WateringHole 16,12 | `$00FF` `$02E8` | `$8210` `$81DB` | `$8207` `$8609` | `$8207` `$8209` |
| `$8200` | `$200` | - | solid |  | ground (86%) | fill 13% | 145 | 9 | WateringHole 12,10 | `$00FF` `$DC0C` | `$8210` `$81DB` | `$8200` `$8201` | `$8200` `$8601` |
| `$81A0` | `$1A0` | - | solid |  | ground (83%) | fill 15%, ground, right end 0% | 125 | 11 | GlassTunnel 2,27 | `$00FF` `$02C4` | `$811D` `$8191` | `$81A0` `$8180` | `$81A0` `$8180` |
| `$812D` | `$12D` | - | solid |  | ground (90%) | fill 9% | 76 | 6 | WestTunnel 1,10 | `$00FF` `$02F6` | `$811D` `$892D` | `$812D` `$8123` | `$812D` `$85A3` |
| `$81A3` | `$1A3` | - | solid |  | ground (94%) | fill 5% | 70 | 7 | GlassTunnel 14,42 | `$00FF` `$02F5` | `$811D` `$851D` | `$81A3` `$81A0` | `$81A3` `$81A0` |
| `$8180` | `$180` | - | solid |  | ground (88%) | fill 11% | 67 | 9 | GlassTunnel 2,13 | `$02C6` `$00FF` | `$811D` `$8591` | `$81A0` `$8180` | `$81A0` `$8188` |
| `$8070` | `$070` | - | solid |  | ground (52%) | ceiling 47% | 38 | 1 | CrabShaft 1,53 | `$00FF` `$80BB` | `$80BB` `$00FF` | `$805F` `$8070` | `$8070` `$805F` |
| `$821C` | `$21C` | - | solid |  | ground (100%) |  | 37 | 2 | PlasmaTutorial 4,10 | `$01B4` `$0383` | `$8210` | `$821C` `$821B` | `$821C` `$821D` |
| `$8580` | `$180` | h | solid |  | ground (76%) | fill 24% | 25 | 8 | GlassTunnel 3,27 | `$00FF` `$02E6` | `$811D` `$8591` | `$81A0` `$8588` | `$81A0` `$8580` |
| `$85A0` | `$1A0` | h | solid |  | ground (100%) |  | 19 | 5 | GlassTunnel 9,45 | `$00FF` `$02C5` | `$811D` `$851D` | `$85A3` `$85A0` | `$85A0` `$8180` |
| `$821B` | `$21B` | - | solid |  | ground (100%) |  | 17 | 2 | PlasmaTutorial 2,10 | `$01B6` `$0385` | `$8210` | `$8207` `$821D` | `$821C` `$821E` |
| `$821D` | `$21D` | - | solid |  | ground (100%) |  | 16 | 2 | PlasmaTutorial 5,10 | `$01B8` `$0387` | `$8210` | `$821C` | `$8207` `$821B` |
| `$85A3` | `$1A3` | h | solid |  | ground (100%) |  | 15 | 6 | WestTunnel 9,10 | `$00FF` `$0ACD` | `$811D` `$851D` | `$812D` `$85A3` | `$85A0` `$85A3` |
| `$8603` | `$203` | h | solid |  | ground (60%) | fill 40% | 10 | 7 | NWestMaridiaBug 11,15 | `$00FF` `$9840` | `$8210` `$1A07` | `$8200` `$8201` | `$8209` `$8203` |
| `$8203` | `$203` | - | solid |  | ground (55%) | fill 44% | 9 | 6 | WateringHole 3,12 | `$00FF` `$9C40` | `$8210` `$81DB` | `$8603` `$8609` | `$8200` `$8601` |
| `$8600` | `$200` | h | solid |  | ground (66%) | fill 33% | 6 | 3 | PseudoPlasmaSpark 29,26 | `$00FF` `$9C40` | `$8210` | `$8600` `$8604` | `$8601` `$8600` |
| `$8607` | `$207` | h | solid |  | ground (100%) |  | 5 | 1 | NWestMaridiaBug 28,20 | `$00FF` | `$8210` | `$8207` `$8607` | `$8207` `$8607` |
| `$814E` | `$14E` | - | solid |  | ground (100%) |  | 2 | 2 | GlassTunnel 2,26 | `$0B22` | `$81A0` `$8580` | `$858C` | `$814F` |
| `$854E` | `$14E` | h | solid |  | ground (100%) |  | 2 | 2 | GlassTunnel 13,26 | `$0F22` | `$8180` | `$854F` | `$818C` |
| `$8199` | `$199` | - | solid |  | ground (100%) |  | 2 | 1 | RedFish 34,29 | `$02C3` `$02C4` | `$811D` | `$8D95` `$81A0` | `$81A0` `$858C` |
| `$8599` | `$199` | h | solid |  | ground (100%) |  | 2 | 1 | RedFish 44,29 | `$02C5` `$02C6` | `$811D` | `$81A0` `$8599` | `$8599` `$8188` |
| `$821E` | `$21E` | - | solid |  | ground (100%) |  | 2 | 1 | PlasmaTutorial 3,10 | `$0396` | `$8210` | `$821B` `$821C` | `$821C` |
| `$861C` | `$21C` | h | solid |  | ground (100%) |  | 2 | 1 | Plasma 23,31 | `$0382` | `$8210` | `$8605` `$861C` | `$861C` `$8606` |
| `$8D40` | `$140` | hv | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 2,26 | `$0F20` | `$81A0` | `$858C` | `$835E` |
| `$835E` | `$35E` | - | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 3,26 | `$033A` | `$8580` | `$8D40` | `$835F` |
| `$875E` | `$35E` | h | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 12,26 | `$073A` | `$81A0` | `$875F` | `$8940` |
| `$8940` | `$140` | v | solid |  | ground (100%) |  | 1 | 1 | GlassTunnel 13,26 | `$0B20` | `$8180` | `$875E` | `$818C` |
| `$8605` | `$205` | h | solid |  | ground (100%) |  | 1 | 1 | Plasma 22,31 | `$0384` | `$8210` | `$8200` | `$861C` |
| `$8606` | `$206` | h | solid |  | ground (100%) |  | 1 | 1 | Plasma 25,31 | `$0386` | `$8210` | `$861C` | `$8200` |
| `$806B` | `$06B` | - | solid |  | ground (100%) |  | 1 | 1 | MaridiaElev 7,31 | `$006B` | `$860C` | `$886E` | `$846B` |
| `$846B` | `$06B` | h | solid |  | ground (100%) |  | 1 | 1 | MaridiaElev 8,31 | `$046B` | `$820C` | `$806B` | `$8C6E` |
| `$8201` | `$201` | - | solid |  | ground, left end (96%) | ground, right end 1%, wall facing left 1% | 58 | 8 | WateringHole 11,10 | `$00FF` `$0202` | `$820A` `$1A08` | `$0202` `$8200` | `$8200` `$8204` |
| `$818C` | `$18C` | - | solid |  | ground, left end (73%) | ground 19%, wall facing left 7% | 26 | 8 | GlassTunnel 12,18 | `$00FF` `$02C6` | `$81A6` `$1194` | `$00FF` `$854E` | `$81A0` `$8180` |
| `$8123` | `$123` | - | solid |  | ground, left end (100%) |  | 16 | 2 | EastTunnel 46,7 | `$0ACC` `$0ACF` | `$8122` `$8126` | `$00FF` `$02D7` | `$8523` `$812D` |
| `$820B` | `$20B` | - | solid |  | ground, left end (76%) | fill 15%, wall facing left 7% | 13 | 3 | WateringHole 14,44 | `$00FF` `$805F` | `$820A` `$1A08` | `$00FF` `$8FA6` | `$860B` `$8209` |
| `$854F` | `$14F` | h | solid |  | ground, left end (100%) |  | 2 | 2 | GlassTunnel 12,26 | `$00FF` | `$81A0` `$818C` | `$00FF` | `$854E` |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Plasma 26,38 | `$00FF` | `$8065` | `$00FF` | `$8046` |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Plasma 25,39 | `$00FF` | `$8047` | `$038B` | `$8065` |
| `$807D` | `$07D` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Plasma 23,41 | `$038F` | `$81AE` | `$00FF` | `$807E` |
| `$8085` | `$085` | - | solid |  | ground, left end (100%) |  | 1 | 1 | MaridiaElev 6,44 | `$00FF` | `$8088` | `$00FF` | `$90FF` |
| `$8601` | `$201` | h | solid |  | ground, right end (100%) |  | 39 | 8 | WateringHole 2,8 | `$00FF` `$038F` | `$860A` `$8E0A` | `$8200` `$8604` | `$0602` |
| `$858C` | `$18C` | h | solid |  | ground, right end (59%) | ground 28%, wall facing right 9% | 32 | 9 | GlassTunnel 3,13 | `$00FF` `$06C7` | `$1590` `$858D` | `$81A0` `$8180` | `$00FF` `$805F` |
| `$860B` | `$20B` | h | solid |  | ground, right end (88%) | wall facing right 5%, fill 5% | 17 | 4 | WateringHole 1,44 | `$00FF` `$805F` | `$1E08` `$8609` | `$8609` `$820B` | `$00FF` `$83A3` |
| `$8523` | `$123` | h | solid |  | ground, right end (100%) |  | 16 | 3 | EastTunnel 47,7 | `$0ACD` `$0ECF` | `$8522` `$85A9` | `$8123` `$812D` | `$00FF` `$02D7` |
| `$814F` | `$14F` | - | solid |  | ground, right end (100%) |  | 2 | 2 | GlassTunnel 3,26 | `$00FF` | `$8580` `$858C` | `$814E` | `$00FF` |
| `$8D94` | `$194` | hv | solid |  | ground, right end (100%) |  | 1 | 1 | FishTank 4,35 | `$00FF` | `$1D8C` | `$8588` | `$00FF` |
| `$8046` | `$046` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Plasma 27,38 | `$0388` | `$8066` | `$8045` | `$00FF` |
| `$807F` | `$07F` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Plasma 28,41 | `$00FF` | `$81AE` | `$807E` | `$00FF` |
| `$8485` | `$085` | h | solid |  | ground, right end (100%) |  | 1 | 1 | MaridiaElev 9,44 | `$00FF` | `$8488` | `$90FF` | `$00FF` |
| `$811D` | `$11D` | - | solid |  | fill (98%) | ground 0%, ceiling 0% | 8591 | 12 | GlassTunnel 0,0 | `$811D` `$81A0` | `$811D` `$83FF` | `$811D` `$81A6` | `$811D` `$85A6` |
| `$8210` | `$210` | - | solid |  | fill (99%) | ground 0%, wall facing right 0% | 5973 | 9 | WateringHole 0,0 | `$8210` `$8207` | `$8210` `$8A07` | `$8210` `$820A` | `$8210` `$860A` |
| `$83FF` | `$3FF` | - | solid |  | fill (99%) | wall facing left 0%, ground 0% | 4608 | 8 | EastTunnel 16,16 | `$83FF` `$811D` | `$83FF` `$811D` | `$83FF` `$811D` | `$83FF` `$811D` |
| `$8057` | `$057` | - | solid |  | fill (70%) | ceiling 10%, ground 5% | 703 | 1 | Debug 0,0 | `$8057` `$00FF` | `$8057` `$00FF` | `$8057` `$00FF` | `$8057` `$00FF` |
| `$80BB` | `$0BB` | - | solid |  | fill (95%) | thin wall 3%, wall facing right 1% | 374 | 3 | MainStreet 30,11 | `$80BB` `$807A` | `$80BB` `$807A` | `$80BB` `$80BE` | `$80BB` `$80BE` |
| `$805F` | `$05F` | - | solid |  | fill (68%) | ground 7%, ceiling 6% | 265 | 6 | EastTunnel 62,0 | `$88BD` `$805F` | `$80BD` `$805F` | `$805F` `$807C` | `$805F` `$807A` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 256 | 1 | MaridiaElev 0,0 | `$8044` | `$8044` `$8207` | `$8044` `$8467` | `$8044` `$8067` |
| `$80BE` | `$0BE` | - | solid |  | fill (47%) | thin wall 29%, wall facing right 11% | 211 | 2 | MtEverest 11,0 | `$80BE` `$80BD` | `$80BE` `$88BD` | `$00FF` `$80BB` | `$00FF` `$80BB` |
| `$88BD` | `$0BD` | v | solid |  | fill (59%) | thin wall 25%, wall facing right 8% | 112 | 5 | MainStreet 30,13 | `$80BE` `$80BD` | `$805F` `$81A0` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$80BD` | `$0BD` | - | solid |  | fill (60%) | thin wall 23%, wall facing right 8% | 107 | 5 | MainStreet 30,12 | `$805F` `$80BB` | `$80BE` `$88BD` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$851D` | `$11D` | h | solid |  | fill (100%) |  | 66 | 5 | EastTunnel 50,1 | `$851D` `$811D` | `$811D` `$851D` | `$851D` `$811D` | `$851D` `$811D` |
| `$81DA` | `$1DA` | - | solid |  | fill (100%) |  | 66 | 2 | MaridiaElev 15,41 | `$81DA` `$8210` | `$81DA` `$8210` | `$820A` `$8210` | `$8210` `$860A` |
| `$8A09` | `$209` | v | solid |  | fill (95%) | ground 3%, ceiling 1% | 61 | 7 | WateringHole 10,2 | `$8210` `$8204` | `$820A` `$1A08` | `$1A08` `$8A07` | `$8210` `$8E09` |
| `$8E09` | `$209` | hv | solid |  | fill (96%) | ground 3% | 60 | 7 | WateringHole 5,2 | `$8210` `$8604` | `$1E08` `$860A` | `$8210` `$8A09` | `$1E08` `$8A07` |
| `$807A` | `$07A` | - | solid |  | fill (56%) | ground 17%, ceiling 11% | 51 | 2 | CrabShaft 16,17 | `$80BB` `$00FF` | `$80BB` `$00FF` | `$805F` `$83B8` | `$807C` `$807B` |
| `$807C` | `$07C` | - | solid |  | fill (56%) | ground 15%, thin ledge 13% | 51 | 2 | CrabShaft 17,17 | `$80BB` `$00FF` | `$80BB` `$00FF` | `$807A` `$807B` | `$805F` `$00FF` |
| `$823A` | `$23A` | - | solid |  | fill (100%) |  | 45 | 1 | MaridiaElev 0,40 | `$823A` `$8210` | `$823A` `$8210` | `$8210` `$81DA` | `$8E0A` |
| `$8209` | `$209` | - | solid |  | fill (90%) | ceiling 4%, wall facing left 2% | 42 | 8 | WateringHole 18,12 | `$820A` `$1208` | `$8210` `$8A09` | `$8207` `$1208` | `$8210` `$8609` |
| `$8609` | `$209` | h | solid |  | fill (89%) | ceiling 5%, wall facing right 2% | 39 | 8 | WateringHole 2,12 | `$860A` `$8E0A` | `$8210` `$81DA` | `$8210` `$8209` | `$8207` `$860B` |
| `$8188` | `$188` | - | solid |  | fill (100%) |  | 36 | 9 | GlassTunnel 14,18 | `$818D` `$1187` | `$811D` `$851D` | `$8180` `$1187` | `$811D` `$851D` |
| `$8204` | `$204` | - | solid |  | fill (97%) | ground 2% | 35 | 8 | WateringHole 11,26 | `$820A` `$8201` | `$8210` `$8A09` | `$8201` `$8200` | `$8210` `$8E0A` |
| `$8588` | `$188` | h | solid |  | fill (97%) | ground 2% | 34 | 8 | GlassTunnel 0,26 | `$1587` `$9DAC` | `$811D` `$19A0` | `$811D` `$851D` | `$81A0` `$8580` |
| `$8D95` | `$195` | hv | solid |  | fill (100%) |  | 31 | 8 | GlassTunnel 1,13 | `$858D` `$85A6` | `$811D` `$851D` | `$811D` `$1195` | `$81A0` `$1D94` |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 4,0 | `$8067` | `$8067` `$886C` | `$8044` | `$8068` |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 5,0 | `$8068` | `$8068` `$886D` | `$8067` | `$8069` |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 10,0 | `$8468` | `$8468` `$8C6D` | `$8469` | `$8467` |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | MaridiaElev 11,0 | `$8467` | `$8467` `$8C6C` | `$8468` | `$8044` |
| `$8988` | `$188` | v | solid |  | fill (100%) |  | 29 | 7 | GlassTunnel 13,3 | `$811D` `$851D` | `$1987` `$91AC` | `$8980` `$1987` | `$811D` `$891D` |
| `$8591` | `$191` | h | solid |  | fill (100%) |  | 27 | 5 | GlassTunnel 2,14 | `$811D` `$8180` | `$8593` `$1593` | `$811D` `$818D` | `$1590` `$80BE` |
| `$8D88` | `$188` | hv | solid |  | fill (96%) | ceiling 4% | 25 | 8 | GlassTunnel 2,3 | `$811D` | `$1D87` `$858D` | `$811D` `$851D` | `$1D87` `$8D8C` |
| `$8593` | `$193` | h | solid |  | fill (100%) |  | 21 | 4 | GlassTunnel 2,15 | `$8591` | `$858D` `$8D8C` | `$811D` `$8986` | `$1592` `$839F` |
| `$8595` | `$195` | h | solid |  | fill (100%) |  | 20 | 7 | GlassTunnel 1,20 | `$811D` `$851D` | `$85A6` `$8D8C` | `$811D` `$851D` | `$1594` `$1D87` |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 20 | 5 | GlassTunnel 12,28 | `$811D` `$81A0` | `$8193` `$818F` | `$1190` `$80BE` | `$811D` `$858D` |
| `$8126` | `$126` | - | solid |  | fill (80%) | ground 15%, wall facing left 5% | 20 | 4 | EastTunnel 9,12 | `$81A9` `$8122` | `$811D` | `$81A3` `$85A3` | `$811D` `$8526` |
| `$8986` | `$186` | v | solid |  | fill (94%) | wall facing left 5% | 19 | 6 | EastTunnel 24,4 | `$811D` | `$1985` `$8985` | `$8982` `$8984` | `$811D` `$8593` |
| `$8604` | `$204` | h | solid |  | fill (100%) |  | 18 | 6 | WateringHole 1,8 | `$860A` `$8E0A` | `$8210` `$8E13` | `$8210` | `$8601` `$8200` |
| `$8195` | `$195` | - | solid |  | fill (100%) |  | 17 | 6 | GlassTunnel 13,19 | `$811D` `$8180` | `$81A6` `$898C` | `$1194` `$1987` | `$811D` `$851D` |
| `$8526` | `$126` | h | solid |  | fill (88%) | wall facing right 5%, ground 5% | 17 | 3 | EastTunnel 7,12 | `$85A9` `$8522` | `$811D` | `$811D` `$8126` | `$81A3` `$812D` |
| `$8926` | `$126` | v | solid |  | fill (81%) | ceiling 18% | 16 | 5 | EastTunnel 6,2 | `$811D` | `$1924` `$01A9` | `$892D` `$8DA3` | `$8D26` `$811D` |
| `$8D26` | `$126` | hv | solid |  | fill (93%) | ceiling 6% | 16 | 4 | EastTunnel 7,2 | `$811D` | `$1D24` `$0DA9` | `$8926` `$811D` | `$892D` `$8926` |
| `$8D86` | `$186` | hv | solid |  | fill (93%) | wall facing right 6% | 16 | 6 | EastTunnel 21,4 | `$811D` | `$1D85` `$8D85` | `$811D` `$8193` | `$8982` `$8D84` |
| `$8982` | `$182` | v | solid |  | fill (87%) | ceiling 12% | 16 | 4 | EastTunnel 22,4 | `$811D` | `$1981` `$80FF` | `$8D86` `$8982` | `$8986` `$8982` |
| `$8193` | `$193` | - | solid |  | fill (100%) |  | 15 | 4 | GlassTunnel 12,29 | `$8191` `$818F` | `$81A6` `$198C` | `$1192` `$839F` | `$811D` `$8D86` |
| `$81DB` | `$1DB` | - | solid |  | fill (100%) |  | 15 | 1 | MaridiaElev 2,51 | `$8207` `$8200` | `$8210` | `$81DB` `$8210` | `$81DB` `$8210` |
| `$8995` | `$195` | v | solid |  | fill (100%) |  | 14 | 5 | GlassTunnel 12,34 | `$818D` `$81A6` | `$811D` `$1980` | `$1994` `$1187` | `$811D` `$1595` |
| `$8A0E` | `$20E` | v | solid |  | fill (100%) |  | 14 | 3 | PseudoPlasmaSpark 14,4 | `$8210` | `$1A0C` `$1A08` | `$8A07` `$8A1D` | `$8A0F` `$8210` |
| `$8E0E` | `$20E` | hv | solid |  | fill (100%) |  | 14 | 4 | PseudoPlasmaSpark 4,35 | `$8210` | `$1E0C` `$1E08` | `$8E0F` `$8210` | `$8A07` `$1A07` |
| `$8E0F` | `$20F` | hv | solid |  | fill (100%) |  | 13 | 3 | PseudoPlasmaSpark 3,35 | `$8210` | `$1E0D` | `$8210` | `$8E0E` `$8A18` |
| `$8A18` | `$218` | v | solid |  | fill (100%) |  | 13 | 1 | ThreadTheNeedle 6,2 | `$8210` | `$1A17` | `$8A18` `$8E0F` | `$8A18` `$8A0F` |
| `$820F` | `$20F` | - | solid |  | fill (90%) | wall facing left 9% | 11 | 4 | WateringHole 8,31 | `$120D` | `$8210` `$8A07` | `$820E` `$120E` | `$8210` `$8A10` |
| `$8A0F` | `$20F` | v | solid |  | fill (100%) |  | 11 | 3 | PseudoPlasmaSpark 15,4 | `$8210` | `$1A0D` | `$8A0E` `$8A18` | `$8210` |
| `$8E13` | `$213` | hv | solid |  | fill (100%) |  | 10 | 3 | PseudoPlasmaSpark 0,38 | `$8210` `$8604` | `$8E15` `$861A` | `$8210` `$820A` | `$1E12` `$8E12` |
| `$820E` | `$20E` | - | solid |  | fill (100%) |  | 10 | 4 | PseudoPlasmaSpark 40,44 | `$120C` `$81BA` | `$8210` `$1A07` | `$8207` `$860E` | `$820F` `$860E` |
| `$8E15` | `$215` | hv | solid |  | fill (100%) |  | 10 | 3 | MaridiaElev 6,38 | `$8E13` `$861A` | `$860A` `$8E0A` | `$8210` `$823B` | `$1E14` `$8A07` |
| `$860F` | `$20F` | h | solid |  | fill (88%) | wall facing right 11% | 9 | 3 | WateringHole 6,31 | `$160D` | `$8210` `$8A07` | `$8210` | `$860E` `$160E` |
| `$8613` | `$213` | h | solid |  | fill (100%) |  | 9 | 3 | PseudoPlasmaSpark 6,30 | `$8615` `$861A` | `$8210` `$8A1D` | `$8210` | `$1612` `$8612` |
| `$861A` | `$21A` | h | solid |  | fill (100%) |  | 9 | 3 | PseudoPlasmaSpark 0,39 | `$861A` `$8E13` | `$861A` `$8613` | `$8210` | `$8210` `$1619` |
| `$860E` | `$20E` | h | solid |  | fill (100%) |  | 9 | 4 | PseudoPlasmaSpark 36,44 | `$160C` `$85BA` | `$8210` | `$860F` `$820E` | `$8207` `$820E` |
| `$8928` | `$128` | v | solid |  | fill (87%) | ceiling 12% | 8 | 4 | GlassTunnel 15,37 | `$811D` `$8128` | `$1927` `$9040` | `$892D` `$89A3` | `$811D` |
| `$80FF` | `$0FF` | - | solid |  | fill (75%) | ceiling, right end 12%, ceiling, left end 12% | 8 | 3 | EastTunnel 22,5 | `$80FF` `$8982` | `$80FF` `$00FF` | `$8D85` `$00FF` | `$8FE3` `$00FF` |
| `$818F` | `$18F` | - | solid |  | fill (100%) |  | 8 | 3 | MainStreet 24,21 | `$8191` `$81A8` | `$81A8` `$8991` | `$118E` | `$811D` |
| `$83BA` | `$3BA` | - | solid |  | fill (100%) |  | 8 | 2 | MtEverest 13,2 | `$80BD` `$839F` | `$88BD` `$839F` | `$837F` `$809D` | `$837F` `$809E` |
| `$8215` | `$215` | - | solid |  | fill (100%) |  | 8 | 3 | PseudoPlasmaSpark 23,29 | `$820A` `$8201` | `$8213` `$821A` | `$1214` `$87A3` | `$8210` `$81DA` |
| `$8213` | `$213` | - | solid |  | fill (100%) |  | 8 | 3 | PseudoPlasmaSpark 23,30 | `$8215` `$1215` | `$8210` `$8A1B` | `$1212` | `$8210` |
| `$821A` | `$21A` | - | solid |  | fill (100%) |  | 8 | 2 | MaridiaElev 9,33 | `$821A` `$820D` | `$821A` `$8A15` | `$8210` `$8219` | `$8210` `$81DA` |
| `$823B` | `$23B` | - | solid |  | fill (100%) |  | 8 | 1 | MaridiaElev 2,38 | `$8210` | `$8A07` `$1A07` | `$8210` `$823B` | `$8210` `$823B` |
| `$8615` | `$215` | h | solid |  | fill (100%) |  | 7 | 3 | PseudoPlasmaSpark 6,29 | `$860A` `$8601` | `$8613` `$861A` | `$8210` | `$1614` `$83A3` |
| `$8A15` | `$215` | v | solid |  | fill (100%) |  | 7 | 3 | MaridiaElev 9,38 | `$8A13` `$821A` | `$820A` `$8A0B` | `$1A14` `$8A07` | `$8210` `$823B` |
| `$8D28` | `$128` | hv | solid |  | fill (83%) | ceiling 16% | 6 | 3 | EastTunnel 2,2 | `$811D` | `$1D27` `$0D27` | `$811D` | `$892D` `$8D23` |
| `$8D29` | `$129` | hv | solid |  | fill (83%) | wall facing right 16% | 6 | 3 | EastTunnel 1,3 | `$811D` | `$8522` `$8DA9` | `$811D` `$851D` | `$1D27` `$0D27` |
| `$8929` | `$129` | v | solid |  | fill (83%) | wall facing left 16% | 6 | 3 | EastTunnel 15,3 | `$811D` | `$8122` `$89A9` | `$1927` `$0927` | `$811D` |
| `$8A13` | `$213` | v | solid |  | fill (100%) |  | 6 | 2 | PlasmaSpark 62,19 | `$8210` `$81DA` | `$8A15` `$821A` | `$1A12` `$8A12` | `$8210` |
| `$83A3` | `$3A3` | - | solid |  | fill (100%) |  | 6 | 1 | PlasmaSpark 7,57 | `$83A3` `$8BA2` | `$83A3` `$8FE1` | `$860A` `$860B` | `$87A3` |
| `$87A3` | `$3A3` | h | solid |  | fill (100%) |  | 6 | 1 | PlasmaSpark 8,57 | `$87A3` `$8FA2` | `$87A3` `$8BE1` | `$83A3` | `$820A` `$8215` |
| `$831F` | `$31F` | - | solid |  | fill (100%) |  | 5 | 1 | EastTunnel 8,16 | `$831F` `$811D` | `$831F` `$89A3` | `$811D` | `$811D` |
| `$8984` | `$184` | v | solid |  | fill (100%) |  | 5 | 3 | MainStreet 10,4 | `$811D` | `$1983` | `$8980` `$89A0` | `$8986` `$89A2` |
| `$8D91` | `$191` | hv | solid |  | fill (100%) |  | 5 | 2 | MainStreet 28,13 | `$8D93` `$8591` | `$811D` | `$811D` | `$1D90` |
| `$89A2` | `$1A2` | v | solid |  | fill (100%) |  | 5 | 2 | FishTank 48,2 | `$811D` | `$19A1` | `$8982` `$89A2` | `$8982` `$8986` |
| `$8991` | `$191` | v | solid |  | fill (100%) |  | 5 | 3 | FishTank 60,9 | `$818F` `$8995` | `$811D` | `$1990` `$818D` | `$811D` |
| `$81A8` | `$1A8` | - | solid |  | fill (100%) |  | 5 | 2 | MamaTurtle 45,51 | `$818F` `$8191` | `$818F` `$8193` | `$11A7` | `$811D` |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 4 | 4 | EastTunnel 15,20 | `$811D` | `$805F` `$8122` | `$89A3` `$892D` | `$811D` `$83FF` |
| `$8D84` | `$184` | hv | solid |  | fill (100%) |  | 4 | 3 | FishTank 14,2 | `$811D` | `$1D83` | `$8D86` `$8982` | `$89A0` `$8980` |
| `$807E` | `$07E` | - | solid |  | fill (75%) | ground 25% | 4 | 1 | Plasma 24,41 | `$00FF` `$8047` | `$81AE` | `$807E` `$807D` | `$807E` `$807F` |
| `$8E18` | `$218` | hv | solid |  | fill (100%) |  | 4 | 1 | ThreadTheNeedle 42,2 | `$8210` | `$1E17` | `$8E18` `$8E0F` | `$8E18` `$8E0E` |
| `$8FE3` | `$3E3` | hv | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 6,48 | `$8FE3` `$9463` | `$8FE3` `$8FE1` | `$80FF` `$860A` | `$8FE2` |
| `$8FE2` | `$3E2` | hv | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 7,48 | `$8FE2` `$9462` | `$8FE2` `$8FE0` | `$8FE3` | `$8BE2` |
| `$8BE2` | `$3E2` | v | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 8,48 | `$8BE2` `$9062` | `$8BE2` `$8BE0` | `$8FE2` | `$8BE3` |
| `$8BE3` | `$3E3` | v | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 9,48 | `$8BE3` `$9063` | `$8BE3` `$8BE1` | `$8BE2` | `$8219` `$820A` |
| `$8239` | `$239` | - | solid |  | fill (100%) |  | 4 | 1 | PlasmaSpark 46,59 | `$1222` | `$1A1C` `$1A1B` | `$8239` `$8225` | `$8239` `$8625` |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 3 | 2 | GlassTunnel 15,42 | `$9840` `$1127` | `$811D` `$8928` | `$81A3` `$812D` | `$811D` |
| `$891D` | `$11D` | v | solid |  | fill (100%) |  | 3 | 1 | MainStreet 25,36 | `$811D` | `$811D` `$8195` | `$891D` `$8988` | `$891D` `$811D` |
| `$8182` | `$182` | - | solid |  | fill (100%) |  | 3 | 1 | MtEverest 90,30 | `$1308` `$1360` | `$811D` | `$8182` `$8586` | `$8182` `$8186` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 2 | 2 | WestTunnel 0,10 | `$9C40` `$8522` | `$811D` | `$811D` | `$812D` |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 2 | 2 | EastTunnel 15,27 | `$805F` `$9840` | `$811D` | `$81A3` | `$83FF` |
| `$8D8F` | `$18F` | hv | solid |  | fill (100%) |  | 2 | 1 | MainStreet 6,14 | `$8591` `$85A8` | `$85A8` `$8D91` | `$811D` | `$1D8E` |
| `$8D1D` | `$11D` | hv | solid |  | fill (100%) |  | 2 | 1 | MainStreet 18,36 | `$811D` | `$811D` `$8595` | `$811D` `$8D1D` | `$8D1D` `$8D88` |
| `$8D93` | `$193` | hv | solid |  | fill (100%) |  | 2 | 1 | MainStreet 4,89 | `$85A6` | `$8D91` | `$811D` | `$1D92` |
| `$8993` | `$193` | v | solid |  | fill (100%) |  | 2 | 1 | MamaTurtle 45,20 | `$818D` | `$8991` `$818F` | `$1992` | `$811D` |
| `$8186` | `$186` | - | solid |  | fill (100%) |  | 2 | 2 | MamaTurtle 9,58 | `$1185` | `$811D` | `$8184` `$8182` | `$811D` |
| `$858F` | `$18F` | h | solid |  | fill (100%) |  | 2 | 1 | MtEverest 9,21 | `$8591` `$858F` | `$858F` `$8D91` | `$811D` | `$158E` |
| `$8586` | `$186` | h | solid |  | fill (100%) |  | 2 | 1 | MtEverest 78,28 | `$1585` | `$811D` | `$811D` | `$1584` `$8182` |
| `$8529` | `$129` | h | solid |  | fill (100%) |  | 2 | 1 | RedFish 33,8 | `$8522` | `$811D` | `$811D` | `$1527` |
| `$8528` | `$128` | h | solid |  | fill (100%) |  | 2 | 1 | RedFish 34,9 | `$1527` | `$811D` `$892D` | `$811D` | `$812D` `$8523` |
| `$8625` | `$225` | h | solid |  | fill (100%) |  | 2 | 2 | PseudoPlasmaSpark 15,27 | `$1622` | `$1627` | `$8225` `$8239` | `$8624` |
| `$8A04` | `$204` | v | solid |  | fill (100%) |  | 2 | 1 | ThreadTheNeedle 71,2 | `$8210` | `$8A01` `$820A` | `$8A00` | `$8210` |
| `$85DA` | `$1DA` | h | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 4,48 | `$8210` | `$8E09` `$83FF` | `$8210` | `$860A` |
| `$8219` | `$219` | - | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 10,50 | `$8A12` `$8219` | `$8219` `$8A14` | `$8BE3` | `$821A` |
| `$8FE1` | `$3E1` | hv | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 6,52 | `$8FE3` `$83A3` | `$8BA8` `$83FF` | `$80FF` `$860A` | `$8FE0` `$8BE1` |
| `$8BE1` | `$3E1` | v | solid |  | fill (100%) |  | 2 | 1 | PlasmaSpark 9,52 | `$8BE3` `$87A3` | `$8FA8` `$83FF` | `$8BE0` `$8FE1` | `$8A14` `$820A` |
| `$8608` | `$208` | h | solid |  | fill (50%) | ground, right end 50% | 2 | 1 | PlasmaSpark 5,54 | `$80FF` `$00FF` | `$860A` | `$8609` `$860E` | `$8BA6` `$00FF` |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 1 | 1 | WestTunnel 0,5 | `$811D` | `$9440` |  | `$892D` |
| `$85A8` | `$1A8` | h | solid |  | fill (100%) |  | 1 | 1 | MainStreet 6,15 | `$8D8F` | `$8D8F` | `$811D` | `$15A7` |
| `$892C` | `$12C` | v | solid |  | fill (100%) |  | 1 | 1 | MamaTurtle 44,8 | `$811D` | `$8122` | `$192A` | `$811D` |
| `$8D2C` | `$12C` | hv | solid |  | fill (100%) |  | 1 | 1 | MamaTurtle 19,9 | `$811D` | `$8522` | `$811D` | `$1D2A` |
| `$8184` | `$184` | - | solid |  | fill (100%) |  | 1 | 1 | MamaTurtle 8,58 | `$1183` | `$811D` | `$8180` | `$8186` |
| `$87B8` | `$3B8` | h | solid |  | fill (100%) |  | 1 | 1 | MtEverest 44,2 | `$80BD` | `$88BD` | `$8D8C` | `$837F` |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 1 | 1 | MtEverest 78,38 | `$81A8` | `$81A8` | `$11AA` | `$811D` |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 1 | 1 | RedFish 46,8 | `$8122` | `$811D` | `$1127` | `$811D` |
| `$8218` | `$218` | - | solid |  | fill (100%) |  | 1 | 1 | PseudoPlasmaSpark 59,31 | `$1217` | `$83FF` | `$860F` | `$820F` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | Plasma 26,39 | `$8045` | `$8048` | `$8064` | `$8066` |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | Plasma 26,40 | `$8065` | `$807E` | `$8047` | `$8049` |
| `$85AF` | `$1AF` | h | solid |  | fill (100%) |  | 1 | 1 | Plasma 1,42 | `$8E0B` | `$8207` | `$860A` | `$81AE` |
| `$81AF` | `$1AF` | - | solid |  | fill (100%) |  | 1 | 1 | Plasma 30,42 | `$8A0B` | `$8207` | `$81AE` | `$820A` |
| `$8E04` | `$204` | hv | solid |  | fill (100%) |  | 1 | 1 | ThreadTheNeedle 63,2 | `$8210` | `$8E01` | `$8210` | `$8A00` |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 4,31 | `$8067` | `$8207` | `$8044` | `$886D` |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 5,31 | `$8068` | `$8207` | `$886C` | `$886E` |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 6,31 | `$8069` | `$860D` | `$886D` | `$806B` |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 9,31 | `$8469` | `$820D` | `$846B` | `$8C6D` |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 10,31 | `$8468` | `$8207` | `$8C6E` | `$8C6C` |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 11,31 | `$8467` | `$8207` | `$8C6D` | `$8044` |
| `$860D` | `$20D` | h | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 6,32 | `$886E` | `$861A` | `$8207` | `$860C` |
| `$860C` | `$20C` | h | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 7,32 | `$806B` | `$860E` | `$860D` | `$820C` |
| `$820C` | `$20C` | - | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 8,32 | `$846B` | `$820E` | `$860C` | `$820D` |
| `$820D` | `$20D` | - | solid |  | fill (100%) |  | 1 | 1 | MaridiaElev 9,32 | `$8C6E` | `$821A` | `$820C` | `$8207` |
| `$8A12` | `$212` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 10,49 | `$820A` | `$8219` | `$8BE3` | `$8A13` |
| `$8E12` | `$212` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,50 | `$8E09` | `$8E19` | `$8E13` | `$80FF` |
| `$8E1A` | `$21A` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 3,51 | `$8E13` | `$861A` | `$8210` | `$8E19` |
| `$8E19` | `$219` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,51 | `$8E12` | `$8619` | `$8E1A` | `$80FF` |
| `$8619` | `$219` | h | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,52 | `$8E19` | `$8612` | `$861A` | `$80FF` |
| `$8FE0` | `$3E0` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,52 | `$8FE2` | `$8BA9` | `$8FE1` | `$8BE0` |
| `$8BE0` | `$3E0` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,52 | `$8BE2` | `$8FA9` | `$8FE0` | `$8BE1` |
| `$8A14` | `$214` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 10,52 | `$8219` | `$80FF` | `$8BE1` | `$8A15` |
| `$8612` | `$212` | h | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 4,53 | `$8619` | `$8609` | `$8613` | `$80FF` |
| `$8BA8` | `$3A8` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 6,53 | `$8FE1` | `$8BA6` | `$80FF` | `$8BA9` |
| `$8BA9` | `$3A9` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,53 | `$8FE0` | `$8BA7` | `$8BA8` | `$8FA9` |
| `$8FA9` | `$3A9` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,53 | `$8BE0` | `$8FA7` | `$8BA9` | `$8FA8` |
| `$8FA8` | `$3A8` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 9,53 | `$8BE1` | `$8FA6` | `$8FA9` | `$80FF` |
| `$8BA6` | `$3A6` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 6,54 | `$8BA8` | `$8BA4` | `$8608` | `$8BA7` |
| `$8BA7` | `$3A7` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,54 | `$8BA9` | `$8BA5` | `$8BA6` | `$8FA7` |
| `$8FA7` | `$3A7` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,54 | `$8FA9` | `$8FA5` | `$8BA7` | `$8FA6` |
| `$8FA6` | `$3A6` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 9,54 | `$8FA8` | `$8FA4` | `$8FA7` | `$820B` |
| `$8BA4` | `$3A4` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 6,55 | `$8BA6` | `$80FF` | `$860A` | `$8BA5` |
| `$8BA5` | `$3A5` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,55 | `$8BA7` | `$8BA2` | `$8BA4` | `$8FA5` |
| `$8FA5` | `$3A5` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,55 | `$8FA7` | `$8FA2` | `$8BA5` | `$8FA4` |
| `$8FA4` | `$3A4` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 9,55 | `$8FA6` | `$820B` | `$8FA5` | `$820A` |
| `$8BA2` | `$3A2` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 7,56 | `$8BA5` | `$83A3` | `$80FF` | `$8FA2` |
| `$8FA2` | `$3A2` | hv | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 8,56 | `$8FA5` | `$87A3` | `$8BA2` | `$820B` |
| `$8A10` | `$210` | v | solid |  | fill (100%) |  | 1 | 1 | PlasmaSpark 31,87 | `$1209` | `$8A07` | `$820F` | `$8210` |
| `$8A07` | `$207` | v | solid |  | ceiling (79%) | fill 14%, thin ledge 4% | 165 | 9 | WateringHole 13,3 | `$8210` `$823B` | `$00FF` `$9040` | `$8A07` `$8E09` | `$8A07` `$8A09` |
| `$8A1C` | `$21C` | v | solid |  | ceiling (100%) |  | 81 | 5 | PseudoPlasmaSpark 11,4 | `$8210` | `$0382` `$0397` | `$8A1C` `$8A1B` | `$8A1C` `$8A1D` |
| `$892D` | `$12D` | v | solid |  | ceiling (93%) | fill 6% | 80 | 7 | WestTunnel 1,5 | `$811D` `$812D` | `$00FF` `$02CB` | `$892D` `$8D26` | `$892D` `$8926` |
| `$807B` | `$07B` | - | solid |  | ceiling (34%) | fill 26%, thin ledge 22% | 50 | 4 | MainStreet 31,5 | `$00FF` `$80BB` | `$00FF` `$805F` | `$807B` `$805F` | `$807B` `$805F` |
| `$89A0` | `$1A0` | v | solid |  | ceiling (82%) | fill 17% | 40 | 10 | GlassTunnel 3,3 | `$811D` | `$00FF` `$805F` | `$89A0` `$8980` | `$89A0` `$89A3` |
| `$8980` | `$180` | v | solid |  | ceiling (51%) | fill 48% | 29 | 9 | GlassTunnel 11,3 | `$811D` | `$00FF` `$805F` | `$89A0` `$8980` | `$8980` `$8988` |
| `$8A1D` | `$21D` | v | solid |  | ceiling (100%) |  | 27 | 5 | PseudoPlasmaSpark 13,4 | `$8210` `$8613` | `$0386` | `$8A1C` `$1A1C` | `$8A09` `$8A1B` |
| `$89A3` | `$1A3` | v | solid |  | ceiling (76%) | fill 15%, ceiling, right end 3% | 26 | 5 | GlassTunnel 14,37 | `$811D` `$831F` | `$00FF` `$C00C` | `$89A3` `$89A0` | `$89A3` `$8DA3` |
| `$8D8C` | `$18C` | hv | solid |  | ceiling (39%) | ceiling, right end 30%, fill 17% | 23 | 7 | GlassTunnel 5,3 | `$858D` `$8593` | `$00FF` `$0324` | `$89A0` `$8D88` | `$00FF` `$87B7` |
| `$8D2D` | `$12D` | hv | solid |  | ceiling (95%) | fill 4% | 23 | 1 | RedFish 6,2 | `$811D` | `$02CF` `$02CB` | `$8D2D` `$8D28` | `$8D2D` `$8928` |
| `$8A1B` | `$21B` | v | solid |  | ceiling (100%) |  | 23 | 5 | PseudoPlasmaSpark 10,4 | `$8210` `$8213` | `$0384` | `$8E09` `$8A1D` | `$8A1C` `$8A1D` |
| `$8DA0` | `$1A0` | hv | solid |  | ceiling (87%) | fill 12% | 16 | 5 | EastTunnel 20,5 | `$811D` | `$00FF` `$06CF` | `$8DA3` `$8D80` | `$8D80` `$8D8C` |
| `$8DA3` | `$1A3` | hv | solid |  | ceiling (100%) |  | 13 | 6 | WestTunnel 8,5 | `$811D` | `$00FF` `$02D0` | `$892D` `$8DA3` | `$8DA0` `$8DA3` |
| `$837F` | `$37F` | - | solid |  | ceiling (100%) |  | 12 | 1 | MtEverest 12,2 | `$811D` | `$00FF` | `$83BA` `$17B7` | `$83BA` `$83B7` |
| `$8D80` | `$180` | hv | solid |  | ceiling (54%) | fill 45% | 11 | 7 | EastTunnel 1,21 | `$811D` | `$00FF` `$C40C` | `$8DA0` `$8D88` | `$89A0` `$8DA0` |
| `$8E1C` | `$21C` | hv | solid |  | ceiling (100%) |  | 9 | 1 | Plasma 5,34 | `$8210` | `$0383` `$038A` | `$8E1C` `$8E1E` | `$8E1C` `$8E1B` |
| `$8A00` | `$200` | v | solid |  | ceiling (100%) |  | 9 | 1 | ThreadTheNeedle 64,2 | `$8210` | `$00FF` `$0E02` | `$8A00` `$8E04` | `$8A00` `$8A04` |
| `$8E07` | `$207` | hv | solid |  | ceiling (75%) | thin ledge 25% | 8 | 2 | WateringHole 6,2 | `$8210` `$0609` | `$00FF` | `$8E09` `$8E07` | `$8E07` `$8A07` |
| `$83B7` | `$3B7` | - | solid |  | ceiling (100%) |  | 4 | 1 | MtEverest 15,2 | `$839F` | `$00FF` | `$837F` | `$898C` `$198C` |
| `$8E1D` | `$21D` | hv | solid |  | ceiling (100%) |  | 4 | 1 | Plasma 2,34 | `$8210` `$8213` | `$0388` `$0385` | `$8E1B` `$8E09` | `$8E1C` `$8E1B` |
| `$8E1B` | `$21B` | hv | solid |  | ceiling (100%) |  | 4 | 1 | Plasma 3,34 | `$8210` `$8613` | `$038B` | `$8E1C` `$8E1D` | `$8E1D` `$8E0B` |
| `$87B7` | `$3B7` | h | solid |  | ceiling (100%) |  | 3 | 1 | MtEverest 19,2 | `$839F` | `$00FF` | `$8D8C` | `$837F` |
| `$8E1E` | `$21E` | hv | solid |  | ceiling (100%) |  | 3 | 1 | Plasma 6,34 | `$8210` | `$0396` | `$8E1C` `$8E1D` | `$8E1C` |
| `$83BD` | `$3BD` | - | solid |  | ceiling (100%) |  | 2 | 1 | WateringHole 4,43 | `$8378` `$8376` | `$00FF` | `$809E` | `$809E` |
| `$8540` | `$140` | h | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 2,21 | `$8D8C` | `$0720` | `$8D8C` | `$8326` |
| `$832A` | `$32A` | - | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 7,21 | `$135A` | `$032F` | `$8329` | `$872A` |
| `$872A` | `$32A` | h | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 8,21 | `$135B` | `$072F` | `$832A` | `$8729` |
| `$8140` | `$140` | - | solid |  | ceiling (100%) |  | 1 | 1 | GlassTunnel 13,21 | `$898C` | `$0320` | `$8726` | `$898C` |
| `$8D85` | `$185` | hv | solid |  | ceiling (100%) |  | 1 | 1 | EastTunnel 21,5 | `$8D86` | `$00FF` | `$8DA0` | `$80FF` |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | MaridiaElev 7,45 | `$90FF` | `$00FF` | `$8088` | `$8489` |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | MaridiaElev 8,45 | `$90FF` | `$00FF` | `$8089` | `$8488` |
| `$898C` | `$18C` | v | solid |  | ceiling, left end (45%) | ceiling 35%, wall facing left 15% | 20 | 5 | GlassTunnel 10,3 | `$818D` `$81A6` | `$00FF` `$0724` | `$00FF` `$8541` | `$8980` `$8988` |
| `$8A0B` | `$20B` | v | solid |  | ceiling, left end (76%) | wall facing left 23% | 17 | 6 | WateringHole 14,42 | `$820A` `$8A09` | `$00FF` `$C00C` | `$00FF` `$0393` | `$8A07` `$8A09` |
| `$8923` | `$123` | v | solid |  | ceiling, left end (100%) |  | 4 | 3 | MainStreet 30,40 | `$8122` `$8921` | `$00FF` `$02EF` | `$0AD7` `$00FF` | `$892D` `$8928` |
| `$8541` | `$141` | h | solid |  | ceiling, left end (100%) |  | 2 | 2 | GlassTunnel 13,21 | `$898C` `$8980` | `$0722` | `$00FF` | `$898C` |
| `$8985` | `$185` | v | solid |  | ceiling, left end (50%) | ceiling 50% | 2 | 2 | EastTunnel 24,5 | `$8986` | `$00FF` | `$00FF` `$80FF` | `$89A0` `$8980` |
| `$8A01` | `$201` | v | solid |  | ceiling, left end (100%) |  | 2 | 1 | ThreadTheNeedle 71,3 | `$8A04` `$820A` | `$00FF` | `$0A02` | `$8A00` `$1A00` |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | MaridiaElev 6,45 | `$8085` | `$00FF` | `$00FF` | `$8089` |
| `$8E0B` | `$20B` | hv | solid |  | ceiling, right end (68%) | wall facing right 27%, fill 4% | 22 | 7 | WateringHole 1,42 | `$860A` `$8E09` | `$00FF` `$C40C` | `$8A07` `$8A1D` | `$00FF` `$0391` |
| `$8D23` | `$123` | hv | solid |  | ceiling, right end (100%) |  | 3 | 2 | MamaTurtle 22,4 | `$8D26` `$8522` | `$02CD` `$02CB` | `$892D` `$8D28` | `$00FF` `$06D5` |
| `$8141` | `$141` | - | solid |  | ceiling, right end (100%) |  | 2 | 2 | GlassTunnel 2,21 | `$8D8C` | `$0322` | `$8D8C` | `$00FF` |
| `$8E01` | `$201` | hv | solid |  | ceiling, right end (100%) |  | 1 | 1 | ThreadTheNeedle 63,3 | `$8E04` | `$00FF` | `$1A00` | `$0E02` |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | MaridiaElev 9,45 | `$8485` | `$00FF` | `$8489` | `$00FF` |
| `$820A` | `$20A` | - | solid |  | wall facing left (96%) | fill 3% | 375 | 8 | WateringHole 11,11 | `$820A` `$8201` | `$820A` `$8209` | `$00FF` `$0386` | `$8210` `$81DA` |
| `$81A6` | `$1A6` | - | solid |  | wall facing left (94%) | fill 4%, ceiling, left end 0% | 122 | 6 | GlassTunnel 10,1 | `$81A6` `$818D` | `$81A6` `$818D` | `$00FF` `$581D` | `$811D` `$85A9` |
| `$818D` | `$18D` | - | solid |  | wall facing left (91%) | fill 5%, ceiling, left end 1% | 87 | 8 | GlassTunnel 14,5 | `$81A6` `$818D` | `$818D` `$81A6` | `$00FF` `$02C6` | `$811D` `$1D86` |
| `$81A9` | `$1A9` | - | solid |  | wall facing left (97%) | fill 2% | 49 | 7 | GlassTunnel 14,7 | `$81A9` `$81A6` | `$81A9` `$81A6` | `$00FF` `$06D8` | `$811D` `$8522` |
| `$898D` | `$18D` | v | solid |  | wall facing left (78%) | fill 18%, ground, left end 3% | 33 | 6 | GlassTunnel 10,0 | `$81A6` `$898D` | `$81A6` `$898D` | `$00FF` `$9863` | `$811D` |
| `$8122` | `$122` | - | solid |  | wall facing left (100%) |  | 31 | 4 | EastTunnel 46,8 | `$8123` `$8122` | `$8122` `$81A9` | `$02D8` `$0AD7` | `$811D` `$8522` |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | MaridiaElev 9,0 | `$8469` | `$8469` `$8C6E` | `$046B` `$946B` | `$8468` |
| `$89A6` | `$1A6` | v | solid |  | wall facing left (100%) |  | 15 | 4 | MainStreet 23,112 | `$818D` `$89A6` | `$89A6` `$818D` | `$00FF` | `$811D` |
| `$89A9` | `$1A9` | v | solid |  | wall facing left (100%) |  | 11 | 3 | EastTunnel 15,4 | `$89A9` `$8929` | `$89A9` `$81A6` | `$00FF` `$02D8` | `$811D` |
| `$83B9` | `$3B9` | - | solid |  | wall facing left (60%) | fill 40% | 10 | 1 | CrabShaft 0,17 | `$839F` `$80BE` | `$839F` `$80BE` | `$00FF` | `$809E` `$809D` |
| `$81BA` | `$1BA` | - | solid |  | wall facing left (100%) |  | 4 | 1 | Plasma 7,43 | `$81AE` | `$820E` `$81BB` | `$02F1` `$00FF` | `$85BA` |
| `$8224` | `$224` | - | solid |  | wall facing left (100%) |  | 2 | 2 | PseudoPlasmaSpark 13,27 | `$1221` | `$1226` | `$0223` `$00FF` | `$8225` |
| `$81BB` | `$1BB` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Plasma 13,44 | `$81BA` | `$820E` | `$00FF` `$02F7` | `$85BB` |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Plasma 25,40 | `$8064` | `$807E` | `$00FF` | `$8048` |
| `$860A` | `$20A` | h | solid |  | wall facing right (94%) | fill 5% | 232 | 7 | WateringHole 1,5 | `$860A` `$8601` | `$860A` `$8604` | `$8210` `$81DA` | `$00FF` `$0384` |
| `$8E0A` | `$20A` | hv | solid |  | wall facing right (98%) | ceiling, right end 0%, ground, right end 0% | 164 | 4 | NWestMaridiaBug 2,13 | `$8E0A` `$8E09` | `$8E0A` `$8609` | `$8210` `$823A` | `$00FF` |
| `$85A6` | `$1A6` | h | solid |  | wall facing right (97%) | fill 2% | 112 | 7 | GlassTunnel 5,1 | `$85A6` `$858D` | `$85A6` `$858D` | `$811D` `$851D` | `$00FF` `$0C43` |
| `$858D` | `$18D` | h | solid |  | wall facing right (92%) | fill 6%, ground, right end 1% | 81 | 10 | GlassTunnel 1,5 | `$85A6` `$858D` | `$85A6` `$858D` | `$811D` `$851D` | `$00FF` `$02C6` |
| `$85A9` | `$1A9` | h | solid |  | wall facing right (88%) | fill 11% | 76 | 7 | GlassTunnel 2,35 | `$85A9` `$85A6` | `$85A9` `$85A6` | `$811D` `$8122` | `$00FF` `$805F` |
| `$8D8D` | `$18D` | hv | solid |  | wall facing right (73%) | fill 23%, ceiling, right end 2% | 38 | 5 | GlassTunnel 5,0 | `$85A6` `$8D8D` | `$85A6` `$8D8D` | `$811D` `$851D` | `$00FF` `$9C63` |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | MaridiaElev 6,0 | `$8069` | `$8069` `$886E` | `$8068` | `$006B` `$906B` |
| `$8522` | `$122` | h | solid |  | wall facing right (90%) | fill 3%, ceiling, right end 3% | 30 | 4 | EastTunnel 1,4 | `$8523` `$8522` | `$8522` `$85A9` | `$8122` `$811D` | `$06D3` `$06D8` |
| `$8DA6` | `$1A6` | hv | solid |  | wall facing right (87%) | fill 12% | 24 | 5 | GlassTunnel 2,17 | `$8DA6` `$8D8D` | `$8DA6` `$858D` | `$811D` `$851D` | `$00FF` `$805F` |
| `$8DA9` | `$1A9` | hv | solid |  | wall facing right (90%) | ceiling, right end 5%, ground, right end 5% | 20 | 3 | EastTunnel 29,4 | `$8DA9` `$8DA6` | `$8DA9` `$85A6` | `$811D` `$851D` | `$00FF` `$02D7` |
| `$83B8` | `$3B8` | - | solid |  | wall facing right (58%) | fill 41% | 12 | 2 | MtEverest 35,2 | `$839F` `$80BE` | `$839F` `$80BE` | `$809E` `$837F` | `$00FF` `$807A` |
| `$85BA` | `$1BA` | h | solid |  | wall facing right (100%) |  | 4 | 1 | Plasma 8,43 | `$81AE` | `$860E` `$85BB` | `$81BA` | `$00FF` |
| `$8624` | `$224` | h | solid |  | wall facing right (100%) |  | 2 | 2 | PseudoPlasmaSpark 16,27 | `$1621` | `$1626` | `$8625` | `$0623` `$00FF` |
| `$85BB` | `$1BB` | h | solid |  | wall facing right (50%) | fill 50% | 2 | 1 | Plasma 14,44 | `$85BA` | `$860E` | `$81BB` | `$02EC` `$120C` |
| `$8066` | `$066` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Plasma 27,39 | `$8046` | `$8049` | `$8065` | `$00FF` |
| `$8049` | `$049` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Plasma 27,40 | `$8066` | `$807E` | `$8048` | `$00FF` |
| `$81AE` | `$1AE` | - | solid |  | thin ledge (72%) | ground 13%, fill 8% | 148 | 2 | Plasma 2,42 | `$00FF` `$F201` | `$00FF` `$F201` | `$81AE` `$504D` | `$81AE` `$00FF` |
| `$8225` | `$225` | - | solid |  | thin ledge (91%) | tip 6%, fill 2% | 83 | 3 | PseudoPlasmaSpark 14,27 | `$00FF` `$1222` | `$00FF` `$1227` | `$8225` `$00FF` | `$8225` `$B1C6` |
| `$809E` | `$09E` | - | solid |  | thin ledge (100%) |  | 27 | 2 | WateringHole 3,43 | `$00FF` | `$00FF` | `$809E` `$83B9` | `$809E` `$83B8` |
| `$809D` | `$09D` | - | solid |  | thin ledge (66%) | tip 33% | 6 | 2 | WateringHole 2,43 | `$00FF` | `$00FF` | `$805F` `$83B9` | `$809E` `$83BA` |
| `$835F` | `$35F` | - | solid |  | thin ledge (75%) | ground 25% | 4 | 1 | GlassTunnel 4,26 | `$033B` `$033C` | `$00FF` `$858C` | `$835F` `$835E` | `$835F` `$875F` |
| `$875F` | `$35F` | h | solid |  | thin ledge (75%) | ground 25% | 4 | 1 | GlassTunnel 8,26 | `$073E` `$073D` | `$00FF` `$818C` | `$875F` `$835F` | `$875F` `$875E` |
| `$849D` | `$09D` | h | solid |  | thin ledge (66%) | tip 33% | 3 | 2 | WateringHole 6,43 | `$00FF` | `$00FF` | `$809E` `$83BA` | `$805F` `$00FF` |
| `$8326` | `$326` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 3,21 | `$00FF` | `$032B` | `$8540` | `$8327` |
| `$8327` | `$327` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 4,21 | `$00FF` | `$032C` | `$8326` | `$8328` |
| `$8328` | `$328` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 5,21 | `$00FF` | `$032D` | `$8327` | `$8329` |
| `$8329` | `$329` | - | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 6,21 | `$00FF` | `$032E` | `$8328` | `$832A` |
| `$8729` | `$329` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 9,21 | `$00FF` | `$072E` | `$872A` | `$8728` |
| `$8728` | `$328` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 10,21 | `$00FF` | `$072D` | `$8729` | `$8727` |
| `$8727` | `$327` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 11,21 | `$00FF` | `$072C` | `$8728` | `$8726` |
| `$8726` | `$326` | h | solid |  | thin ledge (100%) |  | 1 | 1 | GlassTunnel 12,21 | `$00FF` | `$072B` | `$8727` | `$8140` |
| `$839F` | `$39F` | - | solid |  | thin wall (48%) | fill 29%, wall facing left 12% | 41 | 2 | MtEverest 11,1 | `$80BE` `$83B8` | `$80BE` `$83B8` | `$00FF` `$8593` | `$00FF` `$811D` |
| `$88BB` | `$0BB` | v | solid |  | thin wall (100%) |  | 7 | 1 | MtEverest 13,4 | `$88BD` | `$E09B` | `$00FF` | `$00FF` |
| `$8376` | `$376` | - | solid |  | thin wall (100%) |  | 2 | 1 | WateringHole 7,40 | `$80BD` | `$8377` `$83BD` | `$00FF` | `$00FF` |
| `$8377` | `$377` | - | solid |  | thin wall (100%) |  | 2 | 1 | WateringHole 4,41 | `$80BD` `$8376` | `$8378` `$88BD` | `$00FF` | `$00FF` |
| `$8378` | `$378` | - | solid |  | thin wall (100%) |  | 1 | 1 | WateringHole 4,42 | `$8377` | `$83BD` | `$00FF` | `$00FF` |
| `$810C` | `$10C` | - | solid |  | tip (100%) |  | 17 | 3 | GlassTunnel 7,9 | `$02C6` `$02F5` | `$00FF` | `$00FF` | `$810D` |
| `$810D` | `$10D` | - | solid |  | tip (100%) |  | 17 | 3 | GlassTunnel 8,9 | `$02E6` `$02EB` | `$00FF` | `$810C` | `$00FF` |
| `$805D` | `$05D` | - | solid |  | tip (100%) |  | 5 | 4 | MainStreet 22,41 | `$00FF` | `$80BD` `$81A0` | `$00FF` `$02E6` | `$00FF` `$02F6` |
| `$1587` | `$187` | h | slope | `$52` | slope, ground (100%) |  | 35 | 5 | GlassTunnel 7,44 | `$00FF` | `$8588` `$1588` | `$1588` `$1180` | `$00FF` `$02E6` |
| `$1130` | `$130` | - | slope | `$00` | slope, ground (100%) |  | 30 | 1 | Debug 64,29 | `$00FF` | `$8057` | `$1130` `$B201` | `$1130` `$8057` |
| `$1180` | `$180` | - | slope | `$13` | slope, ground (96%) | slope 3% | 28 | 5 | GlassTunnel 5,44 | `$00FF` `$02F6` | `$811D` | `$1180` `$11A0` | `$1180` `$1587` |
| `$1187` | `$187` | - | slope | `$12` | slope, ground (100%) |  | 28 | 4 | MainStreet 17,10 | `$00FF` | `$1995` `$8188` | `$00FF` `$02F6` | `$8188` `$1995` |
| `$1994` | `$194` | v | slope | `$12` | slope, ground (100%) |  | 28 | 4 | MainStreet 16,11 | `$00FF` | `$1995` `$818D` | `$00FF` `$02E8` | `$1995` `$8995` |
| `$1208` | `$208` | - | slope | `$12` | slope, ground (100%) |  | 27 | 7 | WateringHole 9,29 | `$00FF` `$02E7` | `$1209` `$8209` | `$00FF` `$02E8` | `$8209` `$1207` |
| `$1D94` | `$194` | hv | slope | `$52` | slope, ground (100%) |  | 25 | 5 | MainStreet 7,11 | `$00FF` | `$8D8D` `$1D95` | `$1D95` `$1588` | `$00FF` `$02F3` |
| `$11A0` | `$1A0` | - | slope | `$13` | slope, ground (100%) |  | 22 | 3 | MainStreet 19,10 | `$02E6` `$02EF` | `$811D` | `$1187` `$11A0` | `$1180` `$11A0` |
| `$1608` | `$208` | h | slope | `$52` | slope, ground (100%) |  | 16 | 5 | WateringHole 5,29 | `$00FF` `$02F7` | `$1609` `$8609` | `$1609` `$8609` | `$00FF` `$02EA` |
| `$1207` | `$207` | - | slope | `$13` | slope, ground (100%) |  | 16 | 3 | PseudoPlasmaSpark 14,42 | `$02F8` `$02FA` | `$8210` | `$1207` `$1208` | `$1207` `$8207` |
| `$120D` | `$20D` | - | slope | `$17` | slope, ground (91%) | slope 8% | 12 | 4 | WateringHole 8,30 | `$00FF` `$81AE` | `$820F` `$120F` | `$120C` `$0217` | `$1209` `$120E` |
| `$160D` | `$20D` | h | slope | `$57` | slope, ground (90%) | slope 10% | 10 | 4 | WateringHole 6,30 | `$00FF` `$81AE` | `$860F` `$8210` | `$1609` `$160E` | `$160C` `$0217` |
| `$120C` | `$20C` | - | slope | `$16` | slope, ground (90%) | slope 10% | 10 | 3 | PseudoPlasmaSpark 19,32 | `$00FF` `$81AE` | `$120E` `$820E` | `$00FF` `$02E8` | `$120D` |
| `$1585` | `$185` | h | slope | `$57` | slope, ground (100%) |  | 8 | 3 | MainStreet 24,106 | `$00FF` `$02F1` | `$1586` `$8586` | `$1180` `$11A0` | `$1583` `$1308` |
| `$1214` | `$214` | - | slope | `$1B` | slope, ground (100%) |  | 8 | 3 | PseudoPlasmaSpark 22,29 | `$00FF` `$0202` | `$1212` | `$00FF` `$0393` | `$8215` `$1215` |
| `$160C` | `$20C` | h | slope | `$56` | slope, ground (87%) | slope 12% | 8 | 3 | PseudoPlasmaSpark 10,32 | `$00FF` `$81AE` | `$860E` `$160E` | `$160D` | `$00FF` `$02E7` |
| `$1185` | `$185` | - | slope | `$17` | slope, ground (100%) |  | 7 | 3 | MainStreet 26,106 | `$00FF` | `$1186` `$8186` | `$1302` `$1361` | `$1180` `$8188` |
| `$1614` | `$214` | h | slope | `$5B` | slope, ground (100%) |  | 7 | 3 | PseudoPlasmaSpark 7,29 | `$00FF` `$0602` | `$1612` | `$8615` `$1615` | `$00FF` `$0391` |
| `$129B` | `$29B` | - | slope | `$00` | slope, ground (100%) |  | 6 | 1 | GlassTunnel 7,19 | `$00FF` | `$135A` | `$00FF` | `$129E` `$129C` |
| `$1222` | `$222` | - | slope | `$00` | slope, ground (100%) |  | 6 | 2 | PseudoPlasmaSpark 14,26 | `$00FF` | `$8239` `$8225` | `$1222` `$1221` | `$1222` `$1622` |
| `$1580` | `$180` | h | slope | `$13` | slope, ground (100%) |  | 5 | 1 | MtEverest 15,24 | `$02EF` `$02ED` | `$811D` | `$1580` `$81A0` | `$1580` `$11A0` |
| `$129E` | `$29E` | - | slope | `$00` | slope, ground (100%) |  | 4 | 1 | GlassTunnel 8,19 | `$029A` `$029F` | `$135B` | `$129B` | `$00FF` |
| `$1583` | `$183` | h | slope | `$56` | slope, ground (100%) |  | 4 | 4 | MainStreet 31,105 | `$00FF` | `$1584` | `$1585` `$1308` | `$02EC` `$02E7` |
| `$1183` | `$183` | - | slope | `$16` | slope, ground (100%) |  | 3 | 3 | MainStreet 28,105 | `$00FF` | `$1184` `$8184` | `$02E6` `$02F5` | `$130A` `$1364` |
| `$130A` | `$30A` | - | slope | `$07` | slope, ground (100%) |  | 3 | 2 | MainStreet 29,105 | `$030E` | `$1182` | `$1183` `$1585` | `$1308` `$1364` |
| `$1364` | `$364` | - | slope | `$07` | slope, ground (100%) |  | 3 | 3 | MainStreet 36,106 | `$030C` | `$11A2` | `$1366` `$1183` | `$1300` `$1362` |
| `$120E` | `$20E` | - | slope | `$16` | slope, ground (100%) |  | 3 | 1 | WateringHole 3,46 | `$020C` | `$8210` | `$160E` `$1609` | `$160E` `$120F` |
| `$160E` | `$20E` | h | slope | `$56` | slope, ground (100%) |  | 3 | 1 | WateringHole 4,46 | `$060C` | `$8210` | `$120E` `$1218` | `$120E` `$1209` |
| `$129C` | `$29C` | - | slope | `$00` | slope, ground (100%) |  | 2 | 1 | GlassTunnel 8,30 | `$029A` | `$135B` | `$129B` | `$00FF` |
| `$1D92` | `$192` | hv | slope | `$5B` | slope, ground (100%) |  | 2 | 1 | MainStreet 5,89 | `$00FF` | `$1D90` | `$8D93` | `$00FF` |
| `$1308` | `$308` | - | slope | `$07` | slope, ground (100%) |  | 2 | 2 | MainStreet 30,105 | `$030C` | `$1182` | `$130A` `$1585` | `$1583` `$130A` |
| `$1300` | `$300` | - | slope | `$07` | slope, ground (100%) |  | 2 | 2 | MainStreet 37,106 | `$0304` | `$1182` | `$1364` `$1585` | `$1361` `$1185` |
| `$1992` | `$192` | v | slope | `$1B` | slope, ground (100%) |  | 2 | 1 | MamaTurtle 44,20 | `$00FF` | `$1990` `$118E` | `$00FF` | `$8993` |
| `$15A3` | `$1A3` | h | slope | `$13` | slope, ground (100%) |  | 2 | 1 | MtEverest 42,60 | `$00FF` `$02F6` | `$811D` | `$1185` `$15A3` | `$15A3` `$81A0` |
| `$1527` | `$127` | h | slope | `$54` | slope, ground (100%) |  | 2 | 1 | RedFish 34,8 | `$06DA` `$06D3` | `$8528` | `$8529` | `$0ECF` `$00FF` |
| `$1210` | `$210` | - | slope | `$13` | slope, ground (100%) |  | 2 | 2 | WateringHole 7,46 | `$0207` `$0213` | `$8210` | `$120F` `$120E` | `$160F` `$1210` |
| `$1607` | `$207` | h | slope | `$13` | slope, ground (100%) |  | 2 | 1 | NWestMaridiaBug 29,28 | `$00FF` | `$8210` | `$1208` `$1607` | `$1607` `$8209` |
| `$1221` | `$221` | - | slope | `$00` | slope, ground (100%) |  | 2 | 2 | PseudoPlasmaSpark 13,26 | `$00FF` | `$8224` | `$0220` | `$1222` |
| `$1622` | `$222` | h | slope | `$00` | slope, ground (100%) |  | 2 | 2 | PseudoPlasmaSpark 15,26 | `$00FF` | `$8625` | `$1222` | `$1621` |
| `$1621` | `$221` | h | slope | `$00` | slope, ground (100%) |  | 2 | 2 | PseudoPlasmaSpark 16,26 | `$00FF` | `$8624` | `$1622` | `$0620` |
| `$12EE` | `$2EE` | - | slope | `$54` | slope, ground (100%) |  | 1 | 1 | MainStreet 29,41 | `$00FF` | `$812D` | `$8522` | `$02EF` |
| `$1302` | `$302` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MainStreet 25,106 | `$0306` | `$1182` | `$1585` | `$1185` |
| `$1366` | `$366` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | MainStreet 35,106 | `$030E` | `$11A2` | `$1585` | `$1364` |
| `$1361` | `$361` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | MainStreet 38,106 | `$0305` | `$11A2` | `$1300` | `$1185` |
| `$11A3` | `$1A3` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | MainStreet 28,122 | `$00FF` | `$811D` | `$11A0` | `$81A3` |
| `$1362` | `$362` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | FishTank 8,44 | `$0306` | `$11A2` | `$1364` | `$1583` |
| `$15A0` | `$1A0` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabTunnel 12,12 | `$02C8` | `$851D` | `$1180` | `$8180` |
| `$1308` | `$308` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MtEverest 90,29 | `$030C` | `$8182` | `$1585` | `$1360` |
| `$1360` | `$360` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MtEverest 91,29 | `$0304` | `$8182` | `$1308` | `$130B` |
| `$130B` | `$30B` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MtEverest 92,29 | `$030F` | `$8182` | `$1360` | `$1185` |
| `$1301` | `$301` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | MtEverest 40,60 | `$0305` | `$1182` | `$1364` | `$1185` |
| `$1127` | `$127` | - | slope | `$14` | slope, ground (100%) |  | 1 | 1 | RedFish 45,8 | `$02D3` | `$8128` | `$0AD2` | `$8129` |
| `$1609` | `$209` | h | slope | `$52` | slope, ground (100%) |  | 1 | 1 | WateringHole 2,46 | `$0608` | `$8210` | `$8210` | `$120E` |
| `$120F` | `$20F` | - | slope | `$17` | slope, ground (100%) |  | 1 | 1 | WateringHole 6,46 | `$020D` | `$8210` | `$120E` | `$1210` |
| `$160F` | `$20F` | h | slope | `$57` | slope, ground (100%) |  | 1 | 1 | WateringHole 8,46 | `$060D` | `$8210` | `$1210` | `$1218` |
| `$1218` | `$218` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | WateringHole 9,46 | `$0217` | `$8210` | `$160F` | `$160E` |
| `$1209` | `$209` | - | slope | `$12` | slope, ground (100%) |  | 1 | 1 | WateringHole 13,46 | `$0208` | `$8210` | `$160E` | `$8210` |
| `$1217` | `$217` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 59,30 | `$00FF` | `$8218` | `$160D` | `$120D` |
| `$1210` | `$210` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 32,42 | `$0210` | `$8210` | `$1210` | `$1609` |
| `$1207` | `$207` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 43,42 | `$02F1` | `$8210` | `$1208` | `$8207` |
| `$112E` | `$12E` | - | slope | `$02` | slope, ground (100%) |  | 1 | 1 | Debug 86,10 | `$00FF` | `$192E` | `$00FF` | `$152E` |
| `$152E` | `$12E` | h | slope | `$42` | slope, ground (100%) |  | 1 | 1 | Debug 87,10 | `$00FF` | `$1D2E` | `$112E` | `$00FF` |
| `$1A08` | `$208` | v | slope | `$92` | slope, ceiling (100%) |  | 67 | 8 | WateringHole 10,3 | `$8A09` `$820A` | `$00FF` | `$00FF` `$0386` | `$8A09` `$1A07` |
| `$1E08` | `$208` | hv | slope | `$D2` | slope, ceiling (100%) |  | 59 | 8 | WateringHole 5,3 | `$8E09` `$8E0A` | `$00FF` | `$8E09` `$1A07` | `$00FF` `$0384` |
| `$1A07` | `$207` | v | slope | `$93` | slope, ceiling (91%) | slope 8% | 48 | 6 | WateringHole 3,3 | `$8210` `$8200` | `$00FF` `$C00C` | `$1A07` `$1A08` | `$1A07` `$1E08` |
| `$1194` | `$194` | - | slope | `$92` | slope, ceiling (100%) |  | 35 | 7 | GlassTunnel 12,19 | `$81A6` `$818D` | `$00FF` | `$00FF` | `$1195` `$8195` |
| `$1980` | `$180` | v | slope | `$93` | slope, ceiling (100%) |  | 34 | 5 | MainStreet 16,3 | `$811D` `$8995` | `$00FF` | `$1985` `$19A0` | `$1D85` `$1D87` |
| `$1985` | `$185` | v | slope | `$97` | slope, ceiling (100%) |  | 33 | 4 | MainStreet 20,3 | `$1986` `$8986` | `$00FF` | `$1981` `$1983` | `$1980` `$19A0` |
| `$1D85` | `$185` | hv | slope | `$D7` | slope, ceiling (100%) |  | 30 | 5 | MainStreet 17,3 | `$1D86` `$8D86` | `$00FF` | `$1980` `$1D80` | `$1981` `$1D83` |
| `$1594` | `$194` | h | slope | `$D2` | slope, ceiling (100%) |  | 24 | 7 | GlassTunnel 4,40 | `$858D` `$85A6` | `$00FF` | `$8595` `$1595` | `$00FF` |
| `$1981` | `$181` | v | slope | `$87` | slope, ceiling (100%) |  | 23 | 3 | MainStreet 18,3 | `$1982` `$8982` | `$00FF` | `$1D85` `$1981` | `$1985` `$1981` |
| `$1D87` | `$187` | hv | slope | `$D2` | slope, ceiling (100%) |  | 21 | 5 | GlassTunnel 2,4 | `$1595` `$8D88` | `$00FF` | `$8D88` `$1980` | `$00FF` |
| `$1987` | `$187` | v | slope | `$92` | slope, ceiling (100%) |  | 19 | 6 | GlassTunnel 13,4 | `$8988` `$1195` | `$00FF` | `$00FF` | `$8988` `$1D80` |
| `$1D80` | `$180` | hv | slope | `$93` | slope, ceiling (94%) | slope 5% | 18 | 5 | GlassTunnel 12,37 | `$811D` `$8D95` | `$00FF` `$C40C` | `$1D80` `$1985` | `$1D85` `$1D80` |
| `$19A0` | `$1A0` | v | slope | `$93` | slope, ceiling (88%) | slope 11% | 18 | 6 | GlassTunnel 13,37 | `$811D` `$8588` | `$00FF` `$C00C` | `$1985` `$1980` | `$1980` `$89A3` |
| `$1592` | `$192` | h | slope | `$DB` | slope, ceiling (100%) |  | 16 | 4 | GlassTunnel 3,15 | `$1590` | `$00FF` | `$8593` `$1593` | `$00FF` |
| `$1A1C` | `$21C` | v | slope | `$93` | slope, ceiling (100%) |  | 15 | 3 | PseudoPlasmaSpark 47,5 | `$8210` `$8239` | `$0382` | `$1A1B` `$8A1C` | `$1A1D` `$8A1C` |
| `$1980` | `$180` | v | slope | `$D3` | slope, ceiling (92%) | slope 7% | 14 | 2 | FishTank 32,3 | `$811D` | `$00FF` `$C00C` | `$1985` `$1980` | `$1D85` `$1980` |
| `$1E0C` | `$20C` | hv | slope | `$D6` | slope, ceiling (100%) |  | 14 | 3 | PseudoPlasmaSpark 4,36 | `$8E0E` `$1E0E` | `$00FF` | `$1E0D` `$1A17` | `$00FF` |
| `$1924` | `$124` | v | slope | `$96` | slope, ceiling (100%) |  | 13 | 3 | EastTunnel 6,3 | `$8926` | `$00FF` | `$02D0` `$02CB` | `$1D24` `$1930` |
| `$1D24` | `$124` | hv | slope | `$D6` | slope, ceiling (100%) |  | 13 | 3 | EastTunnel 7,3 | `$8D26` | `$00FF` | `$1924` `$1930` | `$02CB` `$02D1` |
| `$1E0D` | `$20D` | hv | slope | `$D7` | slope, ceiling (100%) |  | 13 | 3 | PseudoPlasmaSpark 3,36 | `$8E0F` | `$00FF` | `$1A07` `$1E09` | `$1E0C` `$1A17` |
| `$1A0C` | `$20C` | v | slope | `$96` | slope, ceiling (100%) |  | 12 | 3 | PseudoPlasmaSpark 14,5 | `$8A0E` `$1A0E` | `$00FF` | `$00FF` `$0386` | `$1A0D` `$1A17` |
| `$1192` | `$192` | - | slope | `$9B` | slope, ceiling (100%) |  | 11 | 5 | GlassTunnel 11,29 | `$1190` `$118E` | `$00FF` | `$00FF` | `$8193` `$1193` |
| `$1A0D` | `$20D` | v | slope | `$97` | slope, ceiling (100%) |  | 11 | 3 | PseudoPlasmaSpark 15,5 | `$8A0F` | `$00FF` | `$1A0C` `$1A17` | `$1A07` `$1A09` |
| `$1A1B` | `$21B` | v | slope | `$93` | slope, ceiling (100%) |  | 10 | 3 | PseudoPlasmaSpark 46,5 | `$8210` `$8239` | `$0384` | `$1A08` `$1227` | `$1A1C` `$1A1D` |
| `$1A17` | `$217` | v | slope | `$87` | slope, ceiling (100%) |  | 9 | 1 | ThreadTheNeedle 17,3 | `$8A18` | `$00FF` | `$1A17` `$1A0C` | `$1A17` `$1E0C` |
| `$1E14` | `$214` | hv | slope | `$DB` | slope, ceiling (100%) |  | 9 | 2 | PlasmaSpark 51,0 | `$1E12` | `$00FF` | `$8E15` `$1E15` | `$00FF` |
| `$19A1` | `$1A1` | v | slope | `$87` | slope, ceiling (100%) |  | 8 | 3 | MainStreet 25,3 | `$19A2` `$89A2` | `$00FF` | `$1981` `$1D85` | `$1981` `$1985` |
| `$1983` | `$183` | v | slope | `$96` | slope, ceiling (100%) |  | 8 | 3 | MainStreet 10,5 | `$8984` `$1984` | `$00FF` | `$00FF` | `$1985` `$1D81` |
| `$1981` | `$181` | v | slope | `$80` | slope, ceiling (100%) |  | 8 | 2 | FishTank 21,3 | `$8982` | `$00FF` | `$1D85` `$19A1` | `$1985` `$19A1` |
| `$1A1D` | `$21D` | v | slope | `$93` | slope, ceiling (100%) |  | 7 | 4 | PseudoPlasmaSpark 52,5 | `$8210` `$8239` | `$0386` | `$1A1C` `$1A1B` | `$1E08` `$8A0E` |
| `$135A` | `$35A` | - | slope | `$80` | slope, ceiling (83%) | slope 16% | 6 | 1 | GlassTunnel 7,20 | `$129B` | `$00FF` `$832A` | `$00FF` | `$135B` |
| `$135B` | `$35B` | - | slope | `$80` | slope, ceiling (83%) | slope 16% | 6 | 1 | GlassTunnel 8,20 | `$129E` `$129C` | `$00FF` `$872A` | `$135A` | `$00FF` |
| `$1D27` | `$127` | hv | slope | `$D4` | slope, ceiling (100%) |  | 5 | 3 | EastTunnel 2,3 | `$8D28` | `$06D3` `$00FF` | `$8D29` | `$06CF` `$02CF` |
| `$1927` | `$127` | v | slope | `$94` | slope, ceiling (100%) |  | 5 | 3 | EastTunnel 14,3 | `$8928` | `$00FF` `$02D8` | `$06CB` `$02CB` | `$8929` |
| `$1D83` | `$183` | hv | slope | `$D6` | slope, ceiling (100%) |  | 5 | 4 | MainStreet 40,101 | `$8D84` `$1D84` | `$00FF` | `$1D85` `$1981` | `$00FF` |
| `$19A1` | `$1A1` | v | slope | `$80` | slope, ceiling (80%) | slope 20% | 5 | 3 | FishTank 48,3 | `$89A2` `$00FF` | `$00FF` | `$1981` `$19A1` | `$1981` `$1985` |
| `$1A14` | `$214` | v | slope | `$9B` | slope, ceiling (100%) |  | 5 | 2 | PlasmaSpark 61,20 | `$1A12` | `$00FF` | `$00FF` | `$8A15` `$1A15` |
| `$1930` | `$130` | v | slope | `$87` | slope, ceiling (100%) |  | 4 | 1 | EastTunnel 35,3 | `$851D` | `$00FF` | `$1924` `$1930` | `$1D24` `$1930` |
| `$198C` | `$18C` | v | slope | `$93` | slope, ceiling (100%) |  | 4 | 1 | MtEverest 24,2 | `$8193` | `$00FF` | `$83B7` `$13B7` | `$1D85` `$19A0` |
| `$1A1C` | `$21C` | v | slope | `$D3` | slope, ceiling (100%) |  | 4 | 1 | PseudoPlasmaSpark 17,5 | `$8210` | `$0382` | `$1A1B` `$1A1C` | `$1A1C` `$1A1D` |
| `$1A17` | `$217` | v | slope | `$80` | slope, ceiling (100%) |  | 4 | 1 | ThreadTheNeedle 6,3 | `$8A18` | `$00FF` | `$1E0D` `$1A17` | `$1A17` `$1A0D` |
| `$1E17` | `$217` | hv | slope | `$87` | slope, ceiling (100%) |  | 4 | 1 | ThreadTheNeedle 42,3 | `$8E18` | `$00FF` | `$1E17` `$1E0D` | `$1E17` `$1E0C` |
| `$1DA0` | `$1A0` | hv | slope | `$93` | slope, ceiling (100%) |  | 3 | 2 | MainStreet 27,100 | `$811D` | `$00FF` | `$1980` `$8D88` | `$1980` `$8DA0` |
| `$1930` | `$130` | v | slope | `$80` | slope, ceiling (100%) |  | 3 | 1 | MamaTurtle 24,3 | `$811D` | `$00FF` | `$1924` `$1D25` | `$1D24` `$1925` |
| `$19A0` | `$1A0` | v | slope | `$D3` | slope, ceiling (100%) |  | 3 | 1 | CrabTunnel 37,3 | `$811D` | `$00FF` | `$1985` `$1980` | `$1980` `$1D85` |
| `$1D8C` | `$18C` | hv | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | MtEverest 10,2 | `$8593` | `$00FF` | `$1985` | `$17B7` |
| `$17B7` | `$3B7` | h | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | MtEverest 11,2 | `$839F` | `$00FF` | `$1D8C` | `$837F` |
| `$13B7` | `$3B7` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | MtEverest 81,2 | `$839F` | `$00FF` | `$837F` | `$198C` |
| `$1A1B` | `$21B` | v | slope | `$D3` | slope, ceiling (100%) |  | 2 | 1 | PseudoPlasmaSpark 16,5 | `$8210` `$1210` | `$0384` | `$1A0D` `$1A08` | `$1A1C` |
| `$1226` | `$226` | - | slope | `$96` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 13,28 | `$8224` | `$00FF` | `$00FF` | `$1227` |
| `$1227` | `$227` | - | slope | `$97` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 14,28 | `$8225` | `$00FF` | `$1226` | `$1627` `$1A1B` |
| `$1627` | `$227` | h | slope | `$D7` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 15,28 | `$8625` | `$00FF` | `$1227` `$1A1D` | `$1626` |
| `$1626` | `$226` | h | slope | `$D6` | slope, ceiling (100%) |  | 2 | 2 | PseudoPlasmaSpark 16,28 | `$8624` | `$00FF` | `$1627` | `$00FF` |
| `$1A00` | `$200` | v | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | ThreadTheNeedle 62,3 | `$8210` | `$00FF` | `$1A03` `$8A01` | `$8E01` `$1E03` |
| `$1D81` | `$181` | hv | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | MainStreet 18,14 | `$1D82` | `$00FF` | `$1983` | `$1985` |
| `$1981` | `$181` | v | slope | `$D6` | slope, ceiling (100%) |  | 1 | 1 | FishTank 26,3 | `$8982` | `$00FF` | `$1D85` | `$1981` |
| `$1981` | `$181` | v | slope | `$96` | slope, ceiling (100%) |  | 1 | 1 | FishTank 27,3 | `$8982` | `$00FF` | `$1981` | `$1985` |
| `$1D8C` | `$18C` | hv | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | FishTank 4,36 | `$8D94` | `$00FF` | `$19A0` | `$00FF` |
| `$1D25` | `$125` | hv | slope | `$D7` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 23,3 | `$811D` | `$00FF` | `$8D26` | `$1930` |
| `$1925` | `$125` | v | slope | `$97` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 40,3 | `$811D` | `$0AD7` | `$1930` | `$8921` |
| `$192A` | `$12A` | v | slope | `$9B` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 43,8 | `$112F` | `$00FF` | `$00FF` | `$892C` |
| `$1D2A` | `$12A` | hv | slope | `$DB` | slope, ceiling (100%) |  | 1 | 1 | MamaTurtle 20,9 | `$152F` | `$00FF` | `$8D2C` | `$00FF` |
| `$1DA0` | `$1A0` | hv | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | CrabTunnel 48,3 | `$811D` | `$00FF` | `$1980` | `$1D85` |
| `$1D85` | `$185` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrabTunnel 12,7 | `$8D86` | `$00FF` | `$1987` | `$00FF` |
| `$1E07` | `$207` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | WateringHole 15,4 | `$8210` | `$00FF` | `$1A08` | `$1E08` |
| `$1A1D` | `$21D` | v | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 20,5 | `$8210` | `$0386` | `$1A1C` | `$1E08` |
| `$1210` | `$210` | - | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 31,37 | `$8210` | `$0A13` | `$1A0E` | `$1210` |
| `$1A03` | `$203` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | ThreadTheNeedle 61,3 | `$8210` | `$00FF` | `$1A0D` | `$1A00` |
| `$1E03` | `$203` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | ThreadTheNeedle 76,5 | `$8210` | `$00FF` | `$1A00` | `$1E0D` |
| `$192E` | `$12E` | v | slope | `$82` | slope, ceiling (100%) |  | 1 | 1 | Debug 86,11 | `$112E` | `$00FF` | `$00FF` | `$1D2E` |
| `$1D2E` | `$12E` | hv | slope | `$C2` | slope, ceiling (100%) |  | 1 | 1 | Debug 87,11 | `$152E` | `$00FF` | `$192E` | `$00FF` |
| `$11B1` | `$1B1` | - | slope | `$80` | slope (100%) |  | 31 | 1 | ThreadTheNeedle 49,7 | `$00FF` | `$01B4` | `$11B1` `$11B0` | `$11B1` `$11B2` |
| `$1995` | `$195` | v | slope | `$13` | slope (100%) |  | 23 | 3 | MainStreet 17,11 | `$1187` `$1994` | `$811D` | `$1994` `$1187` | `$811D` |
| `$1590` | `$190` | h | slope | `$DC` | slope (100%) |  | 19 | 5 | GlassTunnel 3,14 | `$858C` `$858D` | `$1592` `$1D90` | `$8591` | `$00FF` `$80BD` |
| `$1982` | `$182` | v | slope | `$93` | slope (100%) |  | 16 | 3 | MainStreet 18,2 | `$811D` | `$1981` | `$1D86` `$1982` | `$1986` `$1982` |
| `$1D95` | `$195` | hv | slope | `$13` | slope (100%) |  | 16 | 3 | MainStreet 6,11 | `$1587` `$1D94` | `$811D` | `$811D` | `$1D94` `$1587` |
| `$1195` | `$195` | - | slope | `$93` | slope (93%) | slope, ceiling 6% | 15 | 4 | MainStreet 22,16 | `$811D` `$81A0` | `$1194` `$1987` | `$1194` | `$811D` `$851D` |
| `$11B0` | `$1B0` | - | slope | `$82` | slope (100%) |  | 15 | 1 | ThreadTheNeedle 48,7 | `$00FF` | `$01B6` | `$00FF` `$01B7` | `$11B1` |
| `$11B2` | `$1B2` | - | slope | `$C2` | slope (100%) |  | 15 | 1 | ThreadTheNeedle 50,7 | `$00FF` | `$01B8` | `$11B1` | `$00FF` |
| `$1D86` | `$186` | hv | slope | `$93` | slope (100%) |  | 14 | 3 | MainStreet 17,2 | `$811D` | `$1D85` | `$811D` `$818D` | `$1982` `$1986` |
| `$1986` | `$186` | v | slope | `$93` | slope (100%) |  | 14 | 3 | MainStreet 20,2 | `$811D` | `$1985` | `$1982` `$19A2` | `$811D` |
| `$1588` | `$188` | h | slope | `$13` | slope (100%) |  | 14 | 4 | MainStreet 12,19 | `$1587` `$1D94` | `$811D` `$851D` | `$811D` `$111D` | `$1D94` `$1587` |
| `$1190` | `$190` | - | slope | `$9C` | slope (100%) |  | 13 | 5 | GlassTunnel 11,28 | `$818C` `$81A6` | `$1192` `$118E` | `$00FF` | `$8191` |
| `$1595` | `$195` | h | slope | `$93` | slope (100%) |  | 10 | 3 | MainStreet 6,42 | `$811D` `$851D` | `$1D87` `$1594` | `$811D` `$8995` | `$1594` |
| `$1209` | `$209` | - | slope | `$13` | slope (100%) |  | 10 | 3 | WateringHole 9,30 | `$1208` `$1212` | `$8210` `$8A10` | `$120D` `$1208` | `$8210` |
| `$118E` | `$18E` | - | slope | `$01` | slope (100%) |  | 9 | 4 | MainStreet 23,21 | `$1190` `$11A7` | `$11A7` `$1990` | `$00FF` | `$818F` `$00FF` |
| `$1182` | `$182` | - | slope | `$13` | slope (100%) |  | 9 | 2 | MainStreet 29,106 | `$130A` `$1308` | `$811D` | `$1586` `$1182` | `$1186` `$1182` |
| `$1A09` | `$209` | v | slope | `$93` | slope (100%) |  | 9 | 5 | NWestMaridiaBug 60,20 | `$8210` `$81DA` | `$1A08` `$1A12` | `$1A08` `$1A0D` | `$8210` `$8A18` |
| `$1E12` | `$212` | hv | slope | `$DC` | slope (100%) |  | 9 | 3 | PseudoPlasmaSpark 1,38 | `$1E09` `$8601` | `$1E14` `$1619` | `$8E13` | `$00FF` |
| `$1609` | `$209` | h | slope | `$13` | slope (100%) |  | 8 | 3 | WateringHole 5,30 | `$1608` `$1612` | `$8210` | `$8210` | `$160D` `$1608` |
| `$1612` | `$212` | h | slope | `$5C` | slope (100%) |  | 8 | 3 | PseudoPlasmaSpark 7,30 | `$1614` `$1619` | `$1609` `$8E0B` | `$8613` | `$00FF` `$0390` |
| `$1212` | `$212` | - | slope | `$1C` | slope (100%) |  | 8 | 3 | PseudoPlasmaSpark 22,30 | `$1214` | `$1209` `$8A0B` | `$00FF` `$0392` | `$8213` |
| `$120E` | `$20E` | - | slope | `$13` | slope (87%) | slope, ground 12% | 8 | 2 | PseudoPlasmaSpark 19,33 | `$120C` `$1208` | `$8210` | `$1208` `$120D` | `$820F` `$8210` |
| `$1188` | `$188` | - | slope | `$13` | slope (100%) |  | 7 | 3 | MainStreet 15,29 | `$1187` `$1994` | `$811D` | `$1994` `$1187` | `$811D` |
| `$1E09` | `$209` | hv | slope | `$93` | slope (100%) |  | 7 | 3 | WateringHole 2,3 | `$8210` | `$1E08` `$1E12` | `$8210` | `$1E08` `$1E0D` |
| `$1D88` | `$188` | hv | slope | `$93` | slope (100%) |  | 6 | 3 | MainStreet 14,4 | `$811D` `$851D` | `$1D87` `$1594` | `$811D` | `$1D87` `$1D85` |
| `$1586` | `$186` | h | slope | `$13` | slope (100%) |  | 6 | 3 | MainStreet 24,107 | `$1585` | `$811D` | `$811D` | `$1182` `$11A2` |
| `$11A2` | `$1A2` | - | slope | `$13` | slope (100%) |  | 6 | 3 | MainStreet 35,107 | `$1364` `$1366` | `$811D` | `$11A2` `$1182` | `$11A2` `$1182` |
| `$1609` | `$209` | h | slope | `$53` | slope (83%) | slope, ground 16% | 6 | 2 | PseudoPlasmaSpark 1,42 | `$1608` `$1612` | `$8210` | `$8210` `$1210` | `$1608` `$160D` |
| `$1D90` | `$190` | hv | slope | `$5C` | slope (100%) |  | 5 | 2 | MainStreet 29,13 | `$1D92` `$1590` | `$8D95` `$85A6` | `$8D91` | `$88BD` `$02ED` |
| `$1186` | `$186` | - | slope | `$13` | slope (100%) |  | 5 | 2 | MainStreet 26,107 | `$1185` | `$811D` | `$1182` `$11A2` | `$811D` |
| `$11A7` | `$1A7` | - | slope | `$01` | slope (100%) |  | 5 | 2 | MamaTurtle 44,51 | `$118E` `$1190` | `$118E` `$1192` | `$00FF` | `$81A8` |
| `$1982` | `$182` | v | slope | `$D3` | slope (100%) |  | 5 | 1 | CrabTunnel 34,2 | `$811D` | `$1981` | `$1D86` `$19A2` | `$1986` `$19A2` |
| `$1A12` | `$212` | v | slope | `$9C` | slope (100%) |  | 5 | 2 | PlasmaSpark 61,19 | `$820A` `$1A09` | `$1A14` | `$00FF` | `$8A13` |
| `$19A2` | `$1A2` | v | slope | `$93` | slope (100%) |  | 4 | 3 | MainStreet 25,2 | `$811D` | `$19A1` | `$1982` `$1D86` | `$1982` `$1986` |
| `$1584` | `$184` | h | slope | `$13` | slope (100%) |  | 4 | 4 | MainStreet 31,106 | `$1583` | `$811D` `$111D` | `$1182` `$11A2` | `$1180` `$81A0` |
| `$1990` | `$190` | v | slope | `$1C` | slope (100%) |  | 4 | 2 | MamaTurtle 44,21 | `$118E` `$1992` | `$818D` `$898D` | `$00FF` | `$8991` |
| `$1D86` | `$186` | hv | slope | `$D3` | slope (100%) |  | 4 | 1 | CrabTunnel 33,2 | `$811D` | `$1D85` | `$811D` | `$1982` `$19A2` |
| `$1986` | `$186` | v | slope | `$D3` | slope (100%) |  | 4 | 1 | CrabTunnel 35,2 | `$811D` | `$1985` | `$1982` | `$811D` |
| `$160E` | `$20E` | h | slope | `$13` | slope (100%) |  | 4 | 1 | PseudoPlasmaSpark 10,33 | `$160C` `$1608` | `$8210` | `$860F` `$8210` | `$1608` `$160D` |
| `$1E09` | `$209` | hv | slope | `$D3` | slope (75%) | slope, ceiling 25% | 4 | 1 | PseudoPlasmaSpark 2,36 | `$8210` | `$1E08` `$1E12` | `$8210` `$1210` | `$1E0D` `$1E08` |
| `$1A0E` | `$20E` | v | slope | `$93` | slope (75%) | slope, ceiling 25% | 4 | 3 | PseudoPlasmaSpark 29,36 | `$8210` | `$1A08` `$0A12` | `$1A0D` `$1A08` | `$8210` `$1210` |
| `$1193` | `$193` | - | slope | `$93` | slope (100%) |  | 3 | 2 | GlassTunnel 11,36 | `$8191` | `$1987` `$1194` | `$1192` | `$811D` |
| `$1593` | `$193` | h | slope | `$93` | slope (100%) |  | 3 | 2 | GlassTunnel 4,39 | `$8591` | `$1594` | `$811D` | `$1592` |
| `$1984` | `$184` | v | slope | `$93` | slope (100%) |  | 3 | 1 | MainStreet 17,13 | `$811D` | `$1983` | `$898C` `$8DA0` | `$8986` `$1D82` |
| `$19A3` | `$1A3` | v | slope | `$93` | slope (66%) | slope, ceiling 33% | 3 | 2 | MainStreet 47,101 | `$811D` | `$9040` `$00FF` | `$19A0` `$1980` | `$89A3` `$19A0` |
| `$19A2` | `$1A2` | v | slope | `$D3` | slope (100%) |  | 3 | 1 | CrabTunnel 40,2 | `$811D` | `$19A1` | `$1D86` `$1982` | `$1982` `$19A2` |
| `$158E` | `$18E` | h | slope | `$41` | slope (100%) |  | 3 | 2 | MtEverest 10,21 | `$1590` `$158E` | `$158E` `$1D90` | `$858F` `$00FF` | `$00FF` |
| `$1E15` | `$215` | hv | slope | `$93` | slope (100%) |  | 3 | 1 | PlasmaSpark 32,70 | `$8E13` `$8207` | `$1E08` | `$8210` | `$1E08` `$1E14` |
| `$1D8E` | `$18E` | hv | slope | `$41` | slope (100%) |  | 2 | 1 | MainStreet 7,14 | `$1590` `$15A7` | `$15A7` `$1D90` | `$8D8F` | `$00FF` |
| `$1988` | `$188` | v | slope | `$93` | slope (100%) |  | 2 | 2 | MainStreet 25,67 | `$811D` | `$1987` `$1194` | `$1194` `$1980` | `$811D` |
| `$1184` | `$184` | - | slope | `$13` | slope (100%) |  | 2 | 2 | MainStreet 28,106 | `$1183` | `$811D` | `$1180` `$8180` | `$1182` `$11A2` |
| `$1210` | `$210` | - | slope | `$D3` | slope (50%) | slope, ceiling 50% | 2 | 1 | PseudoPlasmaSpark 30,5 | `$8210` | `$1A1B` `$0210` | `$1A09` `$1210` | `$8210` `$1E09` |
| `$1209` | `$209` | - | slope | `$53` | slope (100%) |  | 2 | 1 | PseudoPlasmaSpark 22,31 | `$1212` `$1208` | `$8210` | `$1208` `$120D` | `$8210` |
| `$1619` | `$219` | h | slope | `$41` | slope (100%) |  | 2 | 1 | PseudoPlasmaSpark 1,39 | `$1E12` `$1619` | `$1619` `$1612` | `$861A` | `$00FF` |
| `$1E0E` | `$20E` | hv | slope | `$93` | slope (100%) |  | 2 | 1 | ThreadTheNeedle 11,3 | `$8210` | `$1E0C` | `$8A18` | `$1E0D` `$1A07` |
| `$1D82` | `$182` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | MainStreet 18,13 | `$811D` | `$1D81` | `$1984` | `$1986` |
| `$15A7` | `$1A7` | h | slope | `$41` | slope (100%) |  | 1 | 1 | MainStreet 7,15 | `$1D8E` | `$1D8E` | `$85A8` | `$00FF` |
| `$1D84` | `$184` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | MainStreet 40,100 | `$811D` | `$1D83` | `$1982` | `$89A0` |
| `$198D` | `$18D` | v | slope | `$13` | slope (100%) |  | 1 | 1 | FishTank 32,15 | `$1994` | `$898D` | `$00FF` | `$811D` |
| `$111D` | `$11D` | - | slope | `$93` | slope (100%) |  | 1 | 1 | FishTank 31,37 | `$811D` | `$D11D` | `$1195` | `$811D` |
| `$192B` | `$12B` | v | slope | `$9C` | slope (100%) |  | 1 | 1 | MamaTurtle 43,6 | `$8929` | `$112F` | `$00FF` | `$811D` |
| `$1D2B` | `$12B` | hv | slope | `$DC` | slope (100%) |  | 1 | 1 | MamaTurtle 20,7 | `$8522` | `$152F` | `$811D` | `$06D5` |
| `$112F` | `$12F` | - | slope | `$01` | slope (100%) |  | 1 | 1 | MamaTurtle 43,7 | `$192B` | `$192A` | `$00FF` | `$811D` |
| `$152F` | `$12F` | h | slope | `$41` | slope (100%) |  | 1 | 1 | MamaTurtle 20,8 | `$1D2B` | `$1D2A` | `$811D` | `$00FF` |
| `$1988` | `$188` | v | slope | `$D3` | slope (100%) |  | 1 | 1 | CrabTunnel 61,4 | `$811D` | `$1987` | `$1987` | `$811D` |
| `$111D` | `$11D` | - | slope | `$13` | slope (100%) |  | 1 | 1 | CrabTunnel 4,12 | `$1584` | `$851D` | `$811D` | `$1588` |
| `$11AA` | `$1AA` | - | slope | `$01` | slope (100%) |  | 1 | 1 | MtEverest 77,38 | `$11A7` | `$11A7` | `$00FF` | `$81AB` |
| `$1A09` | `$209` | v | slope | `$D3` | slope (100%) |  | 1 | 1 | PseudoPlasmaSpark 29,5 | `$8210` | `$1A08` | `$1A08` | `$1210` |
| `$120F` | `$20F` | - | slope | `$13` | slope (100%) |  | 1 | 1 | PseudoPlasmaSpark 20,33 | `$120D` | `$8210` | `$120E` | `$8210` |
| `$1A15` | `$215` | v | slope | `$93` | slope (100%) |  | 1 | 1 | PlasmaSpark 30,70 | `$8A13` | `$1A08` | `$1A14` | `$8210` |
| `$1215` | `$215` | - | slope | `$13` | slope (100%) |  | 1 | 1 | PlasmaSpark 38,76 | `$1208` | `$8213` | `$1214` | `$8210` |
| `$1615` | `$215` | h | slope | `$13` | slope (100%) |  | 1 | 1 | PlasmaSpark 43,76 | `$1608` | `$8613` | `$8210` | `$1614` |
| `$11A1` | `$1A1` | - | slope | `$00` | slope (100%) |  | 1 | 1 | Debug 68,10 | `$00FF` | `$00FF` | `$00FF` | `$00FF` |
| `$1194` | `$194` | - | slope | `$83` | slope (100%) |  | 1 | 1 | Debug 80,10 | `$00FF` | `$00FF` | `$00FF` | `$00FF` |
| `$1994` | `$194` | v | slope | `$03` | slope (100%) |  | 1 | 1 | Debug 83,10 | `$00FF` | `$00FF` | `$00FF` | `$00FF` |
| `$01B4` | `$1B4` | - | air |  | decoration on ground (64%) | decoration under ceiling 27%, decoration 8% | 48 | 1 | ThreadTheNeedle 49,8 | `$11B1` `$01B3` | `$821C` `$01B3` | `$01B6` `$01B4` | `$01B8` `$01B4` |
| `$02E6` | `$2E6` | - | air |  | decoration on ground (100%) |  | 31 | 4 | MainStreet 19,9 | `$00FF` | `$81A0` `$810D` | `$00FF` `$02ED` | `$00FF` `$02F5` |
| `$02C6` | `$2C6` | - | air |  | decoration on ground (96%) | decoration under ceiling 3% | 29 | 5 | GlassTunnel 7,8 | `$00FF` `$805F` | `$8180` `$81A0` | `$00FF` `$02C7` | `$00FF` `$02C5` |
| `$02F5` | `$2F5` | - | air |  | decoration on ground (100%) |  | 26 | 5 | MainStreet 21,9 | `$00FF` `$892D` | `$81A0` `$8180` | `$00FF` `$02EF` | `$00FF` `$02EF` |
| `$02F6` | `$2F6` | - | air |  | decoration on ground (100%) |  | 26 | 4 | MainStreet 16,27 | `$00FF` `$892D` | `$81A0` `$812D` | `$00FF` `$02E6` | `$00FF` `$02EF` |
| `$02EF` | `$2EF` | - | air |  | decoration on ground (100%) |  | 24 | 4 | MainStreet 20,9 | `$00FF` `$8923` | `$81A0` `$11A0` | `$02F5` `$00FF` | `$02F5` `$00FF` |
| `$01B6` | `$1B6` | - | air |  | decoration on ground (62%) | decoration under ceiling 29%, decoration 8% | 24 | 1 | ThreadTheNeedle 48,8 | `$11B0` `$01B5` | `$821B` `$01B5` | `$00FF` `$01B8` | `$01B4` |
| `$01B8` | `$1B8` | - | air |  | decoration on ground (62%) | decoration under ceiling 29%, decoration 8% | 24 | 1 | ThreadTheNeedle 50,8 | `$11B2` `$01B7` | `$821D` `$01B7` | `$01B4` | `$00FF` `$01B6` |
| `$02EB` | `$2EB` | - | air |  | decoration on ground (100%) |  | 20 | 6 | MainStreet 24,9 | `$00FF` | `$81A0` `$81A3` | `$02EA` `$02E9` | `$00FF` `$02F5` |
| `$02EA` | `$2EA` | - | air |  | decoration on ground (100%) |  | 18 | 6 | MainStreet 23,9 | `$00FF` | `$8180` `$11A0` | `$00FF` `$02F1` | `$02EB` `$02E9` |
| `$02E7` | `$2E7` | - | air |  | decoration on ground (100%) |  | 18 | 6 | MainStreet 26,9 | `$00FF` `$892D` | `$8207` `$81A0` | `$00FF` `$160C` | `$02E8` `$02E9` |
| `$0ACC` | `$2CC` | v | air |  | decoration on ground (100%) |  | 16 | 3 | WestTunnel 5,9 | `$00FF` | `$8123` `$812D` | `$00FF` `$0AD0` | `$0ACD` `$0AD2` |
| `$02E8` | `$2E8` | - | air |  | decoration on ground (100%) |  | 16 | 5 | MainStreet 27,9 | `$00FF` `$892D` | `$8207` `$858C` | `$02E7` `$02EA` | `$00FF` `$02F6` |
| `$02ED` | `$2ED` | - | air |  | decoration on ground (100%) |  | 16 | 4 | MainStreet 8,17 | `$00FF` | `$81A0` `$8180` | `$00FF` `$02E6` | `$02E6` `$1187` |
| `$02F7` | `$2F7` | - | air |  | decoration on ground (100%) |  | 16 | 5 | MainStreet 11,17 | `$00FF` `$892D` | `$858C` `$1180` | `$02EF` `$02F1` | `$00FF` `$02F3` |
| `$02F3` | `$2F3` | - | air |  | decoration on ground (100%) |  | 16 | 6 | MainStreet 38,41 | `$00FF` `$892D` | `$812D` `$81A3` | `$00FF` `$02EE` | `$02F4` `$02F1` |
| `$02C4` | `$2C4` | - | air |  | decoration on ground (100%) |  | 16 | 4 | CrabTunnel 59,9 | `$00FF` | `$81A0` `$8180` | `$00FF` `$02C7` | `$00FF` `$02C6` |
| `$02F1` | `$2F1` | - | air |  | decoration on ground (100%) |  | 14 | 7 | MainStreet 11,89 | `$00FF` `$81AE` | `$8180` `$1207` | `$02F0` `$02F3` | `$00FF` `$02F7` |
| `$0ACD` | `$2CD` | v | air |  | decoration on ground (100%) |  | 13 | 2 | EastTunnel 47,6 | `$00FF` | `$8523` `$85A3` | `$0ACC` | `$00FF` `$0ACF` |
| `$02C5` | `$2C5` | - | air |  | decoration on ground (100%) |  | 12 | 4 | GlassTunnel 11,33 | `$00FF` | `$81A0` `$85A0` | `$02C6` `$02C4` | `$81A6` `$818D` |
| `$02F4` | `$2F4` | - | air |  | decoration on ground (100%) |  | 12 | 5 | MainStreet 39,41 | `$00FF` `$892D` | `$81A0` `$812D` | `$02F3` `$02F0` | `$00FF` `$02F6` |
| `$02EC` | `$2EC` | - | air |  | decoration on ground (100%) |  | 11 | 5 | MainStreet 18,9 | `$00FF` `$892D` | `$81A0` `$812D` | `$00FF` `$02F6` | `$02F7` `$02F3` |
| `$02F0` | `$2F0` | - | air |  | decoration on ground (100%) |  | 10 | 7 | MainStreet 10,89 | `$00FF` `$81AE` | `$8207` `$810C` | `$00FF` `$160C` | `$02F1` `$02F4` |
| `$02E9` | `$2E9` | - | air |  | decoration on ground (100%) |  | 10 | 5 | FishTank 55,41 | `$00FF` | `$8207` `$812D` | `$02E7` `$02EA` | `$02EB` `$02E9` |
| `$02C7` | `$2C7` | - | air |  | decoration on ground (100%) |  | 9 | 4 | GlassTunnel 12,17 | `$00FF` | `$1180` `$81A3` | `$00FF` `$02C3` | `$02C6` `$00FF` |
| `$0ACF` | `$2CF` | v | air |  | decoration on ground (100%) |  | 9 | 3 | WestTunnel 10,9 | `$00FF` | `$8123` `$85A0` | `$00FF` `$0ACD` | `$00FF` `$0ECF` |
| `$0ECF` | `$2CF` | hv | air |  | decoration on ground (100%) |  | 9 | 2 | EastTunnel 44,8 | `$00FF` `$02D5` | `$8523` `$812D` | `$00FF` `$0ACF` | `$00FF` `$02D6` |
| `$02FA` | `$2FA` | - | air |  | decoration on ground (100%) |  | 9 | 1 | PlasmaSpark 40,74 | `$00FF` | `$8207` `$1207` | `$02F8` `$02FA` | `$02F9` `$02FA` |
| `$02F8` | `$2F8` | - | air |  | decoration on ground (100%) |  | 8 | 1 | PlasmaSpark 39,74 | `$00FF` | `$8207` `$1207` | `$00FF` `$02E8` | `$02FA` `$02F9` |
| `$02F9` | `$2F9` | - | air |  | decoration on ground (100%) |  | 8 | 1 | PlasmaSpark 42,74 | `$00FF` | `$8207` `$1207` | `$02FA` `$02F8` | `$00FF` `$02F8` |
| `$02C3` | `$2C3` | - | air |  | decoration on ground (85%) | decoration under ceiling 14% | 7 | 5 | GlassTunnel 4,43 | `$00FF` `$805F` | `$81A0` `$81A3` | `$85A6` `$02C5` | `$02C7` `$00FF` |
| `$0AD7` | `$2D7` | v | air |  | decoration on ground (42%) | decoration under ceiling 28%, decoration 28% | 7 | 3 | EastTunnel 8,11 | `$02D7` `$06D3` | `$00FF` `$81A3` | `$00FF` `$8522` | `$8122` `$8923` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 6,1 | `$9C63` | `$CC1D` | `$85A6` `$8D8D` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 7,1 | `$9C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 8,1 | `$9862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 6 | 4 | GlassTunnel 9,1 | `$9863` | `$581D` | `$0842` | `$81A6` `$818D` |
| `$06C7` | `$2C7` | h | air |  | decoration on ground (100%) |  | 6 | 1 | GlassTunnel 3,12 | `$00FF` | `$858C` `$8580` | `$02C6` `$02C8` | `$00FF` `$02C6` |
| `$030C` | `$30C` | - | air |  | decoration on ground (100%) |  | 6 | 3 | MainStreet 30,104 | `$00FF` | `$1308` `$1364` | `$030E` `$00FF` | `$0304` `$00FF` |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 22,126 | `$C41D` | `$9463` | `$85A6` `$860A` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 23,126 | `$541C` | `$9462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 24,126 | `$501C` | `$9062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 6 | 5 | MainStreet 25,126 | `$501D` | `$9063` | `$0042` | `$81A6` `$820A` |
| `$02C8` | `$2C8` | - | air |  | decoration on ground (100%) |  | 5 | 2 | GlassTunnel 4,36 | `$00FF` | `$81A0` `$15A0` | `$00FF` `$02C5` | `$06C7` `$00FF` |
| `$0ACB` | `$2CB` | v | air |  | decoration on ground (100%) |  | 5 | 2 | EastTunnel 58,9 | `$00FF` `$8D2D` | `$812D` `$81A3` | `$0ACD` `$02CB` | `$0AD0` `$02D0` |
| `$02EE` | `$2EE` | - | air |  | decoration on ground (100%) |  | 5 | 4 | MainStreet 9,113 | `$00FF` | `$8580` `$1180` | `$858D` `$02F6` | `$02F3` `$02EF` |
| `$029A` | `$29A` | - | air |  | decoration on ground (100%) |  | 4 | 1 | GlassTunnel 8,18 | `$00FF` | `$129E` `$129C` | `$00FF` | `$00FF` |
| `$0AD0` | `$2D0` | v | air |  | decoration on ground (100%) |  | 4 | 3 | WestTunnel 3,9 | `$00FF` | `$812D` `$81A3` | `$00FF` `$0ACB` | `$00FF` `$0ACC` |
| `$0AD2` | `$2D2` | v | air |  | decoration on ground (100%) |  | 4 | 3 | WestTunnel 8,9 | `$00FF` `$8D2D` | `$812D` `$81A3` | `$0ACC` `$0ACE` | `$00FF` `$02CB` |
| `$01A9` | `$1A9` | - | air |  | decoration on ground (100%) |  | 4 | 3 | MainStreet 25,39 | `$8926` `$81A6` | `$8126` `$81A6` | `$00FF` | `$911D` `$011D` |
| `$030E` | `$30E` | - | air |  | decoration on ground (100%) |  | 4 | 2 | MainStreet 29,104 | `$00FF` | `$130A` `$1366` | `$00FF` `$02F1` | `$030C` `$00FF` |
| `$0207` | `$207` | - | air |  | decoration on ground (100%) |  | 4 | 2 | WateringHole 7,45 | `$00FF` | `$8A07` `$1210` | `$0609` `$020D` | `$0209` `$060D` |
| `$0609` | `$209` | h | air |  | decoration on ground (75%) | decoration 25% | 4 | 1 | NWestMaridiaBug 18,24 | `$0E0A` `$060B` | `$8E07` `$0210` | `$0210` `$020A` | `$0207` `$060B` |
| `$0209` | `$209` | - | air |  | decoration on ground (75%) | decoration 25% | 4 | 1 | NWestMaridiaBug 31,24 | `$020A` `$0208` | `$8A07` `$0210` | `$0207` `$0208` | `$0210` `$D210` |
| `$0B24` | `$324` | v | air |  | decoration on ground (100%) |  | 3 | 2 | GlassTunnel 1,25 | `$0B25` | `$858C` | `$9DAC` | `$0B22` `$0F20` |
| `$0F24` | `$324` | hv | air |  | decoration on ground (100%) |  | 3 | 2 | GlassTunnel 14,25 | `$0F25` | `$818C` | `$0F22` `$0B20` | `$99AC` |
| `$02CE` | `$2CE` | - | air |  | decoration on ground (66%) | decoration under ceiling 33% | 3 | 2 | EastTunnel 47,3 | `$8D2D` `$892D` | `$812D` `$00FF` | `$02D1` `$02CC` | `$02D2` `$02CE` |
| `$0ED7` | `$2D7` | hv | air |  | decoration on ground (33%) | decoration 33%, decoration under ceiling 33% | 3 | 2 | EastTunnel 30,12 | `$02D7` `$0D27` | `$81A3` `$00FF` | `$8522` | `$00FF` `$8122` |
| `$06EC` | `$2EC` | h | air |  | decoration on ground (100%) |  | 3 | 2 | MainStreet 10,97 | `$00FF` | `$810D` `$858C` | `$02EF` `$02F6` | `$00FF` |
| `$0304` | `$304` | - | air |  | decoration on ground (100%) |  | 3 | 2 | MainStreet 37,105 | `$00FF` | `$1300` `$1360` | `$030C` `$00FF` | `$0305` `$030F` |
| `$020C` | `$20C` | - | air |  | decoration on ground (100%) |  | 3 | 1 | WateringHole 3,45 | `$00FF` | `$120E` | `$060C` `$0608` | `$060C` `$020D` |
| `$060C` | `$20C` | h | air |  | decoration on ground (100%) |  | 3 | 1 | WateringHole 4,45 | `$00FF` | `$160E` | `$020C` `$0217` | `$020C` `$0208` |
| `$06C6` | `$2C6` | h | air |  | decoration on ground (100%) |  | 2 | 1 | GlassTunnel 8,8 | `$00FF` | `$810D` | `$02C6` | `$00FF` |
| `$0B22` | `$322` | v | air |  | decoration on ground (100%) |  | 2 | 2 | GlassTunnel 2,25 | `$0B23` | `$814E` | `$0B24` | `$00FF` |
| `$0F22` | `$322` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | GlassTunnel 13,25 | `$0F23` | `$854E` | `$00FF` | `$0F24` |
| `$029F` | `$29F` | - | air |  | decoration on ground (100%) |  | 2 | 1 | GlassTunnel 8,38 | `$00FF` | `$129E` | `$00FF` | `$00FF` |
| `$0ACE` | `$2CE` | v | air |  | decoration on ground (100%) |  | 2 | 1 | WestTunnel 6,9 | `$00FF` | `$812D` | `$0ACC` `$0ACE` | `$0ACE` `$0AD2` |
| `$02DA` | `$2DA` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | EastTunnel 45,12 | `$02D4` | `$81A3` `$00FF` | `$85A9` `$00FF` | `$81A9` `$8122` |
| `$0306` | `$306` | - | air |  | decoration on ground (100%) |  | 2 | 2 | MainStreet 25,105 | `$00FF` | `$1302` `$1362` | `$02F1` `$030C` | `$00FF` |
| `$0305` | `$305` | - | air |  | decoration on ground (100%) |  | 2 | 2 | MainStreet 38,105 | `$00FF` | `$1361` `$1301` | `$0304` `$030C` | `$00FF` |
| `$0208` | `$208` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | WateringHole 13,45 | `$00FF` | `$1209` `$0209` | `$060C` `$00FF` | `$8209` `$0209` |
| `$0607` | `$207` | h | air |  | decoration on ground (100%) |  | 2 | 1 | NWestMaridiaBug 28,25 | `$00FF` | `$8A07` | `$0609` `$0607` | `$0607` `$0209` |
| `$09A2` | `$1A2` | v | air |  | decoration on ground (50%) | decoration 50% | 2 | 1 | CrabHole 7,16 | `$031F` | `$59A1` `$09A1` | `$8D86` `$09A2` | `$09A2` `$8986` |
| `$02F2` | `$2F2` | - | air |  | decoration on ground (100%) |  | 2 | 1 | PlasmaSpark 25,92 | `$00FF` | `$8207` | `$02F0` `$02F2` | `$02F2` `$02F1` |
| `$0F20` | `$320` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 2,25 | `$0F21` | `$8D40` | `$0B24` | `$033A` |
| `$033A` | `$33A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 3,25 | `$0335` | `$835E` | `$0F20` | `$033B` |
| `$033B` | `$33B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 4,25 | `$0336` | `$835F` | `$033A` | `$033C` |
| `$033C` | `$33C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 5,25 | `$0337` | `$835F` | `$033B` | `$033D` |
| `$033D` | `$33D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 6,25 | `$0338` | `$835F` | `$033C` | `$033E` |
| `$033E` | `$33E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 7,25 | `$0339` | `$835F` | `$033D` | `$073E` |
| `$073E` | `$33E` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 8,25 | `$0739` | `$875F` | `$033E` | `$073D` |
| `$073D` | `$33D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 9,25 | `$0738` | `$875F` | `$073E` | `$073C` |
| `$073C` | `$33C` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 10,25 | `$0737` | `$875F` | `$073D` | `$073B` |
| `$073B` | `$33B` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 11,25 | `$0736` | `$875F` | `$073C` | `$073A` |
| `$073A` | `$33A` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 12,25 | `$0735` | `$875E` | `$073B` | `$0B20` |
| `$0B20` | `$320` | v | air |  | decoration on ground (100%) |  | 1 | 1 | GlassTunnel 13,25 | `$0B21` | `$8940` | `$073A` | `$0F24` |
| `$0DA9` | `$1A9` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 27,39 | `$8D26` | `$8526` | `$011D` | `$00FF` |
| `$06EE` | `$2EE` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 21,75 | `$00FF` | `$810C` | `$00FF` | `$02E6` |
| `$06E6` | `$2E6` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 4,81 | `$00FF` | `$8580` | `$85A6` | `$02F7` |
| `$06ED` | `$2ED` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 16,101 | `$00FF` | `$810C` | `$00FF` | `$02E6` |
| `$06F5` | `$2F5` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MainStreet 11,113 | `$00FF` | `$858C` | `$02EF` | `$00FF` |
| `$058D` | `$18D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 50,26 | `$05A6` | `$858D` | `$011D` | `$00FF` |
| `$09A6` | `$1A6` | v | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 30,41 | `$09A9` | `$898D` | `$00FF` | `$011D` |
| `$0D95` | `$195` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 49,41 | `$05A6` | `$811D` | `$011D` | `$0D94` |
| `$0D94` | `$194` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | FishTank 50,41 | `$00FF` | `$8588` | `$0D95` | `$02F6` |
| `$06F7` | `$2F7` | h | air |  | decoration on ground (100%) |  | 1 | 1 | MamaTurtle 21,60 | `$00FF` | `$81A3` | `$02EC` | `$02EF` |
| `$030F` | `$30F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MtEverest 92,28 | `$00FF` | `$130B` | `$0304` | `$00FF` |
| `$0AD1` | `$2D1` | v | air |  | decoration on ground (100%) |  | 1 | 1 | RedFish 22,6 | `$8D2D` | `$812D` | `$02CD` | `$0AD2` |
| `$0522` | `$122` | h | air |  | decoration on ground (100%) |  | 1 | 1 | RedFish 33,6 | `$8522` | `$8522` | `$011D` | `$06D4` |
| `$06DA` | `$2DA` | h | air |  | decoration on ground (100%) |  | 1 | 1 | RedFish 34,7 | `$06D4` | `$1527` | `$8522` | `$00FF` |
| `$0608` | `$208` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WateringHole 2,45 | `$00FF` | `$1609` | `$8609` | `$020C` |
| `$020D` | `$20D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WateringHole 6,45 | `$00FF` | `$120F` | `$020C` | `$0207` |
| `$060D` | `$20D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WateringHole 8,45 | `$00FF` | `$160F` | `$0207` | `$0217` |
| `$0212` | `$212` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 30,41 | `$0219` | `$120E` | `$00FF` | `$0213` |
| `$0213` | `$213` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PseudoPlasmaSpark 31,41 | `$021A` | `$1210` | `$0212` | `$0210` |
| `$02CB` | `$2CB` | - | air |  | decoration under ceiling (91%) | decoration on ground 8% | 12 | 4 | WestTunnel 5,6 | `$892D` `$8D2D` | `$00FF` `$812D` | `$1D24` `$02D0` | `$02CF` `$1924` |
| `$02D0` | `$2D0` | - | air |  | decoration under ceiling (90%) | decoration on ground 9% | 11 | 4 | WestTunnel 4,6 | `$892D` `$8DA3` | `$00FF` `$812D` | `$00FF` `$02CB` | `$1924` `$02CB` |
| `$02CD` | `$2CD` | - | air |  | decoration under ceiling (90%) | decoration on ground 10% | 10 | 3 | EastTunnel 9,3 | `$892D` `$8D2D` | `$00FF` `$812D` | `$02CC` `$02D1` | `$00FF` `$1924` |
| `$02CC` | `$2CC` | - | air |  | decoration under ceiling (87%) | decoration on ground 12% | 8 | 4 | WestTunnel 7,6 | `$892D` `$8DA3` | `$00FF` `$812D` | `$1D24` `$00FF` | `$02CD` `$02D2` |
| `$06CF` | `$2CF` | h | air |  | decoration under ceiling (100%) |  | 8 | 2 | EastTunnel 3,3 | `$892D` `$8DA3` | `$00FF` | `$00FF` `$1D27` | `$02CB` `$00FF` |
| `$02CF` | `$2CF` | - | air |  | decoration under ceiling (85%) | decoration on ground 14% | 7 | 3 | WestTunnel 6,6 | `$8D2D` `$892D` | `$00FF` `$812D` | `$02CB` `$1D27` | `$1924` `$02CC` |
| `$02D1` | `$2D1` | - | air |  | decoration under ceiling (100%) |  | 5 | 2 | EastTunnel 46,3 | `$892D` `$8D2D` | `$00FF` | `$1D24` `$06CB` | `$02CD` `$02CE` |
| `$06CB` | `$2CB` | h | air |  | decoration under ceiling (100%) |  | 4 | 1 | RedFish 9,3 | `$8D2D` `$892D` | `$00FF` | `$06CF` `$02CF` | `$1927` `$02D1` |
| `$0E09` | `$209` | hv | air |  | decoration under ceiling (50%) | decoration 50% | 4 | 1 | NWestMaridiaBug 18,22 | `$8210` `$0210` | `$0E0A` `$0E08` | `$0210` `$0A09` | `$0A07` `$0E07` |
| `$0324` | `$324` | - | air |  | decoration under ceiling (100%) |  | 3 | 2 | GlassTunnel 1,22 | `$8D8C` | `$0325` | `$95AC` | `$0322` `$0720` |
| `$0724` | `$324` | h | air |  | decoration under ceiling (100%) |  | 3 | 2 | GlassTunnel 14,22 | `$898C` | `$0725` | `$0722` `$0320` | `$91AC` |
| `$02D2` | `$2D2` | - | air |  | decoration under ceiling (100%) |  | 3 | 2 | WestTunnel 8,6 | `$8DA3` `$892D` | `$00FF` | `$02CC` `$02CE` | `$00FF` `$1924` |
| `$0322` | `$322` | - | air |  | decoration under ceiling (100%) |  | 2 | 2 | GlassTunnel 2,22 | `$8141` | `$0323` | `$0324` | `$00FF` |
| `$0722` | `$322` | h | air |  | decoration under ceiling (100%) |  | 2 | 2 | GlassTunnel 13,22 | `$8541` | `$0723` | `$00FF` | `$0724` |
| `$0A02` | `$202` | v | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | ThreadTheNeedle 70,3 | `$8A00` `$00FF` | `$00FF` | `$00FF` | `$8A01` |
| `$0720` | `$320` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 2,22 | `$8540` | `$0721` | `$0324` | `$032B` |
| `$032B` | `$32B` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 3,22 | `$8326` | `$0330` | `$0720` | `$032C` |
| `$032C` | `$32C` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 4,22 | `$8327` | `$0331` | `$032B` | `$032D` |
| `$032D` | `$32D` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 5,22 | `$8328` | `$0332` | `$032C` | `$032E` |
| `$032E` | `$32E` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 6,22 | `$8329` | `$0333` | `$032D` | `$032F` |
| `$032F` | `$32F` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 7,22 | `$832A` | `$0334` | `$032E` | `$072F` |
| `$072F` | `$32F` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 8,22 | `$872A` | `$0734` | `$032F` | `$072E` |
| `$072E` | `$32E` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 9,22 | `$8729` | `$0733` | `$072F` | `$072D` |
| `$072D` | `$32D` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 10,22 | `$8728` | `$0732` | `$072E` | `$072C` |
| `$072C` | `$32C` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 11,22 | `$8727` | `$0731` | `$072D` | `$072B` |
| `$072B` | `$32B` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 12,22 | `$8726` | `$0730` | `$072C` | `$0320` |
| `$0320` | `$320` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GlassTunnel 13,22 | `$8140` | `$0321` | `$072B` | `$0724` |
| `$018D` | `$18D` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | FishTank 44,23 | `$818D` | `$01A6` | `$00FF` | `$011D` |
| `$0595` | `$195` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | FishTank 49,38 | `$811D` | `$05A6` | `$D11D` | `$0594` |
| `$0594` | `$194` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | FishTank 50,38 | `$8D88` | `$00FF` | `$0595` | `$00FF` |
| `$0D27` | `$127` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | RedFish 5,3 | `$8D28` | `$0ED7` | `$8D29` | `$02CB` |
| `$0927` | `$127` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | RedFish 15,3 | `$8928` | `$02D4` | `$02CF` | `$8929` |
| `$0E07` | `$207` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | NWestMaridiaBug 29,22 | `$8210` | `$00FF` | `$0E09` | `$0A07` |
| `$0A12` | `$212` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 30,38 | `$1A0E` | `$0219` | `$00FF` | `$0A13` |
| `$0A13` | `$213` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | PseudoPlasmaSpark 31,38 | `$1210` | `$021A` | `$0A12` | `$0210` |
| `$0E02` | `$202` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | ThreadTheNeedle 64,3 | `$8A00` | `$00FF` | `$8E01` | `$00FF` |
| `$0382` | `$382` | - | air |  | decoration (64%) | decoration under ceiling 34%, decoration on ground 0% | 279 | 5 | PseudoPlasmaSpark 11,5 | `$0383` `$8A1C` | `$0383` `$0389` | `$0382` `$0384` | `$0382` `$0386` |
| `$0210` | `$210` | - | air |  | decoration (89%) | decoration on ground 7%, decoration under ceiling 3% | 274 | 2 | NWestMaridiaBug 16,0 | `$0210` `$8210` | `$0210` `$8210` | `$0210` `$8210` | `$0210` `$83FF` |
| `$0383` | `$383` | - | air |  | decoration (95%) | decoration on ground 2%, decoration under ceiling 2% | 202 | 4 | PseudoPlasmaSpark 11,6 | `$0382` `$8E1C` | `$0382` `$0397` | `$0383` `$0385` | `$0383` `$0387` |
| `$011D` | `$11D` | - | air |  | decoration (52%) | decoration on ground 27%, decoration under ceiling 19% | 166 | 5 | EastTunnel 5,16 | `$011D` `$811D` | `$011D` `$811D` | `$011D` `$811D` | `$011D` `$811D` |
| `$0386` | `$386` | - | air |  | decoration (65%) | decoration under ceiling 33%, decoration on ground 0% | 103 | 5 | PseudoPlasmaSpark 13,5 | `$0387` `$8A1D` | `$0387` `$038B` | `$0382` `$0390` | `$00FF` `$1A08` |
| `$0384` | `$384` | - | air |  | decoration (60%) | decoration under ceiling 38%, decoration on ground 1% | 92 | 5 | PseudoPlasmaSpark 10,5 | `$0385` `$8A1B` | `$0385` `$0388` | `$00FF` `$1E08` | `$0382` `$0397` |
| `$038B` | `$38B` | - | air |  | decoration (88%) | decoration under ceiling 6%, decoration on ground 4% | 62 | 5 | PseudoPlasmaSpark 52,7 | `$0386` `$038D` | `$00FF` `$8201` | `$038E` `$038A` | `$00FF` `$0388` |
| `$0387` | `$387` | - | air |  | decoration (98%) | decoration on ground 1% | 61 | 4 | PseudoPlasmaSpark 13,6 | `$0386` `$038D` | `$0386` `$821D` | `$0383` `$0391` | `$00FF` `$0385` |
| `$0388` | `$388` | - | air |  | decoration (90%) | decoration on ground 6%, decoration under ceiling 3% | 61 | 4 | PseudoPlasmaSpark 54,6 | `$0384` `$038C` | `$00FF` `$0602` | `$00FF` `$038B` | `$0389` `$038B` |
| `$031F` | `$31F` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 60 | 3 | FishTank 34,38 | `$031F` `$811D` | `$031F` `$811D` | `$031F` `$011D` | `$031F` `$D11D` |
| `$0202` | `$202` | - | air |  | decoration (82%) | decoration on ground 17% | 57 | 8 | WateringHole 10,10 | `$00FF` `$0388` | `$00FF` `$1214` | `$00FF` `$0602` | `$8201` |
| `$0385` | `$385` | - | air |  | decoration (92%) | decoration on ground 3%, decoration under ceiling 3% | 54 | 4 | PseudoPlasmaSpark 10,6 | `$0384` `$038C` | `$0384` `$821B` | `$00FF` `$0387` | `$0383` `$038A` |
| `$038F` | `$38F` | - | air |  | decoration (84%) | decoration on ground 15% | 45 | 4 | PseudoPlasmaSpark 37,13 | `$038E` `$0399` | `$00FF` `$8200` | `$00FF` `$0392` | `$00FF` `$0398` |
| `$0602` | `$202` | h | air |  | decoration (80%) | decoration on ground 20% | 40 | 8 | WateringHole 3,8 | `$00FF` `$0388` | `$00FF` `$1614` | `$8601` `$8201` | `$00FF` `$0202` |
| `$0390` | `$390` | - | air |  | decoration (100%) |  | 38 | 3 | PseudoPlasmaSpark 47,8 | `$0391` `$0389` | `$0391` `$039C` | `$00FF` `$0392` | `$0382` `$0386` |
| `$0389` | `$389` | - | air |  | decoration (96%) | decoration under ceiling 3% | 31 | 4 | PseudoPlasmaSpark 55,6 | `$0382` `$8E1C` | `$038C` `$0390` | `$0388` `$038A` | `$0383` `$038A` |
| `$0392` | `$392` | - | air |  | decoration (100%) |  | 30 | 4 | PseudoPlasmaSpark 25,11 | `$038A` `$0393` | `$0393` `$039D` | `$0382` `$0384` | `$00FF` `$038F` |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MaridiaElev 7,1 | `$006B` `$906B` | `$006B` `$806B` | `$8069` | `$046B` |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MaridiaElev 8,1 | `$046B` `$946B` | `$046B` `$846B` | `$006B` | `$8469` |
| `$038A` | `$38A` | - | air |  | decoration (88%) | decoration under ceiling 11% | 27 | 4 | PseudoPlasmaSpark 51,7 | `$0382` `$8E1C` | `$0392` `$038D` | `$0383` `$0389` | `$038B` `$0389` |
| `$0391` | `$391` | - | air |  | decoration (100%) |  | 27 | 3 | PseudoPlasmaSpark 47,9 | `$0390` | `$0390` `$038C` | `$00FF` `$1614` | `$0383` `$0387` |
| `$038E` | `$38E` | - | air |  | decoration (100%) |  | 26 | 4 | PseudoPlasmaSpark 37,10 | `$0382` | `$038F` `$0398` | `$0388` `$038E` | `$038B` `$038E` |
| `$038C` | `$38C` | - | air |  | decoration (100%) |  | 21 | 4 | PseudoPlasmaSpark 55,7 | `$0389` `$0391` | `$0388` `$0385` | `$00FF` `$038D` | `$0382` `$038D` |
| `$0393` | `$393` | - | air |  | decoration (95%) | decoration on ground 4% | 21 | 4 | PseudoPlasmaSpark 25,12 | `$0392` | `$0392` `$038D` | `$0383` `$0385` | `$00FF` `$1214` |
| `$0397` | `$397` | - | air |  | decoration (83%) | decoration under ceiling 16% | 18 | 4 | PseudoPlasmaSpark 48,6 | `$0383` `$8A1C` | `$0396` `$0394` | `$0382` `$0384` | `$0382` `$0386` |
| `$038D` | `$38D` | - | air |  | decoration (100%) |  | 17 | 4 | PseudoPlasmaSpark 51,8 | `$038A` `$0393` | `$038B` `$0387` | `$0382` `$038C` | `$00FF` `$038C` |
| `$0398` | `$398` | - | air |  | decoration (100%) |  | 17 | 4 | PseudoPlasmaSpark 37,11 | `$038E` `$039D` | `$0399` | `$00FF` `$038F` | `$00FF` `$038C` |
| `$0399` | `$399` | - | air |  | decoration (100%) |  | 17 | 4 | PseudoPlasmaSpark 37,12 | `$0398` | `$038F` `$0398` | `$00FF` `$0393` | `$00FF` `$0385` |
| `$01B3` | `$1B3` | - | air |  | decoration (100%) |  | 17 | 1 | ThreadTheNeedle 49,9 | `$01B4` | `$01B4` | `$01B5` `$01B3` | `$01B7` `$01B3` |
| `$039C` | `$39C` | - | air |  | decoration (100%) |  | 10 | 2 | PseudoPlasmaSpark 42,12 | `$0390` | `$038F` `$0398` | `$00FF` `$0393` | `$038B` `$038E` |
| `$020A` | `$20A` | - | air |  | decoration (66%) | decoration on ground 22%, decoration under ceiling 11% | 9 | 1 | NWestMaridiaBug 14,22 | `$020A` `$0A09` | `$020A` `$0209` | `$00FF` | `$D210` `$0210` |
| `$0396` | `$396` | - | air |  | decoration (44%) | decoration under ceiling 33%, decoration on ground 22% | 9 | 3 | PseudoPlasmaSpark 48,7 | `$0397` `$8E1E` | `$0395` `$821E` | `$0383` `$0389` | `$0383` `$0393` |
| `$039D` | `$39D` | - | air |  | decoration (100%) |  | 9 | 3 | PseudoPlasmaSpark 25,14 | `$0392` | `$038F` `$0398` | `$0388` `$039A` | `$00FF` `$0391` |
| `$01B5` | `$1B5` | - | air |  | decoration (100%) |  | 9 | 1 | ThreadTheNeedle 48,9 | `$01B6` | `$01B6` | `$00FF` `$01B7` | `$01B3` |
| `$01B7` | `$1B7` | - | air |  | decoration (100%) |  | 9 | 1 | ThreadTheNeedle 50,9 | `$01B8` | `$01B8` | `$01B3` | `$00FF` `$11B0` |
| `$06D3` | `$2D3` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 8 | 2 | EastTunnel 2,4 | `$06D7` `$1D27` | `$06D7` `$02D8` | `$8522` `$85A6` | `$00FF` `$8122` |
| `$0E0A` | `$20A` | hv | air |  | decoration (62%) | decoration on ground 25%, decoration under ceiling 12% | 8 | 1 | NWestMaridiaBug 33,22 | `$0E09` `$0E0A` | `$0E0A` `$0609` | `$D210` `$0210` | `$00FF` |
| `$039A` | `$39A` | - | air |  | decoration (100%) |  | 8 | 2 | PseudoPlasmaSpark 48,9 | `$0395` `$0397` | `$0386` | `$0391` `$0383` | `$038B` `$039B` |
| `$0395` | `$395` | - | air |  | decoration (100%) |  | 7 | 2 | PseudoPlasmaSpark 48,8 | `$0396` | `$039A` `$0394` | `$0382` `$0390` | `$0397` `$0392` |
| `$0394` | `$394` | - | air |  | decoration (85%) | decoration on ground 14% | 7 | 3 | PseudoPlasmaSpark 56,8 | `$0397` `$0395` | `$00FF` `$8601` | `$0388` `$038A` | `$038B` `$0389` |
| `$06D7` | `$2D7` | h | air |  | decoration (100%) |  | 6 | 2 | EastTunnel 2,7 | `$06D8` `$06D3` | `$06D3` `$00FF` | `$8522` `$8523` | `$00FF` `$0ACC` |
| `$02D7` | `$2D7` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 2 | EastTunnel 5,10 | `$00FF` `$06D5` | `$0AD7` `$06D3` | `$8523` `$8DA9` | `$8123` `$81A9` |
| `$05A6` | `$1A6` | h | air |  | decoration (66%) | decoration under ceiling 16%, decoration on ground 16% | 6 | 2 | FishTank 50,23 | `$05A6` `$8D8D` | `$05A6` `$058D` | `$011D` `$D11D` | `$00FF` |
| `$0A07` | `$207` | v | air |  | decoration (50%) | decoration under ceiling 50% | 6 | 2 | WateringHole 7,32 | `$8210` `$0210` | `$00FF` | `$0E09` `$8A07` | `$0A09` `$8A07` |
| `$02D8` | `$2D8` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | EastTunnel 14,4 | `$00FF` `$06D3` | `$00FF` `$02D4` | `$8523` `$8522` | `$8122` `$89A9` |
| `$06D8` | `$2D8` | h | air |  | decoration (100%) |  | 5 | 1 | EastTunnel 2,6 | `$00FF` `$02D5` | `$06D7` `$02D4` | `$8522` `$85A6` | `$00FF` `$8122` |
| `$02D4` | `$2D4` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 2 | EastTunnel 45,7 | `$00FF` `$06D8` | `$02DA` `$02D5` | `$00FF` `$8522` | `$8122` `$8123` |
| `$06D5` | `$2D5` | h | air |  | decoration (80%) | decoration on ground 20% | 5 | 3 | EastTunnel 39,10 | `$06D4` `$06D9` | `$00FF` `$06D3` | `$8522` `$85A9` | `$8122` `$00FF` |
| `$0A09` | `$209` | v | air |  | decoration (60%) | decoration under ceiling 40% | 5 | 1 | NWestMaridiaBug 21,22 | `$0210` `$8207` | `$020A` `$0A0B` | `$0A07` `$0A0B` | `$0210` `$D210` |
| `$06D4` | `$2D4` | h | air |  | decoration (100%) |  | 4 | 2 | EastTunnel 2,10 | `$00FF` `$06D7` | `$06D5` `$06DA` | `$8523` `$85A6` | `$8123` `$00FF` |
| `$01A6` | `$1A6` | - | air |  | decoration (50%) | decoration on ground 25%, decoration under ceiling 25% | 4 | 1 | FishTank 44,24 | `$01A6` `$018D` | `$01A6` `$818D` | `$00FF` | `$011D` `$D11D` |
| `$039B` | `$39B` | - | air |  | decoration (100%) |  | 4 | 2 | PseudoPlasmaSpark 57,8 | `$0397` | `$0384` | `$039A` `$0394` | `$0383` |
| `$060A` | `$20A` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | PseudoPlasmaSpark 33,38 | `$060A` `$1E09` | `$060A` `$1609` | `$0210` | `$00FF` |
| `$0325` | `$325` | - | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 1,23 | `$0324` | `$0B25` | `$95AD` | `$0323` `$0721` |
| `$0725` | `$325` | h | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 14,23 | `$0724` | `$0F25` | `$0723` `$0321` | `$91AD` |
| `$0B25` | `$325` | v | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 1,24 | `$0325` | `$0B24` | `$9DAD` | `$0B23` `$0F21` |
| `$0F25` | `$325` | hv | air |  | decoration (100%) |  | 3 | 2 | GlassTunnel 14,24 | `$0725` | `$0F24` | `$0F23` `$0B21` | `$99AD` |
| `$02D5` | `$2D5` | - | air |  | decoration (100%) |  | 3 | 2 | EastTunnel 45,9 | `$02D4` `$02D6` | `$06D8` `$01A3` | `$8523` `$85A9` | `$8122` `$81A9` |
| `$01A3` | `$1A3` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | EastTunnel 5,15 | `$02D5` `$02C3` | `$011D` `$531F` | `$8526` `$81A0` | `$8126` `$01A3` |
| `$0323` | `$323` | - | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 2,23 | `$0322` | `$0B23` | `$0325` | `$00FF` |
| `$0723` | `$323` | h | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 13,23 | `$0722` | `$0F23` | `$00FF` | `$0725` |
| `$0B23` | `$323` | v | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 2,24 | `$0323` | `$0B22` | `$0B25` | `$00FF` |
| `$0F23` | `$323` | hv | air |  | decoration (100%) |  | 2 | 2 | GlassTunnel 13,24 | `$0723` | `$0F22` | `$00FF` | `$0F25` |
| `$02D3` | `$2D3` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 2 | EastTunnel 36,9 | `$00FF` | `$06D7` `$1127` | `$0ACD` `$00FF` | `$8122` |
| `$06D9` | `$2D9` | h | air |  | decoration (50%) | decoration under ceiling 50% | 2 | 2 | EastTunnel 39,9 | `$00FF` `$1D27` | `$06D5` | `$8522` | `$0ACC` `$00FF` |
| `$09A9` | `$1A9` | v | air |  | decoration (100%) |  | 2 | 1 | FishTank 30,39 | `$01A6` `$09A9` | `$09A9` `$09A6` | `$00FF` | `$D11D` |
| `$0217` | `$217` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | WateringHole 7,30 | `$00FF` | `$0218` `$1218` | `$160D` `$060D` | `$120D` `$060C` |
| `$0220` | `$220` | - | air |  | decoration (100%) |  | 2 | 2 | PseudoPlasmaSpark 12,26 | `$00FF` | `$0223` `$00FF` | `$00FF` | `$1221` |
| `$0620` | `$220` | h | air |  | decoration (100%) |  | 2 | 2 | PseudoPlasmaSpark 17,26 | `$0388` `$00FF` | `$0623` `$00FF` | `$1621` | `$00FF` |
| `$0219` | `$219` | - | air |  | decoration (100%) |  | 2 | 1 | PseudoPlasmaSpark 30,39 | `$0A12` `$0219` | `$0219` `$0212` | `$00FF` | `$021A` |
| `$021A` | `$21A` | - | air |  | decoration (100%) |  | 2 | 1 | PseudoPlasmaSpark 31,39 | `$0A13` `$021A` | `$021A` `$0213` | `$0219` | `$0210` |
| `$0721` | `$321` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 2,23 | `$0720` | `$0F21` | `$0325` | `$0330` |
| `$0330` | `$330` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 3,23 | `$032B` | `$0335` | `$0721` | `$0331` |
| `$0331` | `$331` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 4,23 | `$032C` | `$0336` | `$0330` | `$0332` |
| `$0332` | `$332` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 5,23 | `$032D` | `$0337` | `$0331` | `$0333` |
| `$0333` | `$333` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 6,23 | `$032E` | `$0338` | `$0332` | `$0334` |
| `$0334` | `$334` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 7,23 | `$032F` | `$0339` | `$0333` | `$0734` |
| `$0734` | `$334` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 8,23 | `$072F` | `$0739` | `$0334` | `$0733` |
| `$0733` | `$333` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 9,23 | `$072E` | `$0738` | `$0734` | `$0732` |
| `$0732` | `$332` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 10,23 | `$072D` | `$0737` | `$0733` | `$0731` |
| `$0731` | `$331` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 11,23 | `$072C` | `$0736` | `$0732` | `$0730` |
| `$0730` | `$330` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 12,23 | `$072B` | `$0735` | `$0731` | `$0321` |
| `$0321` | `$321` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 13,23 | `$0320` | `$0B21` | `$0730` | `$0725` |
| `$0F21` | `$321` | hv | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 2,24 | `$0721` | `$0F20` | `$0B25` | `$0335` |
| `$0335` | `$335` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 3,24 | `$0330` | `$033A` | `$0F21` | `$0336` |
| `$0336` | `$336` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 4,24 | `$0331` | `$033B` | `$0335` | `$0337` |
| `$0337` | `$337` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 5,24 | `$0332` | `$033C` | `$0336` | `$0338` |
| `$0338` | `$338` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 6,24 | `$0333` | `$033D` | `$0337` | `$0339` |
| `$0339` | `$339` | - | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 7,24 | `$0334` | `$033E` | `$0338` | `$0739` |
| `$0739` | `$339` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 8,24 | `$0734` | `$073E` | `$0339` | `$0738` |
| `$0738` | `$338` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 9,24 | `$0733` | `$073D` | `$0739` | `$0737` |
| `$0737` | `$337` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 10,24 | `$0732` | `$073C` | `$0738` | `$0736` |
| `$0736` | `$336` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 11,24 | `$0731` | `$073B` | `$0737` | `$0735` |
| `$0735` | `$335` | h | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 12,24 | `$0730` | `$073A` | `$0736` | `$0B21` |
| `$0B21` | `$321` | v | air |  | decoration (100%) |  | 1 | 1 | GlassTunnel 13,24 | `$0321` | `$0B20` | `$0735` | `$0F25` |
| `$02D6` | `$2D6` | - | air |  | decoration (100%) |  | 1 | 1 | EastTunnel 45,8 | `$02D4` | `$02D5` | `$0ECF` | `$8122` |
| `$09A0` | `$1A0` | v | air |  | decoration (100%) |  | 1 | 1 | EastTunnel 5,21 | `$011D` | `$00FF` | `$89A3` | `$89A3` |
| `$0218` | `$218` | - | air |  | decoration (100%) |  | 1 | 1 | WateringHole 7,31 | `$0217` | `$0A07` | `$860F` | `$820F` |
| `$0A0B` | `$20B` | v | air |  | decoration (100%) |  | 1 | 1 | NWestMaridiaBug 21,23 | `$0A09` | `$00FF` | `$00FF` | `$0A09` |
| `$0E08` | `$208` | hv | air |  | decoration (100%) |  | 1 | 1 | NWestMaridiaBug 28,23 | `$0E09` | `$00FF` | `$0E09` | `$00FF` |
| `$060B` | `$20B` | h | air |  | decoration (100%) |  | 1 | 1 | NWestMaridiaBug 19,24 | `$00FF` | `$0609` | `$0609` | `$00FF` |
| `$0223` | `$223` | - | air |  | decoration (100%) |  | 1 | 1 | PseudoPlasmaSpark 12,27 | `$0220` | `$00FF` | `$00FF` | `$8224` |
| `$0623` | `$223` | h | air |  | decoration (100%) |  | 1 | 1 | PseudoPlasmaSpark 17,27 | `$0620` | `$00FF` | `$8624` | `$00FF` |
| `$09A1` | `$1A1` | v | air |  | decoration (100%) |  | 1 | 1 | CrabHole 8,17 | `$09A2` | `$00FF` | `$59A1` | `$898C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,38 | `$8A07` `$805F` | `$9060` | `$C00C` | `$83FF` `$811D` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,39 | `$9040` | `$9860` | `$D02C` | `$83FF` `$811D` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,40 | `$9060` | `$9840` | `$D82C` | `$83FF` `$811D` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 21 | 15 | GlassTunnel 15,41 | `$9860` | `$805F` `$8200` | `$D80C` | `$83FF` `$811D` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,6 | `$8A07` `$805F` | `$9460` | `$9040` | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,7 | `$9440` | `$9C60` | `$9060` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,8 | `$9460` | `$9C40` | `$9860` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 16 | 16 | WestTunnel 0,9 | `$9C60` | `$8200` `$805F` | `$9840` | `$DC0C` |
| `$911D` | `$11D` | - | door |  | door (100%) |  | 7 | 2 | MainStreet 47,41 | `$811D` | `$011D` `$811D` | `$911D` `$01A9` | `$911D` `$811D` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 6 | 4 | GlassTunnel 6,0 |  | `$0C43` | `$8D8D` `$858D` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 6 | 4 | GlassTunnel 7,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 6 | 4 | GlassTunnel 8,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 6 | 4 | GlassTunnel 9,0 |  | `$0843` | `$9862` | `$898D` `$818D` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 6 | 5 | MainStreet 22,127 | `$0443` | `$8FE3` | `$858D` `$860A` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 6 | 5 | MainStreet 23,127 | `$0442` | `$8FE2` | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 6 | 5 | MainStreet 24,127 | `$0042` | `$8BE2` | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 6 | 5 | MainStreet 25,127 | `$0043` | `$8BE3` | `$9062` | `$898D` `$818D` |
| `$95AC` | `$1AC` | h | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,22 | `$8D88` | `$95AD` |  | `$0324` `$C40C` |
| `$91AC` | `$1AC` | - | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,22 | `$8988` | `$91AD` | `$0724` `$C00C` |  |
| `$95AD` | `$1AD` | h | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,23 | `$95AC` | `$9DAD` |  | `$0325` `$D42C` |
| `$91AD` | `$1AD` | - | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,23 | `$91AC` | `$99AD` | `$0725` `$D02C` |  |
| `$9DAD` | `$1AD` | hv | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,24 | `$95AD` | `$9DAC` |  | `$0B25` `$DC2C` |
| `$99AD` | `$1AD` | v | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,24 | `$91AD` | `$99AC` | `$0F25` `$D82C` |  |
| `$9DAC` | `$1AC` | hv | door |  | door (100%) |  | 5 | 4 | GlassTunnel 0,25 | `$9DAD` | `$8588` |  | `$0B24` `$DC0C` |
| `$99AC` | `$1AC` | v | door |  | door (100%) |  | 5 | 4 | GlassTunnel 15,25 | `$99AD` | `$8188` | `$0F24` `$D80C` |  |
| `$9210` | `$210` | - | door |  | door (100%) |  | 2 | 2 | PseudoPlasmaSpark 63,9 | `$8210` | `$8210` | `$820A` | `$860A` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 2 | 1 | MaridiaElev 7,44 | `$00FF` | `$8089` `$8489` | `$8085` `$90FF` | `$90FF` `$8485` |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | MaridiaElev 7,0 |  | `$006B` | `$8069` | `$946B` |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | MaridiaElev 8,0 |  | `$046B` | `$906B` | `$8469` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 23 | 17 | GlassTunnel 14,39 | `$C00C` | `$D82C` | `$00FF` `$038B` | `$9060` `$91AD` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 23 | 17 | GlassTunnel 14,40 | `$D02C` | `$D80C` | `$00FF` | `$9860` `$99AD` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 23 | 17 | GlassTunnel 14,41 | `$D82C` | `$805F` `$8200` | `$00FF` `$02F7` | `$9840` `$99AC` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 18 | 18 | WestTunnel 1,7 | `$C40C` | `$DC2C` | `$9460` `$95AD` | `$00FF` `$0385` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 18 | 18 | WestTunnel 1,8 | `$D42C` | `$DC0C` | `$9C60` `$9DAD` | `$00FF` `$0384` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 18 | 18 | WestTunnel 1,9 | `$DC2C` | `$8200` `$812D` | `$9C40` `$9DAC` | `$00FF` `$0385` |
| `$51C6` | `$1C6` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | Debug 9,7 | `$51C6` `$00FF` | `$51C6` `$D1C6` | `$B1C6` `$D1C6` | `$00FF` `$B1C6` |
| `$51C1` | `$1C1` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | Debug 39,7 | `$51C1` `$00FF` | `$51C1` `$D1C1` | `$F1C1` `$D1C1` | `$00FF` `$F1C1` |
| `$D1C6` | `$1C6` | - | vertical extension |  | extension (100%) |  | 14 | 1 | Debug 10,8 | `$B1C6` `$51C6` | `$00FF` `$B1C6` | `$D1C6` `$51C6` | `$D1C6` `$51C6` |
| `$D1C1` | `$1C1` | - | vertical extension |  | extension (100%) |  | 14 | 1 | Debug 40,8 | `$F1C1` `$51C1` | `$00FF` `$F1C1` | `$D1C1` `$51C1` | `$D1C1` `$51C1` |
| `$518D` | `$18D` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | Debug 70,18 | `$518D` `$00FF` | `$518D` `$D18D` | `$C18D` `$D18D` | `$00FF` `$C18D` |
| `$D18D` | `$18D` | - | vertical extension |  | extension (100%) |  | 14 | 1 | Debug 71,19 | `$C18D` `$518D` | `$00FF` `$C18D` | `$D18D` `$518D` | `$D18D` `$518D` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 6 | 4 | GlassTunnel 7,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 6 | 4 | GlassTunnel 8,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 6 | 4 | GlassTunnel 9,2 | `$0843` | `$00FF` | `$581C` | `$81A6` `$898C` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 6 | 5 | MainStreet 23,125 | `$00FF` | `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 6 | 5 | MainStreet 24,125 | `$00FF` | `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 6 | 5 | MainStreet 25,125 | `$00FF` `$0202` | `$0043` | `$501C` | `$820A` `$898D` |
| `$D11D` | `$11D` | - | vertical extension |  | extension (100%) |  | 6 | 1 | FishTank 31,38 | `$D11D` `$111D` | `$D11D` `$011D` | `$031F` `$09A9` | `$011D` `$05A6` |
| `$D210` | `$210` | - | vertical extension |  | extension (100%) |  | 4 | 1 | NWestMaridiaBug 15,22 | `$8210` `$D210` | `$D210` `$DE09` | `$020A` `$0A09` | `$0E0A` `$0210` |
| `$504D` | `$04D` | - | horizontal extension |  | extension (100%) |  | 4 | 1 | Debug 33,14 | `$00FF` | `$00FF` | `$C04D` | `$81AE` |
| `$511D` | `$11D` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | MtEverest 83,39 | `$011D` | `$011D` | `$F11D` `$B11D` | `$811D` |
| `$DE09` | `$209` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | NWestMaridiaBug 15,23 | `$D210` | `$DE0A` | `$020A` | `$0A07` |
| `$DE0A` | `$20A` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | NWestMaridiaBug 15,24 | `$DE09` | `$0E0A` | `$020A` | `$00FF` |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabShaft 8,42 | `$00FF` | `$00FF` | `$C07A` | `$805F` |
| `$531F` | `$31F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabHole 7,14 | `$01A3` | `$031F` | `$811D` | `$031F` |
| `$59A1` | `$1A1` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabHole 7,17 | `$09A2` | `$00FF` | `$8D8C` | `$09A1` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 17743 | 22 | GlassTunnel 6,3 | `$00FF` `$8A07` | `$00FF` `$81AE` | `$00FF` `$860A` | `$00FF` `$820A` |
| `$BDA0` | `$1A0` | hv | special block |  | special block, ceiling (100%) |  | 1 | 1 | MainStreet 14,55 | `$B1A0` | `$00FF` | `$1D80` | `$1980` |
| `$B201` | `$201` | - | special block |  | special block, fill (84%) | special block, wall facing left 9%, special block, wall facing right 6% | 33 | 1 | Debug 53,27 | `$B201` `$81AE` | `$B201` `$8057` | `$B201` `$00FF` | `$B201` `$00FF` |
| `$B1A0` | `$1A0` | - | special block |  | special block, ground (100%) |  | 1 | 1 | MainStreet 14,54 | `$00FF` | `$BDA0` | `$8D95` | `$8995` |
| `$B1C6` | `$1C6` | - | special block |  | special block, thin ledge (43%) | special block, ground 24%, special block, fill 17% | 79 | 1 | Debug 6,7 | `$00FF` `$B1C6` | `$00FF` `$B1C6` | `$B1C6` `$00FF` | `$B1C6` `$51C6` |
| `$B11D` | `$11D` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | MtEverest 87,46 | `$011D` | `$011D` | `$811D` | `$511D` |
| `$C18D` | `$18D` | - | shootable block |  | shootable block, fill (34%) | shootable block, ground 19%, shootable block, ceiling 15% | 52 | 1 | Debug 72,4 | `$C18D` `$00FF` | `$C18D` `$00FF` | `$C18D` `$00FF` | `$C18D` `$518D` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 4 | GlassTunnel 6,2 | `$0C43` | `$00FF` | `$8D8D` `$85A6` | `$5C1C` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 5 | MainStreet 22,125 | `$00FF` `$0602` | `$0443` | `$860A` `$8DA6` | `$541C` |
| `$C04D` | `$04D` | - | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 1 | Debug 32,14 | `$00FF` | `$00FF` | `$8225` | `$504D` |
| `$C07A` | `$07A` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | CrabShaft 7,42 | `$00FF` | `$00FF` | `$805F` | `$507C` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 23 | 17 | GlassTunnel 14,38 | `$805F` `$8A07` | `$D02C` | `$00FF` `$06CF` | `$9040` `$91AC` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 18 | 18 | WestTunnel 1,6 | `$8E0B` `$8A07` | `$D42C` | `$9440` `$95AC` | `$00FF` `$0384` |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, thin ledge (52%) | grapple, ceiling 47% | 17 | 2 | MtEverest 22,5 | `$00FF` `$8057` | `$00FF` | `$E0B7` `$E09B` | `$E0B7` `$E09B` |
| `$E09B` | `$09B` | - | grapple |  | grapple, tip (50%) | grapple, thin ledge 20%, grapple, ceiling 20% | 20 | 3 | MamaTurtle 31,12 | `$00FF` `$88BB` | `$00FF` | `$00FF` `$E09B` | `$00FF` `$E09B` |
| `$F1C1` | `$1C1` | - | bomb block |  | bomb block, fill (38%) | bomb block, ground 27%, bomb block, wall facing left 11% | 36 | 1 | Debug 36,7 | `$F1C1` `$00FF` | `$F1C1` `$D1C1` | `$F1C1` `$00FF` | `$F1C1` `$51C1` |
| `$F201` | `$201` | - | bomb block |  | bomb block, fill (81%) | bomb block, wall facing left 9%, bomb block, wall facing right 9% | 33 | 1 | Debug 53,23 | `$F201` `$81AE` | `$F201` `$81AE` | `$F201` `$00FF` | `$F201` `$00FF` |
| `$F11D` | `$11D` | - | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | MtEverest 82,39 | `$011D` | `$011D` | `$811D` | `$511D` |
