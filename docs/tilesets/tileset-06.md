# Tileset 6

Rooms: GreenBrinstarMainShaft (`$9AD9`), SporeSpawnSuper (`$9B5B`), BrinstarPreMap (`$9B9D`), EarlySupers (`$9BC8`), BrinstarReserveTank (`$9C07`), GreenBrinstarFirefleas (`$9C5E`), Dachora (`$9CB3`), BigPink (`$9D19`), SporeSpawnKihunters (`$9D9C`), SporeSpawn (`$9DC7`), PinkBrinstarPowerBombs (`$9E11`), GreenHillZone (`$9E52`), MorphBall (`$9E9F`), ConstructionZone (`$9F11`), BlueBrinstarETank (`$9F64`), NoobBridge (`$9FBA`), GreenBrinstarBeetoms (`$9FE5`), EtecoonETank (`$A011`), EtecoonSuper (`$A051`), SporeSpawnFarming (`$A0A4`), WaterwayETank (`$A0D2`), FirstMissile (`$A107`), PinkBrinstarHoppers (`$A130`), HopperETank (`$A15B`), BlueBrinstarBoulders (`$A1AD`), BillyMays (`$A1D8`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$816B` (394), `$8307` (246), `$8308` (224), `$81EA` (91), `$82DC` (86), `$82DB` (62)
- ground, left end: `$8717` (18), `$8EFB` (15), `$8198` (11), `$807D` (7), `$856C` (5), `$8085` (2)
- ground, right end: `$856A` (14), `$8598` (11), `$8317` (11), `$8AFB` (10), `$86F9` (2), `$8445` (2)
- fill: `$83FF` (33280), `$8081` (12334), `$8044` (718), `$80FF` (484), `$805F` (394), `$816E` (390)
- ceiling: `$807B` (375), `$8B07` (286), `$8B08` (211), `$8196` (179), `$8ADC` (60), `$8ADB` (45)
- ceiling, left end: `$8579` (10), `$8F17` (10), `$86FB` (10), `$8D64` (3), `$8EA6` (3), `$8AF9` (2)
- ceiling, right end: `$82FB` (10), `$8B17` (9), `$8AE6` (3), `$8577` (2), `$8EF9` (2), `$8AA6` (2)
- wall facing left: `$856F` (148), `$8750` (133), `$8757` (66), `$8469` (62), `$8568` (33), `$80BD` (31)
- wall facing right: `$80BE` (298), `$816F` (173), `$8350` (159), `$8357` (74), `$8069` (62), `$8168` (28)
- thin ledge: `$82BD` (13), `$8470` (7), `$8071` (3), `$8471` (3), `$806B` (2), `$846B` (2)
- thin wall: `$8173` (15), `$8316` (9), `$819C` (3)
- tip: `$816C` (45), `$816A` (40), `$805D` (13), `$8169` (11), `$82BE` (5), `$86BE` (5)
- slope, ground: `$1309` BTS `$52` (10), `$1709` BTS `$12` (8), `$1308` BTS `$13` (6), `$1708` BTS `$13` (5), `$117F` BTS `$00` (2), `$1308` BTS `$53` (1)
- slope, ceiling: `$1B09` BTS `$D2` (32), `$1F09` BTS `$92` (29), `$11BE` BTS `$D2` (28), `$11BD` BTS `$92` (28), `$1176` BTS `$80` (9), `$1177` BTS `$83` (8)
- slope: `$1B07` BTS `$93` (13), `$1307` BTS `$13` (8), `$1B08` BTS `$D3` (7), `$1717` BTS `$D3` (7), `$1F07` BTS `$93` (6), `$1318` BTS `$D3` (6)
- decoration on ground: `$0302` (70), `$0346` (59), `$0323` (56), `$02E0` (47), `$0301` (46), `$0341` (41)
- decoration under ceiling: `$0B02` (59), `$0B46` (42), `$0B41` (32), `$0B24` (31), `$0B01` (26), `$0B47` (21)
- decoration: `$030B` (256), `$030A` (251), `$032B` (241), `$032A` (238), `$0305` (81), `$02C0` (77)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$816B` | `$16B` | - | solid |  | ground (88%) | thin ledge 10%, fill 1% | 394 | 8 | GreenBrinstarMainShaft 2,49 |
| `$8307` | `$307` | - | solid |  | ground (57%) | fill 42%, wall facing left 0% | 246 | 7 | SporeSpawnSuper 1,10 |
| `$8308` | `$308` | - | solid |  | ground (78%) | fill 20%, ceiling 0% | 224 | 7 | SporeSpawnSuper 2,10 |
| `$81EA` | `$1EA` | - | solid |  | ground (91%) | fill 5%, ground, left end 2% | 91 | 3 | MorphBall 3,42 |
| `$82DC` | `$2DC` | - | solid |  | ground (86%) | fill 13% | 86 | 1 | BigPink 42,10 |
| `$82DB` | `$2DB` | - | solid |  | ground (91%) | fill 8% | 62 | 2 | BigPink 41,10 |
| `$896F` | `$16F` | v | solid |  | ground (47%) | wall facing right 36%, fill 13% | 46 | 5 | GreenBrinstarMainShaft 13,87 |
| `$8171` | `$171` | - | solid |  | ground (78%) | fill 12%, ground, left end 6% | 33 | 3 | GreenBrinstarMainShaft 11,84 |
| `$8708` | `$308` | h | solid |  | ground (45%) | fill 45%, ground, right end 3% | 31 | 5 | SporeSpawnSuper 20,11 |
| `$834E` | `$34E` | - | solid |  | ground (38%) | fill 35%, ceiling 12% | 31 | 4 | BigPink 24,6 |
| `$817A` | `$17A` | - | solid |  | ground (90%) | fill 10% | 30 | 2 | GreenBrinstarMainShaft 43,121 |
| `$8070` | `$070` | - | solid |  | ground (51%) | thin ledge 44%, fill 3% | 29 | 2 | SporeSpawnSuper 1,138 |
| `$832F` | `$32F` | - | solid |  | ground (92%) | fill 7% | 27 | 5 | SporeSpawnSuper 14,12 |
| `$85E8` | `$1E8` | h | solid |  | ground (88%) | fill 12% | 25 | 1 | EtecoonETank 26,30 |
| `$807E` | `$07E` | - | solid |  | ground (36%) | fill 27%, ceiling 27% | 22 | 6 | SporeSpawnSuper 24,138 |
| `$834C` | `$34C` | - | solid |  | ground (88%) | fill 11% | 17 | 5 | SporeSpawnSuper 11,12 |
| `$856B` | `$16B` | h | solid |  | ground (83%) | fill 16% | 12 | 4 | GreenBrinstarMainShaft 12,56 |
| `$86E6` | `$2E6` | h | solid |  | ground (71%) | ground, left end 28% | 7 | 3 | Dachora 75,12 |
| `$8571` | `$171` | h | solid |  | ground (83%) | ground, right end 16% | 6 | 3 | GreenBrinstarMainShaft 2,90 |
| `$807F` | `$07F` | - | solid |  | ground (33%) | fill 16%, ceiling 16% | 6 | 6 | SporeSpawnSuper 28,138 |
| `$8D6E` | `$16E` | hv | solid |  | ground (80%) | fill 20% | 5 | 2 | BrinstarReserveTank 28,9 |
| `$82E6` | `$2E6` | - | solid |  | ground (100%) |  | 5 | 2 | Dachora 68,12 |
| `$86DB` | `$2DB` | h | solid |  | ground (80%) | fill 20% | 5 | 1 | BigPink 40,50 |
| `$874C` | `$34C` | h | solid |  | ground (100%) |  | 5 | 2 | SporeSpawnFarming 20,12 |
| `$872F` | `$32F` | h | solid |  | ground (100%) |  | 5 | 2 | SporeSpawnFarming 26,12 |
| `$8D83` | `$183` | hv | solid |  | ground (100%) |  | 4 | 1 | SporeSpawnKihunters 55,9 |
| `$8972` | `$172` | v | solid |  | ground (100%) |  | 3 | 1 | EarlySupers 12,23 |
| `$8D82` | `$182` | hv | solid |  | ground (100%) |  | 3 | 1 | SporeSpawnKihunters 56,9 |
| `$847E` | `$07E` | h | solid |  | ground (66%) | fill 33% | 3 | 1 | PinkBrinstarPowerBombs 5,26 |
| `$8046` | `$046` | - | solid |  | ground (100%) |  | 2 | 2 | SporeSpawnSuper 28,135 |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 2 | 2 | BigPink 35,118 |
| `$8D84` | `$184` | hv | solid |  | ground (100%) |  | 1 | 1 | SporeSpawnKihunters 54,9 |
| `$857A` | `$17A` | h | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarBeetoms 13,10 |
| `$8717` | `$317` | h | solid |  | ground, left end (72%) | fill 11%, ground 11% | 18 | 4 | BigPink 33,29 |
| `$8EFB` | `$2FB` | hv | solid |  | ground, left end (73%) | wall facing left 20%, fill 6% | 15 | 1 | BigPink 40,10 |
| `$8198` | `$198` | - | solid |  | ground, left end (100%) |  | 11 | 5 | SporeSpawnSuper 11,11 |
| `$807D` | `$07D` | - | solid |  | ground, left end (57%) | tip 14%, ceiling 14% | 7 | 7 | SporeSpawnSuper 23,138 |
| `$856C` | `$16C` | h | solid |  | ground, left end (60%) | tip 20%, ground 20% | 5 | 5 | GreenBrinstarMainShaft 42,121 |
| `$8085` | `$085` | - | solid |  | ground, left end (50%) | ground, right end 50% | 2 | 1 | GreenBrinstarMainShaft 6,44 |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 2 | 2 | SporeSpawnSuper 27,135 |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 2 | 2 | SporeSpawnSuper 26,136 |
| `$82F9` | `$2F9` | - | solid |  | ground, left end (100%) |  | 2 | 1 | BigPink 43,85 |
| `$856A` | `$16A` | h | solid |  | ground, right end (64%) | ground 14%, tip 14% | 14 | 5 | GreenBrinstarMainShaft 6,111 |
| `$8598` | `$198` | h | solid |  | ground, right end (100%) |  | 11 | 5 | SporeSpawnSuper 12,11 |
| `$8317` | `$317` | - | solid |  | ground, right end (72%) | fill 9%, ground 9% | 11 | 3 | BigPink 33,58 |
| `$8AFB` | `$2FB` | v | solid |  | ground, right end (60%) | wall facing right 40% | 10 | 1 | BigPink 37,13 |
| `$86F9` | `$2F9` | h | solid |  | ground, right end (100%) |  | 2 | 1 | BigPink 58,85 |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 2 | 2 | BigPink 36,118 |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 2 | 2 | BigPink 37,119 |
| `$8984` | `$184` | v | solid |  | ground, right end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 2,68 |
| `$847D` | `$07D` | h | solid |  | ground, right end (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,26 |
| `$847A` | `$07A` | h | solid |  | ground, right end (100%) |  | 1 | 1 | WaterwayETank 8,11 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 33280 | 9 | GreenBrinstarMainShaft 16,0 |
| `$8081` | `$081` | - | solid |  | fill (99%) | wall facing left 0%, wall facing right 0% | 12334 | 25 | GreenBrinstarMainShaft 16,112 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 718 | 3 | GreenBrinstarMainShaft 0,0 |
| `$80FF` | `$0FF` | - | solid |  | fill (68%) | ceiling 8%, ground 7% | 484 | 6 | SporeSpawnSuper 7,139 |
| `$805F` | `$05F` | - | solid |  | fill (85%) | ground 4%, ceiling 3% | 394 | 9 | GreenBrinstarMainShaft 62,116 |
| `$816E` | `$16E` | - | solid |  | fill (87%) | ceiling 10%, ground 1% | 390 | 8 | GreenBrinstarMainShaft 2,50 |
| `$81E9` | `$1E9` | - | solid |  | fill (58%) | ground 19%, wall facing left 10% | 386 | 4 | MorphBall 127,34 |
| `$817D` | `$17D` | - | solid |  | fill (81%) | ceiling 8%, ground 6% | 350 | 2 | EtecoonETank 0,2 |
| `$81EB` | `$1EB` | - | solid |  | fill (72%) | wall facing right 11%, wall facing left 11% | 242 | 4 | MorphBall 64,32 |
| `$8706` | `$306` | h | solid |  | fill (98%) | ground 0%, ceiling 0% | 230 | 7 | SporeSpawnSuper 26,5 |
| `$8B28` | `$328` | v | solid |  | fill (99%) | wall facing right 0% | 222 | 7 | SporeSpawnSuper 6,3 |
| `$818F` | `$18F` | - | solid |  | fill (94%) | ground 5% | 221 | 9 | GreenBrinstarMainShaft 46,122 |
| `$81EC` | `$1EC` | - | solid |  | fill (84%) | wall facing right 4%, ceiling 3% | 219 | 4 | MorphBall 91,32 |
| `$8306` | `$306` | - | solid |  | fill (99%) | ground 0%, ceiling 0% | 218 | 6 | SporeSpawnSuper 0,10 |
| `$8B27` | `$327` | v | solid |  | fill (99%) | wall facing right 0% | 211 | 7 | SporeSpawnSuper 5,3 |
| `$8327` | `$327` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 201 | 7 | SporeSpawnSuper 1,11 |
| `$8328` | `$328` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 198 | 7 | SporeSpawnSuper 2,11 |
| `$858F` | `$18F` | h | solid |  | fill (99%) | ground 0% | 184 | 9 | GreenBrinstarMainShaft 44,122 |
| `$8B06` | `$306` | v | solid |  | fill (98%) | ceiling 0%, ground 0% | 183 | 6 | SporeSpawnSuper 0,5 |
| `$8F06` | `$306` | hv | solid |  | fill (99%) | ceiling 0% | 159 | 7 | SporeSpawnSuper 26,7 |
| `$898F` | `$18F` | v | solid |  | fill (92%) | ceiling 7% | 149 | 6 | GreenBrinstarMainShaft 18,114 |
| `$89E9` | `$1E9` | v | solid |  | fill (40%) | ceiling 39%, tip 4% | 148 | 4 | MorphBall 66,33 |
| `$8F07` | `$307` | hv | solid |  | fill (52%) | ceiling 47% | 142 | 6 | SporeSpawnSuper 12,4 |
| `$8D8F` | `$18F` | hv | solid |  | fill (96%) | ceiling 2%, wall facing right 0% | 132 | 7 | GreenBrinstarMainShaft 19,114 |
| `$8190` | `$190` | - | solid |  | fill (97%) | ground 1%, wall facing left 1% | 92 | 8 | GreenBrinstarMainShaft 35,169 |
| `$8707` | `$307` | h | solid |  | fill (86%) | ground 13% | 90 | 6 | SporeSpawnSuper 17,12 |
| `$8F27` | `$327` | hv | solid |  | fill (98%) | wall facing left 1% | 88 | 6 | SporeSpawnSuper 12,3 |
| `$817B` | `$17B` | - | solid |  | fill (98%) | wall facing right 1% | 84 | 7 | GreenBrinstarMainShaft 50,116 |
| `$857B` | `$17B` | h | solid |  | fill (92%) | wall facing left 4%, ceiling 1% | 82 | 7 | GreenBrinstarMainShaft 43,116 |
| `$8D7B` | `$17B` | hv | solid |  | fill (100%) |  | 64 | 6 | GreenBrinstarMainShaft 43,115 |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 4,0 |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 5,0 |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 10,0 |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 11,0 |
| `$897B` | `$17B` | v | solid |  | fill (100%) |  | 61 | 5 | GreenBrinstarMainShaft 17,115 |
| `$819D` | `$19D` | - | solid |  | fill (44%) | wall facing left 26%, wall facing right 26% | 49 | 3 | MorphBall 127,35 |
| `$807A` | `$07A` | - | solid |  | fill (38%) | wall facing left 19%, ceiling 17% | 47 | 12 | GreenBrinstarMainShaft 52,116 |
| `$834F` | `$34F` | - | solid |  | fill (97%) | ground 2% | 46 | 5 | SporeSpawnSuper 11,13 |
| `$807C` | `$07C` | - | solid |  | fill (47%) | wall facing right 18%, ceiling 11% | 44 | 11 | GreenBrinstarMainShaft 61,116 |
| `$8590` | `$190` | h | solid |  | fill (79%) | ground 20% | 44 | 6 | GreenBrinstarMainShaft 17,169 |
| `$8170` | `$170` | - | solid |  | fill (87%) | ceiling 7%, wall facing right 2% | 41 | 9 | GreenBrinstarMainShaft 4,50 |
| `$856E` | `$16E` | h | solid |  | fill (92%) | ceiling 5%, wall facing right 2% | 39 | 5 | GreenBrinstarMainShaft 51,115 |
| `$8D92` | `$192` | hv | solid |  | fill (94%) | wall facing right 2%, wall facing left 2% | 38 | 8 | GreenBrinstarMainShaft 16,123 |
| `$8163` | `$163` | - | solid |  | fill (97%) | ground 2% | 37 | 4 | GreenBrinstarMainShaft 3,32 |
| `$8727` | `$327` | h | solid |  | fill (100%) |  | 37 | 6 | SporeSpawnSuper 17,13 |
| `$8192` | `$192` | - | solid |  | fill (100%) |  | 35 | 6 | GreenBrinstarMainShaft 43,114 |
| `$8D90` | `$190` | hv | solid |  | fill (73%) | ceiling 26% | 34 | 4 | GreenBrinstarMainShaft 17,167 |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 34 | 1 | EtecoonETank 16,0 |
| `$8162` | `$162` | - | solid |  | fill (96%) | ground 3% | 32 | 3 | GreenBrinstarMainShaft 2,32 |
| `$8567` | `$167` | h | solid |  | fill (100%) |  | 32 | 2 | GreenBrinstarMainShaft 15,36 |
| `$8193` | `$193` | - | solid |  | fill (93%) | ground 3%, wall facing right 3% | 32 | 8 | GreenBrinstarMainShaft 16,122 |
| `$80BB` | `$0BB` | - | solid |  | fill (77%) | ground 16%, wall facing right 3% | 31 | 2 | SporeSpawnSuper 22,130 |
| `$8F45` | `$345` | hv | solid |  | fill (100%) |  | 30 | 7 | SporeSpawnSuper 13,3 |
| `$8167` | `$167` | - | solid |  | fill (100%) |  | 29 | 2 | GreenBrinstarMainShaft 0,36 |
| `$8D93` | `$193` | hv | solid |  | fill (100%) |  | 29 | 5 | GreenBrinstarMainShaft 43,118 |
| `$8992` | `$192` | v | solid |  | fill (92%) | wall facing right 7% | 28 | 8 | GreenBrinstarMainShaft 63,124 |
| `$846F` | `$06F` | h | solid |  | fill (100%) |  | 28 | 4 | SporeSpawnSuper 31,131 |
| `$8728` | `$328` | h | solid |  | fill (92%) | wall facing right 3%, wall facing left 3% | 27 | 4 | SporeSpawnSuper 19,12 |
| `$8187` | `$187` | - | solid |  | fill (100%) |  | 26 | 2 | GreenBrinstarMainShaft 0,38 |
| `$818E` | `$18E` | - | solid |  | fill (100%) |  | 26 | 7 | GreenBrinstarMainShaft 20,125 |
| `$8565` | `$165` | h | solid |  | fill (96%) | wall facing left 4% | 25 | 2 | GreenBrinstarMainShaft 15,34 |
| `$8990` | `$190` | v | solid |  | fill (88%) | ceiling 4%, wall facing right 4% | 25 | 5 | GreenBrinstarMainShaft 35,167 |
| `$896E` | `$16E` | v | solid |  | fill (95%) | ceiling, right end 4% | 24 | 4 | GreenBrinstarMainShaft 18,116 |
| `$88BD` | `$0BD` | v | solid |  | fill (45%) | wall facing left 33%, wall facing right 20% | 24 | 10 | GreenBrinstarMainShaft 61,122 |
| `$8165` | `$165` | - | solid |  | fill (100%) |  | 23 | 2 | GreenBrinstarMainShaft 0,34 |
| `$8185` | `$185` | - | solid |  | fill (100%) |  | 23 | 2 | GreenBrinstarMainShaft 0,41 |
| `$8585` | `$185` | h | solid |  | fill (95%) | wall facing left 4% | 23 | 2 | GreenBrinstarMainShaft 15,45 |
| `$8B45` | `$345` | v | solid |  | fill (100%) |  | 23 | 5 | SporeSpawnSuper 4,3 |
| `$8587` | `$187` | h | solid |  | fill (100%) |  | 22 | 2 | GreenBrinstarMainShaft 15,38 |
| `$8B4F` | `$34F` | v | solid |  | fill (100%) |  | 22 | 4 | SporeSpawnSuper 8,3 |
| `$806F` | `$06F` | - | solid |  | fill (100%) |  | 22 | 3 | SporeSpawnSuper 0,138 |
| `$81BC` | `$1BC` | - | solid |  | fill (81%) | wall facing right 9%, wall facing left 9% | 22 | 2 | MorphBall 85,36 |
| `$81BF` | `$1BF` | - | solid |  | fill (40%) | ground 27%, ground, left end 13% | 22 | 1 | MorphBall 69,42 |
| `$8B29` | `$329` | v | solid |  | fill (100%) |  | 21 | 5 | SporeSpawnSuper 4,4 |
| `$8F29` | `$329` | hv | solid |  | fill (100%) |  | 20 | 7 | SporeSpawnSuper 13,4 |
| `$8729` | `$329` | h | solid |  | fill (100%) |  | 20 | 7 | SporeSpawnSuper 18,12 |
| `$8181` | `$181` | - | solid |  | fill (52%) | ceiling 47% | 19 | 3 | GreenBrinstarMainShaft 1,33 |
| `$8726` | `$326` | h | solid |  | fill (100%) |  | 19 | 7 | SporeSpawnSuper 26,12 |
| `$8161` | `$161` | - | solid |  | fill (100%) |  | 18 | 3 | GreenBrinstarMainShaft 1,32 |
| `$819F` | `$19F` | - | solid |  | fill (41%) | ground 41%, ceiling 17% | 17 | 2 | MorphBall 52,36 |
| `$8563` | `$163` | h | solid |  | fill (81%) | ground 18% | 16 | 3 | GreenBrinstarMainShaft 10,32 |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 16 | 5 | GreenBrinstarMainShaft 15,106 |
| `$8593` | `$193` | h | solid |  | fill (93%) | wall facing left 6% | 16 | 7 | GreenBrinstarMainShaft 43,122 |
| `$8F28` | `$328` | hv | solid |  | fill (93%) | wall facing left 6% | 16 | 4 | BigPink 35,3 |
| `$8993` | `$193` | v | solid |  | fill (93%) | ceiling 6% | 15 | 5 | GreenBrinstarMainShaft 17,116 |
| `$8B26` | `$326` | v | solid |  | fill (100%) |  | 15 | 5 | SporeSpawnSuper 0,4 |
| `$8570` | `$170` | h | solid |  | fill (71%) | wall facing left 14%, ceiling 7% | 14 | 6 | GreenBrinstarMainShaft 2,91 |
| `$8592` | `$192` | h | solid |  | fill (100%) |  | 14 | 6 | GreenBrinstarMainShaft 17,114 |
| `$858E` | `$18E` | h | solid |  | fill (100%) |  | 14 | 8 | GreenBrinstarMainShaft 59,125 |
| `$8329` | `$329` | - | solid |  | fill (100%) |  | 14 | 5 | SporeSpawnSuper 4,11 |
| `$8345` | `$345` | - | solid |  | fill (100%) |  | 14 | 4 | SporeSpawnSuper 4,12 |
| `$8326` | `$326` | - | solid |  | fill (100%) |  | 13 | 5 | SporeSpawnSuper 0,11 |
| `$8745` | `$345` | h | solid |  | fill (100%) |  | 13 | 6 | SporeSpawnSuper 18,13 |
| `$8562` | `$162` | h | solid |  | fill (83%) | ground 16% | 12 | 2 | GreenBrinstarMainShaft 13,32 |
| `$8582` | `$182` | h | solid |  | fill (50%) | ceiling 50% | 12 | 2 | GreenBrinstarMainShaft 13,33 |
| `$8970` | `$170` | v | solid |  | fill (83%) | wall facing right 8%, wall facing left 8% | 12 | 5 | GreenBrinstarMainShaft 13,85 |
| `$8589` | `$189` | h | solid |  | fill (83%) | wall facing left 16% | 12 | 5 | GreenBrinstarMainShaft 13,89 |
| `$86DC` | `$2DC` | h | solid |  | fill (50%) | ground 50% | 12 | 1 | BigPink 43,35 |
| `$8561` | `$161` | h | solid |  | fill (100%) |  | 11 | 3 | GreenBrinstarMainShaft 11,32 |
| `$8581` | `$181` | h | solid |  | fill (90%) | ceiling 9% | 11 | 3 | GreenBrinstarMainShaft 11,33 |
| `$8189` | `$189` | - | solid |  | fill (81%) | wall facing left 9%, wall facing right 9% | 11 | 4 | GreenBrinstarMainShaft 4,51 |
| `$8D70` | `$170` | hv | solid |  | fill (50%) | wall facing right 40%, ceiling, right end 10% | 10 | 4 | GreenBrinstarMainShaft 2,51 |
| `$8F26` | `$326` | hv | solid |  | fill (100%) |  | 10 | 5 | Dachora 111,4 |
| `$874F` | `$34F` | h | solid |  | fill (100%) |  | 10 | 2 | SporeSpawnFarming 20,13 |
| `$85EB` | `$1EB` | h | solid |  | fill (100%) |  | 9 | 2 | MorphBall 1,34 |
| `$8160` | `$160` | - | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMainShaft 0,32 |
| `$8180` | `$180` | - | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMainShaft 0,33 |
| `$8F18` | `$318` | hv | solid |  | fill (100%) |  | 8 | 2 | BigPink 60,29 |
| `$8560` | `$160` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMainShaft 15,32 |
| `$8580` | `$180` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMainShaft 15,33 |
| `$8574` | `$174` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMainShaft 14,84 |
| `$86F8` | `$2F8` | h | solid |  | fill (100%) |  | 7 | 1 | BigPink 63,13 |
| `$8D61` | `$161` | hv | solid |  | fill (66%) | wall facing left 33% | 6 | 2 | GreenBrinstarMainShaft 14,69 |
| `$8D60` | `$160` | hv | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMainShaft 15,69 |
| `$89EC` | `$1EC` | v | solid |  | fill (100%) |  | 6 | 1 | MorphBall 15,34 |
| `$8960` | `$160` | v | solid |  | fill (100%) |  | 5 | 2 | GreenBrinstarMainShaft 0,69 |
| `$8D63` | `$163` | hv | solid |  | fill (80%) | ceiling 20% | 5 | 2 | GreenBrinstarMainShaft 13,109 |
| `$8177` | `$177` | - | solid |  | fill (80%) | wall facing right 20% | 5 | 2 | BrinstarReserveTank 3,11 |
| `$8EF8` | `$2F8` | hv | solid |  | fill (100%) |  | 5 | 1 | BigPink 63,10 |
| `$8AF8` | `$2F8` | v | solid |  | fill (100%) |  | 5 | 1 | BigPink 32,13 |
| `$8318` | `$318` | - | solid |  | fill (100%) |  | 5 | 1 | BigPink 40,21 |
| `$8B4E` | `$34E` | v | solid |  | fill (40%) | ground 40%, wall facing left 20% | 5 | 2 | BigPink 61,98 |
| `$856D` | `$16D` | h | solid |  | fill (75%) | wall facing left 25% | 4 | 1 | GreenBrinstarMainShaft 14,47 |
| `$8D81` | `$181` | hv | solid |  | fill (50%) | wall facing left 50% | 4 | 1 | GreenBrinstarMainShaft 14,100 |
| `$8D80` | `$180` | hv | solid |  | fill (100%) |  | 4 | 1 | GreenBrinstarMainShaft 15,100 |
| `$8591` | `$191` | h | solid |  | fill (100%) |  | 4 | 3 | GreenBrinstarMainShaft 0,106 |
| `$82F8` | `$2F8` | - | solid |  | fill (100%) |  | 4 | 1 | BigPink 32,14 |
| `$8985` | `$185` | v | solid |  | fill (100%) |  | 3 | 1 | GreenBrinstarMainShaft 0,52 |
| `$82BB` | `$2BB` | - | solid |  | fill (66%) | wall facing right 33% | 3 | 1 | BigPink 44,36 |
| `$874E` | `$34E` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | BigPink 47,103 |
| `$8D62` | `$162` | hv | solid |  | fill (100%) |  | 3 | 1 | SporeSpawnKihunters 56,10 |
| `$8B18` | `$318` | v | solid |  | fill (100%) |  | 3 | 1 | PinkBrinstarPowerBombs 17,13 |
| `$8DEC` | `$1EC` | hv | solid |  | fill (66%) | ceiling 33% | 3 | 1 | MorphBall 5,34 |
| `$89EB` | `$1EB` | v | solid |  | fill (100%) |  | 3 | 1 | MorphBall 48,34 |
| `$8F4F` | `$34F` | hv | solid |  | fill (100%) |  | 3 | 1 | SporeSpawnFarming 20,2 |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 4,31 |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 5,31 |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 6,31 |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 9,31 |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 10,31 |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 11,31 |
| `$8965` | `$165` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 0,53 |
| `$8966` | `$166` | v | solid |  | fill (50%) | wall facing right 50% | 2 | 2 | GreenBrinstarMainShaft 1,53 |
| `$8D85` | `$185` | hv | solid |  | fill (100%) |  | 2 | 1 | GreenBrinstarMainShaft 15,60 |
| `$8D65` | `$165` | hv | solid |  | fill (100%) |  | 2 | 1 | GreenBrinstarMainShaft 15,61 |
| `$8980` | `$180` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 0,164 |
| `$8F09` | `$309` | hv | solid |  | fill (50%) | wall facing left 50% | 2 | 2 | SporeSpawnSuper 26,130 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 27,136 |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 28,136 |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 27,137 |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 28,137 |
| `$8309` | `$309` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawnSuper 3,139 |
| `$8302` | `$302` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawnSuper 6,139 |
| `$830F` | `$30F` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawnSuper 14,139 |
| `$8737` | `$337` | h | solid |  | fill (100%) |  | 2 | 1 | BigPink 63,26 |
| `$8718` | `$318` | h | solid |  | fill (100%) |  | 2 | 1 | BigPink 42,36 |
| `$8F4E` | `$34E` | hv | solid |  | fill (100%) |  | 2 | 1 | BigPink 62,38 |
| `$82BC` | `$2BC` | - | solid |  | fill (100%) |  | 2 | 2 | BigPink 37,75 |
| `$8ABC` | `$2BC` | v | solid |  | fill (100%) |  | 2 | 2 | BigPink 37,78 |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 35,119 |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 36,119 |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 35,120 |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 36,120 |
| `$8176` | `$176` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawn 4,47 |
| `$8DE9` | `$1E9` | hv | solid |  | fill (100%) |  | 2 | 1 | MorphBall 33,35 |
| `$86BC` | `$2BC` | h | solid |  | fill (100%) |  | 2 | 1 | PinkBrinstarHoppers 31,21 |
| `$8B09` | `$309` | v | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 21,130 |
| `$8301` | `$301` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 5,139 |
| `$8321` | `$321` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 11,139 |
| `$8346` | `$346` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 8,140 |
| `$8341` | `$341` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 11,140 |
| `$8310` | `$310` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 14,140 |
| `$8709` | `$309` | h | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 17,140 |
| `$8994` | `$194` | v | solid |  | fill (100%) |  | 1 | 1 | EarlySupers 1,17 |
| `$8963` | `$163` | v | solid |  | fill (100%) |  | 1 | 1 | EarlySupers 0,21 |
| `$8337` | `$337` | - | solid |  | fill (100%) |  | 1 | 1 | BigPink 32,67 |
| `$8B37` | `$337` | v | solid |  | fill (100%) |  | 1 | 1 | BigPink 32,68 |
| `$818D` | `$18D` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawn 3,47 |
| `$8575` | `$175` | h | solid |  | fill (100%) |  | 1 | 1 | SporeSpawn 5,47 |
| `$8175` | `$175` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawn 10,47 |
| `$8194` | `$194` | - | solid |  | fill (100%) |  | 1 | 1 | EtecoonETank 0,27 |
| `$807B` | `$07B` | - | solid |  | ceiling (45%) | ground 33%, fill 20% | 375 | 12 | GreenBrinstarMainShaft 53,116 |
| `$8B07` | `$307` | v | solid |  | ceiling (61%) | fill 37%, wall facing right 0% | 286 | 7 | SporeSpawnSuper 5,4 |
| `$8B08` | `$308` | v | solid |  | ceiling (82%) | fill 17%, wall facing right 0% | 211 | 7 | SporeSpawnSuper 6,4 |
| `$8196` | `$196` | - | solid |  | ceiling (93%) | ceiling, left end 3%, ceiling, right end 1% | 179 | 6 | GreenBrinstarMainShaft 4,64 |
| `$8ADC` | `$2DC` | v | solid |  | ceiling (93%) | fill 6% | 60 | 1 | BigPink 42,13 |
| `$8ADB` | `$2DB` | v | solid |  | ceiling (82%) | fill 17% | 45 | 1 | BigPink 41,13 |
| `$8183` | `$183` | - | solid |  | ceiling (79%) | fill 20% | 39 | 3 | GreenBrinstarMainShaft 3,33 |
| `$89EA` | `$1EA` | v | solid |  | ceiling (64%) | ceiling, left end 10%, tip 10% | 37 | 3 | MorphBall 76,33 |
| `$818C` | `$18C` | - | solid |  | ceiling (88%) | ceiling, right end 5%, tip 2% | 35 | 5 | GreenBrinstarMainShaft 3,52 |
| `$8178` | `$178` | - | solid |  | ceiling (76%) | fill 23% | 34 | 6 | GreenBrinstarMainShaft 32,115 |
| `$8182` | `$182` | - | solid |  | ceiling (81%) | fill 18% | 33 | 3 | GreenBrinstarMainShaft 2,33 |
| `$8DE8` | `$1E8` | hv | solid |  | ceiling (90%) | ceiling, left end 10% | 30 | 1 | EtecoonETank 26,18 |
| `$8583` | `$183` | h | solid |  | ceiling (58%) | fill 41% | 17 | 3 | GreenBrinstarMainShaft 10,33 |
| `$8F08` | `$308` | hv | solid |  | ceiling (93%) | wall facing left 6% | 16 | 4 | Dachora 11,103 |
| `$8584` | `$184` | h | solid |  | ceiling (35%) | wall facing left 28%, ceiling, left end 28% | 14 | 3 | GreenBrinstarMainShaft 9,33 |
| `$8179` | `$179` | - | solid |  | ceiling (33%) | ceiling, right end 33%, wall facing right 16% | 12 | 5 | GreenBrinstarMainShaft 25,115 |
| `$8B2F` | `$32F` | v | solid |  | ceiling (100%) |  | 12 | 3 | Dachora 10,3 |
| `$8EDB` | `$2DB` | hv | solid |  | ceiling (83%) | fill 16% | 12 | 1 | BigPink 40,52 |
| `$8B4C` | `$34C` | v | solid |  | ceiling (100%) |  | 10 | 4 | SporeSpawnSuper 8,4 |
| `$8578` | `$178` | h | solid |  | ceiling (75%) | fill 25% | 4 | 2 | GreenBrinstarMainShaft 49,119 |
| `$80D8` | `$0D8` | - | solid |  | ceiling (100%) |  | 3 | 1 | EarlySupers 24,18 |
| `$80D6` | `$0D6` | - | solid |  | ceiling (100%) |  | 3 | 1 | EarlySupers 25,18 |
| `$84D8` | `$0D8` | h | solid |  | ceiling (100%) |  | 3 | 1 | EarlySupers 26,18 |
| `$8EDC` | `$2DC` | hv | solid |  | ceiling (66%) | fill 33% | 3 | 1 | BigPink 47,86 |
| `$89E8` | `$1E8` | v | solid |  | ceiling (100%) |  | 2 | 1 | EtecoonETank 17,26 |
| `$8F2F` | `$32F` | hv | solid |  | ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 20,3 |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 7,45 |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 8,45 |
| `$858C` | `$18C` | h | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 4,52 |
| `$82DD` | `$2DD` | - | solid |  | ceiling (100%) |  | 1 | 1 | BigPink 44,37 |
| `$86DD` | `$2DD` | h | solid |  | ceiling (100%) |  | 1 | 1 | BigPink 51,37 |
| `$8F4C` | `$34C` | hv | solid |  | ceiling (100%) |  | 1 | 1 | SporeSpawnFarming 26,3 |
| `$8579` | `$179` | h | solid |  | ceiling, left end (50%) | ceiling 30%, wall facing left 20% | 10 | 6 | GreenBrinstarMainShaft 26,115 |
| `$8F17` | `$317` | hv | solid |  | ceiling, left end (60%) | wall facing left 40% | 10 | 4 | BigPink 24,7 |
| `$86FB` | `$2FB` | h | solid |  | ceiling, left end (50%) | wall facing left 40%, ceiling 10% | 10 | 1 | BigPink 40,13 |
| `$8D64` | `$164` | hv | solid |  | ceiling, left end (66%) | fill 33% | 3 | 2 | GreenBrinstarMainShaft 13,69 |
| `$8EA6` | `$2A6` | hv | solid |  | ceiling, left end (100%) |  | 3 | 1 | GreenHillZone 22,18 |
| `$8AF9` | `$2F9` | v | solid |  | ceiling, left end (100%) |  | 2 | 1 | BigPink 43,86 |
| `$86E4` | `$2E4` | h | solid |  | ceiling, left end (100%) |  | 2 | 1 | BigPink 59,98 |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 6,45 |
| `$82FB` | `$2FB` | - | solid |  | ceiling, right end (70%) | wall facing right 30% | 10 | 1 | BigPink 37,14 |
| `$8B17` | `$317` | v | solid |  | ceiling, right end (55%) | wall facing right 44% | 9 | 3 | BigPink 35,7 |
| `$8AE6` | `$2E6` | v | solid |  | ceiling, right end (100%) |  | 3 | 1 | BigPink 37,82 |
| `$8577` | `$177` | h | solid |  | ceiling, right end (50%) | fill 50% | 2 | 1 | BrinstarReserveTank 2,4 |
| `$8EF9` | `$2F9` | hv | solid |  | ceiling, right end (100%) |  | 2 | 1 | BigPink 58,86 |
| `$8AA6` | `$2A6` | v | solid |  | ceiling, right end (100%) |  | 2 | 1 | GreenHillZone 35,30 |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 9,45 |
| `$8596` | `$196` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 3,91 |
| `$856F` | `$16F` | h | solid |  | wall facing left (92%) | fill 4%, thin wall 1% | 148 | 8 | GreenBrinstarMainShaft 8,112 |
| `$8750` | `$350` | h | solid |  | wall facing left (96%) | fill 2%, thin wall 0% | 133 | 5 | SporeSpawnSuper 25,6 |
| `$8757` | `$357` | h | solid |  | wall facing left (98%) | wall facing right 1% | 66 | 2 | Dachora 75,13 |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 62 | 2 | GreenBrinstarMainShaft 9,0 |
| `$8568` | `$168` | h | solid |  | wall facing left (87%) | fill 12% | 33 | 3 | GreenBrinstarMainShaft 14,36 |
| `$80BD` | `$0BD` | - | solid |  | wall facing left (35%) | wall facing right 25%, fill 25% | 31 | 10 | GreenBrinstarMainShaft 61,117 |
| `$8F57` | `$357` | hv | solid |  | wall facing left (100%) |  | 30 | 1 | Dachora 75,34 |
| `$8566` | `$166` | h | solid |  | wall facing left (79%) | fill 20% | 24 | 2 | GreenBrinstarMainShaft 14,34 |
| `$8588` | `$188` | h | solid |  | wall facing left (95%) | fill 4% | 23 | 3 | GreenBrinstarMainShaft 14,38 |
| `$8586` | `$186` | h | solid |  | wall facing left (95%) | fill 4% | 21 | 3 | GreenBrinstarMainShaft 14,45 |
| `$86A9` | `$2A9` | h | solid |  | wall facing left (93%) | fill 6% | 15 | 1 | BigPink 40,11 |
| `$8D6F` | `$16F` | hv | solid |  | wall facing left (85%) | thin wall 7%, fill 7% | 14 | 3 | GreenBrinstarMainShaft 14,169 |
| `$8564` | `$164` | h | solid |  | wall facing left (41%) | ground, left end 33%, ground 25% | 12 | 3 | GreenBrinstarMainShaft 9,32 |
| `$8F50` | `$350` | hv | solid |  | wall facing left (100%) |  | 5 | 1 | BigPink 62,49 |
| `$8EA9` | `$2A9` | hv | solid |  | wall facing left (100%) |  | 5 | 1 | BigPink 36,69 |
| `$86A6` | `$2A6` | h | solid |  | wall facing left (66%) | ground, left end 33% | 3 | 1 | GreenHillZone 22,17 |
| `$8D86` | `$186` | hv | solid |  | wall facing left (100%) |  | 2 | 1 | GreenBrinstarMainShaft 14,60 |
| `$8D66` | `$166` | hv | solid |  | wall facing left (100%) |  | 2 | 1 | GreenBrinstarMainShaft 14,61 |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 2 | 2 | SporeSpawnSuper 26,137 |
| `$8EE6` | `$2E6` | hv | solid |  | wall facing left (50%) | ceiling, left end 50% | 2 | 1 | BigPink 62,69 |
| `$81BD` | `$1BD` | - | solid |  | wall facing left (100%) |  | 1 | 1 | MorphBall 85,35 |
| `$80BE` | `$0BE` | - | solid |  | wall facing right (46%) | wall facing left 45%, fill 7% | 298 | 10 | GreenBrinstarMainShaft 61,118 |
| `$816F` | `$16F` | - | solid |  | wall facing right (73%) | ceiling 15%, fill 7% | 173 | 9 | GreenBrinstarMainShaft 13,88 |
| `$8350` | `$350` | - | solid |  | wall facing right (90%) | fill 8%, ceiling 0% | 159 | 4 | BigPink 35,5 |
| `$8357` | `$357` | - | solid |  | wall facing right (95%) | fill 1%, ceiling, right end 1% | 74 | 2 | Dachora 68,13 |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 62 | 2 | GreenBrinstarMainShaft 6,0 |
| `$8168` | `$168` | - | solid |  | wall facing right (75%) | fill 25% | 28 | 3 | GreenBrinstarMainShaft 1,36 |
| `$8188` | `$188` | - | solid |  | wall facing right (88%) | fill 11% | 26 | 3 | GreenBrinstarMainShaft 1,38 |
| `$8186` | `$186` | - | solid |  | wall facing right (96%) | fill 4% | 25 | 3 | GreenBrinstarMainShaft 1,41 |
| `$8166` | `$166` | - | solid |  | wall facing right (90%) | fill 10% | 20 | 2 | GreenBrinstarMainShaft 1,34 |
| `$8B57` | `$357` | v | solid |  | wall facing right (100%) |  | 18 | 1 | Dachora 68,42 |
| `$8184` | `$184` | - | solid |  | wall facing right (50%) | ceiling 28%, ceiling, right end 21% | 14 | 4 | GreenBrinstarMainShaft 6,33 |
| `$8164` | `$164` | - | solid |  | wall facing right (53%) | ground 23%, ground, right end 15% | 13 | 4 | GreenBrinstarMainShaft 6,32 |
| `$85E9` | `$1E9` | h | solid |  | wall facing right (60%) | fill 30%, ceiling 10% | 10 | 1 | MorphBall 33,37 |
| `$8174` | `$174` | - | solid |  | wall facing right (50%) | fill 50% | 8 | 1 | GreenBrinstarMainShaft 1,84 |
| `$82A9` | `$2A9` | - | solid |  | wall facing right (100%) |  | 5 | 1 | BigPink 37,69 |
| `$8986` | `$186` | v | solid |  | wall facing right (75%) | fill 25% | 4 | 2 | GreenBrinstarMainShaft 1,52 |
| `$8961` | `$161` | v | solid |  | wall facing right (75%) | fill 25% | 4 | 2 | GreenBrinstarMainShaft 1,69 |
| `$8B50` | `$350` | v | solid |  | wall facing right (100%) |  | 4 | 1 | PinkBrinstarHoppers 1,6 |
| `$816D` | `$16D` | - | solid |  | wall facing right (66%) | fill 33% | 3 | 1 | GreenBrinstarMainShaft 1,45 |
| `$8981` | `$181` | v | solid |  | wall facing right (100%) |  | 2 | 2 | GreenBrinstarMainShaft 1,164 |
| `$8AA9` | `$2A9` | v | solid |  | wall facing right (100%) |  | 2 | 1 | BigPink 37,70 |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 2 | 2 | BigPink 37,120 |
| `$82A6` | `$2A6` | - | solid |  | wall facing right (100%) |  | 2 | 1 | GreenHillZone 35,29 |
| `$81BE` | `$1BE` | - | solid |  | wall facing right (50%) | ceiling 50% | 2 | 2 | MorphBall 90,35 |
| `$8974` | `$174` | v | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMainShaft 1,92 |
| `$8964` | `$164` | v | solid |  | wall facing right (100%) |  | 1 | 1 | EarlySupers 1,21 |
| `$82FA` | `$2FA` | - | solid |  | wall facing right (100%) |  | 1 | 1 | BigPink 56,67 |
| `$82BD` | `$2BD` | - | solid |  | thin ledge (69%) | ground 15%, fill 15% | 13 | 1 | BigPink 34,9 |
| `$8470` | `$070` | h | solid |  | thin ledge (57%) | ground 28%, fill 14% | 7 | 1 | SporeSpawn 8,10 |
| `$8071` | `$071` | - | solid |  | thin ledge (66%) | ground, right end 33% | 3 | 2 | SporeSpawnSuper 17,138 |
| `$8471` | `$071` | h | solid |  | thin ledge (66%) | tip 33% | 3 | 2 | SporeSpawn 7,10 |
| `$806B` | `$06B` | - | solid |  | thin ledge (100%) |  | 2 | 2 | GreenBrinstarMainShaft 7,31 |
| `$846B` | `$06B` | h | solid |  | thin ledge (100%) |  | 2 | 2 | GreenBrinstarMainShaft 8,31 |
| `$8173` | `$173` | - | solid |  | thin wall (100%) |  | 15 | 2 | EarlySupers 12,24 |
| `$8316` | `$316` | - | solid |  | thin wall (88%) | wall facing left 11% | 9 | 2 | BigPink 56,58 |
| `$819C` | `$19C` | - | solid |  | thin wall (100%) |  | 3 | 2 | MorphBall 69,43 |
| `$816C` | `$16C` | - | solid |  | tip (44%) | ground, right end 42%, ground 6% | 45 | 9 | GreenBrinstarMainShaft 4,49 |
| `$816A` | `$16A` | - | solid |  | tip (52%) | ground, left end 30%, ground 7% | 40 | 8 | GreenBrinstarMainShaft 10,56 |
| `$805D` | `$05D` | - | solid |  | tip (53%) | ground, left end 23%, ground 15% | 13 | 12 | GreenBrinstarMainShaft 60,123 |
| `$8169` | `$169` | - | solid |  | tip (100%) |  | 11 | 2 | GreenBrinstarMainShaft 7,77 |
| `$82BE` | `$2BE` | - | solid |  | tip (80%) | wall facing right 20% | 5 | 1 | BigPink 36,9 |
| `$86BE` | `$2BE` | h | solid |  | tip (80%) | wall facing left 20% | 5 | 1 | BigPink 57,50 |
| `$8314` | `$314` | - | solid |  | tip (100%) |  | 2 | 1 | BlueBrinstarETank 38,8 |
| `$82F7` | `$2F7` | - | solid |  | tip (100%) |  | 1 | 1 | BigPink 56,57 |
| `$1309` | `$309` | - | slope | `$52` | slope, ground (100%) |  | 10 | 3 | SporeSpawnSuper 5,10 |
| `$1709` | `$309` | h | slope | `$12` | slope, ground (100%) |  | 8 | 4 | SporeSpawnSuper 17,11 |
| `$1308` | `$308` | - | slope | `$13` | slope, ground (83%) | slope 16% | 6 | 4 | SporeSpawnSuper 4,10 |
| `$1708` | `$308` | h | slope | `$13` | slope, ground (100%) |  | 5 | 3 | SporeSpawnSuper 18,11 |
| `$117F` | `$17F` | - | slope | `$00` | slope, ground (100%) |  | 2 | 1 | MorphBall 84,36 |
| `$1308` | `$308` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | Dachora 45,10 |
| `$132F` | `$32F` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Dachora 106,10 |
| `$1B09` | `$309` | v | slope | `$D2` | slope, ceiling (100%) |  | 32 | 5 | SporeSpawnSuper 5,5 |
| `$1F09` | `$309` | hv | slope | `$92` | slope, ceiling (100%) |  | 29 | 6 | SporeSpawnSuper 12,5 |
| `$11BE` | `$1BE` | - | slope | `$D2` | slope, ceiling (100%) |  | 28 | 3 | MorphBall 65,34 |
| `$11BD` | `$1BD` | - | slope | `$92` | slope, ceiling (100%) |  | 28 | 3 | MorphBall 66,34 |
| `$1176` | `$176` | - | slope | `$80` | slope, ceiling (100%) |  | 9 | 1 | GreenBrinstarMainShaft 5,113 |
| `$1177` | `$177` | - | slope | `$83` | slope, ceiling (100%) |  | 8 | 2 | GreenBrinstarMainShaft 2,53 |
| `$1B08` | `$308` | v | slope | `$93` | slope, ceiling (83%) | slope 16% | 6 | 3 | SporeSpawnSuper 4,5 |
| `$1F08` | `$308` | hv | slope | `$93` | slope, ceiling (100%) |  | 6 | 3 | SporeSpawnSuper 13,5 |
| `$118A` | `$18A` | - | slope | `$80` | slope, ceiling (100%) |  | 6 | 1 | GreenHillZone 22,4 |
| `$19E9` | `$1E9` | v | slope | `$93` | slope, ceiling (66%) | slope 33% | 6 | 2 | MorphBall 67,34 |
| `$118D` | `$18D` | - | slope | `$80` | slope, ceiling (100%) |  | 5 | 2 | GreenBrinstarMainShaft 20,116 |
| `$1577` | `$177` | h | slope | `$C3` | slope, ceiling (100%) |  | 3 | 2 | GreenBrinstarMainShaft 2,64 |
| `$118B` | `$18B` | - | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | GreenBrinstarMainShaft 5,52 |
| `$158B` | `$18B` | h | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | GreenBrinstarMainShaft 12,57 |
| `$1F08` | `$308` | hv | slope | `$D3` | slope, ceiling (50%) | slope 50% | 2 | 2 | Dachora 89,5 |
| `$15BD` | `$1BD` | h | slope | `$D2` | slope, ceiling (100%) |  | 2 | 1 | MorphBall 35,35 |
| `$1597` | `$197` | h | slope | `$C2` | slope, ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 5,64 |
| `$1577` | `$177` | h | slope | `$83` | slope, ceiling (100%) |  | 1 | 1 | BrinstarReserveTank 17,4 |
| `$1175` | `$175` | - | slope | `$01` | slope, ceiling (100%) |  | 1 | 1 | GreenHillZone 20,11 |
| `$1B07` | `$307` | v | slope | `$93` | slope (61%) | slope, ceiling 38% | 13 | 4 | SporeSpawnSuper 18,131 |
| `$1307` | `$307` | - | slope | `$13` | slope (50%) | slope, ground 50% | 8 | 4 | SporeSpawnSuper 5,11 |
| `$1B08` | `$308` | v | slope | `$D3` | slope (57%) | slope, ceiling 42% | 7 | 2 | Dachora 98,5 |
| `$1717` | `$317` | h | slope | `$D3` | slope (100%) |  | 7 | 1 | BigPink 40,22 |
| `$1F07` | `$307` | hv | slope | `$93` | slope (83%) | slope, ceiling 16% | 6 | 1 | Dachora 49,4 |
| `$1318` | `$318` | - | slope | `$D3` | slope (100%) |  | 6 | 1 | BigPink 39,22 |
| `$11E9` | `$1E9` | - | slope | `$93` | slope (100%) |  | 6 | 2 | MorphBall 23,35 |
| `$1B29` | `$329` | v | slope | `$93` | slope (100%) |  | 5 | 2 | Dachora 4,4 |
| `$1B07` | `$307` | v | slope | `$D3` | slope (80%) | slope, ceiling 20% | 5 | 2 | Dachora 99,4 |
| `$1F29` | `$329` | hv | slope | `$93` | slope (100%) |  | 4 | 2 | Dachora 50,4 |
| `$1F07` | `$307` | hv | slope | `$D3` | slope (100%) |  | 4 | 2 | Dachora 88,4 |
| `$1F29` | `$329` | hv | slope | `$D3` | slope (100%) |  | 4 | 1 | Dachora 89,4 |
| `$1329` | `$329` | - | slope | `$13` | slope (100%) |  | 4 | 2 | Dachora 4,11 |
| `$1707` | `$307` | h | slope | `$13` | slope (66%) | slope, ground 33% | 3 | 2 | SporeSpawnSuper 19,11 |
| `$1B29` | `$329` | v | slope | `$D3` | slope (100%) |  | 2 | 1 | Dachora 98,4 |
| `$1729` | `$329` | h | slope | `$13` | slope (100%) |  | 2 | 1 | Dachora 37,11 |
| `$134E` | `$34E` | - | slope | `$93` | slope (100%) |  | 2 | 1 | BigPink 61,14 |
| `$1717` | `$317` | h | slope | `$93` | slope (100%) |  | 2 | 1 | BigPink 35,44 |
| `$1F06` | `$306` | hv | slope | `$D3` | slope (100%) |  | 1 | 1 | Dachora 111,5 |
| `$1307` | `$307` | - | slope | `$53` | slope (100%) |  | 1 | 1 | Dachora 46,11 |
| `$1318` | `$318` | - | slope | `$93` | slope (100%) |  | 1 | 1 | BigPink 34,44 |
| `$1DE9` | `$1E9` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | MorphBall 34,35 |
| `$134E` | `$34E` | - | slope | `$D3` | slope (100%) |  | 1 | 1 | PinkBrinstarHoppers 29,5 |
| `$0302` | `$302` | - | air |  | decoration on ground (100%) |  | 70 | 7 | SporeSpawnSuper 18,10 |
| `$0346` | `$346` | - | air |  | decoration on ground (100%) |  | 59 | 7 | SporeSpawnSuper 3,9 |
| `$0323` | `$323` | - | air |  | decoration on ground (44%) | decoration 33%, decoration under ceiling 21% | 56 | 6 | Dachora 97,10 |
| `$02E0` | `$2E0` | - | air |  | decoration on ground (97%) | decoration 2% | 47 | 2 | GreenHillZone 23,9 |
| `$0301` | `$301` | - | air |  | decoration on ground (100%) |  | 46 | 6 | Dachora 43,9 |
| `$0341` | `$341` | - | air |  | decoration on ground (100%) |  | 41 | 7 | SporeSpawnSuper 21,10 |
| `$0324` | `$324` | - | air |  | decoration on ground (100%) |  | 41 | 6 | SporeSpawnSuper 8,11 |
| `$02A3` | `$2A3` | - | air |  | decoration on ground (53%) | decoration 46% | 30 | 2 | GreenHillZone 21,9 |
| `$02A2` | `$2A2` | - | air |  | decoration on ground (74%) | decoration 22%, decoration under ceiling 3% | 27 | 3 | GreenBrinstarMainShaft 35,185 |
| `$030F` | `$30F` | - | air |  | decoration on ground (55%) | decoration 44% | 27 | 5 | SporeSpawnSuper 14,10 |
| `$009E` | `$09E` | - | air |  | decoration on ground (100%) |  | 26 | 3 | BrinstarReserveTank 10,11 |
| `$0348` | `$348` | - | air |  | decoration on ground (100%) |  | 20 | 6 | SporeSpawnSuper 20,10 |
| `$0322` | `$322` | - | air |  | decoration on ground (100%) |  | 19 | 5 | SporeSpawnSuper 4,9 |
| `$0347` | `$347` | - | air |  | decoration on ground (100%) |  | 19 | 6 | SporeSpawnSuper 19,10 |
| `$0310` | `$310` | - | air |  | decoration on ground (68%) | decoration 31% | 16 | 3 | SporeSpawnSuper 14,11 |
| `$0340` | `$340` | - | air |  | decoration on ground (100%) |  | 16 | 5 | Dachora 9,11 |
| `$02E3` | `$2E3` | - | air |  | decoration on ground (100%) |  | 11 | 1 | SporeSpawnKihunters 53,8 |
| `$007B` | `$07B` | - | air |  | decoration on ground (85%) | decoration under ceiling 14% | 7 | 2 | BrinstarPreMap 7,5 |
| `$0AB5` | `$2B5` | v | air |  | decoration on ground (100%) |  | 7 | 1 | EarlySupers 4,27 |
| `$0741` | `$341` | h | air |  | decoration on ground (100%) |  | 7 | 4 | Dachora 79,11 |
| `$02E2` | `$2E2` | - | air |  | decoration on ground (100%) |  | 7 | 1 | SporeSpawnKihunters 6,10 |
| `$06A2` | `$2A2` | h | air |  | decoration on ground (66%) | decoration 33% | 6 | 3 | GreenBrinstarMainShaft 37,185 |
| `$02D8` | `$2D8` | - | air |  | decoration on ground (100%) |  | 6 | 1 | EarlySupers 2,27 |
| `$0722` | `$322` | h | air |  | decoration on ground (100%) |  | 6 | 2 | Dachora 10,11 |
| `$02C1` | `$2C1` | - | air |  | decoration on ground (100%) |  | 6 | 1 | SporeSpawnKihunters 51,9 |
| `$0702` | `$302` | h | air |  | decoration on ground (100%) |  | 5 | 3 | SporeSpawnSuper 22,10 |
| `$02D9` | `$2D9` | - | air |  | decoration on ground (100%) |  | 5 | 1 | EarlySupers 3,27 |
| `$0343` | `$343` | - | air |  | decoration on ground (100%) |  | 5 | 3 | Dachora 18,11 |
| `$06E0` | `$2E0` | h | air |  | decoration on ground (100%) |  | 5 | 1 | GreenHillZone 5,15 |
| `$070F` | `$30F` | h | air |  | decoration on ground (60%) | decoration 40% | 5 | 2 | SporeSpawnFarming 27,10 |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 4 | 3 | BrinstarReserveTank 9,11 |
| `$0344` | `$344` | - | air |  | decoration on ground (100%) |  | 4 | 3 | Dachora 19,11 |
| `$0AF0` | `$2F0` | v | air |  | decoration on ground (100%) |  | 4 | 1 | GreenHillZone 55,24 |
| `$057B` | `$17B` | h | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | GreenBrinstarMainShaft 15,168 |
| `$0AB7` | `$2B7` | v | air |  | decoration on ground (100%) |  | 3 | 1 | EarlySupers 11,27 |
| `$0AB4` | `$2B4` | v | air |  | decoration on ground (100%) |  | 3 | 1 | EarlySupers 13,27 |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 3 | 2 | BrinstarReserveTank 16,11 |
| `$0342` | `$342` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | BigPink 58,61 |
| `$06E2` | `$2E2` | h | air |  | decoration on ground (100%) |  | 3 | 1 | SporeSpawnKihunters 9,11 |
| `$02DA` | `$2DA` | - | air |  | decoration on ground (100%) |  | 2 | 1 | EarlySupers 17,27 |
| `$0EB7` | `$2B7` | hv | air |  | decoration on ground (100%) |  | 2 | 1 | EarlySupers 20,27 |
| `$0AB6` | `$2B6` | v | air |  | decoration on ground (100%) |  | 2 | 1 | EarlySupers 27,27 |
| `$01F1` | `$1F1` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Dachora 105,9 |
| `$01F0` | `$1F0` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Dachora 98,11 |
| `$02A7` | `$2A7` | - | air |  | decoration on ground (100%) |  | 2 | 1 | SporeSpawn 6,29 |
| `$02A8` | `$2A8` | - | air |  | decoration on ground (100%) |  | 2 | 1 | SporeSpawn 7,29 |
| `$06E1` | `$2E1` | h | air |  | decoration on ground (50%) | decoration 50% | 2 | 1 | GreenHillZone 15,20 |
| `$0710` | `$310` | h | air |  | decoration on ground (100%) |  | 2 | 1 | SporeSpawnFarming 27,11 |
| `$0746` | `$346` | h | air |  | decoration on ground (100%) |  | 2 | 2 | SporeSpawnFarming 39,11 |
| `$098F` | `$18F` | v | air |  | decoration on ground (100%) |  | 1 | 1 | EarlySupers 4,17 |
| `$01ED` | `$1ED` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Dachora 6,107 |
| `$0740` | `$340` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 34,19 |
| `$02FB` | `$2FB` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 33,57 |
| `$032F` | `$32F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 40,105 |
| `$0306` | `$306` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 32,122 |
| `$0350` | `$350` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 33,122 |
| `$0725` | `$325` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 12,129 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 54,2 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 55,2 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 56,2 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 57,2 |
| `$02C4` | `$2C4` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 16,12 |
| `$0EA6` | `$2A6` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | GreenHillZone 47,24 |
| `$0D93` | `$193` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | GreenHillZone 54,24 |
| `$0AA6` | `$2A6` | v | air |  | decoration on ground (100%) |  | 1 | 1 | GreenHillZone 59,24 |
| `$0714` | `$314` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GreenBrinstarBeetoms 11,11 |
| `$0701` | `$301` | h | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnFarming 42,10 |
| `$0304` | `$304` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnFarming 29,11 |
| `$01F2` | `$1F2` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WaterwayETank 66,11 |
| `$01F3` | `$1F3` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WaterwayETank 67,11 |
| `$0B02` | `$302` | v | air |  | decoration under ceiling (98%) | decoration on ground 1% | 59 | 6 | Dachora 8,4 |
| `$0B46` | `$346` | v | air |  | decoration under ceiling (100%) |  | 42 | 7 | SporeSpawnSuper 6,5 |
| `$0B41` | `$341` | v | air |  | decoration under ceiling (100%) |  | 32 | 7 | SporeSpawnSuper 7,5 |
| `$0B24` | `$324` | v | air |  | decoration under ceiling (100%) |  | 31 | 5 | Dachora 72,4 |
| `$0B01` | `$301` | v | air |  | decoration under ceiling (100%) |  | 26 | 6 | Dachora 7,4 |
| `$0B47` | `$347` | v | air |  | decoration under ceiling (100%) |  | 21 | 7 | SporeSpawnSuper 10,5 |
| `$0B48` | `$348` | v | air |  | decoration under ceiling (100%) |  | 21 | 7 | SporeSpawnSuper 11,5 |
| `$0F02` | `$302` | hv | air |  | decoration under ceiling (100%) |  | 14 | 4 | SporeSpawnSuper 8,5 |
| `$016E` | `$16E` | - | air |  | decoration under ceiling (46%) | decoration on ground 46%, decoration 7% | 13 | 2 | EarlySupers 4,9 |
| `$0B0F` | `$30F` | v | air |  | decoration under ceiling (58%) | decoration 41% | 12 | 3 | Dachora 10,4 |
| `$0B22` | `$322` | v | air |  | decoration under ceiling (100%) |  | 12 | 4 | Dachora 4,6 |
| `$0B23` | `$323` | v | air |  | decoration under ceiling (62%) | decoration 37% | 8 | 3 | SporeSpawnSuper 13,133 |
| `$0B40` | `$340` | v | air |  | decoration under ceiling (100%) |  | 8 | 4 | Dachora 12,4 |
| `$0B4A` | `$34A` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | GreenBrinstarMainShaft 52,117 |
| `$0708` | `$308` | h | air |  | decoration under ceiling (40%) | decoration on ground 40%, decoration 20% | 5 | 2 | SporeSpawnSuper 23,11 |
| `$0F41` | `$341` | hv | air |  | decoration under ceiling (100%) |  | 5 | 3 | Dachora 18,4 |
| `$0B10` | `$310` | v | air |  | decoration under ceiling (100%) |  | 5 | 2 | Dachora 20,4 |
| `$0B49` | `$349` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | GreenBrinstarMainShaft 55,117 |
| `$034E` | `$34E` | - | air |  | decoration under ceiling (50%) | decoration 50% | 4 | 1 | BigPink 44,103 |
| `$02F0` | `$2F0` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | GreenHillZone 55,23 |
| `$0F00` | `$300` | hv | air |  | decoration under ceiling (33%) | decoration on ground 33%, decoration 33% | 3 | 3 | Dachora 13,4 |
| `$0B04` | `$304` | v | air |  | decoration under ceiling (100%) |  | 3 | 3 | BigPink 43,38 |
| `$0328` | `$328` | - | air |  | decoration under ceiling (66%) | decoration 33% | 3 | 1 | BigPink 44,107 |
| `$01EE` | `$1EE` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | SporeSpawnKihunters 48,4 |
| `$01EF` | `$1EF` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | SporeSpawnKihunters 49,4 |
| `$02E5` | `$2E5` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | GreenBrinstarMainShaft 23,116 |
| `$0F01` | `$301` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | SporeSpawnSuper 15,133 |
| `$0F25` | `$325` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | Dachora 23,4 |
| `$0B43` | `$343` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | Dachora 69,4 |
| `$0B44` | `$344` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | Dachora 70,4 |
| `$0F0F` | `$30F` | hv | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | SporeSpawnFarming 20,4 |
| `$0F46` | `$346` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 28,4 |
| `$0F48` | `$348` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 30,5 |
| `$0F47` | `$347` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 31,5 |
| `$0703` | `$303` | h | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 1 | WaterwayETank 36,9 |
| `$0197` | `$197` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 28,116 |
| `$0D7B` | `$17B` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 15,170 |
| `$0AA2` | `$2A2` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 36,182 |
| `$0F44` | `$344` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | Dachora 28,4 |
| `$0F43` | `$343` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | Dachora 29,4 |
| `$0B42` | `$342` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | Dachora 13,104 |
| `$0AFB` | `$2FB` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | BigPink 33,54 |
| `$0B4E` | `$34E` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | BigPink 46,103 |
| `$0C63` | `$063` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 54,1 |
| `$0C62` | `$062` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 55,1 |
| `$0862` | `$062` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 56,1 |
| `$0863` | `$063` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 57,1 |
| `$01D8` | `$1D8` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 5,32 |
| `$01D9` | `$1D9` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 6,32 |
| `$01DA` | `$1DA` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 7,32 |
| `$05DA` | `$1DA` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 8,32 |
| `$05D9` | `$1D9` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 9,32 |
| `$05D8` | `$1D8` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 10,32 |
| `$0327` | `$327` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,13 |
| `$06A6` | `$2A6` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenHillZone 47,23 |
| `$0593` | `$193` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenHillZone 54,23 |
| `$02A6` | `$2A6` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenHillZone 59,23 |
| `$0F10` | `$310` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnFarming 21,4 |
| `$0F23` | `$323` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnFarming 34,5 |
| `$09F2` | `$1F2` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WaterwayETank 94,5 |
| `$09F3` | `$1F3` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WaterwayETank 95,5 |
| `$030B` | `$30B` | - | air |  | decoration (88%) | decoration on ground 8%, decoration under ceiling 2% | 256 | 2 | GreenBrinstarMainShaft 25,116 |
| `$030A` | `$30A` | - | air |  | decoration (87%) | decoration on ground 9%, decoration under ceiling 2% | 251 | 2 | GreenBrinstarMainShaft 26,116 |
| `$032B` | `$32B` | - | air |  | decoration (96%) | decoration under ceiling 2%, decoration on ground 1% | 241 | 2 | GreenBrinstarMainShaft 19,117 |
| `$032A` | `$32A` | - | air |  | decoration (94%) | decoration under ceiling 2%, decoration on ground 2% | 238 | 2 | GreenBrinstarMainShaft 20,117 |
| `$0305` | `$305` | - | air |  | decoration (81%) | decoration on ground 14%, decoration under ceiling 3% | 81 | 7 | SporeSpawnSuper 8,10 |
| `$02C0` | `$2C0` | - | air |  | decoration (58%) | decoration on ground 41% | 77 | 2 | GreenHillZone 23,7 |
| `$0325` | `$325` | - | air |  | decoration (82%) | decoration on ground 13%, decoration under ceiling 4% | 67 | 6 | Dachora 22,9 |
| `$02AC` | `$2AC` | - | air |  | decoration (85%) | decoration under ceiling 11%, decoration on ground 2% | 67 | 1 | SporeSpawn 3,4 |
| `$02AB` | `$2AB` | - | air |  | decoration (86%) | decoration under ceiling 11%, decoration on ground 1% | 67 | 1 | SporeSpawn 4,4 |
| `$02CC` | `$2CC` | - | air |  | decoration (84%) | decoration on ground 12%, decoration under ceiling 3% | 65 | 1 | SporeSpawn 3,5 |
| `$0044` | `$044` | - | air |  | decoration (59%) | decoration on ground 25%, decoration under ceiling 14% | 62 | 5 | GreenBrinstarMainShaft 53,122 |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 60 | 2 | GreenBrinstarMainShaft 7,1 |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 60 | 2 | GreenBrinstarMainShaft 8,1 |
| `$02CB` | `$2CB` | - | air |  | decoration (83%) | decoration on ground 13%, decoration under ceiling 3% | 60 | 1 | SporeSpawn 6,5 |
| `$0320` | `$320` | - | air |  | decoration (91%) | decoration under ceiling 6%, decoration on ground 1% | 58 | 5 | Dachora 12,5 |
| `$0B05` | `$305` | v | air |  | decoration (66%) | decoration under ceiling 31%, decoration on ground 1% | 54 | 6 | Dachora 105,4 |
| `$02E1` | `$2E1` | - | air |  | decoration (64%) | decoration on ground 35% | 54 | 2 | GreenHillZone 23,8 |
| `$0300` | `$300` | - | air |  | decoration (85%) | decoration on ground 8%, decoration under ceiling 6% | 48 | 6 | Dachora 9,9 |
| `$0321` | `$321` | - | air |  | decoration (92%) | decoration on ground 7% | 39 | 7 | SporeSpawnSuper 21,9 |
| `$0315` | `$315` | - | air |  | decoration (71%) | decoration under ceiling 15%, decoration on ground 12% | 39 | 2 | BlueBrinstarETank 35,4 |
| `$02F5` | `$2F5` | - | air |  | decoration (69%) | decoration on ground 15%, decoration under ceiling 15% | 39 | 2 | BlueBrinstarETank 35,5 |
| `$0314` | `$314` | - | air |  | decoration (68%) | decoration under ceiling 15%, decoration on ground 15% | 38 | 2 | BlueBrinstarETank 34,4 |
| `$02F4` | `$2F4` | - | air |  | decoration (68%) | decoration on ground 15%, decoration under ceiling 15% | 38 | 2 | BlueBrinstarETank 34,5 |
| `$0B21` | `$321` | v | air |  | decoration (96%) | decoration under ceiling 3% | 29 | 6 | SporeSpawnSuper 7,6 |
| `$0303` | `$303` | - | air |  | decoration (78%) | decoration on ground 17%, decoration under ceiling 3% | 28 | 6 | Dachora 97,9 |
| `$0705` | `$305` | h | air |  | decoration (79%) | decoration on ground 12%, decoration under ceiling 8% | 24 | 3 | BigPink 61,42 |
| `$0B03` | `$303` | v | air |  | decoration (76%) | decoration under ceiling 23% | 21 | 6 | SporeSpawnSuper 19,5 |
| `$0B00` | `$300` | v | air |  | decoration (90%) | decoration under ceiling 9% | 21 | 5 | Dachora 9,5 |
| `$0700` | `$300` | h | air |  | decoration (89%) | decoration under ceiling 5%, decoration on ground 5% | 19 | 2 | BigPink 39,11 |
| `$02CA` | `$2CA` | - | air |  | decoration (70%) | decoration under ceiling 17%, decoration on ground 11% | 17 | 1 | SporeSpawn 2,4 |
| `$0B20` | `$320` | v | air |  | decoration (81%) | decoration under ceiling 18% | 16 | 4 | Dachora 26,5 |
| `$02AA` | `$2AA` | - | air |  | decoration (87%) | decoration on ground 12% | 16 | 1 | SporeSpawn 2,5 |
| `$06CA` | `$2CA` | h | air |  | decoration (68%) | decoration under ceiling 18%, decoration on ground 12% | 16 | 1 | SporeSpawn 13,6 |
| `$06AA` | `$2AA` | h | air |  | decoration (80%) | decoration on ground 13%, decoration under ceiling 6% | 15 | 1 | SporeSpawn 13,7 |
| `$0081` | `$081` | - | air |  | decoration (100%) |  | 14 | 4 | SporeSpawnSuper 23,13 |
| `$017D` | `$17D` | - | air |  | decoration (46%) | decoration on ground 38%, decoration under ceiling 15% | 13 | 1 | EtecoonETank 7,10 |
| `$02C2` | `$2C2` | - | air |  | decoration (81%) | decoration on ground 18% | 11 | 1 | SporeSpawnKihunters 7,6 |
| `$02C3` | `$2C3` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | SporeSpawnKihunters 7,7 |
| `$02AD` | `$2AD` | - | air |  | decoration (100%) |  | 9 | 1 | SporeSpawn 7,5 |
| `$02A1` | `$2A1` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | SporeSpawn 3,33 |
| `$01EC` | `$1EC` | - | air |  | decoration (66%) | decoration on ground 22%, decoration under ceiling 11% | 9 | 1 | BlueBrinstarETank 40,35 |
| `$02E7` | `$2E7` | - | air |  | decoration (100%) |  | 8 | 1 | GreenBrinstarMainShaft 23,117 |
| `$02C7` | `$2C7` | - | air |  | decoration (75%) | decoration on ground 25% | 8 | 1 | GreenBrinstarMainShaft 23,118 |
| `$0721` | `$321` | h | air |  | decoration (100%) |  | 8 | 4 | Dachora 79,10 |
| `$02A0` | `$2A0` | - | air |  | decoration (87%) | decoration on ground 12% | 8 | 1 | SporeSpawn 12,33 |
| `$005F` | `$05F` | - | air |  | decoration (57%) | decoration on ground 28%, decoration under ceiling 14% | 7 | 1 | PinkBrinstarPowerBombs 25,19 |
| `$01EB` | `$1EB` | - | air |  | decoration (57%) | decoration on ground 42% | 7 | 2 | MorphBall 31,43 |
| `$0349` | `$349` | - | air |  | decoration (100%) |  | 6 | 1 | GreenBrinstarMainShaft 53,121 |
| `$0F05` | `$305` | hv | air |  | decoration (83%) | decoration under ceiling 16% | 6 | 2 | Dachora 23,5 |
| `$02B8` | `$2B8` | - | air |  | decoration (100%) |  | 5 | 1 | EarlySupers 2,26 |
| `$02B9` | `$2B9` | - | air |  | decoration (100%) |  | 5 | 1 | EarlySupers 3,26 |
| `$0F21` | `$321` | hv | air |  | decoration (100%) |  | 5 | 3 | Dachora 18,5 |
| `$0B25` | `$325` | v | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 3 | Dachora 4,103 |
| `$02CE` | `$2CE` | - | air |  | decoration (100%) |  | 5 | 1 | SporeSpawn 9,8 |
| `$02CD` | `$2CD` | - | air |  | decoration (100%) |  | 5 | 1 | SporeSpawn 4,9 |
| `$02BA` | `$2BA` | - | air |  | decoration (100%) |  | 4 | 1 | EarlySupers 4,26 |
| `$0B27` | `$327` | v | air |  | decoration (100%) |  | 4 | 2 | BigPink 44,109 |
| `$02AE` | `$2AE` | - | air |  | decoration (100%) |  | 4 | 1 | SporeSpawn 10,5 |
| `$06C2` | `$2C2` | h | air |  | decoration (100%) |  | 3 | 1 | SporeSpawnKihunters 9,10 |
| `$06C0` | `$2C0` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | GreenHillZone 26,27 |
| `$034A` | `$34A` | - | air |  | decoration (100%) |  | 2 | 1 | GreenBrinstarMainShaft 54,121 |
| `$0728` | `$328` | h | air |  | decoration (100%) |  | 2 | 1 | SporeSpawnSuper 23,12 |
| `$0720` | `$320` | h | air |  | decoration (100%) |  | 2 | 1 | BigPink 34,17 |
| `$0723` | `$323` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | WaterwayETank 36,10 |
| `$018F` | `$18F` | - | air |  | decoration (100%) |  | 1 | 1 | EarlySupers 4,10 |
| `$0757` | `$357` | h | air |  | decoration (100%) |  | 1 | 1 | BigPink 33,55 |
| `$0F57` | `$357` | hv | air |  | decoration (100%) |  | 1 | 1 | BigPink 33,56 |
| `$0308` | `$308` | - | air |  | decoration (100%) |  | 1 | 1 | BigPink 46,106 |
| `$06C3` | `$2C3` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawnKihunters 26,11 |
| `$0AAD` | `$2AD` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 4,5 |
| `$0EAE` | `$2AE` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 4,7 |
| `$01DB` | `$1DB` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,33 |
| `$01DC` | `$1DC` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,33 |
| `$01DD` | `$1DD` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,33 |
| `$05DD` | `$1DD` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,33 |
| `$05DC` | `$1DC` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,33 |
| `$05DB` | `$1DB` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,33 |
| `$01E0` | `$1E0` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,34 |
| `$01E1` | `$1E1` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,34 |
| `$01E2` | `$1E2` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,34 |
| `$05E2` | `$1E2` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,34 |
| `$05E1` | `$1E1` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,34 |
| `$05E0` | `$1E0` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,34 |
| `$09E0` | `$1E0` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,35 |
| `$09E1` | `$1E1` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,35 |
| `$09E2` | `$1E2` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,35 |
| `$0DE2` | `$1E2` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,35 |
| `$0DE1` | `$1E1` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,35 |
| `$0DE0` | `$1E0` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,35 |
| `$09DB` | `$1DB` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,36 |
| `$09DC` | `$1DC` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,36 |
| `$09DD` | `$1DD` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,36 |
| `$0DDD` | `$1DD` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,36 |
| `$0DDC` | `$1DC` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,36 |
| `$0DDB` | `$1DB` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,36 |
| `$09D8` | `$1D8` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,37 |
| `$09D9` | `$1D9` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,37 |
| `$09DA` | `$1DA` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,37 |
| `$0DDA` | `$1DA` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,37 |
| `$0DD9` | `$1D9` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,37 |
| `$0DD8` | `$1D8` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,37 |
| `$0B08` | `$308` | v | air |  | decoration (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,16 |
| `$06A3` | `$2A3` | h | air |  | decoration (100%) |  | 1 | 1 | GreenHillZone 22,24 |
| `$06F4` | `$2F4` | h | air |  | decoration (100%) |  | 1 | 1 | GreenBrinstarBeetoms 11,10 |
| `$0F03` | `$303` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawnFarming 34,6 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,70 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,71 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,72 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,73 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,70 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,71 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,72 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,73 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 4 | 2 | GreenBrinstarMainShaft 7,44 |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMainShaft 7,0 |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMainShaft 8,0 |
| `$9081` | `$081` | - | door |  | door (100%) |  | 2 | 1 | BigPink 32,55 |
| `$9326` | `$326` | - | door |  | door (100%) |  | 1 | 1 | BigPink 32,54 |
| `$9B26` | `$326` | v | door |  | door (100%) |  | 1 | 1 | BigPink 32,57 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 54,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 55,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 56,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 57,0 |
| `$9443` | `$043` | h | door |  | door (100%) |  | 1 | 1 | SporeSpawn 6,47 |
| `$9442` | `$042` | h | door |  | door (100%) |  | 1 | 1 | SporeSpawn 7,47 |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | SporeSpawn 8,47 |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | SporeSpawn 9,47 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,71 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,72 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,73 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,71 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,72 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,73 |
| `$5044` | `$044` | - | horizontal extension |  | extension (100%) |  | 5 | 1 | Dachora 69,13 |
| `$D16E` | `$16E` | - | vertical extension |  | extension (100%) |  | 4 | 2 | EarlySupers 42,18 |
| `$516C` | `$16C` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | EarlySupers 43,17 |
| `$516E` | `$16E` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | BrinstarReserveTank 27,6 |
| `$52BE` | `$2BE` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | BigPink 35,60 |
| `$517D` | `$17D` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | EtecoonETank 7,11 |
| `$5598` | `$198` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnSuper 24,10 |
| `$507B` | `$07B` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BrinstarPreMap 6,5 |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BrinstarPreMap 14,5 |
| `$D56E` | `$16E` | h | vertical extension |  | extension (100%) |  | 1 | 1 | EarlySupers 43,18 |
| `$D56F` | `$16F` | h | vertical extension |  | extension (100%) |  | 1 | 1 | BrinstarReserveTank 26,7 |
| `$DB41` | `$341` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Dachora 64,8 |
| `$DB00` | `$300` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Dachora 64,9 |
| `$D0FF` | `$0FF` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Dachora 64,10 |
| `$52DC` | `$2DC` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BigPink 39,67 |
| `$DADB` | `$2DB` | v | vertical extension |  | extension (100%) |  | 1 | 1 | BigPink 38,68 |
| `$DADC` | `$2DC` | v | vertical extension |  | extension (100%) |  | 1 | 1 | BigPink 39,68 |
| `$517C` | `$17C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BigPink 44,105 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnKihunters 55,3 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnKihunters 56,3 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnKihunters 57,3 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawn 7,46 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawn 8,46 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawn 9,46 |
| `$5307` | `$307` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | PinkBrinstarHoppers 16,27 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 12089 | 24 | GreenBrinstarMainShaft 7,32 |
| `$29E5` | `$1E5` | v | spike air |  | spike air, tip (92%) | spike air, ceiling, right end 7% | 27 | 1 | EtecoonETank 26,19 |
| `$29E6` | `$1E6` | v | spike air |  | spike air, tip (88%) | spike air, ceiling, left end 11% | 27 | 1 | EtecoonETank 27,19 |
| `$20FF` | `$0FF` | - | spike air |  | spike air, tip (68%) | spike air, ground, left end 27%, spike air, ground, right end 4% | 22 | 1 | GreenBrinstarFirefleas 26,12 |
| `$25E6` | `$1E6` | h | spike air |  | spike air, tip (81%) | spike air, ground, right end 18% | 22 | 1 | EtecoonETank 26,29 |
| `$25E5` | `$1E5` | h | spike air |  | spike air, tip (81%) | spike air, ground, left end 18% | 22 | 1 | EtecoonETank 27,29 |
| `$2DE6` | `$1E6` | hv | spike air |  | spike air, tip (100%) |  | 5 | 1 | EtecoonETank 10,27 |
| `$2DE5` | `$1E5` | hv | spike air |  | spike air, tip (100%) |  | 5 | 1 | EtecoonETank 11,27 |
| `$A856` | `$056` | v | spike |  | spike, ceiling (100%) |  | 33 | 1 | NoobBridge 27,2 |
| `$A056` | `$056` | - | spike |  | spike, ground (92%) | spike, fill 8% | 25 | 3 | PinkBrinstarPowerBombs 18,12 |
| `$A0FF` | `$0FF` | - | spike |  | spike, thin ledge (94%) | spike, tip 5% | 18 | 1 | BlueBrinstarBoulders 5,6 |
| `$B34E` | `$34E` | - | special block |  | special block, fill (100%) |  | 16 | 1 | WaterwayETank 27,9 |
| `$BB4E` | `$34E` | v | special block |  | special block, fill (100%) |  | 7 | 1 | WaterwayETank 26,9 |
| `$B74E` | `$34E` | h | special block |  | special block, fill (100%) |  | 7 | 1 | WaterwayETank 28,9 |
| `$BF4E` | `$34E` | hv | special block |  | special block, fill (100%) |  | 3 | 1 | WaterwayETank 41,9 |
| `$B05F` | `$05F` | - | special block |  | special block, fill (50%) | special block, wall facing right 50% | 2 | 1 | PinkBrinstarPowerBombs 2,27 |
| `$B17C` | `$17C` | - | special block |  | special block, ground (83%) | special block, thin ledge 16% | 6 | 1 | Dachora 69,12 |
| `$B6BE` | `$2BE` | h | special block |  | special block, ground (50%) | special block, thin ledge 50% | 2 | 1 | BigPink 34,60 |
| `$B2DB` | `$2DB` | - | special block |  | special block, ground (100%) |  | 1 | 1 | BigPink 38,67 |
| `$B16B` | `$16B` | - | special block |  | special block, thin ledge (100%) |  | 44 | 2 | EarlySupers 14,23 |
| `$B16A` | `$16A` | - | special block |  | special block, thin ledge (100%) |  | 4 | 2 | EarlySupers 13,23 |
| `$B56A` | `$16A` | h | special block |  | special block, thin ledge (100%) |  | 3 | 1 | EarlySupers 24,23 |
| `$B17D` | `$17D` | - | special block |  | special block, thin ledge (100%) |  | 3 | 1 | EtecoonETank 7,15 |
| `$B57B` | `$17B` | h | special block |  | special block, thin ledge (100%) |  | 1 | 1 | GreenBrinstarMainShaft 15,169 |
| `$B16E` | `$16E` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | EarlySupers 4,18 |
| `$B07B` | `$07B` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,18 |
| `$B16C` | `$16C` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | NoobBridge 55,6 |
| `$B198` | `$198` | - | special block |  | special block, tip (100%) |  | 1 | 1 | SporeSpawnSuper 23,10 |
| `$B05D` | `$05D` | - | special block |  | special block, tip (100%) |  | 1 | 1 | EarlySupers 4,7 |
| `$B1EB` | `$1EB` | - | special block |  | special block, tip (100%) |  | 1 | 1 | BlueBrinstarETank 40,41 |
| `$B750` | `$350` | h | special block |  | special block, wall facing left (100%) |  | 6 | 1 | WaterwayETank 25,9 |
| `$B306` | `$306` | - | special block |  | special block, wall facing left (100%) |  | 3 | 1 | WaterwayETank 16,9 |
| `$B350` | `$350` | - | special block |  | special block, wall facing right (100%) |  | 9 | 1 | WaterwayETank 17,9 |
| `$C1E9` | `$1E9` | - | shootable block |  | shootable block, fill (76%) | shootable block, wall facing left 11%, shootable block, wall facing right 11% | 26 | 1 | MorphBall 51,40 |
| `$C1EB` | `$1EB` | - | shootable block |  | shootable block, fill (83%) | shootable block, ceiling 16% | 18 | 2 | MorphBall 52,40 |
| `$C1EC` | `$1EC` | - | shootable block |  | shootable block, fill (43%) | shootable block, ceiling 18%, shootable block, ground 12% | 16 | 2 | MorphBall 53,40 |
| `$C19D` | `$19D` | - | shootable block |  | shootable block, fill (75%) | shootable block, wall facing right 12%, shootable block, wall facing left 12% | 8 | 1 | MorphBall 57,40 |
| `$C16A` | `$16A` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | EarlySupers 42,17 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | SporeSpawn 6,46 |
| `$C308` | `$308` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | PinkBrinstarHoppers 21,27 |
| `$C19A` | `$19A` | - | shootable block |  | shootable block, thin ledge (76%) | shootable block, tip 19%, shootable block, thin wall 4% | 21 | 2 | MorphBall 76,44 |
| `$C16B` | `$16B` | - | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 1 | GreenBrinstarMainShaft 5,106 |
| `$C169` | `$169` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | GreenBrinstarMainShaft 7,111 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | SporeSpawnKihunters 54,3 |
| `$C2F7` | `$2F7` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,12 |
| `$C49D` | `$09D` | h | shootable block |  | shootable block, tip (100%) |  | 1 | 1 | BigPink 40,122 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,70 |
| `$C357` | `$357` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 1 | BigPink 35,55 |
| `$CEFB` | `$2FB` | hv | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | BigPink 35,54 |
| `$C6FB` | `$2FB` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | BigPink 35,57 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,70 |
| `$C757` | `$357` | h | shootable block |  | shootable block, wall facing right (66%) | shootable block, thin wall 33% | 3 | 1 | BigPink 36,55 |
| `$CAFB` | `$2FB` | v | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | BigPink 36,54 |
| `$C2FB` | `$2FB` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | BigPink 36,57 |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (90%) | grapple, tip 10% | 10 | 2 | BigPink 45,43 |
| `$FB4E` | `$34E` | v | bomb block |  | bomb block, fill (100%) |  | 7 | 1 | Dachora 60,8 |
| `$F357` | `$357` | - | bomb block |  | bomb block, fill (75%) | bomb block, wall facing right 25% | 4 | 1 | Dachora 63,8 |
| `$F34E` | `$34E` | - | bomb block |  | bomb block, fill (100%) |  | 4 | 1 | Dachora 60,9 |
| `$F16E` | `$16E` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | BrinstarReserveTank 28,6 |
| `$F74E` | `$34E` | h | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Dachora 62,8 |
| `$F308` | `$308` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | PinkBrinstarHoppers 15,27 |
| `$F56C` | `$16C` | h | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | GreenHillZone 18,21 |
| `$F56F` | `$16F` | h | bomb block |  | bomb block, thin wall (50%) | bomb block, wall facing left 50% | 2 | 2 | GreenBrinstarMainShaft 14,172 |
| `$F173` | `$173` | - | bomb block |  | bomb block, thin wall (100%) |  | 2 | 1 | EarlySupers 12,27 |
| `$F1E9` | `$1E9` | - | bomb block |  | bomb block, thin wall (50%) | bomb block, thin ledge 50% | 2 | 2 | MorphBall 30,43 |
| `$F16F` | `$16F` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | GreenBrinstarMainShaft 37,168 |
| `$F350` | `$350` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | BigPink 32,8 |
| `$F5E9` | `$1E9` | h | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | MorphBall 33,43 |
| `$F757` | `$357` | h | bomb block |  | bomb block, wall facing left (100%) |  | 4 | 1 | Dachora 59,8 |
| `$F07A` | `$07A` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BrinstarPreMap 5,5 |
| `$F07B` | `$07B` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BrinstarPreMap 13,5 |
| `$F750` | `$350` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BigPink 62,87 |
| `$F17C` | `$17C` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BigPink 43,105 |
| `$FF06` | `$306` | hv | bomb block |  | bomb block, wall facing right (100%) |  | 1 | 1 | BigPink 63,87 |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, wall facing right (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 2,26 |
