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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$816B` | `$16B` | - | solid |  | ground (88%) | thin ledge 10%, fill 1% | 394 | 8 | GreenBrinstarMainShaft 2,49 | `$00FF` `$02E0` | `$818F` `$858F` | `$816B` `$816A` | `$816B` `$816C` |
| `$8307` | `$307` | - | solid |  | ground (57%) | fill 42%, wall facing left 0% | 246 | 7 | SporeSpawnSuper 1,10 | `$8B07` `$00FF` | `$8327` `$8B07` | `$8308` `$8B06` | `$8308` `$80BE` |
| `$8308` | `$308` | - | solid |  | ground (78%) | fill 20%, ceiling 0% | 224 | 7 | SporeSpawnSuper 2,10 | `$00FF` `$0346` | `$8328` `$8327` | `$8307` `$8308` | `$8307` `$8308` |
| `$81EA` | `$1EA` | - | solid |  | ground (91%) | fill 5%, ground, left end 2% | 91 | 3 | MorphBall 3,42 | `$00FF` `$81BF` | `$81E9` `$81EB` | `$81EA` `$81E9` | `$81EA` `$81E9` |
| `$82DC` | `$2DC` | - | solid |  | ground (86%) | fill 13% | 86 | 1 | BigPink 42,10 | `$0302` `$00FF` | `$8081` `$8ADC` | `$82DB` `$82DC` | `$82DB` `$82DC` |
| `$82DB` | `$2DB` | - | solid |  | ground (91%) | fill 8% | 62 | 2 | BigPink 41,10 | `$00FF` `$0346` | `$8081` `$8ADB` | `$82DC` `$82DB` | `$82DC` `$82DB` |
| `$896F` | `$16F` | v | solid |  | ground (47%) | wall facing right 36%, fill 13% | 46 | 5 | GreenBrinstarMainShaft 13,87 | `$25E5` `$896F` | `$818F` `$896F` | `$85E8` `$817B` | `$85E8` `$02CA` |
| `$8171` | `$171` | - | solid |  | ground (78%) | fill 12%, ground, left end 6% | 33 | 3 | GreenBrinstarMainShaft 11,84 | `$00FF` `$030A` | `$818F` `$858F` | `$8171` `$816B` | `$8171` `$817A` |
| `$8708` | `$308` | h | solid |  | ground (45%) | fill 45%, ground, right end 3% | 31 | 5 | SporeSpawnSuper 20,11 | `$807B` `$00FF` | `$8728` `$8727` | `$8707` `$8308` | `$8707` `$8708` |
| `$834E` | `$34E` | - | solid |  | ground (38%) | fill 35%, ceiling 12% | 31 | 4 | BigPink 24,6 | `$8B08` `$00FF` | `$8750` `$834E` | `$834E` `$1F09` | `$834E` `$8317` |
| `$817A` | `$17A` | - | solid |  | ground (90%) | fill 10% | 30 | 2 | GreenBrinstarMainShaft 43,121 | `$00FF` `$030A` | `$858F` `$818F` | `$817A` `$8171` | `$817A` `$8171` |
| `$8070` | `$070` | - | solid |  | ground (51%) | thin ledge 44%, fill 3% | 29 | 2 | SporeSpawnSuper 1,138 | `$00FF` `$DC0C` | `$00FF` `$80FF` | `$8070` `$8471` | `$8070` `$8071` |
| `$832F` | `$32F` | - | solid |  | ground (92%) | fill 7% | 27 | 5 | SporeSpawnSuper 14,12 | `$030F` `$0310` | `$834F` | `$8308` `$832F` | `$8308` `$832F` |
| `$85E8` | `$1E8` | h | solid |  | ground (88%) | fill 12% | 25 | 1 | EtecoonETank 26,30 | `$25E6` `$8198` | `$858F` `$8590` | `$896F` `$816F` | `$896F` |
| `$807E` | `$07E` | - | solid |  | ground (36%) | fill 27%, ceiling 27% | 22 | 6 | SporeSpawnSuper 24,138 | `$00FF` `$8047` | `$807B` `$009E` | `$807E` `$807D` | `$807E` `$807F` |
| `$834C` | `$34C` | - | solid |  | ground (88%) | fill 11% | 17 | 5 | SporeSpawnSuper 11,12 | `$00FF` `$0346` | `$834F` | `$8307` `$8308` | `$832F` `$8308` |
| `$856B` | `$16B` | h | solid |  | ground (83%) | fill 16% | 12 | 4 | GreenBrinstarMainShaft 12,56 | `$00FF` `$02CA` | `$8590` `$8970` | `$816B` `$8189` | `$816B` `$856A` |
| `$86E6` | `$2E6` | h | solid |  | ground (71%) | ground, left end 28% | 7 | 3 | Dachora 75,12 | `$00FF` `$0301` | `$8F18` `$8750` | `$A056` `$00FF` | `$8308` `$8307` |
| `$8571` | `$171` | h | solid |  | ground (83%) | ground, right end 16% | 6 | 3 | GreenBrinstarMainShaft 2,90 | `$00FF` `$02D8` | `$818F` `$8570` | `$8571` `$8174` | `$8571` `$00FF` |
| `$807F` | `$07F` | - | solid |  | ground (33%) | fill 16%, ceiling 16% | 6 | 6 | SporeSpawnSuper 28,138 | `$00FF` `$8049` | `$807B` `$009E` | `$807E` | `$88BD` `$00FF` |
| `$8D6E` | `$16E` | hv | solid |  | ground (80%) | fill 20% | 5 | 2 | BrinstarReserveTank 28,9 | `$016E` `$816E` | `$896E` `$816E` | `$8D6E` `$816E` | `$8D6E` `$8170` |
| `$82E6` | `$2E6` | - | solid |  | ground (100%) |  | 5 | 2 | Dachora 68,12 | `$0305` `$00FF` | `$8B18` `$8357` | `$8307` `$8708` | `$A056` `$B17C` |
| `$86DB` | `$2DB` | h | solid |  | ground (80%) | fill 20% | 5 | 1 | BigPink 40,50 | `$0324` `$0305` | `$8EDB` `$8081` | `$82DC` `$86DC` | `$82DC` `$8AFB` |
| `$874C` | `$34C` | h | solid |  | ground (100%) |  | 5 | 2 | SporeSpawnFarming 20,12 | `$00FF` `$0346` | `$874F` | `$872F` `$8307` | `$8307` `$8707` |
| `$872F` | `$32F` | h | solid |  | ground (100%) |  | 5 | 2 | SporeSpawnFarming 26,12 | `$070F` `$0710` | `$874F` | `$872F` `$8307` | `$872F` `$874C` |
| `$8D83` | `$183` | hv | solid |  | ground (100%) |  | 4 | 1 | SporeSpawnKihunters 55,9 | `$00FF` | `$8D63` | `$8D82` `$8D84` | `$8D82` `$8566` |
| `$8972` | `$172` | v | solid |  | ground (100%) |  | 3 | 1 | EarlySupers 12,23 | `$00FF` | `$8173` | `$B56A` `$856A` | `$B16A` |
| `$8D82` | `$182` | hv | solid |  | ground (100%) |  | 3 | 1 | SporeSpawnKihunters 56,9 | `$00FF` | `$8D62` | `$8D83` | `$8D83` |
| `$847E` | `$07E` | h | solid |  | ground (66%) | fill 33% | 3 | 1 | PinkBrinstarPowerBombs 5,26 | `$00FF` `$80BD` | `$807B` | `$847E` `$807D` | `$847E` `$847D` |
| `$8046` | `$046` | - | solid |  | ground (100%) |  | 2 | 2 | SporeSpawnSuper 28,135 | `$00FF` | `$8066` | `$8045` | `$80BE` |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 2 | 2 | BigPink 35,118 | `$00FF` | `$8466` | `$80BE` | `$8445` |
| `$8D84` | `$184` | hv | solid |  | ground (100%) |  | 1 | 1 | SporeSpawnKihunters 54,9 | `$00FF` | `$8D64` | `$816C` | `$8D83` |
| `$857A` | `$17A` | h | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarBeetoms 13,10 | `$0315` | `$8593` | `$856C` | `$858E` |
| `$8717` | `$317` | h | solid |  | ground, left end (72%) | fill 11%, ground 11% | 18 | 4 | BigPink 33,29 | `$00FF` `$0301` | `$8750` `$8350` | `$00FF` `$8071` | `$8307` `$834E` |
| `$8EFB` | `$2FB` | hv | solid |  | ground, left end (73%) | wall facing left 20%, fill 6% | 15 | 1 | BigPink 40,10 | `$00FF` `$0346` | `$86FB` `$86A9` | `$00FF` `$0302` | `$82DC` `$8AFB` |
| `$8198` | `$198` | - | solid |  | ground, left end (100%) |  | 11 | 5 | SporeSpawnSuper 11,11 | `$00FF` | `$85E8` `$82DC` | `$25E5` `$0341` | `$8598` |
| `$807D` | `$07D` | - | solid |  | ground, left end (57%) | tip 14%, ceiling 14% | 7 | 7 | SporeSpawnSuper 23,138 | `$00FF` `$88BD` | `$807B` `$009D` | `$00FF` `$8350` | `$807E` `$847E` |
| `$856C` | `$16C` | h | solid |  | ground, left end (60%) | tip 20%, ground 20% | 5 | 5 | GreenBrinstarMainShaft 42,121 | `$00FF` `$030A` | `$856F` `$06AA` | `$032B` `$00FF` | `$817A` `$816B` |
| `$8085` | `$085` | - | solid |  | ground, left end (50%) | ground, right end 50% | 2 | 1 | GreenBrinstarMainShaft 6,44 | `$00FF` | `$8088` `$8488` | `$00FF` `$90FF` | `$90FF` `$00FF` |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 2 | 2 | SporeSpawnSuper 27,135 | `$00FF` | `$8065` | `$00FF` | `$8046` |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 2 | 2 | SporeSpawnSuper 26,136 | `$00FF` | `$8047` | `$00FF` | `$8065` |
| `$82F9` | `$2F9` | - | solid |  | ground, left end (100%) |  | 2 | 1 | BigPink 43,85 | `$0700` `$00FF` | `$8AF9` | `$0705` `$00FF` | `$82DB` |
| `$856A` | `$16A` | h | solid |  | ground, right end (64%) | ground 14%, tip 14% | 14 | 5 | GreenBrinstarMainShaft 6,111 | `$00FF` `$032A` | `$816F` `$00FF` | `$816B` `$856B` | `$00FF` `$C169` |
| `$8598` | `$198` | h | solid |  | ground, right end (100%) |  | 11 | 5 | SporeSpawnSuper 12,11 | `$00FF` | `$8307` `$896F` | `$8198` | `$25E6` `$0324` |
| `$8317` | `$317` | - | solid |  | ground, right end (72%) | fill 9%, ground 9% | 11 | 3 | BigPink 33,58 | `$00FF` `$DC0C` | `$8350` `$B350` | `$834E` `$8308` | `$00FF` `$0324` |
| `$8AFB` | `$2FB` | v | solid |  | ground, right end (60%) | wall facing right 40% | 10 | 1 | BigPink 37,13 | `$00FF` `$0324` | `$82FB` `$82BB` | `$82DC` `$86DC` | `$00FF` `$0300` |
| `$86F9` | `$2F9` | h | solid |  | ground, right end (100%) |  | 2 | 1 | BigPink 58,85 | `$00FF` `$0301` | `$8EF9` | `$82DC` `$86DB` | `$00FF` |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 2 | 2 | BigPink 36,118 | `$00FF` | `$8465` | `$8446` | `$00FF` |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 2 | 2 | BigPink 37,119 | `$00FF` | `$8447` | `$8465` | `$00FF` |
| `$8984` | `$184` | v | solid |  | ground, right end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 2,68 | `$00FF` | `$8164` | `$8161` | `$00FF` |
| `$847D` | `$07D` | h | solid |  | ground, right end (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,26 | `$00FF` | `$807B` | `$847E` | `$00FF` |
| `$847A` | `$07A` | h | solid |  | ground, right end (100%) |  | 1 | 1 | WaterwayETank 8,11 | `$00FF` | `$8308` | `$807B` | `$0323` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 33280 | 9 | GreenBrinstarMainShaft 16,0 | `$83FF` `$8081` | `$83FF` `$8081` | `$83FF` `$8081` | `$83FF` `$8081` |
| `$8081` | `$081` | - | solid |  | fill (99%) | wall facing left 0%, wall facing right 0% | 12334 | 25 | GreenBrinstarMainShaft 16,112 | `$8081` `$83FF` | `$8081` `$83FF` | `$8081` `$83FF` | `$8081` `$83FF` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 718 | 3 | GreenBrinstarMainShaft 0,0 | `$8044` `$83FF` | `$8044` `$898F` | `$8044` `$8467` | `$8044` `$83FF` |
| `$80FF` | `$0FF` | - | solid |  | fill (68%) | ceiling 8%, ground 7% | 484 | 6 | SporeSpawnSuper 7,139 | `$80FF` `$00FF` | `$80FF` `$00FF` | `$80FF` `$00FF` | `$80FF` `$00FF` |
| `$805F` | `$05F` | - | solid |  | fill (85%) | ground 4%, ceiling 3% | 394 | 9 | GreenBrinstarMainShaft 62,116 | `$805F` `$807B` | `$805F` `$8081` | `$805F` `$80BE` | `$805F` `$846F` |
| `$816E` | `$16E` | - | solid |  | fill (87%) | ceiling 10%, ground 1% | 390 | 8 | GreenBrinstarMainShaft 2,50 | `$816E` `$898F` | `$816E` `$8196` | `$816E` `$856F` | `$816E` `$816F` |
| `$81E9` | `$1E9` | - | solid |  | fill (58%) | ground 19%, wall facing left 10% | 386 | 4 | MorphBall 127,34 | `$81E9` `$00FF` | `$81E9` `$8081` | `$81E9` `$00FF` | `$81E9` `$81EB` |
| `$817D` | `$17D` | - | solid |  | fill (81%) | ceiling 8%, ground 6% | 350 | 2 | EtecoonETank 0,2 | `$817D` `$00FF` | `$817D` `$00FF` | `$817D` `$8081` | `$817D` `$83FF` |
| `$81EB` | `$1EB` | - | solid |  | fill (72%) | wall facing right 11%, wall facing left 11% | 242 | 4 | MorphBall 64,32 | `$81EB` `$81E9` | `$8081` `$81EB` | `$81EC` `$81EB` | `$81EC` `$81EB` |
| `$8706` | `$306` | h | solid |  | fill (98%) | ground 0%, ceiling 0% | 230 | 7 | SporeSpawnSuper 26,5 | `$8F06` `$8706` | `$8F06` `$8706` | `$8750` `$8F07` | `$8081` `$83FF` |
| `$8B28` | `$328` | v | solid |  | fill (99%) | wall facing right 0% | 222 | 7 | SporeSpawnSuper 6,3 | `$8081` `$8328` | `$8B08` `$8B07` | `$8B27` `$8B28` | `$8B27` `$8B28` |
| `$818F` | `$18F` | - | solid |  | fill (94%) | ground 5% | 221 | 9 | GreenBrinstarMainShaft 46,122 | `$816B` `$816E` | `$8081` `$83FF` | `$858F` `$8190` | `$858F` `$8190` |
| `$81EC` | `$1EC` | - | solid |  | fill (84%) | wall facing right 4%, ceiling 3% | 219 | 4 | MorphBall 91,32 | `$81EC` `$81EB` | `$8081` `$81EC` | `$81EB` `$81EC` | `$81EB` `$81EC` |
| `$8306` | `$306` | - | solid |  | fill (99%) | ground 0%, ceiling 0% | 218 | 6 | SporeSpawnSuper 0,10 | `$8B06` `$8306` | `$8B06` `$8306` | `$8081` `$83FF` | `$8350` `$8B07` |
| `$8B27` | `$327` | v | solid |  | fill (99%) | wall facing right 0% | 211 | 7 | SporeSpawnSuper 5,3 | `$8081` `$8327` | `$8B07` `$8B08` | `$8B28` `$8B27` | `$8B28` `$8B27` |
| `$8327` | `$327` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 201 | 7 | SporeSpawnSuper 1,11 | `$8307` `$8308` | `$8081` `$8B27` | `$8328` `$8327` | `$8328` `$8327` |
| `$8328` | `$328` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 198 | 7 | SporeSpawnSuper 2,11 | `$8308` `$8307` | `$8081` `$8B28` | `$8327` `$8328` | `$8327` `$8328` |
| `$858F` | `$18F` | h | solid |  | fill (99%) | ground 0% | 184 | 9 | GreenBrinstarMainShaft 44,122 | `$816B` `$85E8` | `$8081` `$83FF` | `$818F` `$858F` | `$818F` `$858F` |
| `$8B06` | `$306` | v | solid |  | fill (98%) | ceiling 0%, ground 0% | 183 | 6 | SporeSpawnSuper 0,5 | `$8306` `$8B06` | `$8306` `$8B06` | `$8081` `$83FF` | `$8307` `$8350` |
| `$8F06` | `$306` | hv | solid |  | fill (99%) | ceiling 0% | 159 | 7 | SporeSpawnSuper 26,7 | `$8706` `$8F06` | `$8706` `$8F06` | `$8707` `$8750` | `$8081` `$83FF` |
| `$898F` | `$18F` | v | solid |  | fill (92%) | ceiling 7% | 149 | 6 | GreenBrinstarMainShaft 18,114 | `$8081` `$8044` | `$816E` `$8196` | `$8D8F` `$898F` | `$8D8F` `$898F` |
| `$89E9` | `$1E9` | v | solid |  | fill (40%) | ceiling 39%, tip 4% | 148 | 4 | MorphBall 66,33 | `$8081` `$89E9` | `$00FF` `$89E9` | `$89E9` `$89EA` | `$89E9` `$89EA` |
| `$8F07` | `$307` | hv | solid |  | fill (52%) | ceiling 47% | 142 | 6 | SporeSpawnSuper 12,4 | `$8F27` `$8707` | `$8707` `$00FF` | `$8F07` `$80BE` | `$8706` `$8F07` |
| `$8D8F` | `$18F` | hv | solid |  | fill (96%) | ceiling 2%, wall facing right 0% | 132 | 7 | GreenBrinstarMainShaft 19,114 | `$8081` `$8044` | `$8196` `$816E` | `$898F` `$8D90` | `$898F` `$8D90` |
| `$8190` | `$190` | - | solid |  | fill (97%) | ground 1%, wall facing left 1% | 92 | 8 | GreenBrinstarMainShaft 35,169 | `$816B` `$816E` | `$8081` `$9440` | `$818F` `$8190` | `$818F` `$8590` |
| `$8707` | `$307` | h | solid |  | fill (86%) | ground 13% | 90 | 6 | SporeSpawnSuper 17,12 | `$8F07` `$807B` | `$8F07` `$8727` | `$80BE` `$8708` | `$8F06` `$8708` |
| `$8F27` | `$327` | hv | solid |  | fill (98%) | wall facing left 1% | 88 | 6 | SporeSpawnSuper 12,3 | `$8081` | `$8F07` `$8B08` | `$8F27` `$8F28` | `$8F27` `$8F45` |
| `$817B` | `$17B` | - | solid |  | fill (98%) | wall facing right 1% | 84 | 7 | GreenBrinstarMainShaft 50,116 | `$897B` `$8193` | `$897B` `$8D92` | `$8081` | `$816F` `$816E` |
| `$857B` | `$17B` | h | solid |  | fill (92%) | wall facing left 4%, ceiling 1% | 82 | 7 | GreenBrinstarMainShaft 43,116 | `$8D7B` `$857B` | `$8D7B` `$857B` | `$856F` `$816E` | `$8081` `$83FF` |
| `$8D7B` | `$17B` | hv | solid |  | fill (100%) |  | 64 | 6 | GreenBrinstarMainShaft 43,115 | `$857B` `$8D7B` | `$857B` `$8D7B` | `$856F` `$816E` | `$8081` `$8444` |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 4,0 | `$8067` | `$8067` `$886C` | `$8044` | `$8068` |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 5,0 | `$8068` | `$8068` `$886D` | `$8067` | `$8069` |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 10,0 | `$8468` | `$8468` `$8C6D` | `$8469` | `$8467` |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 62 | 2 | GreenBrinstarMainShaft 11,0 | `$8467` | `$8467` `$8C6C` | `$8468` | `$8044` |
| `$897B` | `$17B` | v | solid |  | fill (100%) |  | 61 | 5 | GreenBrinstarMainShaft 17,115 | `$817B` `$897B` | `$817B` `$8993` | `$8081` `$8044` | `$816F` `$816E` |
| `$819D` | `$19D` | - | solid |  | fill (44%) | wall facing left 26%, wall facing right 26% | 49 | 3 | MorphBall 127,35 | `$81E9` `$819D` | `$81E9` `$819D` | `$81E9` `$00FF` | `$00FF` `$81E9` |
| `$807A` | `$07A` | - | solid |  | fill (38%) | wall facing left 19%, ceiling 17% | 47 | 12 | GreenBrinstarMainShaft 52,116 | `$807A` `$00FF` | `$807A` `$00FF` | `$805F` `$00FF` | `$807B` `$807C` |
| `$834F` | `$34F` | - | solid |  | fill (97%) | ground 2% | 46 | 5 | SporeSpawnSuper 11,13 | `$832F` `$834C` | `$8081` | `$834F` `$8327` | `$834F` `$8328` |
| `$807C` | `$07C` | - | solid |  | fill (47%) | wall facing right 18%, ceiling 11% | 44 | 11 | GreenBrinstarMainShaft 61,116 | `$807C` `$00FF` | `$807C` `$805F` | `$807B` `$807A` | `$805F` `$00FF` |
| `$8590` | `$190` | h | solid |  | fill (79%) | ground 20% | 44 | 6 | GreenBrinstarMainShaft 17,169 | `$816B` `$816E` | `$8081` | `$8190` `$818F` | `$818F` `$858F` |
| `$8170` | `$170` | - | solid |  | fill (87%) | ceiling 7%, wall facing right 2% | 41 | 9 | GreenBrinstarMainShaft 4,50 | `$816E` `$816B` | `$816E` `$858F` | `$816E` `$856F` | `$816E` `$816F` |
| `$856E` | `$16E` | h | solid |  | fill (92%) | ceiling 5%, wall facing right 2% | 39 | 5 | GreenBrinstarMainShaft 51,115 | `$856E` `$816E` | `$856E` `$816E` | `$816E` `$856E` | `$816E` `$856E` |
| `$8D92` | `$192` | hv | solid |  | fill (94%) | wall facing right 2%, wall facing left 2% | 38 | 8 | GreenBrinstarMainShaft 16,123 | `$817B` `$8193` | `$8081` `$8044` | `$8081` `$8044` | `$818F` `$858F` |
| `$8163` | `$163` | - | solid |  | fill (97%) | ground 2% | 37 | 4 | GreenBrinstarMainShaft 3,32 | `$8081` `$8182` | `$8183` `$8965` | `$8162` `$8163` | `$8161` `$8162` |
| `$8727` | `$327` | h | solid |  | fill (100%) |  | 37 | 6 | SporeSpawnSuper 17,13 | `$8707` `$8308` | `$8081` | `$8728` `$8727` | `$8728` `$8727` |
| `$8192` | `$192` | - | solid |  | fill (100%) |  | 35 | 6 | GreenBrinstarMainShaft 43,114 | `$8081` `$8044` | `$8D93` `$857B` | `$8D93` `$898F` | `$8081` `$8044` |
| `$8D90` | `$190` | hv | solid |  | fill (73%) | ceiling 26% | 34 | 4 | GreenBrinstarMainShaft 17,167 | `$8081` | `$8196` `$816E` | `$898F` `$8D8F` | `$8D8F` `$898F` |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 34 | 1 | EtecoonETank 16,0 | `$8444` `$8044` | `$8444` `$817D` | `$8444` `$8044` | `$8444` `$83FF` |
| `$8162` | `$162` | - | solid |  | fill (96%) | ground 3% | 32 | 3 | GreenBrinstarMainShaft 2,32 | `$8081` `$8182` | `$8182` | `$8161` `$8163` | `$8163` `$8164` |
| `$8567` | `$167` | h | solid |  | fill (100%) |  | 32 | 2 | GreenBrinstarMainShaft 15,36 | `$8585` `$8567` | `$8587` `$8567` | `$8568` `$8586` | `$83FF` `$8081` |
| `$8193` | `$193` | - | solid |  | fill (93%) | ground 3%, wall facing right 3% | 32 | 8 | GreenBrinstarMainShaft 16,122 | `$816B` `$9C40` | `$817B` `$8D92` | `$8D92` `$858F` | `$816F` `$816E` |
| `$80BB` | `$0BB` | - | solid |  | fill (77%) | ground 16%, wall facing right 3% | 31 | 2 | SporeSpawnSuper 22,130 | `$80BB` `$009E` | `$80BB` `$8307` | `$8081` `$805F` | `$8081` `$805F` |
| `$8F45` | `$345` | hv | solid |  | fill (100%) |  | 30 | 7 | SporeSpawnSuper 13,3 | `$8081` | `$8F29` `$1F29` | `$8F27` `$8F29` | `$8081` `$8B45` |
| `$8167` | `$167` | - | solid |  | fill (100%) |  | 29 | 2 | GreenBrinstarMainShaft 0,36 | `$8185` `$8187` | `$8187` `$8167` |  | `$8168` `$8186` |
| `$8D93` | `$193` | hv | solid |  | fill (100%) |  | 29 | 5 | GreenBrinstarMainShaft 43,118 | `$8192` `$857B` | `$816E` `$8196` | `$816E` `$856F` | `$8192` `$898F` |
| `$8992` | `$192` | v | solid |  | fill (92%) | wall facing right 7% | 28 | 8 | GreenBrinstarMainShaft 63,124 | `$8593` `$857B` | `$8081` `$8044` | `$8190` `$8593` | `$8081` `$83FF` |
| `$846F` | `$06F` | h | solid |  | fill (100%) |  | 28 | 4 | SporeSpawnSuper 31,131 | `$846F` `$8081` | `$846F` `$8706` | `$805F` `$80BD` | `$8081` |
| `$8728` | `$328` | h | solid |  | fill (92%) | wall facing right 3%, wall facing left 3% | 27 | 4 | SporeSpawnSuper 19,12 | `$8708` `$1707` | `$8081` | `$8727` `$8728` | `$8727` `$8728` |
| `$8187` | `$187` | - | solid |  | fill (100%) |  | 26 | 2 | GreenBrinstarMainShaft 0,38 | `$8167` `$8185` | `$8165` `$8167` |  | `$8188` `$816D` |
| `$818E` | `$18E` | - | solid |  | fill (100%) |  | 26 | 7 | GreenBrinstarMainShaft 20,125 | `$816F` `$896F` | `$858F` `$818F` | `$817B` `$8193` | `$816B` `$816C` |
| `$8565` | `$165` | h | solid |  | fill (96%) | wall facing left 4% | 25 | 2 | GreenBrinstarMainShaft 15,34 | `$8587` `$8580` | `$8585` `$8567` | `$8566` `$00FF` | `$83FF` `$8081` |
| `$8990` | `$190` | v | solid |  | fill (88%) | ceiling 4%, wall facing right 4% | 25 | 5 | GreenBrinstarMainShaft 35,167 | `$8081` | `$816E` `$807B` | `$898F` `$8990` | `$898F` `$8990` |
| `$896E` | `$16E` | v | solid |  | fill (95%) | ceiling, right end 4% | 24 | 4 | GreenBrinstarMainShaft 18,116 | `$816E` `$896E` | `$816E` `$896E` | `$816E` `$896E` | `$816E` `$896E` |
| `$88BD` | `$0BD` | v | solid |  | fill (45%) | wall facing left 33%, wall facing right 20% | 24 | 10 | GreenBrinstarMainShaft 61,122 | `$80BE` `$80BD` | `$805F` `$807A` | `$00FF` `$805F` | `$805F` `$00FF` |
| `$8165` | `$165` | - | solid |  | fill (100%) |  | 23 | 2 | GreenBrinstarMainShaft 0,34 | `$8187` `$8185` | `$8185` `$8180` |  | `$8166` `$8188` |
| `$8185` | `$185` | - | solid |  | fill (100%) |  | 23 | 2 | GreenBrinstarMainShaft 0,41 | `$8165` `$8185` | `$8167` `$8165` |  | `$8186` `$8174` |
| `$8585` | `$185` | h | solid |  | fill (95%) | wall facing left 4% | 23 | 2 | GreenBrinstarMainShaft 15,45 | `$8565` `$8585` | `$8567` `$8565` | `$8586` `$8574` | `$83FF` `$8081` |
| `$8B45` | `$345` | v | solid |  | fill (100%) |  | 23 | 5 | SporeSpawnSuper 4,3 | `$8081` | `$8B29` `$1B29` | `$8081` `$8F45` | `$8B27` `$8B29` |
| `$8587` | `$187` | h | solid |  | fill (100%) |  | 22 | 2 | GreenBrinstarMainShaft 15,38 | `$8567` `$8585` | `$8565` `$8567` | `$8588` `$856D` | `$83FF` `$8081` |
| `$8B4F` | `$34F` | v | solid |  | fill (100%) |  | 22 | 4 | SporeSpawnSuper 8,3 | `$8081` | `$8B2F` `$8B4C` | `$8B4F` `$8B28` | `$8B4F` `$8B28` |
| `$806F` | `$06F` | - | solid |  | fill (100%) |  | 22 | 3 | SporeSpawnSuper 0,138 | `$806F` `$8081` | `$806F` `$8306` | `$8081` | `$805F` `$80BE` |
| `$81BC` | `$1BC` | - | solid |  | fill (81%) | wall facing right 9%, wall facing left 9% | 22 | 2 | MorphBall 85,36 | `$81E9` `$819D` | `$81E9` `$81EB` | `$81BC` `$81E9` | `$81BC` `$81E9` |
| `$81BF` | `$1BF` | - | solid |  | fill (40%) | ground 27%, ground, left end 13% | 22 | 1 | MorphBall 69,42 | `$00FF` `$81BF` | `$81E9` `$81BF` | `$81BF` `$00FF` | `$81BF` `$00FF` |
| `$8B29` | `$329` | v | solid |  | fill (100%) |  | 21 | 5 | SporeSpawnSuper 4,4 | `$8B45` `$8306` | `$8B08` `$1B07` | `$8B45` `$8B27` | `$8B07` `$8350` |
| `$8F29` | `$329` | hv | solid |  | fill (100%) |  | 20 | 7 | SporeSpawnSuper 13,4 | `$8F45` `$8706` | `$1F07` `$8B07` | `$8F07` `$8B07` | `$8F45` `$8B28` |
| `$8729` | `$329` | h | solid |  | fill (100%) |  | 20 | 7 | SporeSpawnSuper 18,12 | `$8308` `$8307` | `$8706` `$8745` | `$8750` `$8707` | `$8726` `$8328` |
| `$8181` | `$181` | - | solid |  | fill (52%) | ceiling 47% | 19 | 3 | GreenBrinstarMainShaft 1,33 | `$8161` `$8166` | `$00FF` `$8166` | `$8183` `$8180` | `$8182` |
| `$8726` | `$326` | h | solid |  | fill (100%) |  | 19 | 7 | SporeSpawnSuper 26,12 | `$8706` | `$8081` | `$8328` `$8327` | `$8081` `$83FF` |
| `$8161` | `$161` | - | solid |  | fill (100%) |  | 18 | 3 | GreenBrinstarMainShaft 1,32 | `$8081` `$8044` | `$8181` `$8961` | `$8163` `$8160` | `$8162` `$8984` |
| `$819F` | `$19F` | - | solid |  | fill (41%) | ground 41%, ceiling 17% | 17 | 2 | MorphBall 52,36 | `$81E9` `$00FF` | `$81E9` `$81EB` | `$81E9` `$819F` | `$81E9` `$819F` |
| `$8563` | `$163` | h | solid |  | fill (81%) | ground 18% | 16 | 3 | GreenBrinstarMainShaft 10,32 | `$00FF` `$8081` | `$8583` | `$8564` `$8561` | `$8562` `$8561` |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 16 | 5 | GreenBrinstarMainShaft 15,106 | `$8191` `$9840` | `$8191` `$9040` | `$816E` `$858E` | `$83FF` |
| `$8593` | `$193` | h | solid |  | fill (93%) | wall facing left 6% | 16 | 7 | GreenBrinstarMainShaft 43,122 | `$816B` `$8589` | `$8992` `$857B` | `$856F` `$816E` | `$8992` `$8190` |
| `$8F28` | `$328` | hv | solid |  | fill (93%) | wall facing left 6% | 16 | 4 | BigPink 35,3 | `$8081` | `$8F08` `$8F07` | `$8F27` `$8B27` | `$8F27` `$8F28` |
| `$8993` | `$193` | v | solid |  | fill (93%) | ceiling 6% | 15 | 5 | GreenBrinstarMainShaft 17,116 | `$897B` `$8592` | `$816E` `$8178` | `$8D8F` `$898F` | `$816E` `$816F` |
| `$8B26` | `$326` | v | solid |  | fill (100%) |  | 15 | 5 | SporeSpawnSuper 0,4 | `$8081` | `$8B06` `$8306` | `$8081` `$8706` | `$8B27` `$8B28` |
| `$8570` | `$170` | h | solid |  | fill (71%) | wall facing left 14%, ceiling 7% | 14 | 6 | GreenBrinstarMainShaft 2,91 | `$807B` `$8D90` | `$816E` `$8D6F` | `$816E` `$817B` | `$816E` `$8D7B` |
| `$8592` | `$192` | h | solid |  | fill (100%) |  | 14 | 6 | GreenBrinstarMainShaft 17,114 | `$8081` `$8044` | `$8993` `$817B` | `$8081` `$8044` | `$898F` `$8D8F` |
| `$858E` | `$18E` | h | solid |  | fill (100%) |  | 14 | 8 | GreenBrinstarMainShaft 59,125 | `$856F` `$D80C` | `$818F` `$816E` | `$816B` `$8171` | `$857B` `$816E` |
| `$8329` | `$329` | - | solid |  | fill (100%) |  | 14 | 5 | SporeSpawnSuper 4,11 | `$8308` `$1307` | `$8345` `$8B06` | `$8327` `$8345` | `$8307` `$8350` |
| `$8345` | `$345` | - | solid |  | fill (100%) |  | 14 | 4 | SporeSpawnSuper 4,12 | `$8329` `$1329` | `$8081` | `$8081` `$8745` | `$8327` `$8329` |
| `$8326` | `$326` | - | solid |  | fill (100%) |  | 13 | 5 | SporeSpawnSuper 0,11 | `$8306` `$8B06` | `$8081` | `$8081` `$8F06` | `$8327` `$8727` |
| `$8745` | `$345` | h | solid |  | fill (100%) |  | 13 | 6 | SporeSpawnSuper 18,13 | `$8729` `$8706` | `$8081` | `$8727` `$8328` | `$8081` `$8345` |
| `$8562` | `$162` | h | solid |  | fill (83%) | ground 16% | 12 | 2 | GreenBrinstarMainShaft 13,32 | `$8583` `$00FF` | `$8582` | `$8563` `$8562` | `$8561` `$8562` |
| `$8582` | `$182` | h | solid |  | fill (50%) | ceiling 50% | 12 | 2 | GreenBrinstarMainShaft 13,33 | `$8562` | `$00FF` `$8563` | `$8583` `$8582` | `$8581` `$8582` |
| `$8970` | `$170` | v | solid |  | fill (83%) | wall facing right 8%, wall facing left 8% | 12 | 5 | GreenBrinstarMainShaft 13,85 | `$816E` `$856B` | `$816E` `$858F` | `$816E` `$8196` | `$816E` `$8574` |
| `$8589` | `$189` | h | solid |  | fill (83%) | wall facing left 16% | 12 | 5 | GreenBrinstarMainShaft 13,89 | `$816A` `$856F` | `$8190` `$8593` | `$816B` `$00FF` | `$816E` `$857B` |
| `$86DC` | `$2DC` | h | solid |  | fill (50%) | ground 50% | 12 | 1 | BigPink 43,35 | `$8350` `$8598` | `$8EDB` `$8EDC` | `$86DC` `$82DC` | `$86DC` `$8AFB` |
| `$8561` | `$161` | h | solid |  | fill (100%) |  | 11 | 3 | GreenBrinstarMainShaft 11,32 | `$8081` `$8C6C` | `$8581` `$8D61` | `$8562` `$8563` | `$8560` `$8563` |
| `$8581` | `$181` | h | solid |  | fill (90%) | ceiling 9% | 11 | 3 | GreenBrinstarMainShaft 11,33 | `$8561` `$8566` | `$8566` `$8561` | `$8582` `$8583` | `$8580` `$8583` |
| `$8189` | `$189` | - | solid |  | fill (81%) | wall facing left 9%, wall facing right 9% | 11 | 4 | GreenBrinstarMainShaft 4,51 | `$DC0C` `$816F` | `$8193` `$816E` | `$816E` `$8193` | `$816B` `$856B` |
| `$8D70` | `$170` | hv | solid |  | fill (50%) | wall facing right 40%, ceiling, right end 10% | 10 | 4 | GreenBrinstarMainShaft 2,51 | `$896F` `$816E` | `$896F` `$816E` | `$897B` `$816E` | `$02AA` `$02CA` |
| `$8F26` | `$326` | hv | solid |  | fill (100%) |  | 10 | 5 | Dachora 111,4 | `$8081` | `$8F06` `$8706` | `$8B27` `$8B28` | `$83FF` `$8081` |
| `$874F` | `$34F` | h | solid |  | fill (100%) |  | 10 | 2 | SporeSpawnFarming 20,13 | `$874C` `$872F` | `$8081` | `$874F` `$8327` | `$874F` `$8327` |
| `$85EB` | `$1EB` | h | solid |  | fill (100%) |  | 9 | 2 | MorphBall 1,34 | `$8081` `$85EB` | `$89EA` `$85EB` | `$8081` `$89EC` | `$8DEC` `$81EB` |
| `$8160` | `$160` | - | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMainShaft 0,32 | `$8183` `$9C40` | `$8180` `$8960` |  | `$8161` `$8174` |
| `$8180` | `$180` | - | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMainShaft 0,33 | `$8160` `$8165` | `$8165` `$8167` |  | `$8181` `$8174` |
| `$8F18` | `$318` | hv | solid |  | fill (100%) |  | 8 | 2 | BigPink 60,29 | `$8EFB` `$86E6` | `$8081` `$8ADC` | `$82DC` `$82DB` | `$8081` `$8327` |
| `$8560` | `$160` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMainShaft 15,32 | `$9840` `$8044` | `$8580` `$8D60` | `$8561` `$8562` | `$83FF` `$8193` |
| `$8580` | `$180` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMainShaft 15,33 | `$8560` `$8565` | `$8565` `$8567` | `$8581` `$8582` | `$83FF` `$8D92` |
| `$8574` | `$174` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMainShaft 14,84 | `$8586` `$8574` | `$8574` `$8566` | `$8171` `$8970` | `$8585` `$8174` |
| `$86F8` | `$2F8` | h | solid |  | fill (100%) |  | 7 | 1 | BigPink 63,13 | `$8081` `$8EF8` | `$8706` `$8F06` | `$8ADB` `$8ADC` | `$83FF` `$8081` |
| `$8D61` | `$161` | hv | solid |  | fill (66%) | wall facing left 33% | 6 | 2 | GreenBrinstarMainShaft 14,69 | `$8D81` `$8561` | `$C00C` `$8561` | `$00FF` `$8D64` | `$8D60` |
| `$8D60` | `$160` | hv | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMainShaft 15,69 | `$8D80` `$8585` | `$9040` `$8560` | `$8D61` | `$83FF` `$8993` |
| `$89EC` | `$1EC` | v | solid |  | fill (100%) |  | 6 | 1 | MorphBall 15,34 | `$8081` | `$81E9` `$11E9` | `$89E9` `$89EC` | `$89E9` `$85EB` |
| `$8960` | `$160` | v | solid |  | fill (100%) |  | 5 | 2 | GreenBrinstarMainShaft 0,69 | `$8160` `$8980` | `$9440` |  | `$8961` `$8183` |
| `$8D63` | `$163` | hv | solid |  | fill (80%) | ceiling 20% | 5 | 2 | GreenBrinstarMainShaft 13,109 | `$8D83` `$8582` | `$8081` `$00FF` | `$8D62` `$8D64` | `$8D62` `$8D81` |
| `$8177` | `$177` | - | solid |  | fill (80%) | wall facing right 20% | 5 | 2 | BrinstarReserveTank 3,11 | `$816C` `$8D70` | `$8081` `$807A` | `$8970` `$8190` | `$00FF` `$80FF` |
| `$8EF8` | `$2F8` | hv | solid |  | fill (100%) |  | 5 | 1 | BigPink 63,10 | `$8706` `$9840` | `$86F8` `$8081` | `$82DC` `$82DB` | `$83FF` `$8081` |
| `$8AF8` | `$2F8` | v | solid |  | fill (100%) |  | 5 | 1 | BigPink 32,13 | `$8B06` `$8306` | `$82F8` `$8081` | `$83FF` `$8081` | `$82DC` `$86DC` |
| `$8318` | `$318` | - | solid |  | fill (100%) |  | 5 | 1 | BigPink 40,21 | `$82DB` `$8081` | `$1717` `$8717` | `$8081` `$8718` | `$8ADB` `$1717` |
| `$8B4E` | `$34E` | v | solid |  | fill (40%) | ground 40%, wall facing left 20% | 5 | 2 | BigPink 61,98 | `$874E` `$8B08` | `$834E` `$B34E` | `$834E` `$034E` | `$834E` `$8F4E` |
| `$856D` | `$16D` | h | solid |  | fill (75%) | wall facing left 25% | 4 | 1 | GreenBrinstarMainShaft 14,47 | `$8586` `$8168` | `$8566` `$856D` | `$00FF` `$8187` | `$8587` `$816B` |
| `$8D81` | `$181` | hv | solid |  | fill (50%) | wall facing left 50% | 4 | 1 | GreenBrinstarMainShaft 14,100 | `$8586` `$8581` | `$8D61` `$8586` | `$00FF` `$8563` | `$8D80` |
| `$8D80` | `$180` | hv | solid |  | fill (100%) |  | 4 | 1 | GreenBrinstarMainShaft 15,100 | `$8585` `$8580` | `$8D60` `$8567` | `$8D81` | `$83FF` `$8592` |
| `$8591` | `$191` | h | solid |  | fill (100%) |  | 4 | 3 | GreenBrinstarMainShaft 0,106 | `$9C40` `$8994` | `$8160` `$8164` | `$8081` | `$816B` `$816E` |
| `$82F8` | `$2F8` | - | solid |  | fill (100%) |  | 4 | 1 | BigPink 32,14 | `$8AF8` | `$8306` `$9326` | `$83FF` `$8081` | `$8ADC` `$8EDB` |
| `$8985` | `$185` | v | solid |  | fill (100%) |  | 3 | 1 | GreenBrinstarMainShaft 0,52 | `$8187` `$8185` | `$8183` `$8965` |  | `$8986` |
| `$82BB` | `$2BB` | - | solid |  | fill (66%) | wall facing right 33% | 3 | 1 | BigPink 44,36 | `$8AFB` `$8ABC` | `$82DD` `$82BB` | `$8081` `$8EA9` | `$0341` `$134E` |
| `$874E` | `$34E` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | BigPink 47,103 | `$834E` `$8B29` | `$8B4E` `$8B17` | `$0B4E` `$874E` | `$874E` `$8350` |
| `$8D62` | `$162` | hv | solid |  | fill (100%) |  | 3 | 1 | SporeSpawnKihunters 56,10 | `$8D82` | `$8081` | `$8D63` | `$8D63` |
| `$8B18` | `$318` | v | solid |  | fill (100%) |  | 3 | 1 | PinkBrinstarPowerBombs 17,13 | `$82E6` | `$8081` | `$8327` `$8F18` | `$82DB` |
| `$8DEC` | `$1EC` | hv | solid |  | fill (66%) | ceiling 33% | 3 | 1 | MorphBall 5,34 | `$8081` `$85EB` | `$89E9` `$00FF` | `$85EB` `$89EA` | `$89E9` |
| `$89EB` | `$1EB` | v | solid |  | fill (100%) |  | 3 | 1 | MorphBall 48,34 | `$8081` | `$81E9` `$11BD` | `$89E9` `$81EB` | `$89E9` `$89EC` |
| `$8F4F` | `$34F` | hv | solid |  | fill (100%) |  | 3 | 1 | SporeSpawnFarming 20,2 | `$8081` | `$8F2F` `$8F4C` | `$8F27` `$8F4F` | `$8F4F` `$8F28` |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 4,31 | `$8067` | `$8161` `$81EB` | `$8044` | `$886D` |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 5,31 | `$8068` | `$8162` `$81EB` | `$886C` | `$886E` |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 6,31 | `$8069` | `$8164` `$81EB` | `$886D` | `$806B` |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 9,31 | `$8469` | `$8564` `$81EB` | `$846B` | `$8C6D` |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 10,31 | `$8468` | `$8563` `$81EB` | `$8C6E` | `$8C6C` |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 11,31 | `$8467` | `$8561` `$81EC` | `$8C6D` | `$8044` |
| `$8965` | `$165` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 0,53 | `$8985` `$8163` | `$8167` `$8165` |  | `$8966` |
| `$8966` | `$166` | v | solid |  | fill (50%) | wall facing right 50% | 2 | 2 | GreenBrinstarMainShaft 1,53 | `$8986` `$8164` | `$8168` `$8166` | `$8965` | `$1177` `$02D8` |
| `$8D85` | `$185` | hv | solid |  | fill (100%) |  | 2 | 1 | GreenBrinstarMainShaft 15,60 | `$8587` | `$8D65` | `$8D86` | `$83FF` |
| `$8D65` | `$165` | hv | solid |  | fill (100%) |  | 2 | 1 | GreenBrinstarMainShaft 15,61 | `$8D85` | `$8567` `$8565` | `$8D66` | `$83FF` |
| `$8980` | `$180` | v | solid |  | fill (100%) |  | 2 | 2 | GreenBrinstarMainShaft 0,164 | `$8185` `$8180` | `$8960` |  | `$8981` |
| `$8F09` | `$309` | hv | solid |  | fill (50%) | wall facing left 50% | 2 | 2 | SporeSpawnSuper 26,130 | `$8F07` `$8B07` | `$807B` `$C00C` | `$80BB` `$0B24` | `$8B07` `$8706` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 27,136 | `$8045` | `$8048` | `$8064` | `$8066` |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 28,136 | `$8046` | `$8049` | `$8065` | `$80BE` |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 27,137 | `$8065` | `$807E` | `$8047` | `$8049` |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 2 | 2 | SporeSpawnSuper 28,137 | `$8066` | `$807F` `$807E` | `$8048` | `$80BE` `$88BD` |
| `$8309` | `$309` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawnSuper 3,139 | `$8070` `$80FF` | `$8307` | `$8308` | `$80BB` `$8346` |
| `$8302` | `$302` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawnSuper 6,139 | `$8070` `$80FF` | `$8308` | `$8301` `$8346` | `$80FF` `$80BB` |
| `$830F` | `$30F` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawnSuper 14,139 | `$8070` `$80FF` | `$8310` `$832F` | `$80FF` `$8310` | `$80FF` `$80BB` |
| `$8737` | `$337` | h | solid |  | fill (100%) |  | 2 | 1 | BigPink 63,26 | `$8706` `$8F06` | `$8081` | `$82DC` `$86DC` | `$83FF` `$8081` |
| `$8718` | `$318` | h | solid |  | fill (100%) |  | 2 | 1 | BigPink 42,36 | `$82DC` `$82DB` | `$86FB` `$8EA9` | `$8ADB` `$8ADC` | `$8081` `$8318` |
| `$8F4E` | `$34E` | hv | solid |  | fill (100%) |  | 2 | 1 | BigPink 62,38 | `$8ADC` `$8B08` | `$8750` `$834E` | `$1F09` `$8B4E` | `$8706` |
| `$82BC` | `$2BC` | - | solid |  | fill (100%) |  | 2 | 2 | BigPink 37,75 | `$82A9` `$8306` | `$8327` `$9440` | `$86A9` | `$8308` `$8B17` |
| `$8ABC` | `$2BC` | v | solid |  | fill (100%) |  | 2 | 2 | BigPink 37,78 | `$8B27` `$9C40` | `$82BB` `$8B06` | `$86A9` | `$8B08` `$8317` |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 35,119 | `$8446` | `$8449` | `$80BE` | `$8465` |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 36,119 | `$8445` | `$8448` | `$8466` | `$8464` |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 35,120 | `$8466` | `$807E` `$807D` | `$88BD` `$80BE` | `$8448` |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 2 | 2 | BigPink 36,120 | `$8465` | `$807E` | `$8449` | `$8447` |
| `$8176` | `$176` | - | solid |  | fill (100%) |  | 2 | 1 | SporeSpawn 4,47 | `$856B` `$816B` |  | `$818D` `$8177` | `$8575` `$8177` |
| `$8DE9` | `$1E9` | hv | solid |  | fill (100%) |  | 2 | 1 | MorphBall 33,35 | `$89E9` `$8DE9` | `$8DE9` `$85E9` | `$81EB` `$81EC` | `$1DE9` `$15BD` |
| `$86BC` | `$2BC` | h | solid |  | fill (100%) |  | 2 | 1 | PinkBrinstarHoppers 31,21 | `$8706` `$9840` | `$9040` `$8327` | `$8F17` `$8308` |  |
| `$8B09` | `$309` | v | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 21,130 | `$8B07` | `$807B` | `$8B08` | `$80BB` |
| `$8301` | `$301` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 5,139 | `$8070` | `$8307` | `$80BB` | `$8302` |
| `$8321` | `$321` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 11,139 | `$8070` | `$8341` | `$80BB` | `$80FF` |
| `$8346` | `$346` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 8,140 | `$80FF` | `$8307` | `$8309` | `$8302` |
| `$8341` | `$341` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 11,140 | `$8321` | `$834C` | `$80BB` | `$80FF` |
| `$8310` | `$310` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 14,140 | `$830F` | `$832F` | `$80FF` | `$830F` |
| `$8709` | `$309` | h | solid |  | fill (100%) |  | 1 | 1 | SporeSpawnSuper 17,140 | `$80FF` | `$8707` | `$80BB` | `$8708` |
| `$8994` | `$194` | v | solid |  | fill (100%) |  | 1 | 1 | EarlySupers 1,17 | `$8081` | `$8591` | `$8081` | `$8592` |
| `$8963` | `$163` | v | solid |  | fill (100%) |  | 1 | 1 | EarlySupers 0,21 | `$8180` | `$9440` |  | `$8964` |
| `$8337` | `$337` | - | solid |  | fill (100%) |  | 1 | 1 | BigPink 32,67 | `$8306` | `$8B37` | `$83FF` | `$82DC` |
| `$8B37` | `$337` | v | solid |  | fill (100%) |  | 1 | 1 | BigPink 32,68 | `$8337` | `$8B06` | `$83FF` | `$8ADB` |
| `$818D` | `$18D` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawn 3,47 | `$856B` |  | `$8196` | `$8176` |
| `$8575` | `$175` | h | solid |  | fill (100%) |  | 1 | 1 | SporeSpawn 5,47 | `$856A` |  | `$8176` | `$9443` |
| `$8175` | `$175` | - | solid |  | fill (100%) |  | 1 | 1 | SporeSpawn 10,47 | `$816A` |  | `$9043` | `$8177` |
| `$8194` | `$194` | - | solid |  | fill (100%) |  | 1 | 1 | EtecoonETank 0,27 | `$8193` | `$8044` |  | `$8193` |
| `$807B` | `$07B` | - | solid |  | ceiling (45%) | ground 33%, fill 20% | 375 | 12 | GreenBrinstarMainShaft 53,116 | `$00FF` `$8081` | `$00FF` `$805F` | `$807B` `$807A` | `$807B` `$807C` |
| `$8B07` | `$307` | v | solid |  | ceiling (61%) | fill 37%, wall facing right 0% | 286 | 7 | SporeSpawnSuper 5,4 | `$8B27` `$8307` | `$00FF` `$8307` | `$8B08` `$8B07` | `$8B08` `$8B07` |
| `$8B08` | `$308` | v | solid |  | ceiling (82%) | fill 17%, wall facing right 0% | 211 | 7 | SporeSpawnSuper 6,4 | `$8B28` `$8B27` | `$00FF` `$0B02` | `$8B07` `$8B08` | `$8B07` `$8B08` |
| `$8196` | `$196` | - | solid |  | ceiling (93%) | ceiling, left end 3%, ceiling, right end 1% | 179 | 6 | GreenBrinstarMainShaft 4,64 | `$8081` `$898F` | `$00FF` `$02AC` | `$8196` `$00FF` | `$8196` `$816E` |
| `$8ADC` | `$2DC` | v | solid |  | ceiling (93%) | fill 6% | 60 | 1 | BigPink 42,13 | `$82DC` `$8081` | `$00FF` `$0B02` | `$8ADB` `$8ADC` | `$8ADC` `$8ADB` |
| `$8ADB` | `$2DB` | v | solid |  | ceiling (82%) | fill 17% | 45 | 1 | BigPink 41,13 | `$82DB` `$82DC` | `$00FF` `$0B46` | `$8ADC` `$8ADB` | `$8ADC` `$8ADB` |
| `$8183` | `$183` | - | solid |  | ceiling (79%) | fill 20% | 39 | 3 | GreenBrinstarMainShaft 3,33 | `$8163` `$8985` | `$00FF` `$8162` | `$8182` `$8183` | `$8181` `$8182` |
| `$89EA` | `$1EA` | v | solid |  | ceiling (64%) | ceiling, left end 10%, tip 10% | 37 | 3 | MorphBall 76,33 | `$8081` `$89E9` | `$00FF` `$0314` | `$89E9` `$00FF` | `$89E9` `$89EA` |
| `$818C` | `$18C` | - | solid |  | ceiling (88%) | ceiling, right end 5%, tip 2% | 35 | 5 | GreenBrinstarMainShaft 3,52 | `$898F` `$816E` | `$00FF` `$032B` | `$818C` `$8196` | `$818C` `$8196` |
| `$8178` | `$178` | - | solid |  | ceiling (76%) | fill 23% | 34 | 6 | GreenBrinstarMainShaft 32,115 | `$898F` `$8D8F` | `$02F4` `$02F5` | `$8178` `$8579` | `$8178` `$8179` |
| `$8182` | `$182` | - | solid |  | ceiling (81%) | fill 18% | 33 | 3 | GreenBrinstarMainShaft 2,33 | `$8162` `$8182` | `$00FF` `$8162` | `$8181` `$8183` | `$8183` `$8184` |
| `$8DE8` | `$1E8` | hv | solid |  | ceiling (90%) | ceiling, left end 10% | 30 | 1 | EtecoonETank 26,18 | `$8D8F` `$898F` | `$29E5` `$2DE6` | `$816F` `$29E6` | `$816F` `$856E` |
| `$8583` | `$183` | h | solid |  | ceiling (58%) | fill 41% | 17 | 3 | GreenBrinstarMainShaft 10,33 | `$8563` `$8565` | `$00FF` `$8562` | `$8584` `$8581` | `$8582` `$8581` |
| `$8F08` | `$308` | hv | solid |  | ceiling (93%) | wall facing left 6% | 16 | 4 | Dachora 11,103 | `$8F28` `$8F27` | `$0B02` `$0F46` | `$8F07` `$8F08` | `$8F07` `$8F08` |
| `$8584` | `$184` | h | solid |  | ceiling (35%) | wall facing left 28%, ceiling, left end 28% | 14 | 3 | GreenBrinstarMainShaft 9,33 | `$8564` `$8566` | `$00FF` `$8564` | `$00FF` `$8184` | `$8583` `$8582` |
| `$8179` | `$179` | - | solid |  | ceiling (33%) | ceiling, right end 33%, wall facing right 16% | 12 | 5 | GreenBrinstarMainShaft 25,115 | `$816F` `$8D8F` | `$030B` `$C40C` | `$8178` `$816E` | `$8579` `$00FF` |
| `$8B2F` | `$32F` | v | solid |  | ceiling (100%) |  | 12 | 3 | Dachora 10,3 | `$8B4F` | `$0B0F` `$0B10` | `$8B4C` `$8B2F` | `$8B2F` `$8B08` |
| `$8EDB` | `$2DB` | hv | solid |  | ceiling (83%) | fill 16% | 12 | 1 | BigPink 40,52 | `$86DC` `$86DB` | `$00FF` `$8AFB` | `$8EDB` `$86FB` | `$8EDB` `$82FB` |
| `$8B4C` | `$34C` | v | solid |  | ceiling (100%) |  | 10 | 4 | SporeSpawnSuper 8,4 | `$8B4F` | `$00FF` `$0F02` | `$8B08` `$8B07` | `$8B2F` `$8B07` |
| `$8578` | `$178` | h | solid |  | ceiling (75%) | fill 25% | 4 | 2 | GreenBrinstarMainShaft 49,119 | `$8D8F` `$8993` | `$030B` `$030A` | `$8178` `$8578` | `$8578` `$8179` |
| `$80D8` | `$0D8` | - | solid |  | ceiling (100%) |  | 3 | 1 | EarlySupers 24,18 | `$898F` `$8990` | `$00FF` | `$816E` | `$80D6` |
| `$80D6` | `$0D6` | - | solid |  | ceiling (100%) |  | 3 | 1 | EarlySupers 25,18 | `$8D90` `$8990` | `$00FF` | `$80D8` | `$84D8` |
| `$84D8` | `$0D8` | h | solid |  | ceiling (100%) |  | 3 | 1 | EarlySupers 26,18 | `$898F` `$8990` | `$00FF` | `$80D6` | `$816E` `$D16E` |
| `$8EDC` | `$2DC` | hv | solid |  | ceiling (66%) | fill 33% | 3 | 1 | BigPink 47,86 | `$86DC` | `$00FF` `$0F02` | `$8EDB` `$8ADB` | `$8EDB` `$8ADB` |
| `$89E8` | `$1E8` | v | solid |  | ceiling (100%) |  | 2 | 1 | EtecoonETank 17,26 | `$856E` | `$29E6` | `$856E` `$856F` | `$856F` `$8DE8` |
| `$8F2F` | `$32F` | hv | solid |  | ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 20,3 | `$8F4F` | `$0F0F` `$0F10` | `$8F07` `$8F2F` | `$8F2F` `$8F08` |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 7,45 | `$90FF` | `$00FF` | `$8088` | `$8489` |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 8,45 | `$90FF` | `$00FF` | `$8089` | `$8488` |
| `$858C` | `$18C` | h | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 4,52 | `$8189` | `$00FF` | `$818C` | `$118B` |
| `$82DD` | `$2DD` | - | solid |  | ceiling (100%) |  | 1 | 1 | BigPink 44,37 | `$82BB` | `$00FF` | `$8ADC` | `$82BD` |
| `$86DD` | `$2DD` | h | solid |  | ceiling (100%) |  | 1 | 1 | BigPink 51,37 | `$8EFB` | `$00FF` | `$82BD` | `$8ADC` |
| `$8F4C` | `$34C` | hv | solid |  | ceiling (100%) |  | 1 | 1 | SporeSpawnFarming 26,3 | `$8F4F` | `$0B40` | `$8F07` | `$8F07` |
| `$8579` | `$179` | h | solid |  | ceiling, left end (50%) | ceiling 30%, wall facing left 20% | 10 | 6 | GreenBrinstarMainShaft 26,115 | `$856F` `$898F` | `$030A` `$00FF` | `$8179` `$00FF` | `$8178` `$8179` |
| `$8F17` | `$317` | hv | solid |  | ceiling, left end (60%) | wall facing left 40% | 10 | 4 | BigPink 24,7 | `$8750` `$8B07` | `$00FF` `$C00C` | `$00FF` `$0B46` | `$8B07` `$834E` |
| `$86FB` | `$2FB` | h | solid |  | ceiling, left end (50%) | wall facing left 40%, ceiling 10% | 10 | 1 | BigPink 40,13 | `$8EFB` `$86A9` | `$00FF` `$0F02` | `$00FF` `$0B46` | `$8ADB` `$8EDB` |
| `$8D64` | `$164` | hv | solid |  | ceiling, left end (66%) | fill 33% | 3 | 2 | GreenBrinstarMainShaft 13,69 | `$8584` `$8583` | `$00FF` `$8081` | `$00FF` `$816F` | `$8D63` `$8D61` |
| `$8EA6` | `$2A6` | hv | solid |  | ceiling, left end (100%) |  | 3 | 1 | GreenHillZone 22,18 | `$86A6` | `$00FF` | `$00FF` | `$816E` |
| `$8AF9` | `$2F9` | v | solid |  | ceiling, left end (100%) |  | 2 | 1 | BigPink 43,86 | `$82F9` | `$00FF` `$0F05` | `$00FF` | `$8ADB` |
| `$86E4` | `$2E4` | h | solid |  | ceiling, left end (100%) |  | 2 | 1 | BigPink 59,98 | `$8B08` `$8B4E` | `$00FF` `$0F02` | `$0B02` `$0B24` | `$834E` |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 6,45 | `$8085` | `$00FF` | `$00FF` | `$8089` |
| `$82FB` | `$2FB` | - | solid |  | ceiling, right end (70%) | wall facing right 30% | 10 | 1 | BigPink 37,14 | `$8AFB` `$8757` | `$00FF` `$0B02` | `$8ADC` `$8EDB` | `$00FF` `$0B05` |
| `$8B17` | `$317` | v | solid |  | ceiling, right end (55%) | wall facing right 44% | 9 | 3 | BigPink 35,7 | `$8350` `$8ADB` | `$C40C` `$00FF` | `$8B08` `$8B06` | `$00FF` `$0B05` |
| `$8AE6` | `$2E6` | v | solid |  | ceiling, right end (100%) |  | 3 | 1 | BigPink 37,82 | `$8350` `$82A9` | `$0B02` `$0B24` | `$8B08` `$8EE6` | `$00FF` |
| `$8577` | `$177` | h | solid |  | ceiling, right end (50%) | fill 50% | 2 | 1 | BrinstarReserveTank 2,4 | `$8574` `$8970` | `$00FF` `$80FF` | `$8170` `$8D70` | `$00FF` `$807A` |
| `$8EF9` | `$2F9` | hv | solid |  | ceiling, right end (100%) |  | 2 | 1 | BigPink 58,86 | `$86F9` | `$00FF` `$0B01` | `$8ADC` `$8EDB` | `$00FF` |
| `$8AA6` | `$2A6` | v | solid |  | ceiling, right end (100%) |  | 2 | 1 | GreenHillZone 35,30 | `$82A6` | `$00FF` | `$816E` `$816F` | `$00FF` |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 9,45 | `$8085` | `$00FF` | `$8489` | `$00FF` |
| `$8596` | `$196` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | GreenBrinstarMainShaft 3,91 | `$8571` | `$00FF` | `$8570` | `$00FF` |
| `$856F` | `$16F` | h | solid |  | wall facing left (92%) | fill 4%, thin wall 1% | 148 | 8 | GreenBrinstarMainShaft 8,112 | `$856F` `$816E` | `$856F` `$8579` | `$00FF` `$030B` | `$816E` `$857B` |
| `$8750` | `$350` | h | solid |  | wall facing left (96%) | fill 2%, thin wall 0% | 133 | 5 | SporeSpawnSuper 25,6 | `$8750` `$8717` | `$8750` `$8F17` | `$00FF` `$0700` | `$8706` `$8F06` |
| `$8757` | `$357` | h | solid |  | wall facing left (98%) | wall facing right 1% | 66 | 2 | Dachora 75,13 | `$8757` `$8F57` | `$8757` `$8F57` | `$030B` `$032B` | `$8F06` `$8706` |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 62 | 2 | GreenBrinstarMainShaft 9,0 | `$8469` | `$8469` `$8C6E` | `$046B` `$946B` | `$8468` |
| `$8568` | `$168` | h | solid |  | wall facing left (87%) | fill 12% | 33 | 3 | GreenBrinstarMainShaft 14,36 | `$8588` `$8586` | `$8588` `$8568` | `$00FF` `$06CA` | `$8567` `$8585` |
| `$80BD` | `$0BD` | - | solid |  | wall facing left (35%) | wall facing right 25%, fill 25% | 31 | 10 | GreenBrinstarMainShaft 61,117 | `$805F` `$807C` | `$80BE` `$88BD` | `$00FF` `$805F` | `$00FF` `$805F` |
| `$8F57` | `$357` | hv | solid |  | wall facing left (100%) |  | 30 | 1 | Dachora 75,34 | `$8757` `$8F57` | `$8757` `$8F57` | `$032B` `$030B` | `$8706` `$8F06` |
| `$8566` | `$166` | h | solid |  | wall facing left (79%) | fill 20% | 24 | 2 | GreenBrinstarMainShaft 14,34 | `$8588` `$8581` | `$8586` `$8568` | `$00FF` `$8562` | `$8565` `$8585` |
| `$8588` | `$188` | h | solid |  | wall facing left (95%) | fill 4% | 23 | 3 | GreenBrinstarMainShaft 14,38 | `$8568` `$8586` | `$8566` `$8568` | `$00FF` `$06AA` | `$8587` `$8567` |
| `$8586` | `$186` | h | solid |  | wall facing left (95%) | fill 4% | 21 | 3 | GreenBrinstarMainShaft 14,45 | `$8566` `$8586` | `$8568` `$8566` | `$00FF` `$818C` | `$8585` `$8567` |
| `$86A9` | `$2A9` | h | solid |  | wall facing left (93%) | fill 6% | 15 | 1 | BigPink 40,11 | `$86A9` `$8EA9` | `$86A9` `$8EA9` | `$00FF` `$0700` | `$8081` `$8AA9` |
| `$8D6F` | `$16F` | hv | solid |  | wall facing left (85%) | thin wall 7%, fill 7% | 14 | 3 | GreenBrinstarMainShaft 14,169 | `$8D6F` `$8570` | `$8D6F` `$8570` | `$06AA` `$06CA` | `$857B` `$8D7B` |
| `$8564` | `$164` | h | solid |  | wall facing left (41%) | ground, left end 33%, ground 25% | 12 | 3 | GreenBrinstarMainShaft 9,32 | `$00FF` `$8584` | `$8584` | `$00FF` `$8164` | `$8563` `$8562` |
| `$8F50` | `$350` | hv | solid |  | wall facing left (100%) |  | 5 | 1 | BigPink 62,49 | `$8F50` `$8ADB` | `$8F50` `$8750` | `$00FF` `$0705` | `$8F06` `$8706` |
| `$8EA9` | `$2A9` | hv | solid |  | wall facing left (100%) |  | 5 | 1 | BigPink 36,69 | `$86A9` `$8718` | `$86A9` | `$0705` `$0B41` | `$82A9` `$8B27` |
| `$86A6` | `$2A6` | h | solid |  | wall facing left (66%) | ground, left end 33% | 3 | 1 | GreenHillZone 22,17 | `$856F` `$00FF` | `$8EA6` | `$00FF` | `$816E` |
| `$8D86` | `$186` | hv | solid |  | wall facing left (100%) |  | 2 | 1 | GreenBrinstarMainShaft 14,60 | `$8588` | `$8D66` | `$00FF` | `$8D85` |
| `$8D66` | `$166` | hv | solid |  | wall facing left (100%) |  | 2 | 1 | GreenBrinstarMainShaft 14,61 | `$8D86` | `$8568` `$8566` | `$00FF` | `$8D65` |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 2 | 2 | SporeSpawnSuper 26,137 | `$8064` | `$807E` | `$00FF` | `$8048` |
| `$8EE6` | `$2E6` | hv | solid |  | wall facing left (50%) | ceiling, left end 50% | 2 | 1 | BigPink 62,69 | `$834E` `$86A9` | `$C00C` `$0F25` | `$00FF` | `$8F06` `$8AE6` |
| `$81BD` | `$1BD` | - | solid |  | wall facing left (100%) |  | 1 | 1 | MorphBall 85,35 | `$89E9` | `$81BC` | `$00FF` | `$11BE` |
| `$80BE` | `$0BE` | - | solid |  | wall facing right (46%) | wall facing left 45%, fill 7% | 298 | 10 | GreenBrinstarMainShaft 61,118 | `$80BE` `$80BD` | `$80BE` `$88BD` | `$00FF` `$8307` | `$00FF` `$8707` |
| `$816F` | `$16F` | - | solid |  | wall facing right (73%) | ceiling 15%, fill 7% | 173 | 9 | GreenBrinstarMainShaft 13,88 | `$816F` `$898F` | `$816F` `$29E6` | `$897B` `$817B` | `$00FF` `$030A` |
| `$8350` | `$350` | - | solid |  | wall facing right (90%) | fill 8%, ceiling 0% | 159 | 4 | BigPink 35,5 | `$8350` `$8317` | `$8350` `$8B17` | `$8306` `$8B06` | `$00FF` `$0305` |
| `$8357` | `$357` | - | solid |  | wall facing right (95%) | fill 1%, ceiling, right end 1% | 74 | 2 | Dachora 68,13 | `$8357` `$8B57` | `$8357` `$8B57` | `$8B06` `$8306` | `$032A` `$030A` |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 62 | 2 | GreenBrinstarMainShaft 6,0 | `$8069` | `$8069` `$886E` | `$8068` | `$006B` `$906B` |
| `$8168` | `$168` | - | solid |  | wall facing right (75%) | fill 25% | 28 | 3 | GreenBrinstarMainShaft 1,36 | `$8186` `$8188` | `$8188` `$8168` | `$8167` | `$00FF` `$8163` |
| `$8188` | `$188` | - | solid |  | wall facing right (88%) | fill 11% | 26 | 3 | GreenBrinstarMainShaft 1,38 | `$8168` `$8188` | `$8166` `$8168` | `$8187` `$8165` | `$00FF` `$8162` |
| `$8186` | `$186` | - | solid |  | wall facing right (96%) | fill 4% | 25 | 3 | GreenBrinstarMainShaft 1,41 | `$8166` `$8186` | `$8168` `$8166` | `$8185` `$8167` | `$00FF` `$02AA` |
| `$8166` | `$166` | - | solid |  | wall facing right (90%) | fill 10% | 20 | 2 | GreenBrinstarMainShaft 1,34 | `$8188` `$8186` | `$8186` `$8181` | `$8165` | `$00FF` `$8162` |
| `$8B57` | `$357` | v | solid |  | wall facing right (100%) |  | 18 | 1 | Dachora 68,42 | `$8357` `$8B57` | `$8357` `$8B57` | `$8306` `$8B06` | `$030A` `$032A` |
| `$8184` | `$184` | - | solid |  | wall facing right (50%) | ceiling 28%, ceiling, right end 21% | 14 | 4 | GreenBrinstarMainShaft 6,33 | `$8164` `$8986` | `$00FF` `$8164` | `$8183` `$8182` | `$00FF` `$8584` |
| `$8164` | `$164` | - | solid |  | wall facing right (53%) | ground 23%, ground, right end 15% | 13 | 4 | GreenBrinstarMainShaft 6,32 | `$00FF` `$8184` | `$8184` `$00FF` | `$8163` `$8162` | `$00FF` `$8564` |
| `$85E9` | `$1E9` | h | solid |  | wall facing right (60%) | fill 30%, ceiling 10% | 10 | 1 | MorphBall 33,37 | `$85E9` `$8DE9` | `$85E9` `$81EC` | `$85E9` `$81EB` | `$00FF` `$85E9` |
| `$8174` | `$174` | - | solid |  | wall facing right (50%) | fill 50% | 8 | 1 | GreenBrinstarMainShaft 1,84 | `$8174` `$8186` | `$8174` `$8961` | `$8185` `$8574` | `$00FF` `$8571` |
| `$82A9` | `$2A9` | - | solid |  | wall facing right (100%) |  | 5 | 1 | BigPink 37,69 | `$8AA9` `$8318` | `$8AA9` `$82A9` | `$8EA9` `$86A9` | `$00FF` `$0343` |
| `$8986` | `$186` | v | solid |  | wall facing right (75%) | fill 25% | 4 | 2 | GreenBrinstarMainShaft 1,52 | `$8188` `$8186` | `$8184` `$8966` | `$8985` | `$00FF` `$816E` |
| `$8961` | `$161` | v | solid |  | wall facing right (75%) | fill 25% | 4 | 2 | GreenBrinstarMainShaft 1,69 | `$8981` `$8161` | `$C40C` | `$8960` | `$00FF` `$8164` |
| `$8B50` | `$350` | v | solid |  | wall facing right (100%) |  | 4 | 1 | PinkBrinstarHoppers 1,6 | `$8350` `$8317` | `$8350` `$8B50` | `$8B06` `$8306` | `$00FF` `$0343` |
| `$816D` | `$16D` | - | solid |  | wall facing right (66%) | fill 33% | 3 | 1 | GreenBrinstarMainShaft 1,45 | `$8188` `$8186` | `$8168` `$8174` | `$8187` `$8185` | `$00FF` `$816B` |
| `$8981` | `$181` | v | solid |  | wall facing right (100%) |  | 2 | 2 | GreenBrinstarMainShaft 1,164 | `$8186` `$8181` | `$8961` | `$8980` | `$00FF` |
| `$8AA9` | `$2A9` | v | solid |  | wall facing right (100%) |  | 2 | 1 | BigPink 37,70 | `$82A9` | `$82A9` | `$86A9` | `$0300` `$00FF` |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 2 | 2 | BigPink 37,120 | `$8464` | `$807E` | `$8448` | `$00FF` |
| `$82A6` | `$2A6` | - | solid |  | wall facing right (100%) |  | 2 | 1 | GreenHillZone 35,29 | `$816C` | `$8AA6` | `$816E` `$816F` | `$00FF` |
| `$81BE` | `$1BE` | - | solid |  | wall facing right (50%) | ceiling 50% | 2 | 2 | MorphBall 90,35 | `$89E9` `$8081` | `$81BC` `$00FF` | `$11BD` `$89E9` | `$00FF` `$89E9` |
| `$8974` | `$174` | v | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMainShaft 1,92 | `$8174` | `$8174` | `$8165` | `$00FF` |
| `$8964` | `$164` | v | solid |  | wall facing right (100%) |  | 1 | 1 | EarlySupers 1,21 | `$8184` | `$C40C` | `$8963` | `$00FF` |
| `$82FA` | `$2FA` | - | solid |  | wall facing right (100%) |  | 1 | 1 | BigPink 56,67 | `$8316` | `$82FB` | `$82DC` | `$0305` |
| `$82BD` | `$2BD` | - | solid |  | thin ledge (69%) | ground 15%, fill 15% | 13 | 1 | BigPink 34,9 | `$0302` `$0341` | `$00FF` `$1F09` | `$82BD` `$86BE` | `$82BD` `$82BE` |
| `$8470` | `$070` | h | solid |  | thin ledge (57%) | ground 28%, fill 14% | 7 | 1 | SporeSpawn 8,10 | `$02CB` `$02CC` | `$02CB` `$02CC` | `$8470` `$8471` | `$8470` `$846F` |
| `$8071` | `$071` | - | solid |  | thin ledge (66%) | ground, right end 33% | 3 | 2 | SporeSpawnSuper 17,138 | `$00FF` | `$00FF` `$80FF` | `$8070` | `$8717` `$00FF` |
| `$8471` | `$071` | h | solid |  | thin ledge (66%) | tip 33% | 3 | 2 | SporeSpawn 7,10 | `$00FF` `$02CC` | `$00FF` `$02CC` | `$02AB` `$8350` | `$8070` `$8470` |
| `$806B` | `$06B` | - | solid |  | thin ledge (100%) |  | 2 | 2 | GreenBrinstarMainShaft 7,31 | `$006B` | `$00FF` `$0044` | `$886E` | `$846B` |
| `$846B` | `$06B` | h | solid |  | thin ledge (100%) |  | 2 | 2 | GreenBrinstarMainShaft 8,31 | `$046B` | `$00FF` `$0044` | `$806B` | `$8C6E` |
| `$8173` | `$173` | - | solid |  | thin wall (100%) |  | 15 | 2 | EarlySupers 12,24 | `$8173` `$8972` | `$8173` `$F173` | `$00FF` | `$00FF` `$02A3` |
| `$8316` | `$316` | - | solid |  | thin wall (88%) | wall facing left 11% | 9 | 2 | BigPink 56,58 | `$8316` `$82F7` | `$8316` `$8F50` | `$00FF` `$0301` | `$00FF` `$0305` |
| `$819C` | `$19C` | - | solid |  | thin wall (100%) |  | 3 | 2 | MorphBall 69,43 | `$8314` `$81BF` | `$81E9` `$819D` | `$02F5` `$00FF` | `$02F5` `$00FF` |
| `$816C` | `$16C` | - | solid |  | tip (44%) | ground, right end 42%, ground 6% | 45 | 9 | GreenBrinstarMainShaft 4,49 | `$00FF` `$030A` | `$00FF` `$816F` | `$816B` `$816A` | `$00FF` `$032B` |
| `$816A` | `$16A` | - | solid |  | tip (52%) | ground, left end 30%, ground 7% | 40 | 8 | GreenBrinstarMainShaft 10,56 | `$00FF` `$02D8` | `$00FF` `$856F` | `$00FF` `$02C1` | `$816B` `$816C` |
| `$805D` | `$05D` | - | solid |  | tip (53%) | ground, left end 23%, ground 15% | 13 | 12 | GreenBrinstarMainShaft 60,123 | `$00FF` `$0044` | `$807B` `$80BD` | `$00FF` `$0044` | `$00FF` `$807C` |
| `$8169` | `$169` | - | solid |  | tip (100%) |  | 11 | 2 | GreenBrinstarMainShaft 7,77 | `$00FF` | `$00FF` | `$00FF` | `$00FF` |
| `$82BE` | `$2BE` | - | solid |  | tip (80%) | wall facing right 20% | 5 | 1 | BigPink 36,9 | `$00FF` `$0302` | `$00FF` `$8AFB` | `$86BE` `$82BD` | `$00FF` |
| `$86BE` | `$2BE` | h | solid |  | tip (80%) | wall facing left 20% | 5 | 1 | BigPink 57,50 | `$0722` `$86FB` | `$00FF` `$8EFB` | `$00FF` | `$82BE` `$82BD` |
| `$8314` | `$314` | - | solid |  | tip (100%) |  | 2 | 1 | BlueBrinstarETank 38,8 | `$02F4` | `$819C` | `$0315` | `$0315` |
| `$82F7` | `$2F7` | - | solid |  | tip (100%) |  | 1 | 1 | BigPink 56,57 | `$00FF` | `$8316` | `$0700` | `$00FF` |
| `$1309` | `$309` | - | slope | `$52` | slope, ground (100%) |  | 10 | 3 | SporeSpawnSuper 5,10 | `$00FF` | `$1307` `$8307` | `$1308` `$1307` | `$00FF` `$0346` |
| `$1709` | `$309` | h | slope | `$12` | slope, ground (100%) |  | 8 | 4 | SporeSpawnSuper 17,11 | `$00FF` | `$8707` `$1707` | `$0302` `$00FF` | `$1708` `$1707` |
| `$1308` | `$308` | - | slope | `$13` | slope, ground (83%) | slope 16% | 6 | 4 | SporeSpawnSuper 4,10 | `$0302` `$0322` | `$1329` `$8329` | `$1307` `$8307` | `$1309` `$1308` |
| `$1708` | `$308` | h | slope | `$13` | slope, ground (100%) |  | 5 | 3 | SporeSpawnSuper 18,11 | `$00FF` `$0302` | `$8729` `$1729` | `$1709` | `$8707` `$1707` |
| `$117F` | `$17F` | - | slope | `$00` | slope, ground (100%) |  | 2 | 1 | MorphBall 84,36 | `$00FF` | `$81BC` | `$00FF` `$81BC` | `$81BC` `$00FF` |
| `$1308` | `$308` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | Dachora 45,10 | `$00FF` | `$1329` | `$1308` | `$1309` |
| `$132F` | `$32F` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Dachora 106,10 | `$0310` | `$834F` | `$1708` | `$832F` |
| `$1B09` | `$309` | v | slope | `$D2` | slope, ceiling (100%) |  | 32 | 5 | SporeSpawnSuper 5,5 | `$1B07` `$1717` | `$00FF` `$0320` | `$1B07` `$1717` | `$00FF` `$0B46` |
| `$1F09` | `$309` | hv | slope | `$92` | slope, ceiling (100%) |  | 29 | 6 | SporeSpawnSuper 12,5 | `$8F07` `$1F07` | `$00FF` `$0705` | `$00FF` `$0B02` | `$1F08` `$1F07` |
| `$11BE` | `$1BE` | - | slope | `$D2` | slope, ceiling (100%) |  | 28 | 3 | MorphBall 65,34 | `$8081` `$81EB` | `$00FF` | `$11BD` `$89E9` | `$11BD` `$00FF` |
| `$11BD` | `$1BD` | - | slope | `$92` | slope, ceiling (100%) |  | 28 | 3 | MorphBall 66,34 | `$89E9` `$8081` | `$00FF` | `$00FF` `$11BE` | `$11BE` `$89E9` |
| `$1176` | `$176` | - | slope | `$80` | slope, ceiling (100%) |  | 9 | 1 | GreenBrinstarMainShaft 5,113 | `$816E` `$8178` | `$00FF` `$032B` | `$1176` `$8196` | `$1176` `$118B` |
| `$1177` | `$177` | - | slope | `$83` | slope, ceiling (100%) |  | 8 | 2 | GreenBrinstarMainShaft 2,53 | `$816E` `$8D8F` | `$00FF` | `$00FF` `$818C` | `$8196` `$818C` |
| `$1B08` | `$308` | v | slope | `$93` | slope, ceiling (83%) | slope 16% | 6 | 3 | SporeSpawnSuper 4,5 | `$8B29` `$1B29` | `$00FF` `$0B46` | `$8B07` `$1F08` | `$1B09` `$8B07` |
| `$1F08` | `$308` | hv | slope | `$93` | slope, ceiling (100%) |  | 6 | 3 | SporeSpawnSuper 13,5 | `$8F29` `$1F29` | `$00FF` `$0B03` | `$1F09` | `$1B07` `$1B08` |
| `$118A` | `$18A` | - | slope | `$80` | slope, ceiling (100%) |  | 6 | 1 | GreenHillZone 22,4 | `$8D8F` `$898F` | `$00FF` | `$118A` `$118D` | `$118A` `$818C` |
| `$19E9` | `$1E9` | v | slope | `$93` | slope, ceiling (66%) | slope 33% | 6 | 2 | MorphBall 67,34 | `$8081` `$81EC` | `$00FF` `$11BD` | `$11BD` `$00FF` | `$11BE` `$19E9` |
| `$118D` | `$18D` | - | slope | `$80` | slope, ceiling (100%) |  | 5 | 2 | GreenBrinstarMainShaft 20,116 | `$8D8F` `$898F` | `$00FF` `$032A` | `$118D` `$818C` | `$118D` `$1176` |
| `$1577` | `$177` | h | slope | `$C3` | slope, ceiling (100%) |  | 3 | 2 | GreenBrinstarMainShaft 2,64 | `$816B` `$816E` | `$00FF` | `$856D` `$8196` | `$818C` `$8196` |
| `$118B` | `$18B` | - | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | GreenBrinstarMainShaft 5,52 | `$816B` `$816F` | `$00FF` | `$858C` `$1176` | `$00FF` |
| `$158B` | `$18B` | h | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | GreenBrinstarMainShaft 12,57 | `$856B` `$856F` | `$00FF` | `$00FF` | `$818C` `$1176` |
| `$1F08` | `$308` | hv | slope | `$D3` | slope, ceiling (50%) | slope 50% | 2 | 2 | Dachora 89,5 | `$1F29` | `$0F02` `$C00C` | `$1F09` | `$1F07` `$8F07` |
| `$15BD` | `$1BD` | h | slope | `$D2` | slope, ceiling (100%) |  | 2 | 1 | MorphBall 35,35 | `$89E9` `$1DE9` | `$00FF` | `$1DE9` `$8DE9` | `$11BD` `$00FF` |
| `$1597` | `$197` | h | slope | `$C2` | slope, ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 5,64 | `$816C` | `$00FF` | `$8196` | `$00FF` |
| `$1577` | `$177` | h | slope | `$83` | slope, ceiling (100%) |  | 1 | 1 | BrinstarReserveTank 17,4 | `$8570` | `$00FF` | `$816E` | `$00FF` |
| `$1175` | `$175` | - | slope | `$01` | slope, ceiling (100%) |  | 1 | 1 | GreenHillZone 20,11 | `$816A` | `$00FF` | `$00FF` | `$816E` |
| `$1B07` | `$307` | v | slope | `$93` | slope (61%) | slope, ceiling 38% | 13 | 4 | SporeSpawnSuper 18,131 | `$8B29` `$8B27` | `$1B09` `$00FF` | `$1B29` `$1B07` | `$1B09` `$1B07` |
| `$1307` | `$307` | - | slope | `$13` | slope (50%) | slope, ground 50% | 8 | 4 | SporeSpawnSuper 5,11 | `$1309` `$00FF` | `$8329` `$8327` | `$1329` `$8329` | `$1309` `$1308` |
| `$1B08` | `$308` | v | slope | `$D3` | slope (57%) | slope, ceiling 42% | 7 | 2 | Dachora 98,5 | `$1B29` `$1F29` | `$1F09` `$0B02` | `$1B07` `$1F09` | `$1B09` `$8F29` |
| `$1717` | `$317` | h | slope | `$D3` | slope (100%) |  | 7 | 1 | BigPink 40,22 | `$1318` `$8318` | `$1B09` | `$1318` `$8318` | `$1B09` |
| `$1F07` | `$307` | hv | slope | `$93` | slope (83%) | slope, ceiling 16% | 6 | 1 | Dachora 49,4 | `$8F29` `$1F29` | `$1F09` `$C00C` | `$1F09` `$1F08` | `$1F29` `$1F06` |
| `$1318` | `$318` | - | slope | `$D3` | slope (100%) |  | 6 | 1 | BigPink 39,22 | `$8081` | `$1717` | `$8081` | `$1717` |
| `$11E9` | `$1E9` | - | slope | `$93` | slope (100%) |  | 6 | 2 | MorphBall 23,35 | `$89E9` `$8081` | `$11BD` `$11BE` | `$11BD` `$11E9` | `$11E9` `$11BE` |
| `$1B29` | `$329` | v | slope | `$93` | slope (100%) |  | 5 | 2 | Dachora 4,4 | `$8B45` | `$1B07` `$1B08` | `$8B27` `$8B45` | `$1B07` |
| `$1B07` | `$307` | v | slope | `$D3` | slope (80%) | slope, ceiling 20% | 5 | 2 | Dachora 99,4 | `$8B29` `$8B27` | `$1B09` `$1F09` | `$8B29` `$1B29` | `$1B09` `$1B08` |
| `$1F29` | `$329` | hv | slope | `$93` | slope (100%) |  | 4 | 2 | Dachora 50,4 | `$8F45` | `$1F08` | `$1F07` | `$8B27` `$8F27` |
| `$1F07` | `$307` | hv | slope | `$D3` | slope (100%) |  | 4 | 2 | Dachora 88,4 | `$8F29` `$8F27` | `$1F09` | `$1F09` `$1F08` | `$1F29` `$8F29` |
| `$1F29` | `$329` | hv | slope | `$D3` | slope (100%) |  | 4 | 1 | Dachora 89,4 | `$8F45` | `$1B08` `$1F08` | `$1F07` `$1B08` | `$8F27` `$8F26` |
| `$1329` | `$329` | - | slope | `$13` | slope (100%) |  | 4 | 2 | Dachora 4,11 | `$1308` | `$8345` | `$8327` `$8328` | `$1307` |
| `$1707` | `$307` | h | slope | `$13` | slope (66%) | slope, ground 33% | 3 | 2 | SporeSpawnSuper 19,11 | `$1709` `$0347` | `$8729` `$8728` | `$1709` `$1708` | `$1729` `$8708` |
| `$1B29` | `$329` | v | slope | `$D3` | slope (100%) |  | 2 | 1 | Dachora 98,4 | `$8B45` | `$1B08` | `$8B27` `$1F29` | `$1B07` `$1B08` |
| `$1729` | `$329` | h | slope | `$13` | slope (100%) |  | 2 | 1 | Dachora 37,11 | `$1708` | `$8745` | `$1707` | `$8327` `$834F` |
| `$134E` | `$34E` | - | slope | `$93` | slope (100%) |  | 2 | 1 | BigPink 61,14 | `$8ADC` `$8B08` | `$1F09` `$1B09` | `$1F09` `$82BB` | `$834E` `$1B09` |
| `$1717` | `$317` | h | slope | `$93` | slope (100%) |  | 2 | 1 | BigPink 35,44 | `$8318` `$1318` | `$1B09` | `$1318` `$8318` | `$1B09` |
| `$1F06` | `$306` | hv | slope | `$D3` | slope (100%) |  | 1 | 1 | Dachora 111,5 | `$8F26` | `$9040` | `$1F07` |  |
| `$1307` | `$307` | - | slope | `$53` | slope (100%) |  | 1 | 1 | Dachora 46,11 | `$1309` | `$8329` | `$1329` | `$1309` |
| `$1318` | `$318` | - | slope | `$93` | slope (100%) |  | 1 | 1 | BigPink 34,44 | `$8081` | `$1717` | `$8081` | `$1717` |
| `$1DE9` | `$1E9` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | MorphBall 34,35 | `$81EC` | `$15BD` | `$8DE9` | `$15BD` |
| `$134E` | `$34E` | - | slope | `$D3` | slope (100%) |  | 1 | 1 | PinkBrinstarHoppers 29,5 | `$8F29` | `$1F09` | `$1F09` | `$8B08` |
| `$0302` | `$302` | - | air |  | decoration on ground (100%) |  | 70 | 7 | SporeSpawnSuper 18,10 | `$00FF` `$8B07` | `$8307` `$8308` | `$00FF` `$0324` | `$00FF` `$0347` |
| `$0346` | `$346` | - | air |  | decoration on ground (100%) |  | 59 | 7 | SporeSpawnSuper 3,9 | `$00FF` | `$8308` `$8307` | `$00FF` `$0302` | `$00FF` `$0302` |
| `$0323` | `$323` | - | air |  | decoration on ground (44%) | decoration 33%, decoration under ceiling 21% | 56 | 6 | Dachora 97,10 | `$0303` `$0323` | `$0323` `$0B03` | `$00FF` `$0346` | `$00FF` `$0346` |
| `$02E0` | `$2E0` | - | air |  | decoration on ground (97%) | decoration 2% | 47 | 2 | GreenHillZone 23,9 | `$02C0` `$02E1` | `$816B` `$816A` | `$00FF` `$02C0` | `$00FF` `$02A2` |
| `$0301` | `$301` | - | air |  | decoration on ground (100%) |  | 46 | 6 | Dachora 43,9 | `$00FF` `$8B08` | `$8308` `$8307` | `$00FF` `$0346` | `$00FF` `$0302` |
| `$0341` | `$341` | - | air |  | decoration on ground (100%) |  | 41 | 7 | SporeSpawnSuper 21,10 | `$0321` `$0320` | `$8308` `$8307` | `$0346` `$00FF` | `$00FF` `$0324` |
| `$0324` | `$324` | - | air |  | decoration on ground (100%) |  | 41 | 6 | SporeSpawnSuper 8,11 | `$0305` `$0325` | `$8308` `$82DC` | `$00FF` `$0346` | `$00FF` `$0302` |
| `$02A3` | `$2A3` | - | air |  | decoration on ground (53%) | decoration 46% | 30 | 2 | GreenHillZone 21,9 | `$00FF` | `$816B` `$02E1` | `$00FF` `$02E0` | `$00FF` `$02C0` |
| `$02A2` | `$2A2` | - | air |  | decoration on ground (74%) | decoration 22%, decoration under ceiling 3% | 27 | 3 | GreenBrinstarMainShaft 35,185 | `$00FF` `$030B` | `$816B` `$02E1` | `$00FF` `$02E0` | `$00FF` `$02E0` |
| `$030F` | `$30F` | - | air |  | decoration on ground (55%) | decoration 44% | 27 | 5 | SporeSpawnSuper 14,10 | `$00FF` | `$832F` `$0310` | `$00FF` `$0310` | `$00FF` `$0301` |
| `$009E` | `$09E` | - | air |  | decoration on ground (100%) |  | 26 | 3 | BrinstarReserveTank 10,11 | `$807B` `$807E` | `$805F` `$807B` | `$009E` `$009D` | `$009E` `$049D` |
| `$0348` | `$348` | - | air |  | decoration on ground (100%) |  | 20 | 6 | SporeSpawnSuper 20,10 | `$00FF` | `$8308` `$82DC` | `$0347` `$0343` | `$0341` `$00FF` |
| `$0322` | `$322` | - | air |  | decoration on ground (100%) |  | 19 | 5 | SporeSpawnSuper 4,9 | `$00FF` `$8B07` | `$8308` `$82DC` | `$00FF` `$0346` | `$00FF` `$0302` |
| `$0347` | `$347` | - | air |  | decoration on ground (100%) |  | 19 | 6 | SporeSpawnSuper 19,10 | `$00FF` | `$8307` `$8308` | `$0302` `$0301` | `$0348` |
| `$0310` | `$310` | - | air |  | decoration on ground (68%) | decoration 31% | 16 | 3 | SporeSpawnSuper 14,11 | `$030F` `$0310` | `$832F` `$0310` | `$00FF` `$0321` | `$030F` `$00FF` |
| `$0340` | `$340` | - | air |  | decoration on ground (100%) |  | 16 | 5 | Dachora 9,11 | `$0320` `$0300` | `$8308` `$8307` | `$00FF` `$0302` | `$0323` `$0301` |
| `$02E3` | `$2E3` | - | air |  | decoration on ground (100%) |  | 11 | 1 | SporeSpawnKihunters 53,8 | `$00FF` | `$816B` `$816C` | `$00FF` `$02E3` | `$00FF` `$02E3` |
| `$007B` | `$07B` | - | air |  | decoration on ground (85%) | decoration under ceiling 14% | 7 | 2 | BrinstarPreMap 7,5 | `$807B` `$B05D` | `$807B` `$016E` | `$007B` `$507B` | `$007B` `$F07B` |
| `$0AB5` | `$2B5` | v | air |  | decoration on ground (100%) |  | 7 | 1 | EarlySupers 4,27 | `$00FF` `$02BA` | `$816B` `$8171` | `$02D9` `$0AB4` | `$02D8` `$0AB7` |
| `$0741` | `$341` | h | air |  | decoration on ground (100%) |  | 7 | 4 | Dachora 79,11 | `$0721` | `$82DB` `$8308` | `$00FF` `$0322` | `$0322` `$00FF` |
| `$02E2` | `$2E2` | - | air |  | decoration on ground (100%) |  | 7 | 1 | SporeSpawnKihunters 6,10 | `$02C2` `$02C3` | `$816B` | `$00FF` `$02E2` | `$02E2` `$00FF` |
| `$06A2` | `$2A2` | h | air |  | decoration on ground (66%) | decoration 33% | 6 | 3 | GreenBrinstarMainShaft 37,185 | `$00FF` `$030B` | `$816B` `$02E1` | `$00FF` `$032A` | `$00FF` `$032A` |
| `$02D8` | `$2D8` | - | air |  | decoration on ground (100%) |  | 6 | 1 | EarlySupers 2,27 | `$02B8` `$00FF` | `$816B` `$816A` | `$0AB5` `$8966` | `$02D9` `$856F` |
| `$0722` | `$322` | h | air |  | decoration on ground (100%) |  | 6 | 2 | Dachora 10,11 | `$00FF` | `$8307` `$8308` | `$00FF` `$0340` | `$0341` `$0302` |
| `$02C1` | `$2C1` | - | air |  | decoration on ground (100%) |  | 6 | 1 | SporeSpawnKihunters 51,9 | `$00FF` | `$816B` | `$00FF` `$02E2` | `$00FF` `$816A` |
| `$0702` | `$302` | h | air |  | decoration on ground (100%) |  | 5 | 3 | SporeSpawnSuper 22,10 | `$00FF` | `$8708` `$8308` | `$00FF` `$0341` | `$0341` `$B198` |
| `$02D9` | `$2D9` | - | air |  | decoration on ground (100%) |  | 5 | 1 | EarlySupers 3,27 | `$02B9` | `$816B` `$8171` | `$02D8` | `$0AB5` `$02DA` |
| `$0343` | `$343` | - | air |  | decoration on ground (100%) |  | 5 | 3 | Dachora 18,11 | `$00FF` | `$8307` `$8308` | `$0346` `$0310` | `$0344` `$0348` |
| `$06E0` | `$2E0` | h | air |  | decoration on ground (100%) |  | 5 | 1 | GreenHillZone 5,15 | `$02C0` `$06C0` | `$816B` `$816C` | `$00FF` `$02E0` | `$00FF` `$02A3` |
| `$070F` | `$30F` | h | air |  | decoration on ground (60%) | decoration 40% | 5 | 2 | SporeSpawnFarming 27,10 | `$00FF` | `$872F` `$0710` | `$00FF` `$0324` | `$00FF` `$0710` |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 4 | 3 | BrinstarReserveTank 9,11 | `$807D` `$807B` | `$805F` `$807B` | `$00FF` `$0350` | `$009E` |
| `$0344` | `$344` | - | air |  | decoration on ground (100%) |  | 4 | 3 | Dachora 19,11 | `$00FF` | `$8308` | `$0343` | `$0341` `$00FF` |
| `$0AF0` | `$2F0` | v | air |  | decoration on ground (100%) |  | 4 | 1 | GreenHillZone 55,24 | `$02F0` | `$818F` `$858F` | `$0AF0` `$0D93` | `$0AF0` `$0AA6` |
| `$057B` | `$17B` | h | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | GreenBrinstarMainShaft 15,168 | `$857B` `$0D7B` | `$B57B` `$057B` | `$856F` `$F56F` | `$8081` `$030A` |
| `$0AB7` | `$2B7` | v | air |  | decoration on ground (100%) |  | 3 | 1 | EarlySupers 11,27 | `$00FF` | `$816B` | `$0AB5` `$0AB6` | `$F173` `$00FF` |
| `$0AB4` | `$2B4` | v | air |  | decoration on ground (100%) |  | 3 | 1 | EarlySupers 13,27 | `$00FF` | `$816B` | `$F173` `$00FF` | `$0AB5` |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 3 | 2 | BrinstarReserveTank 16,11 | `$807C` `$8D70` | `$816E` `$805F` | `$009E` | `$005F` `$00FF` |
| `$0342` | `$342` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | BigPink 58,61 | `$00FF` | `$82BE` `$0323` | `$0722` `$0320` | `$00FF` `$0305` |
| `$06E2` | `$2E2` | h | air |  | decoration on ground (100%) |  | 3 | 1 | SporeSpawnKihunters 9,11 | `$06C2` `$06C3` | `$816B` | `$00FF` `$816C` | `$02C2` `$02C1` |
| `$02DA` | `$2DA` | - | air |  | decoration on ground (100%) |  | 2 | 1 | EarlySupers 17,27 | `$02BA` | `$816B` `$856B` | `$02D9` | `$00FF` `$0AB4` |
| `$0EB7` | `$2B7` | hv | air |  | decoration on ground (100%) |  | 2 | 1 | EarlySupers 20,27 | `$00FF` | `$8171` `$816B` | `$00FF` `$F173` | `$02D8` `$0AB6` |
| `$0AB6` | `$2B6` | v | air |  | decoration on ground (100%) |  | 2 | 1 | EarlySupers 27,27 | `$00FF` | `$8171` `$856B` | `$0EB7` `$0AB5` | `$0AB7` `$02D8` |
| `$01F1` | `$1F1` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Dachora 105,9 | `$00FF` | `$1708` `$8308` | `$00FF` `$0323` | `$0310` `$01F0` |
| `$01F0` | `$1F0` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Dachora 98,11 | `$00FF` | `$834C` `$8308` | `$0323` `$01F1` | `$0346` `$1709` |
| `$02A7` | `$2A7` | - | air |  | decoration on ground (100%) |  | 2 | 1 | SporeSpawn 6,29 | `$02CB` | `$8164` | `$8992` `$02A8` | `$02A8` |
| `$02A8` | `$2A8` | - | air |  | decoration on ground (100%) |  | 2 | 1 | SporeSpawn 7,29 | `$02CC` | `$8564` | `$02A7` | `$02A7` `$8D92` |
| `$06E1` | `$2E1` | h | air |  | decoration on ground (50%) | decoration 50% | 2 | 1 | GreenHillZone 15,20 | `$02A3` `$06C0` | `$816B` `$06E0` | `$00FF` | `$02A2` `$00FF` |
| `$0710` | `$310` | h | air |  | decoration on ground (100%) |  | 2 | 1 | SporeSpawnFarming 27,11 | `$070F` | `$872F` | `$070F` | `$00FF` `$0302` |
| `$0746` | `$346` | h | air |  | decoration on ground (100%) |  | 2 | 2 | SporeSpawnFarming 39,11 | `$00FF` | `$8707` | `$0702` `$0741` | `$1709` `$B750` |
| `$098F` | `$18F` | v | air |  | decoration on ground (100%) |  | 1 | 1 | EarlySupers 4,17 | `$0081` | `$B16E` | `$8990` | `$8990` |
| `$01ED` | `$1ED` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Dachora 6,107 | `$00FF` | `$8308` | `$1309` | `$0301` |
| `$0740` | `$340` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 34,19 | `$0720` | `$82DC` | `$8350` | `$0301` |
| `$02FB` | `$2FB` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 33,57 | `$0F57` | `$8317` | `$9B26` | `$00FF` |
| `$032F` | `$32F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 40,105 | `$030F` | `$834F` | `$030F` | `$0346` |
| `$0306` | `$306` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 32,122 | `$8306` | `$8B06` | `$00FF` | `$0350` |
| `$0350` | `$350` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 33,122 | `$8350` | `$8350` | `$0306` | `$009D` |
| `$0725` | `$325` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BigPink 12,129 | `$0705` | `$8717` | `$00FF` | `$0346` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 54,2 | `$0C63` | `$CC1D` | `$8164` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 55,2 | `$0C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 56,2 | `$0862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 57,2 | `$0863` | `$581D` | `$0842` | `$8564` |
| `$02C4` | `$2C4` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnKihunters 16,12 | `$02C3` | `$816B` | `$02C1` | `$00FF` |
| `$0EA6` | `$2A6` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | GreenHillZone 47,24 | `$06A6` | `$856F` | `$00FF` | `$016E` |
| `$0D93` | `$193` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | GreenHillZone 54,24 | `$0593` | `$816E` | `$016E` | `$0AF0` |
| `$0AA6` | `$2A6` | v | air |  | decoration on ground (100%) |  | 1 | 1 | GreenHillZone 59,24 | `$02A6` | `$816E` | `$0AF0` | `$00FF` |
| `$0714` | `$314` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GreenBrinstarBeetoms 11,11 | `$06F4` | `$8571` | `$0314` | `$856F` |
| `$0701` | `$301` | h | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnFarming 42,10 | `$00FF` | `$8707` | `$0702` | `$0322` |
| `$0304` | `$304` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SporeSpawnFarming 29,11 | `$00FF` | `$8307` | `$00FF` | `$0322` |
| `$01F2` | `$1F2` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WaterwayETank 66,11 | `$00FF` | `$8307` | `$00FF` | `$01F3` |
| `$01F3` | `$1F3` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WaterwayETank 67,11 | `$00FF` | `$8308` | `$01F2` | `$00FF` |
| `$0B02` | `$302` | v | air |  | decoration under ceiling (98%) | decoration on ground 1% | 59 | 6 | Dachora 8,4 | `$8B08` `$8B07` | `$00FF` `$0300` | `$00FF` `$0B01` | `$00FF` `$0B41` |
| `$0B46` | `$346` | v | air |  | decoration under ceiling (100%) |  | 42 | 7 | SporeSpawnSuper 6,5 | `$8B08` `$8B07` | `$00FF` `$0700` | `$00FF` `$1B09` | `$00FF` `$0B41` |
| `$0B41` | `$341` | v | air |  | decoration under ceiling (100%) |  | 32 | 7 | SporeSpawnSuper 7,5 | `$8B08` `$8B07` | `$0B21` `$0B00` | `$00FF` `$0B46` | `$00FF` `$0B02` |
| `$0B24` | `$324` | v | air |  | decoration under ceiling (100%) |  | 31 | 5 | Dachora 72,4 | `$8B07` `$8B08` | `$0B05` `$0325` | `$00FF` `$0B02` | `$00FF` `$0B02` |
| `$0B01` | `$301` | v | air |  | decoration under ceiling (100%) |  | 26 | 6 | Dachora 7,4 | `$8B07` `$8B08` | `$00FF` `$0305` | `$00FF` `$0B02` | `$00FF` `$0B02` |
| `$0B47` | `$347` | v | air |  | decoration under ceiling (100%) |  | 21 | 7 | SporeSpawnSuper 10,5 | `$8B08` `$8B07` | `$00FF` | `$00FF` `$1B09` | `$0B48` |
| `$0B48` | `$348` | v | air |  | decoration under ceiling (100%) |  | 21 | 7 | SporeSpawnSuper 11,5 | `$8B07` `$8B08` | `$00FF` | `$0B47` | `$00FF` `$1F09` |
| `$0F02` | `$302` | hv | air |  | decoration under ceiling (100%) |  | 14 | 4 | SporeSpawnSuper 8,5 | `$8B07` `$8B08` | `$00FF` | `$00FF` `$0B41` | `$00FF` `$0B40` |
| `$016E` | `$16E` | - | air |  | decoration under ceiling (46%) | decoration on ground 46%, decoration 7% | 13 | 2 | EarlySupers 4,9 | `$816E` `$016E` | `$016E` `$8D6E` | `$016E` `$8970` | `$016E` `$816E` |
| `$0B0F` | `$30F` | v | air |  | decoration under ceiling (58%) | decoration 41% | 12 | 3 | Dachora 10,4 | `$8B2F` `$0B10` | `$00FF` | `$00FF` `$0B10` | `$00FF` `$0F02` |
| `$0B22` | `$322` | v | air |  | decoration under ceiling (100%) |  | 12 | 4 | Dachora 4,6 | `$8B07` `$8ADC` | `$00FF` | `$00FF` `$0B46` | `$00FF` `$0B46` |
| `$0B23` | `$323` | v | air |  | decoration under ceiling (62%) | decoration 37% | 8 | 3 | SporeSpawnSuper 13,133 | `$0B23` `$8B08` | `$0B03` `$0B23` | `$00FF` `$0F02` | `$00FF` `$0F02` |
| `$0B40` | `$340` | v | air |  | decoration under ceiling (100%) |  | 8 | 4 | Dachora 12,4 | `$8B08` `$8F4C` | `$0B20` `$0320` | `$00FF` `$0F02` | `$00FF` `$0B02` |
| `$0B4A` | `$34A` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | GreenBrinstarMainShaft 52,117 | `$807B` `$807A` | `$032A` `$032B` | `$0B4A` `$0B49` | `$0B4A` `$0B49` |
| `$0708` | `$308` | h | air |  | decoration under ceiling (40%) | decoration on ground 40%, decoration 20% | 5 | 2 | SporeSpawnSuper 23,11 | `$034E` `$B198` | `$0728` `$517C` | `$8708` `$0708` | `$0708` `$8708` |
| `$0F41` | `$341` | hv | air |  | decoration under ceiling (100%) |  | 5 | 3 | Dachora 18,4 | `$8B08` `$8F07` | `$0F21` | `$0B02` `$0B01` | `$0F46` `$00FF` |
| `$0B10` | `$310` | v | air |  | decoration under ceiling (100%) |  | 5 | 2 | Dachora 20,4 | `$8B2F` | `$0B0F` | `$00FF` `$0B0F` | `$0B0F` `$0B46` |
| `$0B49` | `$349` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | GreenBrinstarMainShaft 55,117 | `$807B` | `$032B` `$032A` | `$0B4A` `$0B49` | `$0B4A` `$0B49` |
| `$034E` | `$34E` | - | air |  | decoration under ceiling (50%) | decoration 50% | 4 | 1 | BigPink 44,103 | `$834E` `$034E` | `$0708` `$034E` | `$034E` `$8750` | `$034E` `$0B4E` |
| `$02F0` | `$2F0` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | GreenHillZone 55,23 | `$8D8F` `$898F` | `$0AF0` | `$02F0` `$0593` | `$02F0` `$02A6` |
| `$0F00` | `$300` | hv | air |  | decoration under ceiling (33%) | decoration on ground 33%, decoration 33% | 3 | 3 | Dachora 13,4 | `$00FF` `$8B07` | `$00FF` `$52BE` | `$00FF` `$0B40` | `$0B41` `$8EA9` |
| `$0B04` | `$304` | v | air |  | decoration under ceiling (100%) |  | 3 | 3 | BigPink 43,38 | `$8ADC` `$8B07` | `$00FF` | `$00FF` `$0325` | `$00FF` `$0B47` |
| `$0328` | `$328` | - | air |  | decoration under ceiling (66%) | decoration 33% | 3 | 1 | BigPink 44,107 | `$8308` `$0308` | `$0081` | `$0328` `$8327` | `$0328` `$8327` |
| `$01EE` | `$1EE` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | SporeSpawnKihunters 48,4 | `$8182` `$8183` | `$00FF` | `$00FF` | `$01EF` |
| `$01EF` | `$1EF` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | SporeSpawnKihunters 49,4 | `$8183` `$8182` | `$00FF` | `$01EE` | `$00FF` |
| `$02E5` | `$2E5` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | GreenBrinstarMainShaft 23,116 | `$8170` | `$02E7` | `$1176` `$818C` | `$8196` `$1176` |
| `$0F01` | `$301` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | SporeSpawnSuper 15,133 | `$8B08` `$8B07` | `$00FF` | `$0F02` `$0B46` | `$0B47` `$F757` |
| `$0F25` | `$325` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | Dachora 23,4 | `$8B07` `$8EE6` | `$0F05` | `$00FF` | `$00FF` `$0B02` |
| `$0B43` | `$343` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | Dachora 69,4 | `$8B07` `$8B08` | `$00FF` `$0305` | `$1B09` `$8350` | `$0B44` |
| `$0B44` | `$344` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | Dachora 70,4 | `$8B07` | `$00FF` | `$0B43` | `$0B02` `$0B01` |
| `$0F0F` | `$30F` | hv | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | SporeSpawnFarming 20,4 | `$8F2F` `$0F10` | `$00FF` | `$0B24` `$00FF` | `$0F10` `$00FF` |
| `$0F46` | `$346` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 28,4 | `$8F08` | `$00FF` | `$0F41` | `$1F09` |
| `$0F48` | `$348` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 30,5 | `$1F08` `$8F07` | `$00FF` | `$00FF` `$0B02` | `$0F47` |
| `$0F47` | `$347` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | SporeSpawnFarming 31,5 | `$8F08` | `$00FF` | `$0F48` | `$0B01` `$0F41` |
| `$0703` | `$303` | h | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 1 | WaterwayETank 36,9 | `$8070` `$00FF` | `$0723` `$8707` | `$00FF` `$0723` | `$00FF` `$0741` |
| `$0197` | `$197` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 28,116 | `$8579` | `$032A` | `$030B` | `$818C` |
| `$0D7B` | `$17B` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 15,170 | `$B57B` | `$057B` | `$8D6F` | `$8081` |
| `$0AA2` | `$2A2` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenBrinstarMainShaft 36,182 | `$8178` | `$032A` | `$030B` | `$030B` |
| `$0F44` | `$344` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | Dachora 28,4 | `$8B4C` | `$00FF` | `$00FF` | `$0F43` |
| `$0F43` | `$343` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | Dachora 29,4 | `$8B07` | `$00FF` | `$0F44` | `$00FF` |
| `$0B42` | `$342` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | Dachora 13,104 | `$8F08` | `$00FF` | `$00FF` | `$0B22` |
| `$0AFB` | `$2FB` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | BigPink 33,54 | `$8EDB` | `$0757` | `$9326` | `$00FF` |
| `$0B4E` | `$34E` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | BigPink 46,103 | `$834E` | `$034E` | `$034E` | `$874E` |
| `$0C63` | `$063` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 54,1 | `$9C63` | `$0C43` | `$8081` | `$0C62` |
| `$0C62` | `$062` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 55,1 | `$9C62` | `$0C42` | `$0C63` | `$0862` |
| `$0862` | `$062` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 56,1 | `$9862` | `$0842` | `$0C62` | `$0863` |
| `$0863` | `$063` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnKihunters 57,1 | `$9863` | `$0843` | `$0862` | `$8081` |
| `$01D8` | `$1D8` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 5,32 | `$8183` | `$01DB` | `$02AB` | `$01D9` |
| `$01D9` | `$1D9` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 6,32 | `$8184` | `$01DC` | `$01D8` | `$01DA` |
| `$01DA` | `$1DA` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 7,32 | `$8584` | `$01DD` | `$01D9` | `$05DA` |
| `$05DA` | `$1DA` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 8,32 | `$8184` | `$05DD` | `$01DA` | `$05D9` |
| `$05D9` | `$1D9` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 9,32 | `$8584` | `$05DC` | `$05DA` | `$05D8` |
| `$05D8` | `$1D8` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawn 10,32 | `$8583` | `$05DB` | `$05D9` | `$02AC` |
| `$0327` | `$327` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,13 | `$C2F7` | `$0081` | `$8328` | `$8328` |
| `$06A6` | `$2A6` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenHillZone 47,23 | `$8170` | `$0EA6` | `$00FF` | `$016E` |
| `$0593` | `$193` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenHillZone 54,23 | `$816E` | `$0D93` | `$016E` | `$02F0` |
| `$02A6` | `$2A6` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | GreenHillZone 59,23 | `$896E` | `$0AA6` | `$02F0` | `$00FF` |
| `$0F10` | `$310` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnFarming 21,4 | `$8F2F` | `$0F0F` | `$0F0F` | `$0B02` |
| `$0F23` | `$323` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | SporeSpawnFarming 34,5 | `$8F08` | `$0F03` | `$0B02` | `$0B02` |
| `$09F2` | `$1F2` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WaterwayETank 94,5 | `$8B07` | `$00FF` | `$0323` | `$09F3` |
| `$09F3` | `$1F3` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WaterwayETank 95,5 | `$8B08` | `$00FF` | `$09F2` | `$00FF` |
| `$030B` | `$30B` | - | air |  | decoration (88%) | decoration on ground 8%, decoration under ceiling 2% | 256 | 2 | GreenBrinstarMainShaft 25,116 | `$032B` `$8179` | `$032B` `$817A` | `$030A` `$02C7` | `$030A` `$856F` |
| `$030A` | `$30A` | - | air |  | decoration (87%) | decoration on ground 9%, decoration under ceiling 2% | 251 | 2 | GreenBrinstarMainShaft 26,116 | `$032A` `$8178` | `$032A` `$817A` | `$030B` `$8357` | `$030B` `$02C7` |
| `$032B` | `$32B` | - | air |  | decoration (96%) | decoration under ceiling 2%, decoration on ground 1% | 241 | 2 | GreenBrinstarMainShaft 19,117 | `$030B` `$818C` | `$030B` `$0349` | `$032A` `$02E7` | `$032A` `$856F` |
| `$032A` | `$32A` | - | air |  | decoration (94%) | decoration under ceiling 2%, decoration on ground 2% | 238 | 2 | GreenBrinstarMainShaft 20,117 | `$030A` `$0B4A` | `$030A` `$816B` | `$032B` `$8357` | `$032B` `$02E7` |
| `$0305` | `$305` | - | air |  | decoration (81%) | decoration on ground 14%, decoration under ceiling 3% | 81 | 7 | SporeSpawnSuper 8,10 | `$00FF` `$0300` | `$0325` `$0324` | `$00FF` `$8350` | `$00FF` `$0320` |
| `$02C0` | `$2C0` | - | air |  | decoration (58%) | decoration on ground 41% | 77 | 2 | GreenHillZone 23,7 | `$00FF` | `$816B` `$02E0` | `$00FF` `$02E1` | `$00FF` `$02E1` |
| `$0325` | `$325` | - | air |  | decoration (82%) | decoration on ground 13%, decoration under ceiling 4% | 67 | 6 | Dachora 22,9 | `$0305` `$0325` | `$0325` `$0324` | `$00FF` `$0341` | `$00FF` `$0302` |
| `$02AC` | `$2AC` | - | air |  | decoration (85%) | decoration under ceiling 11%, decoration on ground 2% | 67 | 1 | SporeSpawn 3,4 | `$02CC` `$8196` | `$02CC` `$02AD` | `$02AB` `$02CA` | `$02AB` `$06CA` |
| `$02AB` | `$2AB` | - | air |  | decoration (86%) | decoration under ceiling 11%, decoration on ground 1% | 67 | 1 | SporeSpawn 4,4 | `$02CB` `$8196` | `$02CB` `$02A1` | `$02AC` `$02CA` | `$02AC` `$06AA` |
| `$02CC` | `$2CC` | - | air |  | decoration (84%) | decoration on ground 12%, decoration under ceiling 3% | 65 | 1 | SporeSpawn 3,5 | `$02AC` `$02CE` | `$02AC` `$02CE` | `$02CB` `$02AA` | `$02CB` `$06AA` |
| `$0044` | `$044` | - | air |  | decoration (59%) | decoration on ground 25%, decoration under ceiling 14% | 62 | 5 | GreenBrinstarMainShaft 53,122 | `$0044` `$0349` | `$0044` `$807B` | `$0044` `$81EB` | `$0044` `$81EB` |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 60 | 2 | GreenBrinstarMainShaft 7,1 | `$006B` `$906B` | `$006B` `$806B` | `$8069` | `$046B` |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 60 | 2 | GreenBrinstarMainShaft 8,1 | `$046B` `$946B` | `$046B` `$846B` | `$006B` | `$8469` |
| `$02CB` | `$2CB` | - | air |  | decoration (83%) | decoration on ground 13%, decoration under ceiling 3% | 60 | 1 | SporeSpawn 6,5 | `$02AB` `$8470` | `$02AB` `$8470` | `$02CC` `$02AA` | `$02CC` `$06CA` |
| `$0320` | `$320` | - | air |  | decoration (91%) | decoration under ceiling 6%, decoration on ground 1% | 58 | 5 | Dachora 12,5 | `$0320` `$0300` | `$0320` `$0340` | `$00FF` `$0305` | `$00FF` `$0305` |
| `$0B05` | `$305` | v | air |  | decoration (66%) | decoration under ceiling 31%, decoration on ground 1% | 54 | 6 | Dachora 105,4 | `$0B24` `$0325` | `$00FF` `$8070` | `$00FF` `$0B24` | `$00FF` `$0323` |
| `$02E1` | `$2E1` | - | air |  | decoration (64%) | decoration on ground 35% | 54 | 2 | GreenHillZone 23,8 | `$02E1` `$02C0` | `$02E1` `$816B` | `$00FF` `$02C0` | `$00FF` `$02C0` |
| `$0300` | `$300` | - | air |  | decoration (85%) | decoration on ground 8%, decoration under ceiling 6% | 48 | 6 | Dachora 9,9 | `$00FF` `$0305` | `$0320` `$00FF` | `$00FF` `$8350` | `$00FF` `$0341` |
| `$0321` | `$321` | - | air |  | decoration (92%) | decoration on ground 7% | 39 | 7 | SporeSpawnSuper 21,9 | `$00FF` | `$0341` `$0320` | `$00FF` `$8598` | `$00FF` `$8750` |
| `$0315` | `$315` | - | air |  | decoration (71%) | decoration under ceiling 15%, decoration on ground 12% | 39 | 2 | BlueBrinstarETank 35,4 | `$02F5` `$89E9` | `$02F5` `$817A` | `$0314` `$8314` | `$0314` `$81E9` |
| `$02F5` | `$2F5` | - | air |  | decoration (69%) | decoration on ground 15%, decoration under ceiling 15% | 39 | 2 | BlueBrinstarETank 35,5 | `$0315` `$8178` | `$0315` `$81E9` | `$02F4` `$819C` | `$02F4` `$81E9` |
| `$0314` | `$314` | - | air |  | decoration (68%) | decoration under ceiling 15%, decoration on ground 15% | 38 | 2 | BlueBrinstarETank 34,4 | `$02F4` `$89EA` | `$02F4` `$817A` | `$0315` `$81E9` | `$0315` `$0714` |
| `$02F4` | `$2F4` | - | air |  | decoration (68%) | decoration on ground 15%, decoration under ceiling 15% | 38 | 2 | BlueBrinstarETank 34,5 | `$0314` `$8178` | `$0314` `$8314` | `$02F5` `$81E9` | `$02F5` `$06F4` |
| `$0B21` | `$321` | v | air |  | decoration (96%) | decoration under ceiling 3% | 29 | 6 | SporeSpawnSuper 7,6 | `$0B41` `$8B07` | `$00FF` `$0705` | `$00FF` `$0B05` | `$00FF` `$86A9` |
| `$0303` | `$303` | - | air |  | decoration (78%) | decoration on ground 17%, decoration under ceiling 3% | 28 | 6 | Dachora 97,9 | `$00FF` `$8B08` | `$0323` `$8307` | `$00FF` `$0320` | `$00FF` `$0322` |
| `$0705` | `$305` | h | air |  | decoration (79%) | decoration on ground 12%, decoration under ceiling 8% | 24 | 3 | BigPink 61,42 | `$00FF` `$1F09` | `$00FF` `$0700` | `$00FF` `$0300` | `$8750` `$8F50` |
| `$0B03` | `$303` | v | air |  | decoration (76%) | decoration under ceiling 23% | 21 | 6 | SporeSpawnSuper 19,5 | `$0323` `$0B23` | `$00FF` | `$00FF` `$0323` | `$00FF` `$0B41` |
| `$0B00` | `$300` | v | air |  | decoration (90%) | decoration under ceiling 9% | 21 | 5 | Dachora 9,5 | `$0B20` `$0320` | `$00FF` `$0B05` | `$00FF` `$8350` | `$00FF` `$0B25` |
| `$0700` | `$300` | h | air |  | decoration (89%) | decoration under ceiling 5%, decoration on ground 5% | 19 | 2 | BigPink 39,11 | `$00FF` `$0705` | `$00FF` `$0705` | `$00FF` | `$8750` `$86A9` |
| `$02CA` | `$2CA` | - | air |  | decoration (70%) | decoration under ceiling 17%, decoration on ground 11% | 17 | 1 | SporeSpawn 2,4 | `$02AA` `$8196` | `$02AA` `$856B` | `$896F` `$8D70` | `$02AC` `$02AB` |
| `$0B20` | `$320` | v | air |  | decoration (81%) | decoration under ceiling 18% | 16 | 4 | Dachora 26,5 | `$0B20` `$0B40` | `$0B00` `$0B20` | `$00FF` `$0F41` | `$00FF` `$1F09` |
| `$02AA` | `$2AA` | - | air |  | decoration (87%) | decoration on ground 12% | 16 | 1 | SporeSpawn 2,5 | `$02CA` `$02CB` | `$02CA` `$816C` | `$896F` `$8186` | `$02CC` `$02CB` |
| `$06CA` | `$2CA` | h | air |  | decoration (68%) | decoration under ceiling 18%, decoration on ground 12% | 16 | 1 | SporeSpawn 13,6 | `$06AA` `$8579` | `$06AA` `$856C` | `$02CB` `$02AC` | `$8D6F` `$8568` |
| `$06AA` | `$2AA` | h | air |  | decoration (80%) | decoration on ground 13%, decoration under ceiling 6% | 15 | 1 | SporeSpawn 13,7 | `$06CA` `$856C` | `$06CA` `$8470` | `$02CC` `$02AB` | `$8D6F` `$8588` |
| `$0081` | `$081` | - | air |  | decoration (100%) |  | 14 | 4 | SporeSpawnSuper 23,13 | `$0081` `$0328` | `$0081` `$0B27` | `$8081` `$0081` | `$8081` `$0081` |
| `$017D` | `$17D` | - | air |  | decoration (46%) | decoration on ground 38%, decoration under ceiling 15% | 13 | 1 | EtecoonETank 7,10 | `$017D` `$00FF` | `$017D` `$B17D` | `$017D` `$817D` | `$017D` `$817D` |
| `$02C2` | `$2C2` | - | air |  | decoration (81%) | decoration on ground 18% | 11 | 1 | SporeSpawnKihunters 7,6 | `$00FF` | `$02C3` `$02E2` | `$00FF` `$06E2` | `$00FF` `$02C3` |
| `$02C3` | `$2C3` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | SporeSpawnKihunters 7,7 | `$02C2` `$02C3` | `$02C3` `$02E2` | `$00FF` `$02C2` | `$00FF` `$02C2` |
| `$02AD` | `$2AD` | - | air |  | decoration (100%) |  | 9 | 1 | SporeSpawn 7,5 | `$02AC` `$02CB` | `$02AC` `$02CB` | `$02CB` `$02AC` | `$02CB` `$02AC` |
| `$02A1` | `$2A1` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | SporeSpawn 3,33 | `$02AB` `$02AC` | `$02AB` `$02AC` | `$02CC` `$02CB` | `$02CC` `$02CB` |
| `$01EC` | `$1EC` | - | air |  | decoration (66%) | decoration on ground 22%, decoration under ceiling 11% | 9 | 1 | BlueBrinstarETank 40,35 | `$01EC` `$01EB` | `$01EC` `$01EB` | `$81EC` `$01EB` | `$01EB` `$81EC` |
| `$02E7` | `$2E7` | - | air |  | decoration (100%) |  | 8 | 1 | GreenBrinstarMainShaft 23,117 | `$02C7` `$02E5` | `$02C7` | `$032A` `$032B` | `$032A` `$032B` |
| `$02C7` | `$2C7` | - | air |  | decoration (75%) | decoration on ground 25% | 8 | 1 | GreenBrinstarMainShaft 23,118 | `$02E7` | `$02E7` `$8171` | `$030A` `$030B` | `$030A` `$030B` |
| `$0721` | `$321` | h | air |  | decoration (100%) |  | 8 | 4 | Dachora 79,10 | `$00FF` | `$0741` `$0720` | `$00FF` `$8350` | `$00FF` `$0305` |
| `$02A0` | `$2A0` | - | air |  | decoration (87%) | decoration on ground 12% | 8 | 1 | SporeSpawn 12,33 | `$02AC` `$02AB` | `$02AB` `$02CC` | `$02CB` `$02CC` | `$02CB` `$02CC` |
| `$005F` | `$05F` | - | air |  | decoration (57%) | decoration on ground 28%, decoration under ceiling 14% | 7 | 1 | PinkBrinstarPowerBombs 25,19 | `$005F` `$805F` | `$005F` `$805F` | `$805F` `$049D` | `$805F` `$009D` |
| `$01EB` | `$1EB` | - | air |  | decoration (57%) | decoration on ground 42% | 7 | 2 | MorphBall 31,43 | `$81EC` `$01EC` | `$01EC` `$81EC` | `$01EC` `$F1E9` | `$01EC` `$81EB` |
| `$0349` | `$349` | - | air |  | decoration (100%) |  | 6 | 1 | GreenBrinstarMainShaft 53,121 | `$032B` `$032A` | `$0044` | `$0349` `$034A` | `$0349` `$034A` |
| `$0F05` | `$305` | hv | air |  | decoration (83%) | decoration under ceiling 16% | 6 | 2 | Dachora 23,5 | `$0F25` `$00FF` | `$00FF` | `$00FF` | `$8750` `$00FF` |
| `$02B8` | `$2B8` | - | air |  | decoration (100%) |  | 5 | 1 | EarlySupers 2,26 | `$00FF` | `$02D8` | `$00FF` `$8164` | `$02B9` |
| `$02B9` | `$2B9` | - | air |  | decoration (100%) |  | 5 | 1 | EarlySupers 3,26 | `$00FF` | `$02D9` | `$02B8` | `$02BA` `$00FF` |
| `$0F21` | `$321` | hv | air |  | decoration (100%) |  | 5 | 3 | Dachora 18,5 | `$0F41` | `$00FF` | `$00FF` `$0B20` | `$00FF` `$0B05` |
| `$0B25` | `$325` | v | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 3 | Dachora 4,103 | `$0B24` `$82BD` | `$0B05` | `$00FF` `$0B00` | `$00FF` |
| `$02CE` | `$2CE` | - | air |  | decoration (100%) |  | 5 | 1 | SporeSpawn 9,8 | `$02CC` `$02AB` | `$02CC` `$02AB` | `$02AB` `$02CC` | `$02AB` `$02CC` |
| `$02CD` | `$2CD` | - | air |  | decoration (100%) |  | 5 | 1 | SporeSpawn 4,9 | `$02AB` `$02CB` | `$02AB` `$02CB` | `$02CC` `$02AC` | `$02CC` `$02AC` |
| `$02BA` | `$2BA` | - | air |  | decoration (100%) |  | 4 | 1 | EarlySupers 4,26 | `$00FF` | `$0AB5` `$02DA` | `$02B9` | `$00FF` `$02B8` |
| `$0B27` | `$327` | v | air |  | decoration (100%) |  | 4 | 2 | BigPink 44,109 | `$0081` | `$00FF` `$0300` | `$0B27` `$8B27` | `$0B27` `$8F27` |
| `$02AE` | `$2AE` | - | air |  | decoration (100%) |  | 4 | 1 | SporeSpawn 10,5 | `$02AB` `$02AC` | `$02AB` `$02AC` | `$02CC` `$02CB` | `$02CC` `$02CB` |
| `$06C2` | `$2C2` | h | air |  | decoration (100%) |  | 3 | 1 | SporeSpawnKihunters 9,10 | `$00FF` | `$06E2` `$06C3` | `$00FF` | `$00FF` |
| `$06C0` | `$2C0` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | GreenHillZone 26,27 | `$00FF` | `$816B` `$06E0` | `$00FF` | `$00FF` |
| `$034A` | `$34A` | - | air |  | decoration (100%) |  | 2 | 1 | GreenBrinstarMainShaft 54,121 | `$032A` | `$0044` | `$0349` | `$0349` |
| `$0728` | `$328` | h | air |  | decoration (100%) |  | 2 | 1 | SporeSpawnSuper 23,12 | `$0708` | `$0081` | `$8728` `$0728` | `$0728` `$8728` |
| `$0720` | `$320` | h | air |  | decoration (100%) |  | 2 | 1 | BigPink 34,17 | `$0721` `$0720` | `$0720` `$0740` | `$8350` | `$00FF` |
| `$0723` | `$323` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | WaterwayETank 36,10 | `$0703` `$0723` | `$0723` `$8708` | `$00FF` `$0301` | `$00FF` `$0703` |
| `$018F` | `$18F` | - | air |  | decoration (100%) |  | 1 | 1 | EarlySupers 4,10 | `$016E` | `$0081` | `$8D92` | `$8190` |
| `$0757` | `$357` | h | air |  | decoration (100%) |  | 1 | 1 | BigPink 33,55 | `$0AFB` | `$0F57` | `$9081` | `$00FF` |
| `$0F57` | `$357` | hv | air |  | decoration (100%) |  | 1 | 1 | BigPink 33,56 | `$0757` | `$02FB` | `$9081` | `$00FF` |
| `$0308` | `$308` | - | air |  | decoration (100%) |  | 1 | 1 | BigPink 46,106 | `$0708` | `$0328` | `$8308` | `$8307` |
| `$06C3` | `$2C3` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawnKihunters 26,11 | `$06C2` | `$06E2` | `$00FF` | `$00FF` |
| `$0AAD` | `$2AD` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 4,5 | `$02AB` | `$02AB` | `$02CC` | `$02CC` |
| `$0EAE` | `$2AE` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 4,7 | `$02AB` | `$02AB` | `$02CC` | `$02CC` |
| `$01DB` | `$1DB` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,33 | `$01D8` | `$01E0` | `$02CB` | `$01DC` |
| `$01DC` | `$1DC` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,33 | `$01D9` | `$01E1` | `$01DB` | `$01DD` |
| `$01DD` | `$1DD` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,33 | `$01DA` | `$01E2` | `$01DC` | `$05DD` |
| `$05DD` | `$1DD` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,33 | `$05DA` | `$05E2` | `$01DD` | `$05DC` |
| `$05DC` | `$1DC` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,33 | `$05D9` | `$05E1` | `$05DD` | `$05DB` |
| `$05DB` | `$1DB` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,33 | `$05D8` | `$05E0` | `$05DC` | `$02CC` |
| `$01E0` | `$1E0` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,34 | `$01DB` | `$09E0` | `$02AB` | `$01E1` |
| `$01E1` | `$1E1` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,34 | `$01DC` | `$09E1` | `$01E0` | `$01E2` |
| `$01E2` | `$1E2` | - | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,34 | `$01DD` | `$09E2` | `$01E1` | `$05E2` |
| `$05E2` | `$1E2` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,34 | `$05DD` | `$0DE2` | `$01E2` | `$05E1` |
| `$05E1` | `$1E1` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,34 | `$05DC` | `$0DE1` | `$05E2` | `$05E0` |
| `$05E0` | `$1E0` | h | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,34 | `$05DB` | `$0DE0` | `$05E1` | `$02AC` |
| `$09E0` | `$1E0` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,35 | `$01E0` | `$09DB` | `$02CB` | `$09E1` |
| `$09E1` | `$1E1` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,35 | `$01E1` | `$09DC` | `$09E0` | `$09E2` |
| `$09E2` | `$1E2` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,35 | `$01E2` | `$09DD` | `$09E1` | `$0DE2` |
| `$0DE2` | `$1E2` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,35 | `$05E2` | `$0DDD` | `$09E2` | `$0DE1` |
| `$0DE1` | `$1E1` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,35 | `$05E1` | `$0DDC` | `$0DE2` | `$0DE0` |
| `$0DE0` | `$1E0` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,35 | `$05E0` | `$0DDB` | `$0DE1` | `$02CC` |
| `$09DB` | `$1DB` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,36 | `$09E0` | `$09D8` | `$02AB` | `$09DC` |
| `$09DC` | `$1DC` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,36 | `$09E1` | `$09D9` | `$09DB` | `$09DD` |
| `$09DD` | `$1DD` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,36 | `$09E2` | `$09DA` | `$09DC` | `$0DDD` |
| `$0DDD` | `$1DD` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,36 | `$0DE2` | `$0DDA` | `$09DD` | `$0DDC` |
| `$0DDC` | `$1DC` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,36 | `$0DE1` | `$0DD9` | `$0DDD` | `$0DDB` |
| `$0DDB` | `$1DB` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,36 | `$0DE0` | `$0DD8` | `$0DDC` | `$02AC` |
| `$09D8` | `$1D8` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 5,37 | `$09DB` | `$02AC` | `$02CB` | `$09D9` |
| `$09D9` | `$1D9` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 6,37 | `$09DC` | `$02AB` | `$09D8` | `$09DA` |
| `$09DA` | `$1DA` | v | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 7,37 | `$09DD` | `$02AC` | `$09D9` | `$0DDA` |
| `$0DDA` | `$1DA` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 8,37 | `$0DDD` | `$02AB` | `$09DA` | `$0DD9` |
| `$0DD9` | `$1D9` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 9,37 | `$0DDC` | `$02AC` | `$0DDA` | `$0DD8` |
| `$0DD8` | `$1D8` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawn 10,37 | `$0DDB` | `$02AB` | `$0DD9` | `$02CC` |
| `$0B08` | `$308` | v | air |  | decoration (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,16 | `$0B27` | `$00FF` | `$8B07` | `$8B07` |
| `$06A3` | `$2A3` | h | air |  | decoration (100%) |  | 1 | 1 | GreenHillZone 22,24 | `$00FF` | `$02E1` | `$00FF` | `$00FF` |
| `$06F4` | `$2F4` | h | air |  | decoration (100%) |  | 1 | 1 | GreenBrinstarBeetoms 11,10 | `$0315` | `$0714` | `$02F4` | `$856C` |
| `$0F03` | `$303` | hv | air |  | decoration (100%) |  | 1 | 1 | SporeSpawnFarming 34,6 | `$0F23` | `$00FF` | `$00FF` | `$00FF` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,70 | `$8B06` `$8960` | `$9460` | `$83FF` `$9040` | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,71 | `$9440` | `$9C60` | `$83FF` `$9060` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,72 | `$9460` | `$9C40` | `$83FF` `$9860` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 33 | 20 | GreenBrinstarMainShaft 0,73 | `$9C60` | `$8193` `$8306` | `$83FF` `$9840` | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,70 | `$8F06` `$8D60` | `$9060` | `$C00C` | `$83FF` `$9440` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,71 | `$9040` | `$9860` | `$D02C` | `$83FF` `$9460` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,72 | `$9060` | `$9840` | `$D82C` | `$83FF` `$9C60` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 29 | 21 | GreenBrinstarMainShaft 15,73 | `$9860` | `$8706` `$8191` | `$D80C` | `$83FF` `$9C40` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 4 | 2 | GreenBrinstarMainShaft 7,44 | `$00FF` | `$81BF` `$8089` | `$90FF` `$8085` | `$90FF` `$8085` |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMainShaft 7,0 |  | `$006B` | `$8069` | `$946B` |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMainShaft 8,0 |  | `$046B` | `$906B` | `$8469` |
| `$9081` | `$081` | - | door |  | door (100%) |  | 2 | 1 | BigPink 32,55 | `$9326` `$9081` | `$9081` `$9B26` | `$83FF` | `$0757` `$0F57` |
| `$9326` | `$326` | - | door |  | door (100%) |  | 1 | 1 | BigPink 32,54 | `$82F8` | `$9081` | `$83FF` | `$0AFB` |
| `$9B26` | `$326` | v | door |  | door (100%) |  | 1 | 1 | BigPink 32,57 | `$9081` | `$8B06` | `$83FF` | `$02FB` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 54,0 |  | `$0C63` | `$8081` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 55,0 |  | `$0C62` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 56,0 |  | `$0862` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | SporeSpawnKihunters 57,0 |  | `$0863` | `$9862` | `$8081` |
| `$9443` | `$043` | h | door |  | door (100%) |  | 1 | 1 | SporeSpawn 6,47 | `$C41D` |  | `$8575` | `$9442` |
| `$9442` | `$042` | h | door |  | door (100%) |  | 1 | 1 | SporeSpawn 7,47 | `$541C` |  | `$9443` | `$9042` |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | SporeSpawn 8,47 | `$501C` |  | `$9442` | `$9043` |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | SporeSpawn 9,47 | `$501D` |  | `$9042` | `$8175` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,71 | `$C40C` | `$DC2C` | `$9460` | `$00FF` `$032A` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,72 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$030A` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,73 | `$DC2C` | `$81E9` `$8189` | `$9C40` | `$00FF` `$032A` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,71 | `$C00C` | `$D82C` | `$00FF` `$06AA` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,72 | `$D02C` | `$D80C` | `$00FF` `$06CA` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,73 | `$D82C` | `$858E` `$8707` | `$00FF` `$0322` | `$9840` |
| `$5044` | `$044` | - | horizontal extension |  | extension (100%) |  | 5 | 1 | Dachora 69,13 | `$B17C` | `$0044` | `$5044` `$8357` | `$5044` `$0044` |
| `$D16E` | `$16E` | - | vertical extension |  | extension (100%) |  | 4 | 2 | EarlySupers 42,18 | `$516E` `$C16A` | `$816E` `$00FF` | `$D16E` `$84D8` | `$D16E` `$D56E` |
| `$516C` | `$16C` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | EarlySupers 43,17 | `$00FF` | `$D56E` `$00FF` | `$C16A` `$F56C` | `$856F` `$00FF` |
| `$516E` | `$16E` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | BrinstarReserveTank 27,6 | `$8570` `$816E` | `$D16E` | `$F56F` `$F16E` | `$F16E` `$816E` |
| `$52BE` | `$2BE` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | BigPink 35,60 | `$86FB` `$0F00` | `$82DC` `$00FF` | `$B6BE` | `$00FF` `$86A9` |
| `$517D` | `$17D` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | EtecoonETank 7,11 | `$017D` | `$017D` | `$817D` `$517D` | `$517D` `$017D` |
| `$5598` | `$198` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnSuper 24,10 | `$00FF` | `$0708` | `$B198` | `$8750` |
| `$507B` | `$07B` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BrinstarPreMap 6,5 | `$807B` | `$807A` | `$F07A` | `$007B` |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BrinstarPreMap 14,5 | `$807C` | `$807B` | `$F07B` | `$00FF` |
| `$D56E` | `$16E` | h | vertical extension |  | extension (100%) |  | 1 | 1 | EarlySupers 43,18 | `$516C` | `$00FF` | `$D16E` | `$856F` |
| `$D56F` | `$16F` | h | vertical extension |  | extension (100%) |  | 1 | 1 | BrinstarReserveTank 26,7 | `$F56F` | `$856F` | `$00FF` | `$D16E` |
| `$DB41` | `$341` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Dachora 64,8 | `$1B07` | `$DB00` | `$F357` | `$00FF` |
| `$DB00` | `$300` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Dachora 64,9 | `$DB41` | `$D0FF` | `$F357` | `$00FF` |
| `$D0FF` | `$0FF` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Dachora 64,10 | `$DB00` | `$00FF` | `$F357` | `$00FF` |
| `$52DC` | `$2DC` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BigPink 39,67 | `$0302` | `$DADC` | `$B2DB` | `$82DB` |
| `$DADB` | `$2DB` | v | vertical extension |  | extension (100%) |  | 1 | 1 | BigPink 38,68 | `$B2DB` | `$00FF` | `$8318` | `$DADC` |
| `$DADC` | `$2DC` | v | vertical extension |  | extension (100%) |  | 1 | 1 | BigPink 39,68 | `$52DC` | `$00FF` | `$DADB` | `$8ADB` |
| `$517C` | `$17C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BigPink 44,105 | `$0708` | `$8308` | `$F17C` | `$0708` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnKihunters 55,3 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnKihunters 56,3 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawnKihunters 57,3 | `$0843` | `$00FF` | `$581C` | `$8584` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawn 7,46 | `$02CC` | `$9442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawn 8,46 | `$02CB` | `$9042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | SporeSpawn 9,46 | `$02CC` | `$9043` | `$501C` | `$816A` |
| `$5307` | `$307` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | PinkBrinstarHoppers 16,27 | `$00FF` | `$A056` | `$F308` | `$834E` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 12089 | 24 | GreenBrinstarMainShaft 7,32 | `$00FF` `$8196` | `$00FF` `$816B` | `$00FF` `$80BE` | `$00FF` `$80BE` |
| `$29E5` | `$1E5` | v | spike air |  | spike air, tip (92%) | spike air, ceiling, right end 7% | 27 | 1 | EtecoonETank 26,19 | `$8DE8` `$856E` | `$00FF` | `$29E6` `$816F` | `$29E6` |
| `$29E6` | `$1E6` | v | spike air |  | spike air, tip (88%) | spike air, ceiling, left end 11% | 27 | 1 | EtecoonETank 27,19 | `$816F` `$89E8` | `$00FF` | `$29E5` | `$29E5` `$8DE8` |
| `$20FF` | `$0FF` | - | spike air |  | spike air, tip (68%) | spike air, ground, left end 27%, spike air, ground, right end 4% | 22 | 1 | GreenBrinstarFirefleas 26,12 | `$00FF` | `$80FF` | `$20FF` `$00FF` | `$20FF` `$80FF` |
| `$25E6` | `$1E6` | h | spike air |  | spike air, tip (81%) | spike air, ground, right end 18% | 22 | 1 | EtecoonETank 26,29 | `$00FF` | `$85E8` | `$25E5` `$8598` | `$25E5` |
| `$25E5` | `$1E5` | h | spike air |  | spike air, tip (81%) | spike air, ground, left end 18% | 22 | 1 | EtecoonETank 27,29 | `$00FF` | `$896F` | `$25E6` | `$25E6` `$8198` |
| `$2DE6` | `$1E6` | hv | spike air |  | spike air, tip (100%) |  | 5 | 1 | EtecoonETank 10,27 | `$8DE8` | `$00FF` | `$2DE5` `$00FF` | `$2DE5` |
| `$2DE5` | `$1E5` | hv | spike air |  | spike air, tip (100%) |  | 5 | 1 | EtecoonETank 11,27 | `$816F` `$856E` | `$00FF` | `$2DE6` | `$2DE6` `$29E5` |
| `$A856` | `$056` | v | spike |  | spike, ceiling (100%) |  | 33 | 1 | NoobBridge 27,2 | `$8081` | `$00FF` | `$A856` `$8196` | `$A856` `$818C` |
| `$A056` | `$056` | - | spike |  | spike, ground (92%) | spike, fill 8% | 25 | 3 | PinkBrinstarPowerBombs 18,12 | `$00FF` `$F308` | `$81EC` `$81EB` | `$A056` `$82E6` | `$A056` `$86E6` |
| `$A0FF` | `$0FF` | - | spike |  | spike, thin ledge (94%) | spike, tip 5% | 18 | 1 | BlueBrinstarBoulders 5,6 | `$00FF` | `$00FF` | `$A0FF` `$81E9` | `$A0FF` `$00FF` |
| `$B34E` | `$34E` | - | special block |  | special block, fill (100%) |  | 16 | 1 | WaterwayETank 27,9 | `$B34E` `$B74E` | `$B34E` `$8708` | `$B34E` `$BB4E` | `$B34E` `$B74E` |
| `$BB4E` | `$34E` | v | special block |  | special block, fill (100%) |  | 7 | 1 | WaterwayETank 26,9 | `$834E` `$B74E` | `$B34E` `$BB4E` | `$B750` `$B34E` | `$B34E` `$B350` |
| `$B74E` | `$34E` | h | special block |  | special block, fill (100%) |  | 7 | 1 | WaterwayETank 28,9 | `$834E` `$BF4E` | `$B34E` `$BB4E` | `$B34E` `$B750` | `$B350` `$B34E` |
| `$BF4E` | `$34E` | hv | special block |  | special block, fill (100%) |  | 3 | 1 | WaterwayETank 41,9 | `$834E` `$B34E` | `$B74E` `$B34E` | `$B34E` `$B750` | `$B34E` `$BB4E` |
| `$B05F` | `$05F` | - | special block |  | special block, fill (50%) | special block, wall facing right 50% | 2 | 1 | PinkBrinstarPowerBombs 2,27 | `$F05F` `$B05F` | `$B05F` `$805F` | `$805F` | `$807A` `$00FF` |
| `$B17C` | `$17C` | - | special block |  | special block, ground (83%) | special block, thin ledge 16% | 6 | 1 | Dachora 69,12 | `$00FF` | `$5044` `$0044` | `$B17C` `$82E6` | `$B17C` `$86E6` |
| `$B6BE` | `$2BE` | h | special block |  | special block, ground (50%) | special block, thin ledge 50% | 2 | 1 | BigPink 34,60 | `$00FF` | `$8EFB` `$0300` | `$8350` `$8317` | `$52BE` |
| `$B2DB` | `$2DB` | - | special block |  | special block, ground (100%) |  | 1 | 1 | BigPink 38,67 | `$00FF` | `$DADB` | `$82DC` | `$52DC` |
| `$B16B` | `$16B` | - | special block |  | special block, thin ledge (100%) |  | 44 | 2 | EarlySupers 14,23 | `$00FF` | `$00FF` | `$B16B` `$B16A` | `$B16B` `$B56A` |
| `$B16A` | `$16A` | - | special block |  | special block, thin ledge (100%) |  | 4 | 2 | EarlySupers 13,23 | `$00FF` | `$00FF` | `$8972` `$816C` | `$B16B` |
| `$B56A` | `$16A` | h | special block |  | special block, thin ledge (100%) |  | 3 | 1 | EarlySupers 24,23 | `$00FF` | `$00FF` | `$B16B` | `$8972` `$816A` |
| `$B17D` | `$17D` | - | special block |  | special block, thin ledge (100%) |  | 3 | 1 | EtecoonETank 7,15 | `$017D` | `$00FF` | `$B17D` `$817D` | `$B17D` `$817D` |
| `$B57B` | `$17B` | h | special block |  | special block, thin ledge (100%) |  | 1 | 1 | GreenBrinstarMainShaft 15,169 | `$057B` | `$0D7B` | `$8D6F` | `$818F` |
| `$B16E` | `$16E` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | EarlySupers 4,18 | `$098F` | `$00FF` | `$816E` | `$816E` |
| `$B07B` | `$07B` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,18 | `$00FF` | `$00FF` | `$807B` | `$807B` |
| `$B16C` | `$16C` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | NoobBridge 55,6 | `$00FF` | `$00FF` | `$B16B` | `$816A` |
| `$B198` | `$198` | - | special block |  | special block, tip (100%) |  | 1 | 1 | SporeSpawnSuper 23,10 | `$00FF` | `$0708` | `$0702` | `$5598` |
| `$B05D` | `$05D` | - | special block |  | special block, tip (100%) |  | 1 | 1 | EarlySupers 4,7 | `$00FF` | `$007B` | `$88BD` | `$00FF` |
| `$B1EB` | `$1EB` | - | special block |  | special block, tip (100%) |  | 1 | 1 | BlueBrinstarETank 40,41 | `$01EC` | `$C1EC` | `$0044` | `$01EB` |
| `$B750` | `$350` | h | special block |  | special block, wall facing left (100%) |  | 6 | 1 | WaterwayETank 25,9 | `$B750` `$8717` | `$B750` `$8708` | `$00FF` `$0321` | `$BB4E` `$B34E` |
| `$B306` | `$306` | - | special block |  | special block, wall facing left (100%) |  | 3 | 1 | WaterwayETank 16,9 | `$B306` `$8B06` | `$B306` `$8306` | `$00FF` | `$B350` |
| `$B350` | `$350` | - | special block |  | special block, wall facing right (100%) |  | 9 | 1 | WaterwayETank 17,9 | `$B350` `$8317` | `$B350` `$8308` | `$B306` `$B74E` | `$00FF` `$0346` |
| `$C1E9` | `$1E9` | - | shootable block |  | shootable block, fill (76%) | shootable block, wall facing left 11%, shootable block, wall facing right 11% | 26 | 1 | MorphBall 51,40 | `$C1E9` `$C1EB` | `$C1E9` `$81E9` | `$C1E9` `$C1EB` | `$C1E9` `$C1EB` |
| `$C1EB` | `$1EB` | - | shootable block |  | shootable block, fill (83%) | shootable block, ceiling 16% | 18 | 2 | MorphBall 52,40 | `$C1EC` `$C1E9` | `$C1E9` `$C1EC` | `$C1E9` `$C1EB` | `$C1EC` `$C1E9` |
| `$C1EC` | `$1EC` | - | shootable block |  | shootable block, fill (43%) | shootable block, ceiling 18%, shootable block, ground 12% | 16 | 2 | MorphBall 53,40 | `$C1EB` `$C1EC` | `$C1EB` `$00FF` | `$C1EB` `$C1EC` | `$C1EC` `$C1E9` |
| `$C19D` | `$19D` | - | shootable block |  | shootable block, fill (75%) | shootable block, wall facing right 12%, shootable block, wall facing left 12% | 8 | 1 | MorphBall 57,40 | `$C1E9` `$81E9` | `$C1E9` `$81E9` | `$C1EB` `$C1E9` | `$C1E9` `$C1EB` |
| `$C16A` | `$16A` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | EarlySupers 42,17 | `$00FF` | `$D16E` | `$816F` | `$516C` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | SporeSpawn 6,46 | `$02A1` | `$9443` | `$856A` | `$541C` |
| `$C308` | `$308` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | PinkBrinstarHoppers 21,27 | `$00FF` | `$8328` | `$8307` | `$8308` |
| `$C19A` | `$19A` | - | shootable block |  | shootable block, thin ledge (76%) | shootable block, tip 19%, shootable block, thin wall 4% | 21 | 2 | MorphBall 76,44 | `$00FF` `$81E9` | `$00FF` `$81EA` | `$C19A` `$00FF` | `$C19A` `$00FF` |
| `$C16B` | `$16B` | - | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 1 | GreenBrinstarMainShaft 5,106 | `$00FF` | `$00FF` | `$C16B` `$816B` | `$C16B` `$816B` |
| `$C169` | `$169` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | GreenBrinstarMainShaft 7,111 | `$00FF` | `$00FF` | `$856A` | `$816A` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | SporeSpawnKihunters 54,3 | `$0C43` | `$00FF` | `$8184` | `$5C1C` |
| `$C2F7` | `$2F7` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 8,12 | `$00FF` | `$0327` | `$82E6` | `$86E6` |
| `$C49D` | `$09D` | h | shootable block |  | shootable block, tip (100%) |  | 1 | 1 | BigPink 40,122 | `$00FF` | `$807B` | `$009E` | `$00FF` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 29 | 21 | GreenBrinstarMainShaft 14,70 | `$8D61` `$8F17` | `$D02C` | `$00FF` `$0B05` | `$9040` |
| `$C357` | `$357` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 1 | BigPink 35,55 | `$CEFB` `$C357` | `$C357` `$C6FB` | `$00FF` | `$C757` |
| `$CEFB` | `$2FB` | hv | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | BigPink 35,54 | `$8EDB` | `$C357` | `$00FF` | `$CAFB` |
| `$C6FB` | `$2FB` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | BigPink 35,57 | `$C357` | `$8EFB` | `$00FF` | `$C2FB` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 33 | 20 | GreenBrinstarMainShaft 1,70 | `$8B07` `$81E9` | `$D42C` | `$9440` | `$00FF` `$030A` |
| `$C757` | `$357` | h | shootable block |  | shootable block, wall facing right (66%) | shootable block, thin wall 33% | 3 | 1 | BigPink 36,55 | `$CAFB` `$C757` | `$C757` `$C2FB` | `$C357` `$0044` | `$00FF` `$0305` |
| `$CAFB` | `$2FB` | v | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | BigPink 36,54 | `$82FB` | `$C757` | `$CEFB` | `$00FF` |
| `$C2FB` | `$2FB` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | BigPink 36,57 | `$C757` | `$86DC` | `$C6FB` | `$0324` |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (90%) | grapple, tip 10% | 10 | 2 | BigPink 45,43 | `$82DC` `$82DB` | `$00FF` | `$E09B` `$8ADC` | `$E09B` `$8ADC` |
| `$FB4E` | `$34E` | v | bomb block |  | bomb block, fill (100%) |  | 7 | 1 | Dachora 60,8 | `$FB4E` `$8B07` | `$FB4E` `$F34E` | `$F34E` `$F757` | `$FB4E` `$F34E` |
| `$F357` | `$357` | - | bomb block |  | bomb block, fill (75%) | bomb block, wall facing right 25% | 4 | 1 | Dachora 63,8 | `$F357` `$1B07` | `$F357` `$8308` | `$FB4E` `$F74E` | `$DB41` `$DB00` |
| `$F34E` | `$34E` | - | bomb block |  | bomb block, fill (100%) |  | 4 | 1 | Dachora 60,9 | `$FB4E` `$F74E` | `$FB4E` `$F34E` | `$F757` `$FB4E` | `$FB4E` `$F357` |
| `$F16E` | `$16E` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | BrinstarReserveTank 28,6 | `$816E` | `$D16E` | `$516E` | `$516E` |
| `$F74E` | `$34E` | h | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Dachora 62,8 | `$8B07` | `$F34E` | `$FB4E` | `$F357` |
| `$F308` | `$308` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | PinkBrinstarHoppers 15,27 | `$00FF` | `$A056` | `$8717` | `$5307` |
| `$F56C` | `$16C` | h | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | GreenHillZone 18,21 | `$00FF` | `$00FF` | `$816C` | `$516C` |
| `$F56F` | `$16F` | h | bomb block |  | bomb block, thin wall (50%) | bomb block, wall facing left 50% | 2 | 2 | GreenBrinstarMainShaft 14,172 | `$856F` | `$858E` `$D56F` | `$00FF` | `$057B` `$516E` |
| `$F173` | `$173` | - | bomb block |  | bomb block, thin wall (100%) |  | 2 | 1 | EarlySupers 12,27 | `$8173` | `$8170` | `$0AB7` | `$0AB4` `$0EB7` |
| `$F1E9` | `$1E9` | - | bomb block |  | bomb block, thin wall (50%) | bomb block, thin ledge 50% | 2 | 2 | MorphBall 30,43 | `$81E9` `$02F5` | `$81E9` `$0044` | `$00FF` `$81E9` | `$01EB` `$81E9` |
| `$F16F` | `$16F` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | GreenBrinstarMainShaft 37,168 | `$816F` | `$818E` | `$030B` | `$030A` |
| `$F350` | `$350` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | BigPink 32,8 | `$8B07` | `$8308` | `$00FF` | `$00FF` |
| `$F5E9` | `$1E9` | h | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | MorphBall 33,43 | `$85E9` | `$81EC` | `$01EB` | `$00FF` |
| `$F757` | `$357` | h | bomb block |  | bomb block, wall facing left (100%) |  | 4 | 1 | Dachora 59,8 | `$F757` `$8B07` | `$F757` `$8308` | `$00FF` `$0F01` | `$FB4E` `$F34E` |
| `$F07A` | `$07A` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BrinstarPreMap 5,5 | `$807A` | `$807B` | `$00FF` | `$507B` |
| `$F07B` | `$07B` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BrinstarPreMap 13,5 | `$807B` | `$807B` | `$007B` | `$507C` |
| `$F750` | `$350` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BigPink 62,87 | `$8750` | `$8750` | `$00FF` | `$FF06` |
| `$F17C` | `$17C` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | BigPink 43,105 | `$8708` | `$8307` | `$0305` | `$517C` |
| `$FF06` | `$306` | hv | bomb block |  | bomb block, wall facing right (100%) |  | 1 | 1 | BigPink 63,87 | `$8706` | `$8706` | `$F750` | `$0044` |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, wall facing right (100%) |  | 1 | 1 | PinkBrinstarPowerBombs 2,26 | `$88BD` | `$B05F` | `$805F` | `$00FF` |
