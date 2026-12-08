# Tileset 9

Rooms: IceBeamAcid (`$A75D`), Cathedral (`$A788`), CathedralEntrance (`$A7B3`), IceBeamTutorial (`$A865`), IceBeamSnake (`$A8B9`), CrumbleShaft (`$A8F8`), CrocomireSpeedway (`$A923`), CrocomireEscape (`$AA0E`), PostCrocFarming (`$AA82`), PostCrocPowerBombs (`$AADE`), NorfairReserveTank (`$AC5A`), GreenBubblesMissiles (`$AC83`), BubbleMountain (`$ACB3`), SpeedBoosterHall (`$ACF0`), SpeedBooster (`$AD1B`), SingleChamber (`$AD5E`), WaveBeam (`$ADDE`), SpikyPlatformsTunnel (`$AE07`), Volcano (`$AE32`), KronicBoost (`$AE74`), MagdolliteTunnel (`$AEB4`), PurpleShaft (`$AEDF`), LavaDive (`$AF14`), LowerNorfairElev (`$AF3F`), UpperNorfairFarming (`$AF72`), RisingTide (`$AFA3`), AcidSnakesTunnel (`$AFCE`), SpikyAcidSnakesTunnel (`$AFFB`), PurpleFarming (`$B051`), BatCave (`$B07A`), RedPirateShaft (`$B139`), AcidStatue (`$B1E5`), MainHall (`$B236`), GoldenTorizo (`$B283`), FastRipper (`$B2DA`), Ridley (`$B32E`), LNFarming (`$B37A`), FastPillarsSetup (`$B3A5`), MickeyMouse (`$B40A`), Pillar (`$B457`), Plowerhouse (`$B482`), WorstRoomInTheGame (`$B4AD`), Amphitheatre (`$B4E5`), LNSpringBallMaze (`$B510`), LNEscapePowerBombs (`$B55A`), RedKihunterShaft (`$B585`), Wasteland (`$B5D5`), MetalPirates (`$B62B`), ThreeMusketeers (`$B656`), RidleyETank (`$B698`), ScrewAttack (`$B6C1`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$811C` (560), `$8140` (541), `$8171` (59), `$807E` (47), `$8547` (46), `$8500` (24)
- ground, left end: `$85BF` (8), `$81B1` (4), `$8045` (3), `$8064` (3)
- ground, right end: `$80AD` (7), `$85B1` (3), `$854A` (1), `$8226` (1)
- fill: `$83FF` (24576), `$810D` (11115), `$8913` (1091), `$8113` (1075), `$8143` (888), `$8142` (777)
- ceiling: `$8147` (368), `$8172` (37), `$809D` (30), `$849D` (28), `$8D06` (13), `$8906` (13)
- ceiling, left end: `$8190` (41), `$852B` (5), `$835A` (2), `$837B` (2)
- ceiling, right end: `$8590` (40), `$812B` (4)
- wall facing left: `$8505` (196), `$8507` (179), `$8506` (117), `$8469` (31), `$8047` (3), `$8564` (3)
- wall facing right: `$8105` (186), `$8107` (183), `$8106` (100), `$8069` (31), `$81A6` (11), `$85B4` (6)
- thin ledge: `$8502` (69), `$8102` (66), `$8070` (60), `$8101` (45), `$8501` (11), `$817D` (2)
- thin wall: `$8127` (11), `$8527` (9)
- tip: `$810A` (54), `$856F` (33), `$850A` (16), `$8126` (14), `$815F` (12), `$805D` (11)
- slope, ground: `$1120` BTS `$57` (81), `$1121` BTS `$56` (71), `$1129` BTS `$00` (59), `$1520` BTS `$17` (53), `$1521` BTS `$16` (41), `$1128` BTS `$00` (36)
- slope, ceiling: `$1123` BTS `$97` (222), `$1523` BTS `$D7` (209), `$1103` BTS `$80` (134), `$1108` BTS `$93` (114), `$1122` BTS `$96` (94), `$1522` BTS `$D6` (81)
- slope: `$1508` BTS `$93` (124), `$111D` BTS `$13` (73), `$111F` BTS `$9C` (48), `$151F` BTS `$DC` (37), `$151A` BTS `$13` (36), `$121E` BTS `$C3` (23)
- decoration on ground: `$0228` (91), `$0628` (28), `$010E` (20), `$02A6` (14), `$06A6` (14), `$02C6` (13)
- decoration under ceiling: `$0266` (94), `$0109` (93), `$010B` (56), `$02A1` (47), `$06A2` (46), `$02A2` (46)
- decoration: `$02C0` (540), `$02C1` (359), `$005F` (36), `$0AC1` (32), `$006B` (30), `$046B` (30)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$811C` | `$11C` | - | solid |  | ground (50%) | fill 49% | 560 | 33 | IceBeamAcid 1,13 |
| `$8140` | `$140` | - | solid |  | ground (32%) | fill 22%, ceiling 17% | 541 | 10 | CathedralEntrance 2,27 |
| `$8171` | `$171` | - | solid |  | ground (23%) | tip 15%, ceiling 15% | 59 | 3 | Ridley 1,3 |
| `$807E` | `$07E` | - | solid |  | ground (68%) | fill 25%, ceiling 4% | 47 | 1 | LNSpringBallMaze 39,9 |
| `$8547` | `$147` | h | solid |  | ground (54%) | ceiling 26%, thin ledge 17% | 46 | 4 | BubbleMountain 20,52 |
| `$8500` | `$100` | h | solid |  | ground (70%) | fill 25%, thin ledge 4% | 24 | 10 | Cathedral 35,17 |
| `$8100` | `$100` | - | solid |  | ground (66%) | fill 23%, thin ledge 9% | 21 | 8 | CathedralEntrance 3,10 |
| `$809E` | `$09E` | - | solid |  | ground (60%) | fill 20%, ceiling 20% | 20 | 4 | IceBeamAcid 2,10 |
| `$814A` | `$14A` | - | solid |  | ground (42%) | tip 31%, ground, right end 10% | 19 | 7 | PostCrocPowerBombs 5,8 |
| `$8592` | `$192` | h | solid |  | ground (76%) | fill 17%, thin ledge 5% | 17 | 6 | GoldenTorizo 8,26 |
| `$8192` | `$192` | - | solid |  | ground (81%) | fill 12%, thin ledge 6% | 16 | 5 | GoldenTorizo 7,26 |
| `$81C2` | `$1C2` | - | solid |  | ground (36%) | fill 27%, ceiling 27% | 11 | 2 | MainHall 45,45 |
| `$8225` | `$225` | - | solid |  | ground (100%) |  | 6 | 1 | LavaDive 11,11 |
| `$84AD` | `$0AD` | h | solid |  | ground (50%) | fill 25%, ground, left end 25% | 4 | 1 | LNFarming 0,10 |
| `$8046` | `$046` | - | solid |  | ground (66%) | fill 33% | 3 | 3 | SpeedBooster 13,6 |
| `$81D9` | `$1D9` | - | solid |  | ground (100%) |  | 2 | 2 | PostCrocFarming 18,28 |
| `$85D9` | `$1D9` | h | solid |  | ground (100%) |  | 2 | 2 | PostCrocFarming 19,28 |
| `$83EC` | `$3EC` | - | solid |  | ground (100%) |  | 2 | 1 | MainHall 71,37 |
| `$85BE` | `$1BE` | h | solid |  | ground (50%) | tip 50% | 2 | 2 | Pillar 37,12 |
| `$8224` | `$224` | - | solid |  | ground (100%) |  | 1 | 1 | LavaDive 10,11 |
| `$8379` | `$379` | - | solid |  | ground (100%) |  | 1 | 1 | AcidStatue 11,29 |
| `$8378` | `$378` | - | solid |  | ground (100%) |  | 1 | 1 | AcidStatue 13,29 |
| `$8085` | `$085` | - | solid |  | ground (100%) |  | 1 | 1 | MainHall 70,42 |
| `$8485` | `$085` | h | solid |  | ground (100%) |  | 1 | 1 | MainHall 73,42 |
| `$81D7` | `$1D7` | - | solid |  | ground (100%) |  | 1 | 1 | Wasteland 23,46 |
| `$81D8` | `$1D8` | - | solid |  | ground (100%) |  | 1 | 1 | Wasteland 24,46 |
| `$85BF` | `$1BF` | h | solid |  | ground, left end (37%) | tip 25%, wall facing left 25% | 8 | 2 | WorstRoomInTheGame 11,10 |
| `$81B1` | `$1B1` | - | solid |  | ground, left end (75%) | fill 25% | 4 | 2 | RedKihunterShaft 14,59 |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 3 | 3 | SpeedBooster 12,6 |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 3 | 3 | SpeedBooster 11,7 |
| `$80AD` | `$0AD` | - | solid |  | ground, right end (42%) | wall facing right 28%, fill 28% | 7 | 1 | LNFarming 1,10 |
| `$85B1` | `$1B1` | h | solid |  | ground, right end (100%) |  | 3 | 1 | Wasteland 88,7 |
| `$854A` | `$14A` | h | solid |  | ground, right end (100%) |  | 1 | 1 | BubbleMountain 12,36 |
| `$8226` | `$226` | - | solid |  | ground, right end (100%) |  | 1 | 1 | LavaDive 17,11 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 24576 | 13 | IceBeamSnake 16,0 |
| `$810D` | `$10D` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 11115 | 38 | IceBeamAcid 0,0 |
| `$8913` | `$113` | v | solid |  | fill (100%) |  | 1091 | 27 | Cathedral 30,1 |
| `$8113` | `$113` | - | solid |  | fill (100%) |  | 1075 | 30 | IceBeamAcid 0,14 |
| `$8143` | `$143` | - | solid |  | fill (79%) | wall facing right 5%, ground 4% | 888 | 11 | BubbleMountain 11,43 |
| `$8142` | `$142` | - | solid |  | fill (95%) | wall facing left 1%, wall facing right 1% | 777 | 11 | BubbleMountain 14,43 |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 705 | 24 | IceBeamAcid 2,11 |
| `$81EF` | `$1EF` | - | solid |  | fill (94%) | ground 4%, ceiling 0% | 704 | 6 | AcidStatue 2,5 |
| `$850D` | `$10D` | h | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 594 | 18 | Cathedral 19,0 |
| `$811D` | `$11D` | - | solid |  | fill (51%) | ground 48% | 582 | 32 | IceBeamAcid 0,13 |
| `$8164` | `$164` | - | solid |  | fill (80%) | ceiling 4%, ground 3% | 549 | 7 | GreenBubblesMissiles 0,0 |
| `$8044` | `$044` | - | solid |  | fill (99%) | wall facing left 0%, wall facing right 0% | 536 | 11 | CathedralEntrance 31,0 |
| `$810E` | `$10E` | - | solid |  | fill (100%) |  | 436 | 22 | Cathedral 1,11 |
| `$8148` | `$148` | - | solid |  | fill (56%) | wall facing right 20%, wall facing left 20% | 425 | 14 | IceBeamTutorial 1,0 |
| `$8514` | `$114` | h | solid |  | fill (100%) |  | 416 | 27 | Cathedral 0,12 |
| `$8114` | `$114` | - | solid |  | fill (99%) | ground 0% | 386 | 27 | Cathedral 44,5 |
| `$81A2` | `$1A2` | - | solid |  | fill (76%) | wall facing left 23% | 377 | 11 | AcidStatue 0,34 |
| `$8163` | `$163` | - | solid |  | fill (80%) | ground 6%, wall facing right 4% | 368 | 7 | GreenBubblesMissiles 3,0 |
| `$85A2` | `$1A2` | h | solid |  | fill (72%) | wall facing right 27% | 367 | 11 | AcidStatue 1,34 |
| `$81CD` | `$1CD` | - | solid |  | fill (58%) | ground 19%, ceiling 14% | 347 | 9 | AcidStatue 2,3 |
| `$805F` | `$05F` | - | solid |  | fill (44%) | tip 9%, thin wall 8% | 346 | 10 | IceBeamAcid 1,2 |
| `$8248` | `$248` | - | solid |  | fill (50%) | ceiling 9%, ground 8% | 329 | 1 | LavaDive 14,2 |
| `$8144` | `$144` | - | solid |  | fill (65%) | ground 6%, ceiling 6% | 326 | 11 | IceBeamTutorial 1,2 |
| `$8191` | `$191` | - | solid |  | fill (52%) | ground 33%, ceiling 9% | 305 | 10 | AcidStatue 44,42 |
| `$81CB` | `$1CB` | - | solid |  | fill (64%) | ceiling 11%, wall facing right 5% | 300 | 10 | AcidStatue 0,32 |
| `$8508` | `$108` | h | solid |  | fill (96%) | ceiling 2%, wall facing left 1% | 295 | 26 | Cathedral 32,2 |
| `$8108` | `$108` | - | solid |  | fill (95%) | ceiling 3%, wall facing right 0% | 292 | 28 | Cathedral 30,2 |
| `$8268` | `$268` | - | solid |  | fill (99%) | ceiling 0% | 279 | 1 | LavaDive 37,1 |
| `$8141` | `$141` | - | solid |  | fill (53%) | ground 19%, ceiling 10% | 233 | 9 | BubbleMountain 13,38 |
| `$8269` | `$269` | - | solid |  | fill (79%) | ground 12%, wall facing left 4% | 232 | 1 | LavaDive 4,2 |
| `$80BB` | `$0BB` | - | solid |  | fill (88%) | thin wall 7%, wall facing right 1% | 206 | 7 | IceBeamAcid 0,3 |
| `$810C` | `$10C` | - | solid |  | fill (59%) | ceiling 40% | 195 | 24 | Cathedral 31,2 |
| `$8916` | `$116` | v | solid |  | fill (99%) | wall facing left 0% | 190 | 24 | Cathedral 33,1 |
| `$8D13` | `$113` | hv | solid |  | fill (100%) |  | 185 | 17 | CrocomireSpeedway 21,1 |
| `$891A` | `$11A` | v | solid |  | fill (100%) |  | 184 | 25 | Cathedral 33,2 |
| `$8160` | `$160` | - | solid |  | fill (71%) | ceiling 7%, wall facing left 7% | 171 | 6 | GreenBubblesMissiles 6,0 |
| `$8D1A` | `$11A` | hv | solid |  | fill (100%) |  | 159 | 26 | Cathedral 29,2 |
| `$8D16` | `$116` | hv | solid |  | fill (99%) | wall facing right 0% | 153 | 26 | Cathedral 29,1 |
| `$8513` | `$113` | h | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 153 | 13 | CrocomireSpeedway 193,11 |
| `$8176` | `$176` | - | solid |  | fill (39%) | ceiling 31%, thin ledge 8% | 146 | 2 | LavaDive 2,11 |
| `$8516` | `$116` | h | solid |  | fill (100%) |  | 144 | 27 | Cathedral 24,16 |
| `$8145` | `$145` | - | solid |  | fill (48%) | ceiling 13%, ground 13% | 143 | 4 | NorfairReserveTank 16,0 |
| `$851A` | `$11A` | h | solid |  | fill (100%) |  | 138 | 27 | Cathedral 24,15 |
| `$8908` | `$108` | v | solid |  | fill (90%) | ground 8%, wall facing right 1% | 137 | 24 | Cathedral 24,13 |
| `$8D08` | `$108` | hv | solid |  | fill (91%) | ground 7%, wall facing left 0% | 134 | 22 | Cathedral 11,15 |
| `$8154` | `$154` | - | solid |  | fill (86%) | ground 5%, ceiling 3% | 133 | 3 | LNFarming 1,2 |
| `$851C` | `$11C` | h | solid |  | fill (70%) | ground 29%, thin ledge 0% | 130 | 19 | Cathedral 1,22 |
| `$8146` | `$146` | - | solid |  | fill (64%) | wall facing left 13%, wall facing right 12% | 125 | 13 | IceBeamTutorial 1,11 |
| `$8153` | `$153` | - | solid |  | fill (73%) | ground 8%, wall facing right 6% | 125 | 4 | Ridley 2,0 |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 112 | 27 | Cathedral 22,15 |
| `$851D` | `$11D` | h | solid |  | fill (70%) | ground 28%, ceiling 0% | 112 | 19 | Cathedral 14,20 |
| `$8591` | `$191` | h | solid |  | fill (48%) | ground 34%, thin ledge 11% | 85 | 8 | AcidStatue 13,39 |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 82 | 25 | Cathedral 11,18 |
| `$8545` | `$145` | h | solid |  | fill (60%) | ground 18%, wall facing right 12% | 81 | 1 | NorfairReserveTank 0,0 |
| `$85A5` | `$1A5` | h | solid |  | fill (57%) | wall facing right 42% | 69 | 9 | AcidStatue 17,34 |
| `$85A3` | `$1A3` | h | solid |  | fill (66%) | wall facing right 33% | 68 | 10 | AcidStatue 1,37 |
| `$80BD` | `$0BD` | - | solid |  | fill (44%) | thin wall 28%, wall facing right 17% | 67 | 6 | IceBeamAcid 1,3 |
| `$88BD` | `$0BD` | v | solid |  | fill (53%) | thin wall 19%, wall facing right 17% | 67 | 6 | IceBeamAcid 1,4 |
| `$814E` | `$14E` | - | solid |  | fill (100%) |  | 64 | 2 | MainHall 127,32 |
| `$8162` | `$162` | - | solid |  | fill (80%) | ground 4%, wall facing right 4% | 63 | 7 | GreenBubblesMissiles 1,0 |
| `$89A3` | `$1A3` | v | solid |  | fill (70%) | wall facing left 29% | 62 | 8 | AcidStatue 0,33 |
| `$8DA3` | `$1A3` | hv | solid |  | fill (70%) | wall facing right 29% | 61 | 9 | AcidStatue 15,33 |
| `$807B` | `$07B` | - | solid |  | fill (73%) | ceiling 26% | 57 | 2 | BubbleMountain 22,63 |
| `$81A3` | `$1A3` | - | solid |  | fill (69%) | wall facing left 25%, ceiling, left end 5% | 56 | 9 | AcidStatue 46,36 |
| `$8175` | `$175` | - | solid |  | fill (100%) |  | 56 | 1 | Plowerhouse 0,2 |
| `$81A5` | `$1A5` | - | solid |  | fill (74%) | wall facing left 25% | 55 | 9 | AcidStatue 0,35 |
| `$8161` | `$161` | - | solid |  | fill (66%) | ceiling 11%, wall facing left 9% | 54 | 7 | GreenBubblesMissiles 10,0 |
| `$81F4` | `$1F4` | - | solid |  | fill (94%) | ground 3%, wall facing left 1% | 51 | 2 | AcidStatue 3,10 |
| `$8174` | `$174` | - | solid |  | fill (88%) | wall facing right 12% | 50 | 3 | CathedralEntrance 9,28 |
| `$8081` | `$081` | - | solid |  | fill (90%) | wall facing right 4%, ceiling 4% | 50 | 2 | IceBeamSnake 0,47 |
| `$8DA4` | `$1A4` | hv | solid |  | fill (57%) | wall facing right 42% | 49 | 9 | AcidStatue 1,33 |
| `$81FA` | `$1FA` | - | solid |  | fill (57%) | wall facing left 21%, ceiling 17% | 47 | 4 | AcidStatue 5,14 |
| `$89A4` | `$1A4` | v | solid |  | fill (67%) | wall facing left 32% | 46 | 10 | AcidStatue 14,33 |
| `$81FB` | `$1FB` | - | solid |  | fill (68%) | ceiling 15%, wall facing right 11% | 45 | 4 | AcidStatue 3,5 |
| `$837C` | `$37C` | - | solid |  | fill (97%) | ceiling 2% | 44 | 1 | AcidStatue 29,5 |
| `$81A4` | `$1A4` | - | solid |  | fill (73%) | wall facing left 24%, ceiling, left end 2% | 41 | 11 | AcidStatue 0,37 |
| `$8170` | `$170` | - | solid |  | fill (60%) | ground, right end 26%, ground 12% | 41 | 10 | AcidStatue 6,42 |
| `$8570` | `$170` | h | solid |  | fill (50%) | ground, left end 40%, ground 10% | 40 | 10 | AcidStatue 12,39 |
| `$81D0` | `$1D0` | - | solid |  | fill (100%) |  | 39 | 2 | AcidStatue 1,2 |
| `$81F5` | `$1F5` | - | solid |  | fill (92%) | ground 5%, wall facing right 2% | 39 | 2 | AcidStatue 2,10 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 37 | 13 | IceBeamSnake 4,45 |
| `$81BE` | `$1BE` | - | solid |  | fill (36%) | ground 24%, ground, left end 21% | 33 | 8 | AcidStatue 8,40 |
| `$816F` | `$16F` | - | solid |  | fill (30%) | tip 24%, ceiling, left end 15% | 33 | 9 | AcidStatue 5,42 |
| `$81BF` | `$1BF` | - | solid |  | fill (42%) | ceiling, right end 15%, ground, right end 15% | 33 | 8 | AcidStatue 13,43 |
| `$80BE` | `$0BE` | - | solid |  | fill (58%) | wall facing left 25%, wall facing right 16% | 31 | 2 | IceBeamTutorial 0,15 |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | MainHall 68,0 |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | MainHall 69,0 |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | MainHall 74,0 |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | MainHall 75,0 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 30 | 11 | IceBeamSnake 2,45 |
| `$85A4` | `$1A4` | h | solid |  | fill (53%) | wall facing right 36%, ceiling, right end 10% | 30 | 9 | AcidStatue 47,36 |
| `$81C1` | `$1C1` | - | solid |  | fill (48%) | ceiling 31%, ground 20% | 29 | 2 | MainHall 44,45 |
| `$81CC` | `$1CC` | - | solid |  | fill (58%) | ceiling 20%, ground 20% | 29 | 2 | RedKihunterShaft 1,3 |
| `$85C1` | `$1C1` | h | solid |  | fill (55%) | ceiling 17%, thin ledge 13% | 29 | 1 | RedKihunterShaft 2,18 |
| `$8249` | `$249` | - | solid |  | fill (71%) | ground 28% | 28 | 1 | LavaDive 0,11 |
| `$850C` | `$10C` | h | solid |  | fill (51%) | ceiling 48% | 27 | 11 | CathedralEntrance 2,2 |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 27 | 8 | IceBeamSnake 3,45 |
| `$891D` | `$11D` | v | solid |  | fill (62%) | ceiling 37% | 27 | 3 | CrocomireSpeedway 169,38 |
| `$81A0` | `$1A0` | - | solid |  | fill (57%) | thin wall 19%, wall facing right 15% | 26 | 4 | MainHall 3,44 |
| `$854F` | `$14F` | h | solid |  | fill (88%) | ceiling 8%, ground 4% | 25 | 1 | RidleyETank 6,2 |
| `$818B` | `$18B` | - | solid |  | fill (100%) |  | 23 | 1 | IceBeamTutorial 2,14 |
| `$850E` | `$10E` | h | solid |  | fill (100%) |  | 23 | 8 | CrocomireSpeedway 193,27 |
| `$8742` | `$342` | h | solid |  | fill (100%) |  | 23 | 1 | AcidStatue 0,2 |
| `$81E1` | `$1E1` | - | solid |  | fill (100%) |  | 23 | 2 | AcidStatue 1,14 |
| `$8DA5` | `$1A5` | hv | solid |  | fill (73%) | wall facing right 26% | 23 | 7 | AcidStatue 15,35 |
| `$89A5` | `$1A5` | v | solid |  | fill (50%) | wall facing left 50% | 22 | 3 | AcidStatue 21,44 |
| `$81CF` | `$1CF` | - | solid |  | fill (90%) | wall facing right 4%, wall facing left 4% | 22 | 6 | MainHall 0,37 |
| `$814C` | `$14C` | - | solid |  | fill (61%) | ceiling, left end 9%, ground 9% | 21 | 6 | UpperNorfairFarming 30,10 |
| `$836B` | `$36B` | - | solid |  | fill (90%) | ground 5%, thin ledge 5% | 20 | 1 | AcidStatue 0,4 |
| `$81BD` | `$1BD` | - | solid |  | fill (30%) | wall facing right 15%, ground 15% | 20 | 6 | AcidStatue 11,35 |
| `$814B` | `$14B` | - | solid |  | fill (57%) | thin wall 21%, wall facing right 10% | 19 | 7 | PostCrocPowerBombs 5,9 |
| `$81F3` | `$1F3` | - | solid |  | fill (100%) |  | 19 | 2 | AcidStatue 2,16 |
| `$814F` | `$14F` | - | solid |  | fill (94%) | wall facing right 5% | 18 | 2 | LNFarming 2,3 |
| `$81F2` | `$1F2` | - | solid |  | fill (100%) |  | 16 | 2 | AcidStatue 1,5 |
| `$85A7` | `$1A7` | h | solid |  | fill (50%) | wall facing left 25%, thin wall 12% | 16 | 4 | MainHall 29,44 |
| `$85C0` | `$1C0` | h | solid |  | fill (37%) | ground 25%, wall facing right 12% | 16 | 2 | MainHall 46,45 |
| `$893B` | `$13B` | v | solid |  | fill (100%) |  | 15 | 4 | CrocomireSpeedway 75,12 |
| `$8521` | `$121` | h | solid |  | fill (93%) | wall facing left 6% | 15 | 7 | PostCrocPowerBombs 6,12 |
| `$81CE` | `$1CE` | - | solid |  | fill (100%) |  | 15 | 2 | AcidStatue 29,11 |
| `$8342` | `$342` | - | solid |  | fill (100%) |  | 15 | 1 | AcidStatue 31,14 |
| `$81D2` | `$1D2` | - | solid |  | fill (100%) |  | 15 | 12 | GoldenTorizo 13,11 |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 14 | 6 | PostCrocPowerBombs 7,12 |
| `$8914` | `$114` | v | solid |  | fill (100%) |  | 14 | 4 | WaveBeam 14,15 |
| `$85D2` | `$1D2` | h | solid |  | fill (100%) |  | 14 | 11 | GoldenTorizo 2,11 |
| `$891C` | `$11C` | v | solid |  | fill (76%) | ceiling 23% | 13 | 2 | CrocomireSpeedway 170,38 |
| `$81BC` | `$1BC` | - | solid |  | fill (38%) | wall facing left 23%, ceiling, left end 15% | 13 | 4 | AcidStatue 13,38 |
| `$81C0` | `$1C0` | - | solid |  | fill (46%) | tip 30%, ground 23% | 13 | 2 | MainHall 43,45 |
| `$8228` | `$228` | - | solid |  | fill (100%) |  | 12 | 2 | KronicBoost 27,43 |
| `$81A7` | `$1A7` | - | solid |  | fill (66%) | wall facing right 16%, thin wall 8% | 12 | 4 | MainHall 25,44 |
| `$81A1` | `$1A1` | - | solid |  | fill (91%) | wall facing right 8% | 12 | 2 | MainHall 3,45 |
| `$8157` | `$157` | - | solid |  | fill (75%) | thin ledge 16%, tip 8% | 12 | 1 | LNFarming 3,2 |
| `$8173` | `$173` | - | solid |  | fill (100%) |  | 12 | 1 | MetalPirates 3,14 |
| `$8531` | `$131` | h | solid |  | fill (100%) |  | 11 | 3 | CrocomireSpeedway 126,36 |
| `$8183` | `$183` | - | solid |  | fill (81%) | ceiling, right end 9%, wall facing right 9% | 11 | 2 | BubbleMountain 5,34 |
| `$8182` | `$182` | - | solid |  | fill (90%) | ceiling 10% | 10 | 2 | BubbleMountain 29,17 |
| `$83C9` | `$3C9` | - | solid |  | fill (100%) |  | 10 | 2 | MickeyMouse 48,28 |
| `$8DA6` | `$1A6` | hv | solid |  | fill (70%) | ground, left end 10%, wall facing left 10% | 10 | 3 | WorstRoomInTheGame 3,92 |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 9 | 3 | CathedralEntrance 35,16 |
| `$82C0` | `$2C0` | - | solid |  | fill (100%) |  | 9 | 2 | PostCrocPowerBombs 5,11 |
| `$8563` | `$163` | h | solid |  | fill (55%) | wall facing right 22%, wall facing left 22% | 9 | 2 | BubbleMountain 0,45 |
| `$8D31` | `$131` | hv | solid |  | fill (88%) | ceiling 11% | 9 | 3 | SingleChamber 15,7 |
| `$88AD` | `$0AD` | v | solid |  | fill (44%) | ceiling, right end 22%, wall facing right 22% | 9 | 1 | LNFarming 5,2 |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 8 | 7 | CathedralEntrance 35,21 |
| `$821F` | `$21F` | - | solid |  | fill (100%) |  | 8 | 2 | AcidStatue 29,17 |
| `$8DA2` | `$1A2` | hv | solid |  | fill (87%) | wall facing right 12% | 8 | 4 | AcidStatue 15,36 |
| `$85EF` | `$1EF` | h | solid |  | fill (100%) |  | 8 | 1 | AcidStatue 45,43 |
| `$85CA` | `$1CA` | h | solid |  | fill (100%) |  | 8 | 4 | AcidStatue 6,44 |
| `$8155` | `$155` | - | solid |  | fill (75%) | wall facing right 12%, wall facing left 12% | 8 | 2 | Ridley 3,3 |
| `$85CB` | `$1CB` | h | solid |  | fill (100%) |  | 8 | 1 | Wasteland 18,17 |
| `$8537` | `$137` | h | solid |  | fill (100%) |  | 7 | 5 | Cathedral 14,21 |
| `$8112` | `$112` | - | solid |  | fill (85%) | ground 14% | 7 | 5 | CrocomireSpeedway 159,42 |
| `$8121` | `$121` | - | solid |  | fill (85%) | wall facing right 14% | 7 | 4 | PostCrocPowerBombs 4,12 |
| `$890D` | `$10D` | v | solid |  | fill (100%) |  | 7 | 3 | SpeedBoosterHall 19,16 |
| `$8135` | `$135` | - | solid |  | fill (100%) |  | 7 | 1 | SingleChamber 15,0 |
| `$8131` | `$131` | - | solid |  | fill (85%) | ceiling 14% | 7 | 2 | SingleChamber 16,7 |
| `$8628` | `$228` | h | solid |  | fill (100%) |  | 7 | 1 | KronicBoost 17,43 |
| `$85A9` | `$1A9` | h | solid |  | fill (100%) |  | 7 | 2 | MainHall 93,44 |
| `$81C4` | `$1C4` | - | solid |  | fill (100%) |  | 7 | 2 | MainHall 80,45 |
| `$81B2` | `$1B2` | - | solid |  | fill (42%) | ground, left end 42%, ground 14% | 7 | 2 | RedKihunterShaft 2,19 |
| `$81B4` | `$1B4` | - | solid |  | fill (57%) | wall facing left 42% | 7 | 2 | RedKihunterShaft 2,20 |
| `$81B5` | `$1B5` | - | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 3,20 |
| `$85B5` | `$1B5` | h | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 4,20 |
| `$81B6` | `$1B6` | - | solid |  | fill (85%) | wall facing left 14% | 7 | 2 | RedKihunterShaft 2,21 |
| `$81B7` | `$1B7` | - | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 3,21 |
| `$85B7` | `$1B7` | h | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 4,21 |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 6 | 5 | Cathedral 13,21 |
| `$813C` | `$13C` | - | solid |  | fill (100%) |  | 6 | 6 | CathedralEntrance 35,15 |
| `$816B` | `$16B` | - | solid |  | fill (100%) |  | 6 | 1 | IceBeamTutorial 2,13 |
| `$8938` | `$138` | v | solid |  | fill (100%) |  | 6 | 3 | CrumbleShaft 5,61 |
| `$893C` | `$13C` | v | solid |  | fill (100%) |  | 6 | 2 | CrumbleShaft 5,62 |
| `$8132` | `$132` | - | solid |  | fill (100%) |  | 6 | 4 | CrocomireSpeedway 119,36 |
| `$8936` | `$136` | v | solid |  | fill (100%) |  | 6 | 3 | SingleChamber 35,4 |
| `$8931` | `$131` | v | solid |  | fill (83%) | ground 16% | 6 | 2 | SingleChamber 16,9 |
| `$836C` | `$36C` | - | solid |  | fill (50%) | ceiling 50% | 6 | 1 | AcidStatue 1,3 |
| `$89A2` | `$1A2` | v | solid |  | fill (100%) |  | 6 | 4 | AcidStatue 14,35 |
| `$81FD` | `$1FD` | - | solid |  | fill (100%) |  | 6 | 3 | MainHall 125,36 |
| `$89A1` | `$1A1` | v | solid |  | fill (50%) | thin wall 16%, wall facing left 16% | 6 | 3 | MainHall 37,44 |
| `$81A9` | `$1A9` | - | solid |  | fill (100%) |  | 6 | 2 | MainHall 91,45 |
| `$89A6` | `$1A6` | v | solid |  | fill (83%) | wall facing left 16% | 6 | 2 | FastRipper 34,11 |
| `$81C7` | `$1C7` | - | solid |  | fill (100%) |  | 6 | 2 | WorstRoomInTheGame 13,90 |
| `$85B2` | `$1B2` | h | solid |  | fill (33%) | ground, right end 33%, wall facing right 16% | 6 | 2 | RedKihunterShaft 5,19 |
| `$85B6` | `$1B6` | h | solid |  | fill (83%) | wall facing right 16% | 6 | 2 | RedKihunterShaft 5,21 |
| `$8118` | `$118` | - | solid |  | fill (100%) |  | 5 | 3 | CrocomireSpeedway 195,12 |
| `$8137` | `$137` | - | solid |  | fill (100%) |  | 5 | 3 | Volcano 46,18 |
| `$81FC` | `$1FC` | - | solid |  | fill (100%) |  | 5 | 3 | AcidStatue 6,28 |
| `$85C7` | `$1C7` | h | solid |  | fill (100%) |  | 5 | 3 | AcidStatue 2,43 |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 5 | 2 | MainHall 127,33 |
| `$81CA` | `$1CA` | - | solid |  | fill (100%) |  | 5 | 4 | MainHall 100,42 |
| `$81C5` | `$1C5` | - | solid |  | fill (100%) |  | 5 | 2 | MainHall 79,46 |
| `$8525` | `$125` | h | solid |  | fill (100%) |  | 5 | 3 | Pillar 0,4 |
| `$8523` | `$123` | h | solid |  | fill (100%) |  | 5 | 2 | LNSpringBallMaze 63,13 |
| `$8512` | `$112` | h | solid |  | fill (75%) | ground 25% | 4 | 3 | Cathedral 0,11 |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 4 | 2 | PostCrocFarming 2,3 |
| `$851B` | `$11B` | h | solid |  | fill (100%) |  | 4 | 3 | PostCrocFarming 29,12 |
| `$82A1` | `$2A1` | - | solid |  | fill (75%) | ceiling 25% | 4 | 2 | BubbleMountain 26,30 |
| `$8581` | `$181` | h | solid |  | fill (100%) |  | 4 | 1 | SpeedBooster 0,12 |
| `$852E` | `$12E` | h | solid |  | fill (100%) |  | 4 | 3 | SingleChamber 12,19 |
| `$893A` | `$13A` | v | solid |  | fill (100%) |  | 4 | 4 | SpikyPlatformsTunnel 60,2 |
| `$892F` | `$12F` | v | solid |  | fill (100%) |  | 4 | 2 | Volcano 30,38 |
| `$8532` | `$132` | h | solid |  | fill (100%) |  | 4 | 2 | KronicBoost 20,3 |
| `$8D12` | `$112` | hv | solid |  | fill (75%) | ceiling 25% | 4 | 2 | KronicBoost 15,22 |
| `$8221` | `$221` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 8,3 |
| `$8266` | `$266` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 14,3 |
| `$8241` | `$241` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 8,4 |
| `$8261` | `$261` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 8,5 |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 4 | 3 | AcidSnakesTunnel 4,11 |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 4 | 2 | AcidSnakesTunnel 59,11 |
| `$85C4` | `$1C4` | h | solid |  | fill (100%) |  | 4 | 2 | AcidStatue 3,42 |
| `$86A5` | `$2A5` | h | solid |  | fill (100%) |  | 4 | 3 | AcidStatue 2,44 |
| `$85AF` | `$1AF` | h | solid |  | fill (100%) |  | 4 | 3 | AcidStatue 3,44 |
| `$82A5` | `$2A5` | - | solid |  | fill (100%) |  | 4 | 3 | AcidStatue 11,44 |
| `$821E` | `$21E` | - | solid |  | fill (100%) |  | 4 | 2 | AcidStatue 19,44 |
| `$820C` | `$20C` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 61,32 |
| `$820B` | `$20B` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 82,32 |
| `$82C6` | `$2C6` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 92,42 |
| `$82C1` | `$2C1` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 118,43 |
| `$86A4` | `$2A4` | h | solid |  | fill (100%) |  | 4 | 1 | MainHall 91,44 |
| `$81C8` | `$1C8` | - | solid |  | fill (100%) |  | 4 | 2 | MainHall 80,46 |
| `$8125` | `$125` | - | solid |  | fill (100%) |  | 4 | 3 | Amphitheatre 59,61 |
| `$807D` | `$07D` | - | solid |  | fill (50%) | tip 25%, ground 25% | 4 | 1 | LNSpringBallMaze 38,9 |
| `$83C8` | `$3C8` | - | solid |  | fill (100%) |  | 4 | 1 | LNSpringBallMaze 17,12 |
| `$81B3` | `$1B3` | - | solid |  | fill (100%) |  | 4 | 2 | RedKihunterShaft 14,60 |
| `$8D36` | `$136` | hv | solid |  | fill (100%) |  | 4 | 1 | RedKihunterShaft 38,68 |
| `$85CD` | `$1CD` | h | solid |  | fill (100%) |  | 4 | 1 | MetalPirates 0,2 |
| `$8573` | `$173` | h | solid |  | fill (100%) |  | 4 | 1 | MetalPirates 6,14 |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 3 | 3 | CathedralEntrance 8,10 |
| `$8939` | `$139` | v | solid |  | fill (100%) |  | 3 | 1 | CathedralEntrance 8,11 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 12,7 |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 13,7 |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 12,8 |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 13,8 |
| `$86A1` | `$2A1` | h | solid |  | fill (100%) |  | 3 | 1 | SpeedBooster 7,12 |
| `$82A2` | `$2A2` | - | solid |  | fill (100%) |  | 3 | 1 | SpeedBooster 8,12 |
| `$8181` | `$181` | - | solid |  | fill (100%) |  | 3 | 1 | SpeedBooster 2,15 |
| `$8D3A` | `$13A` | hv | solid |  | fill (100%) |  | 3 | 3 | SpikyPlatformsTunnel 3,2 |
| `$845F` | `$05F` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 2 | Volcano 35,12 |
| `$8669` | `$269` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | LavaDive 52,25 |
| `$85C6` | `$1C6` | h | solid |  | fill (100%) |  | 3 | 2 | AcidStatue 3,43 |
| `$85C5` | `$1C5` | h | solid |  | fill (100%) |  | 3 | 2 | AcidStatue 4,43 |
| `$81DE` | `$1DE` | - | solid |  | fill (100%) |  | 3 | 2 | AcidStatue 12,44 |
| `$81E3` | `$1E3` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | MainHall 49,46 |
| `$81B0` | `$1B0` | - | solid |  | fill (100%) |  | 3 | 2 | MainHall 81,46 |
| `$85AA` | `$1AA` | h | solid |  | fill (100%) |  | 3 | 2 | MainHall 94,46 |
| `$85D1` | `$1D1` | h | solid |  | fill (100%) |  | 3 | 2 | GoldenTorizo 3,11 |
| `$85A6` | `$1A6` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 3 | FastRipper 38,11 |
| `$8D25` | `$125` | hv | solid |  | fill (100%) |  | 3 | 1 | Pillar 0,11 |
| `$81C6` | `$1C6` | - | solid |  | fill (100%) |  | 3 | 1 | WorstRoomInTheGame 12,90 |
| `$8103` | `$103` | - | solid |  | fill (100%) |  | 3 | 1 | LNSpringBallMaze 51,13 |
| `$8123` | `$123` | - | solid |  | fill (66%) | ceiling 33% | 3 | 2 | LNSpringBallMaze 61,13 |
| `$85B9` | `$1B9` | h | solid |  | fill (66%) | ground 33% | 3 | 1 | RedKihunterShaft 3,19 |
| `$81B9` | `$1B9` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | RedKihunterShaft 1,50 |
| `$81C3` | `$1C3` | - | solid |  | fill (100%) |  | 3 | 1 | RedKihunterShaft 11,59 |
| `$8DA7` | `$1A7` | hv | solid |  | fill (100%) |  | 3 | 1 | Wasteland 64,4 |
| `$85B3` | `$1B3` | h | solid |  | fill (100%) |  | 3 | 1 | Wasteland 88,8 |
| `$819D` | `$19D` | - | solid |  | fill (100%) |  | 3 | 1 | ScrewAttack 2,4 |
| `$8919` | `$119` | v | solid |  | fill (100%) |  | 2 | 1 | CathedralEntrance 8,13 |
| `$88BE` | `$0BE` | v | solid |  | fill (100%) |  | 2 | 1 | IceBeamTutorial 0,0 |
| `$8D30` | `$130` | hv | solid |  | fill (100%) |  | 2 | 2 | CrocomireSpeedway 120,36 |
| `$8934` | `$134` | v | solid |  | fill (100%) |  | 2 | 2 | CrocomireSpeedway 127,37 |
| `$8110` | `$110` | - | solid |  | fill (100%) |  | 2 | 2 | PostCrocFarming 28,12 |
| `$82A0` | `$2A0` | - | solid |  | fill (100%) |  | 2 | 1 | BubbleMountain 19,40 |
| `$807A` | `$07A` | - | solid |  | fill (100%) |  | 2 | 2 | BubbleMountain 21,63 |
| `$811F` | `$11F` | - | solid |  | fill (100%) |  | 2 | 1 | WaveBeam 15,4 |
| `$891F` | `$11F` | v | solid |  | fill (100%) |  | 2 | 1 | WaveBeam 15,5 |
| `$8925` | `$125` | v | solid |  | fill (100%) |  | 2 | 2 | WaveBeam 14,12 |
| `$8D14` | `$114` | hv | solid |  | fill (100%) |  | 2 | 2 | WaveBeam 1,15 |
| `$8D3B` | `$13B` | hv | solid |  | fill (100%) |  | 2 | 2 | SpikyPlatformsTunnel 2,2 |
| `$812F` | `$12F` | - | solid |  | fill (100%) |  | 2 | 2 | Volcano 46,37 |
| `$8D2F` | `$12F` | hv | solid |  | fill (100%) |  | 2 | 2 | Volcano 33,38 |
| `$8111` | `$111` | - | solid |  | fill (100%) |  | 2 | 1 | Volcano 8,46 |
| `$812E` | `$12E` | - | solid |  | fill (100%) |  | 2 | 2 | KronicBoost 31,25 |
| `$8D05` | `$105` | hv | solid |  | fill (100%) |  | 2 | 2 | MagdolliteTunnel 33,2 |
| `$8905` | `$105` | v | solid |  | fill (100%) |  | 2 | 2 | MagdolliteTunnel 34,2 |
| `$8244` | `$244` | - | solid |  | fill (100%) |  | 2 | 1 | LavaDive 14,4 |
| `$8245` | `$245` | - | solid |  | fill (100%) |  | 2 | 1 | LavaDive 15,4 |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 2 | 2 | LowerNorfairElev 0,2 |
| `$835B` | `$35B` | - | solid |  | fill (50%) | ground 50% | 2 | 1 | AcidStatue 28,4 |
| `$81F8` | `$1F8` | - | solid |  | fill (100%) |  | 2 | 2 | AcidStatue 27,14 |
| `$81FE` | `$1FE` | - | solid |  | fill (100%) |  | 2 | 1 | AcidStatue 2,41 |
| `$86A3` | `$2A3` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 91,43 |
| `$85A8` | `$1A8` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,43 |
| `$8DCA` | `$1CA` | hv | solid |  | fill (100%) |  | 2 | 2 | MainHall 2,44 |
| `$85AD` | `$1AD` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,44 |
| `$81C9` | `$1C9` | - | solid |  | fill (100%) |  | 2 | 1 | MainHall 81,45 |
| `$85AE` | `$1AE` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,45 |
| `$85AB` | `$1AB` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 93,45 |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 2 | 1 | MainHall 91,46 |
| `$82A4` | `$2A4` | - | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,46 |
| `$81D1` | `$1D1` | - | solid |  | fill (100%) |  | 2 | 2 | GoldenTorizo 12,11 |
| `$8109` | `$109` | - | solid |  | fill (100%) |  | 2 | 1 | LNSpringBallMaze 65,13 |
| `$86A6` | `$2A6` | h | solid |  | fill (100%) |  | 2 | 1 | RedKihunterShaft 1,21 |
| `$8554` | `$154` | h | solid |  | fill (100%) |  | 2 | 1 | MetalPirates 45,14 |
| `$8119` | `$119` | - | solid |  | fill (100%) |  | 1 | 1 | CathedralEntrance 18,11 |
| `$822F` | `$22F` | - | solid |  | fill (100%) |  | 1 | 1 | CrocomireSpeedway 197,12 |
| `$813D` | `$13D` | - | solid |  | fill (100%) |  | 1 | 1 | CrocomireSpeedway 126,37 |
| `$8510` | `$110` | h | solid |  | fill (100%) |  | 1 | 1 | PostCrocFarming 3,12 |
| `$854B` | `$14B` | h | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 12,37 |
| `$8180` | `$180` | - | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 9,41 |
| `$8184` | `$184` | - | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 22,43 |
| `$86A2` | `$2A2` | h | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 23,44 |
| `$8963` | `$163` | v | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 0,47 |
| `$807C` | `$07C` | - | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 28,63 |
| `$8582` | `$182` | h | solid |  | fill (100%) |  | 1 | 1 | SpeedBooster 11,13 |
| `$8D33` | `$133` | hv | solid |  | fill (100%) |  | 1 | 1 | SingleChamber 36,3 |
| `$853D` | `$13D` | h | solid |  | fill (100%) |  | 1 | 1 | SingleChamber 36,4 |
| `$892E` | `$12E` | v | solid |  | fill (100%) |  | 1 | 1 | SingleChamber 15,19 |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 1,12 |
| `$8D3F` | `$13F` | hv | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 2,13 |
| `$893F` | `$13F` | v | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 13,13 |
| `$8D1F` | `$11F` | hv | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 2,14 |
| `$852F` | `$12F` | h | solid |  | fill (100%) |  | 1 | 1 | Volcano 33,37 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 1 | 1 | MagdolliteTunnel 10,11 |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 1 | 1 | MagdolliteTunnel 20,11 |
| `$8220` | `$220` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 7,3 |
| `$8222` | `$222` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 12,3 |
| `$8223` | `$223` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 13,3 |
| `$8240` | `$240` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 7,4 |
| `$8242` | `$242` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 12,4 |
| `$8243` | `$243` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 13,4 |
| `$8260` | `$260` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 7,5 |
| `$8262` | `$262` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 12,5 |
| `$8263` | `$263` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 13,5 |
| `$8264` | `$264` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 14,5 |
| `$8265` | `$265` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 15,5 |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | LowerNorfairElev 15,2 |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 1 | 1 | AcidSnakesTunnel 59,13 |
| `$875B` | `$35B` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 6,12 |
| `$81F9` | `$1F9` | - | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 28,14 |
| `$8743` | `$343` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 0,28 |
| `$85C9` | `$1C9` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 2,42 |
| `$861E` | `$21E` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 44,43 |
| `$81AF` | `$1AF` | - | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 10,44 |
| `$81DF` | `$1DF` | - | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 20,45 |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 68,31 |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 69,31 |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 70,31 |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 73,31 |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 74,31 |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 75,31 |
| `$81F0` | `$1F0` | - | solid |  | fill (100%) |  | 1 | 1 | MainHall 1,35 |
| `$8AC7` | `$2C7` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 111,42 |
| `$89CA` | `$1CA` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 119,42 |
| `$8088` | `$088` | - | solid |  | fill (100%) |  | 1 | 1 | MainHall 70,43 |
| `$8089` | `$089` | - | solid |  | fill (100%) |  | 1 | 1 | MainHall 71,43 |
| `$8489` | `$089` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 72,43 |
| `$8488` | `$088` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 73,43 |
| `$8EC7` | `$2C7` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 79,45 |
| `$86C6` | `$2C6` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 105,45 |
| `$85AC` | `$1AC` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 125,45 |
| `$81F6` | `$1F6` | - | solid |  | fill (100%) |  | 1 | 1 | GoldenTorizo 18,3 |
| `$89A7` | `$1A7` | v | solid |  | fill (100%) |  | 1 | 1 | FastRipper 34,13 |
| `$893E` | `$13E` | v | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 5,31 |
| `$8D3E` | `$13E` | hv | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 10,31 |
| `$813E` | `$13E` | - | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 5,32 |
| `$853E` | `$13E` | h | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 10,32 |
| `$8130` | `$130` | - | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 58,11 |
| `$8136` | `$136` | - | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 59,11 |
| `$8D32` | `$132` | hv | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 60,11 |
| `$85C8` | `$1C8` | h | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 59,63 |
| `$851F` | `$11F` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 1,19 |
| `$85B8` | `$1B8` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 4,19 |
| `$853F` | `$13F` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 1,20 |
| `$81AA` | `$1AA` | - | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 4,51 |
| `$8540` | `$140` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 46,73 |
| `$859D` | `$19D` | h | solid |  | fill (100%) |  | 1 | 1 | ScrewAttack 2,35 |
| `$8147` | `$147` | - | solid |  | ceiling (30%) | fill 30%, ground 27% | 368 | 16 | IceBeamTutorial 2,2 |
| `$8172` | `$172` | - | solid |  | ceiling (94%) | fill 5% | 37 | 1 | LNFarming 8,2 |
| `$809D` | `$09D` | - | solid |  | ceiling (40%) | fill 40%, thin ledge 20% | 30 | 5 | IceBeamAcid 4,2 |
| `$849D` | `$09D` | h | solid |  | ceiling (42%) | fill 35%, thin ledge 21% | 28 | 4 | IceBeamAcid 0,2 |
| `$8D06` | `$106` | hv | solid |  | ceiling (46%) | ceiling, left end 38%, wall facing left 7% | 13 | 4 | CathedralEntrance 9,22 |
| `$8906` | `$106` | v | solid |  | ceiling (38%) | ceiling, right end 30%, wall facing right 15% | 13 | 4 | CrocomireSpeedway 193,38 |
| `$85C2` | `$1C2` | h | solid |  | ceiling (60%) | fill 40% | 5 | 1 | RedKihunterShaft 9,26 |
| `$8CAD` | `$0AD` | hv | solid |  | ceiling (75%) | fill 25% | 4 | 1 | LNFarming 6,2 |
| `$807F` | `$07F` | - | solid |  | ceiling (33%) | ground 33%, fill 33% | 3 | 1 | LNSpringBallMaze 49,9 |
| `$8912` | `$112` | v | solid |  | ceiling (50%) | fill 50% | 2 | 2 | KronicBoost 14,22 |
| `$8280` | `$280` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 10,6 |
| `$8281` | `$281` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 11,6 |
| `$8282` | `$282` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 12,6 |
| `$8283` | `$283` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 13,6 |
| `$8284` | `$284` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 14,6 |
| `$8285` | `$285` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 15,6 |
| `$8286` | `$286` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 16,6 |
| `$8287` | `$287` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 17,6 |
| `$8246` | `$246` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 18,6 |
| `$8247` | `$247` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 19,6 |
| `$8190` | `$190` | - | solid |  | ceiling, left end (48%) | fill 39%, ceiling 12% | 41 | 10 | AcidStatue 6,43 |
| `$852B` | `$12B` | h | solid |  | ceiling, left end (60%) | tip 20%, wall facing left 20% | 5 | 4 | CathedralEntrance 40,20 |
| `$835A` | `$35A` | - | solid |  | ceiling, left end (50%) | tip 50% | 2 | 1 | AcidStatue 27,4 |
| `$837B` | `$37B` | - | solid |  | ceiling, left end (50%) | wall facing left 50% | 2 | 1 | AcidStatue 28,5 |
| `$8590` | `$190` | h | solid |  | ceiling, right end (42%) | fill 42%, ceiling 10% | 40 | 10 | AcidStatue 12,40 |
| `$812B` | `$12B` | - | solid |  | ceiling, right end (75%) | tip 25% | 4 | 3 | CathedralEntrance 41,20 |
| `$8505` | `$105` | h | solid |  | wall facing left (90%) | fill 8%, ground, left end 0% | 196 | 26 | Cathedral 43,6 |
| `$8507` | `$107` | h | solid |  | wall facing left (88%) | fill 10%, ceiling, left end 0% | 179 | 25 | Cathedral 11,14 |
| `$8506` | `$106` | h | solid |  | wall facing left (47%) | ground, left end 21%, ground 17% | 117 | 23 | Cathedral 45,13 |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | MainHall 73,0 |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 3 | 3 | SpeedBooster 11,8 |
| `$8564` | `$164` | h | solid |  | wall facing left (66%) | wall facing right 33% | 3 | 1 | BatCave 11,12 |
| `$81D5` | `$1D5` | - | solid |  | wall facing left (100%) |  | 3 | 1 | Wasteland 23,3 |
| `$8583` | `$183` | h | solid |  | wall facing left (100%) |  | 1 | 1 | BubbleMountain 6,43 |
| `$8562` | `$162` | h | solid |  | wall facing left (100%) |  | 1 | 1 | BatCave 11,15 |
| `$85A1` | `$1A1` | h | solid |  | wall facing left (100%) |  | 1 | 1 | RedKihunterShaft 8,41 |
| `$8105` | `$105` | - | solid |  | wall facing right (90%) | fill 8%, ceiling 0% | 186 | 26 | Cathedral 12,12 |
| `$8107` | `$107` | - | solid |  | wall facing right (87%) | fill 11%, ceiling, right end 0% | 183 | 25 | Cathedral 24,12 |
| `$8106` | `$106` | - | solid |  | wall facing right (43%) | ground, right end 31%, ground 21% | 100 | 20 | Cathedral 12,13 |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | MainHall 70,0 |
| `$81A6` | `$1A6` | - | solid |  | wall facing right (45%) | fill 36%, wall facing left 18% | 11 | 4 | MainHall 3,43 |
| `$85B4` | `$1B4` | h | solid |  | wall facing right (50%) | fill 50% | 6 | 2 | RedKihunterShaft 5,20 |
| `$85D5` | `$1D5` | h | solid |  | wall facing right (100%) |  | 3 | 1 | Wasteland 24,3 |
| `$8946` | `$146` | v | solid |  | wall facing right (50%) | wall facing left 50% | 2 | 1 | BubbleMountain 12,39 |
| `$84BB` | `$0BB` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Volcano 35,11 |
| `$8561` | `$161` | h | solid |  | wall facing right (100%) |  | 1 | 1 | BatCave 8,12 |
| `$877B` | `$37B` | h | solid |  | wall facing right (100%) |  | 1 | 1 | AcidStatue 6,13 |
| `$8502` | `$102` | h | solid |  | thin ledge (33%) | ceiling 20%, ceiling, left end 17% | 69 | 22 | Cathedral 19,15 |
| `$8102` | `$102` | - | solid |  | thin ledge (34%) | ceiling 22%, wall facing right 16% | 66 | 20 | Cathedral 1,5 |
| `$8070` | `$070` | - | solid |  | thin ledge (56%) | ground 28%, fill 13% | 60 | 2 | IceBeamSnake 6,10 |
| `$8101` | `$101` | - | solid |  | thin ledge (68%) | ground 24%, ceiling 6% | 45 | 8 | Cathedral 2,10 |
| `$8501` | `$101` | h | solid |  | thin ledge (63%) | ground 27%, fill 9% | 11 | 4 | Cathedral 33,23 |
| `$817D` | `$17D` | - | solid |  | thin ledge (100%) |  | 2 | 1 | BatCave 6,26 |
| `$8470` | `$070` | h | solid |  | thin ledge (100%) |  | 2 | 1 | RedPirateShaft 4,18 |
| `$806B` | `$06B` | - | solid |  | thin ledge (100%) |  | 1 | 1 | MainHall 71,31 |
| `$846B` | `$06B` | h | solid |  | thin ledge (100%) |  | 1 | 1 | MainHall 72,31 |
| `$818F` | `$18F` | - | solid |  | thin ledge (100%) |  | 1 | 1 | WorstRoomInTheGame 8,39 |
| `$858F` | `$18F` | h | solid |  | thin ledge (100%) |  | 1 | 1 | WorstRoomInTheGame 7,54 |
| `$8127` | `$127` | - | solid |  | thin wall (100%) |  | 11 | 3 | Cathedral 12,11 |
| `$8527` | `$127` | h | solid |  | thin wall (100%) |  | 9 | 3 | Cathedral 37,10 |
| `$810A` | `$10A` | - | solid |  | tip (48%) | ceiling, left end 20%, ceiling, right end 20% | 54 | 14 | Cathedral 41,5 |
| `$856F` | `$16F` | h | solid |  | tip (30%) | fill 27%, ground 15% | 33 | 7 | MainHall 5,41 |
| `$850A` | `$10A` | h | solid |  | tip (62%) | ceiling, left end 31%, ceiling, right end 6% | 16 | 8 | Cathedral 7,4 |
| `$8126` | `$126` | - | solid |  | tip (100%) |  | 14 | 2 | Cathedral 12,10 |
| `$815F` | `$15F` | - | solid |  | tip (100%) |  | 12 | 1 | RisingTide 8,12 |
| `$805D` | `$05D` | - | solid |  | tip (63%) | ground 27%, ground, left end 9% | 11 | 11 | CrocomireEscape 13,10 |
| `$8471` | `$071` | h | solid |  | tip (100%) |  | 6 | 1 | RedPirateShaft 10,10 |
| `$8071` | `$071` | - | solid |  | tip (100%) |  | 6 | 1 | RedPirateShaft 8,14 |
| `$8149` | `$149` | - | solid |  | tip (100%) |  | 5 | 1 | NorfairReserveTank 11,10 |
| `$812C` | `$12C` | - | solid |  | tip (100%) |  | 2 | 1 | CrocomireEscape 46,22 |
| `$88BB` | `$0BB` | v | solid |  | tip (100%) |  | 2 | 1 | Volcano 37,5 |
| `$8526` | `$126` | h | solid |  | tip (100%) |  | 1 | 1 | Cathedral 37,9 |
| `$8926` | `$126` | v | solid |  | tip (100%) |  | 1 | 1 | CathedralEntrance 17,22 |
| `$875A` | `$35A` | h | solid |  | tip (100%) |  | 1 | 1 | AcidStatue 7,12 |
| `$1120` | `$120` | - | slope | `$57` | slope, ground (100%) |  | 81 | 18 | Cathedral 26,15 |
| `$1121` | `$121` | - | slope | `$56` | slope, ground (100%) |  | 71 | 16 | Cathedral 27,15 |
| `$1129` | `$129` | - | slope | `$00` | slope, ground (100%) |  | 59 | 5 | SpikyPlatformsTunnel 9,13 |
| `$1520` | `$120` | h | slope | `$17` | slope, ground (100%) |  | 53 | 17 | Cathedral 22,14 |
| `$1521` | `$121` | h | slope | `$16` | slope, ground (100%) |  | 41 | 15 | Cathedral 21,14 |
| `$1128` | `$128` | - | slope | `$00` | slope, ground (100%) |  | 36 | 6 | SpikyPlatformsTunnel 8,13 |
| `$151D` | `$11D` | h | slope | `$13` | slope, ground (77%) | slope 22% | 31 | 7 | Cathedral 23,14 |
| `$1124` | `$124` | - | slope | `$52` | slope, ground (95%) | slope 4% | 22 | 7 | CathedralEntrance 1,22 |
| `$111C` | `$11C` | - | slope | `$13` | slope, ground (100%) |  | 21 | 7 | Cathedral 21,24 |
| `$116B` | `$16B` | - | slope | `$00` | slope, ground (100%) |  | 17 | 1 | IceBeamTutorial 5,13 |
| `$151C` | `$11C` | h | slope | `$13` | slope, ground (93%) | slope 6% | 16 | 6 | CrocomireSpeedway 193,10 |
| `$1128` | `$128` | - | slope | `$07` | slope, ground (100%) |  | 15 | 6 | CrocomireSpeedway 204,35 |
| `$111E` | `$11E` | - | slope | `$5B` | slope, ground (100%) |  | 13 | 2 | Cathedral 25,13 |
| `$1165` | `$165` | - | slope | `$00` | slope, ground (100%) |  | 7 | 2 | BubbleMountain 10,34 |
| `$11EF` | `$1EF` | - | slope | `$53` | slope, ground (100%) |  | 7 | 1 | AcidStatue 24,19 |
| `$151E` | `$11E` | h | slope | `$1B` | slope, ground (100%) |  | 6 | 1 | Cathedral 11,12 |
| `$1129` | `$129` | - | slope | `$07` | slope, ground (100%) |  | 6 | 4 | CrocomireSpeedway 163,41 |
| `$1524` | `$124` | h | slope | `$12` | slope, ground (83%) | slope 16% | 6 | 4 | PostCrocFarming 29,19 |
| `$12C0` | `$2C0` | - | slope | `$00` | slope, ground (100%) |  | 6 | 1 | Plowerhouse 9,15 |
| `$1529` | `$129` | h | slope | `$47` | slope, ground (100%) |  | 5 | 2 | Volcano 43,36 |
| `$11F9` | `$1F9` | - | slope | `$12` | slope, ground (100%) |  | 5 | 1 | AcidStatue 23,19 |
| `$11C5` | `$1C5` | - | slope | `$17` | slope, ground (100%) |  | 5 | 1 | RedKihunterShaft 14,23 |
| `$1180` | `$180` | - | slope | `$43` | slope, ground (100%) |  | 4 | 1 | BubbleMountain 17,10 |
| `$1210` | `$210` | - | slope | `$00` | slope, ground (100%) |  | 4 | 1 | AcidStatue 24,47 |
| `$11C4` | `$1C4` | - | slope | `$16` | slope, ground (100%) |  | 4 | 1 | RedKihunterShaft 13,23 |
| `$151D` | `$11D` | h | slope | `$53` | slope, ground (66%) | slope 33% | 3 | 3 | Cathedral 25,15 |
| `$1181` | `$181` | - | slope | `$03` | slope, ground (100%) |  | 3 | 2 | BubbleMountain 27,10 |
| `$1580` | `$180` | h | slope | `$03` | slope, ground (100%) |  | 3 | 1 | BubbleMountain 24,36 |
| `$1193` | `$193` | - | slope | `$00` | slope, ground (100%) |  | 3 | 1 | Plowerhouse 11,10 |
| `$1593` | `$193` | h | slope | `$00` | slope, ground (100%) |  | 3 | 1 | Plowerhouse 12,10 |
| `$1128` | `$128` | - | slope | `$47` | slope, ground (100%) |  | 2 | 2 | CrocomireSpeedway 195,35 |
| `$151C` | `$11C` | h | slope | `$53` | slope, ground (100%) |  | 2 | 2 | PostCrocFarming 13,27 |
| `$1528` | `$128` | h | slope | `$07` | slope, ground (100%) |  | 2 | 1 | KronicBoost 22,15 |
| `$1908` | `$108` | v | slope | `$53` | slope, ground (50%) | slope 50% | 2 | 2 | PurpleFarming 4,10 |
| `$1143` | `$143` | - | slope | `$53` | slope, ground (100%) |  | 2 | 1 | PurpleFarming 5,10 |
| `$1D08` | `$108` | hv | slope | `$53` | slope, ground (50%) | slope 50% | 2 | 2 | PurpleFarming 11,10 |
| `$1129` | `$129` | - | slope | `$47` | slope, ground (100%) |  | 2 | 1 | RedKihunterShaft 1,29 |
| `$15C4` | `$1C4` | h | slope | `$56` | slope, ground (100%) |  | 2 | 1 | RedKihunterShaft 9,40 |
| `$15C5` | `$1C5` | h | slope | `$57` | slope, ground (100%) |  | 2 | 1 | RedKihunterShaft 10,41 |
| `$1210` | `$210` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | CrocomireSpeedway 197,11 |
| `$1581` | `$181` | h | slope | `$43` | slope, ground (100%) |  | 1 | 1 | SpeedBooster 4,10 |
| `$1129` | `$129` | - | slope | `$40` | slope, ground (100%) |  | 1 | 1 | Volcano 26,46 |
| `$1529` | `$129` | h | slope | `$00` | slope, ground (100%) |  | 1 | 1 | KronicBoost 21,15 |
| `$120E` | `$20E` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | UpperNorfairFarming 11,17 |
| `$120E` | `$20E` | - | slope | `$47` | slope, ground (100%) |  | 1 | 1 | UpperNorfairFarming 20,17 |
| `$1197` | `$197` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | PurpleFarming 7,10 |
| `$1198` | `$198` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | PurpleFarming 8,10 |
| `$11EF` | `$1EF` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | AcidStatue 9,28 |
| `$11F8` | `$1F8` | - | slope | `$52` | slope, ground (100%) |  | 1 | 1 | AcidStatue 10,28 |
| `$11DD` | `$1DD` | - | slope | `$42` | slope, ground (100%) |  | 1 | 1 | WorstRoomInTheGame 2,16 |
| `$11DE` | `$1DE` | - | slope | `$02` | slope, ground (100%) |  | 1 | 1 | WorstRoomInTheGame 13,16 |
| `$11C9` | `$1C9` | - | slope | `$17` | slope, ground (100%) |  | 1 | 1 | WorstRoomInTheGame 13,89 |
| `$1528` | `$128` | h | slope | `$47` | slope, ground (100%) |  | 1 | 1 | RedKihunterShaft 6,57 |
| `$1908` | `$108` | v | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Wasteland 60,10 |
| `$1123` | `$123` | - | slope | `$97` | slope, ceiling (100%) |  | 222 | 25 | Cathedral 5,3 |
| `$1523` | `$123` | h | slope | `$D7` | slope, ceiling (100%) |  | 209 | 24 | Cathedral 4,3 |
| `$1103` | `$103` | - | slope | `$80` | slope, ceiling (100%) |  | 134 | 20 | Cathedral 9,3 |
| `$1108` | `$108` | - | slope | `$93` | slope, ceiling (51%) | slope 48% | 114 | 20 | Cathedral 3,3 |
| `$1122` | `$122` | - | slope | `$96` | slope, ceiling (100%) |  | 94 | 25 | Cathedral 32,3 |
| `$1522` | `$122` | h | slope | `$D6` | slope, ceiling (100%) |  | 81 | 24 | Cathedral 30,3 |
| `$11F1` | `$1F1` | - | slope | `$80` | slope, ceiling (100%) |  | 69 | 1 | MainHall 6,34 |
| `$1125` | `$125` | - | slope | `$92` | slope, ceiling (100%) |  | 66 | 17 | Cathedral 11,4 |
| `$113F` | `$13F` | - | slope | `$9B` | slope, ceiling (100%) |  | 48 | 14 | Cathedral 43,8 |
| `$1525` | `$125` | h | slope | `$D2` | slope, ceiling (100%) |  | 47 | 21 | Cathedral 15,22 |
| `$153F` | `$13F` | h | slope | `$DB` | slope, ceiling (100%) |  | 38 | 15 | Cathedral 2,12 |
| `$110C` | `$10C` | - | slope | `$93` | slope, ceiling (78%) | slope 21% | 38 | 11 | CrocomireSpeedway 11,3 |
| `$1103` | `$103` | - | slope | `$87` | slope, ceiling (100%) |  | 33 | 12 | CrocomireSpeedway 22,3 |
| `$1182` | `$182` | - | slope | `$83` | slope, ceiling (90%) | slope 10% | 20 | 6 | GreenBubblesMissiles 27,3 |
| `$1213` | `$213` | - | slope | `$80` | slope, ceiling (100%) |  | 19 | 2 | AcidStatue 29,34 |
| `$1108` | `$108` | - | slope | `$D3` | slope, ceiling (55%) | slope 44% | 18 | 9 | CrocomireSpeedway 45,2 |
| `$11D3` | `$1D3` | - | slope | `$82` | slope, ceiling (100%) |  | 15 | 12 | GoldenTorizo 12,12 |
| `$1183` | `$183` | - | slope | `$C3` | slope, ceiling (92%) | slope 7% | 14 | 5 | BubbleMountain 4,3 |
| `$11FE` | `$1FE` | - | slope | `$80` | slope, ceiling (100%) |  | 14 | 3 | AcidStatue 23,21 |
| `$15D3` | `$1D3` | h | slope | `$C2` | slope, ceiling (100%) |  | 14 | 11 | GoldenTorizo 3,12 |
| `$11D4` | `$1D4` | - | slope | `$80` | slope, ceiling (100%) |  | 14 | 12 | GoldenTorizo 13,12 |
| `$150C` | `$10C` | h | slope | `$93` | slope, ceiling (92%) | slope 7% | 13 | 8 | CathedralEntrance 9,2 |
| `$1503` | `$103` | h | slope | `$80` | slope, ceiling (100%) |  | 13 | 5 | PostCrocFarming 10,5 |
| `$1184` | `$184` | - | slope | `$80` | slope, ceiling (100%) |  | 11 | 4 | BubbleMountain 5,3 |
| `$15D4` | `$1D4` | h | slope | `$C0` | slope, ceiling (100%) |  | 11 | 9 | GoldenTorizo 2,12 |
| `$1504` | `$104` | h | slope | `$96` | slope, ceiling (100%) |  | 10 | 8 | CrumbleShaft 13,5 |
| `$11FD` | `$1FD` | - | slope | `$C3` | slope, ceiling (80%) | slope, ground 10%, slope 10% | 10 | 3 | AcidStatue 37,34 |
| `$1104` | `$104` | - | slope | `$D6` | slope, ceiling (100%) |  | 9 | 7 | CrocomireEscape 9,5 |
| `$11FC` | `$1FC` | - | slope | `$83` | slope, ceiling (77%) | slope 22% | 9 | 3 | AcidStatue 3,11 |
| `$15CA` | `$1CA` | h | slope | `$41` | slope, ceiling (44%) | slope, ground 33%, slope 22% | 9 | 5 | AcidStatue 20,38 |
| `$1103` | `$103` | - | slope | `$C7` | slope, ceiling (100%) |  | 8 | 6 | CrocomireEscape 11,4 |
| `$1655` | `$255` | h | slope | `$80` | slope, ceiling (100%) |  | 8 | 1 | NorfairReserveTank 1,2 |
| `$1255` | `$255` | - | slope | `$80` | slope, ceiling (100%) |  | 8 | 1 | NorfairReserveTank 16,2 |
| `$1185` | `$185` | - | slope | `$80` | slope, ceiling (100%) |  | 8 | 4 | GreenBubblesMissiles 20,2 |
| `$1502` | `$102` | h | slope | `$95` | slope, ceiling (100%) |  | 7 | 5 | CrocomireSpeedway 167,38 |
| `$1503` | `$103` | h | slope | `$87` | slope, ceiling (100%) |  | 5 | 5 | CrocomireEscape 44,3 |
| `$1582` | `$182` | h | slope | `$C3` | slope, ceiling (100%) |  | 5 | 1 | BubbleMountain 18,3 |
| `$150C` | `$10C` | h | slope | `$D3` | slope, ceiling (100%) |  | 5 | 2 | UpperNorfairFarming 18,3 |
| `$12A4` | `$2A4` | - | slope | `$D4` | slope, ceiling (100%) |  | 5 | 1 | RedKihunterShaft 4,23 |
| `$16A4` | `$2A4` | h | slope | `$94` | slope, ceiling (100%) |  | 5 | 1 | RedKihunterShaft 12,36 |
| `$1503` | `$103` | h | slope | `$C7` | slope, ceiling (100%) |  | 4 | 3 | SpeedBoosterHall 137,21 |
| `$110C` | `$10C` | - | slope | `$D3` | slope, ceiling (66%) | slope 33% | 3 | 3 | SpeedBoosterHall 127,21 |
| `$15D4` | `$1D4` | h | slope | `$80` | slope, ceiling (100%) |  | 3 | 3 | Plowerhouse 2,5 |
| `$11D6` | `$1D6` | - | slope | `$9B` | slope, ceiling (100%) |  | 3 | 1 | Wasteland 23,4 |
| `$15D6` | `$1D6` | h | slope | `$DB` | slope, ceiling (100%) |  | 3 | 1 | Wasteland 24,4 |
| `$1123` | `$123` | - | slope | `$83` | slope, ceiling (50%) | slope 50% | 2 | 2 | PostCrocFarming 19,4 |
| `$1586` | `$186` | h | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | NorfairReserveTank 3,9 |
| `$1102` | `$102` | - | slope | `$D5` | slope, ceiling (100%) |  | 2 | 2 | UpperNorfairFarming 8,21 |
| `$19CA` | `$1CA` | v | slope | `$01` | slope, ceiling (100%) |  | 2 | 1 | Amphitheatre 4,23 |
| `$124F` | `$24F` | - | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | CrocomireSpeedway 197,13 |
| `$1504` | `$104` | h | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | CrocomireEscape 8,5 |
| `$1523` | `$123` | h | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | PostCrocFarming 12,4 |
| `$1254` | `$254` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | NorfairReserveTank 15,4 |
| `$1186` | `$186` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | NorfairReserveTank 28,11 |
| `$1102` | `$102` | - | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | SingleChamber 13,21 |
| `$1102` | `$102` | - | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | SpikyPlatformsTunnel 30,2 |
| `$1502` | `$102` | h | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | SpikyPlatformsTunnel 33,2 |
| `$1503` | `$103` | h | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | UpperNorfairFarming 15,3 |
| `$11DF` | `$1DF` | - | slope | `$42` | slope, ceiling (100%) |  | 1 | 1 | MainHall 4,35 |
| `$13EA` | `$3EA` | - | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | MainHall 71,38 |
| `$13EB` | `$3EB` | - | slope | `$83` | slope, ceiling (100%) |  | 1 | 1 | MainHall 72,38 |
| `$11DC` | `$1DC` | - | slope | `$02` | slope, ceiling (100%) |  | 1 | 1 | GoldenTorizo 6,5 |
| `$11FB` | `$1FB` | - | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | GoldenTorizo 9,5 |
| `$1104` | `$104` | - | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | FastRipper 50,5 |
| `$1103` | `$103` | - | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | RedKihunterShaft 40,69 |
| `$11CD` | `$1CD` | - | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | Wasteland 35,2 |
| `$11CD` | `$1CD` | - | slope | `$83` | slope, ceiling (100%) |  | 1 | 1 | Wasteland 37,2 |
| `$11CD` | `$1CD` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | Wasteland 43,2 |
| `$11D4` | `$1D4` | - | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | ScrewAttack 12,36 |
| `$1508` | `$108` | h | slope | `$93` | slope (70%) | slope, ceiling 29% | 124 | 22 | Cathedral 11,3 |
| `$111D` | `$11D` | - | slope | `$13` | slope (64%) | slope, ground 35% | 73 | 11 | Cathedral 22,24 |
| `$111F` | `$11F` | - | slope | `$9C` | slope (100%) |  | 48 | 14 | Cathedral 43,7 |
| `$151F` | `$11F` | h | slope | `$DC` | slope (100%) |  | 37 | 14 | Cathedral 2,11 |
| `$151A` | `$11A` | h | slope | `$13` | slope (100%) |  | 36 | 2 | CrocomireSpeedway 50,14 |
| `$121E` | `$21E` | - | slope | `$C3` | slope (78%) | slope, ceiling 13%, slope, ground 8% | 23 | 3 | AcidStatue 3,6 |
| `$1104` | `$104` | - | slope | `$80` | slope (85%) | slope, ceiling 15% | 20 | 8 | Cathedral 4,10 |
| `$1504` | `$104` | h | slope | `$80` | slope (90%) | slope, ceiling 10% | 20 | 9 | Cathedral 33,17 |
| `$1252` | `$252` | - | slope | `$83` | slope (100%) |  | 17 | 4 | CrocomireSpeedway 200,17 |
| `$113E` | `$13E` | - | slope | `$5C` | slope (100%) |  | 13 | 2 | Cathedral 25,14 |
| `$11D1` | `$1D1` | - | slope | `$83` | slope (100%) |  | 13 | 11 | GoldenTorizo 28,11 |
| `$193A` | `$13A` | v | slope | `$93` | slope (100%) |  | 12 | 1 | CrocomireSpeedway 74,12 |
| `$191A` | `$11A` | v | slope | `$93` | slope (100%) |  | 11 | 1 | CrocomireSpeedway 73,11 |
| `$1253` | `$253` | - | slope | `$C3` | slope (100%) |  | 11 | 4 | CrocomireSpeedway 203,17 |
| `$15D1` | `$1D1` | h | slope | `$C3` | slope (100%) |  | 11 | 9 | Ridley 3,4 |
| `$1508` | `$108` | h | slope | `$D3` | slope (66%) | slope, ceiling 33% | 9 | 6 | SpeedBoosterHall 124,21 |
| `$121F` | `$21F` | - | slope | `$83` | slope (66%) | slope, ceiling 33% | 9 | 2 | AcidStatue 25,15 |
| `$11CA` | `$1CA` | - | slope | `$01` | slope (57%) | slope, ceiling 42% | 7 | 5 | AcidStatue 43,37 |
| `$153E` | `$13E` | h | slope | `$1C` | slope (100%) |  | 6 | 1 | Cathedral 11,13 |
| `$1104` | `$104` | - | slope | `$C0` | slope (100%) |  | 6 | 4 | Cathedral 29,16 |
| `$1652` | `$252` | h | slope | `$C3` | slope (100%) |  | 6 | 1 | Amphitheatre 39,14 |
| `$1504` | `$104` | h | slope | `$C0` | slope (100%) |  | 5 | 2 | Cathedral 18,15 |
| `$1143` | `$143` | - | slope | `$D3` | slope (100%) |  | 3 | 1 | PurpleFarming 2,3 |
| `$1164` | `$164` | - | slope | `$93` | slope (50%) | slope, ceiling 50% | 2 | 2 | SpeedBoosterHall 190,21 |
| `$117C` | `$17C` | - | slope | `$01` | slope (100%) |  | 2 | 1 | BatCave 5,26 |
| `$117E` | `$17E` | - | slope | `$41` | slope (100%) |  | 2 | 1 | BatCave 7,26 |
| `$11A9` | `$1A9` | - | slope | `$93` | slope (100%) |  | 2 | 1 | RedKihunterShaft 2,23 |
| `$11AA` | `$1AA` | - | slope | `$D5` | slope (100%) |  | 2 | 1 | RedKihunterShaft 3,23 |
| `$11C8` | `$1C8` | - | slope | `$53` | slope (100%) |  | 2 | 1 | RedKihunterShaft 13,24 |
| `$15AA` | `$1AA` | h | slope | `$95` | slope (100%) |  | 2 | 1 | RedKihunterShaft 14,37 |
| `$15C8` | `$1C8` | h | slope | `$53` | slope (100%) |  | 2 | 1 | RedKihunterShaft 9,41 |
| `$1D1A` | `$11A` | hv | slope | `$D3` | slope (100%) |  | 1 | 1 | CrocomireSpeedway 42,2 |
| `$105F` | `$05F` | - | slope | `$93` | slope (100%) |  | 1 | 1 | SingleChamber 14,21 |
| `$114C` | `$14C` | - | slope | `$D3` | slope (100%) |  | 1 | 1 | UpperNorfairFarming 30,5 |
| `$11E8` | `$1E8` | - | slope | `$C3` | slope (100%) |  | 1 | 1 | AcidStatue 20,35 |
| `$11E7` | `$1E7` | - | slope | `$83` | slope (100%) |  | 1 | 1 | AcidStatue 43,35 |
| `$11EC` | `$1EC` | - | slope | `$41` | slope (100%) |  | 1 | 1 | AcidStatue 20,36 |
| `$11ED` | `$1ED` | - | slope | `$01` | slope (100%) |  | 1 | 1 | AcidStatue 43,36 |
| `$11EE` | `$1EE` | - | slope | `$41` | slope (100%) |  | 1 | 1 | AcidStatue 20,37 |
| `$11BD` | `$1BD` | - | slope | `$C3` | slope (100%) |  | 1 | 1 | GoldenTorizo 2,4 |
| `$11AB` | `$1AB` | - | slope | `$D5` | slope (100%) |  | 1 | 1 | RedKihunterShaft 2,24 |
| `$15AB` | `$1AB` | h | slope | `$95` | slope (100%) |  | 1 | 1 | RedKihunterShaft 13,36 |
| `$15A9` | `$1A9` | h | slope | `$93` | slope (100%) |  | 1 | 1 | RedKihunterShaft 14,36 |
| `$15AE` | `$1AE` | h | slope | `$D5` | slope (100%) |  | 1 | 1 | RedKihunterShaft 5,50 |
| `$11AE` | `$1AE` | - | slope | `$95` | slope (100%) |  | 1 | 1 | RedKihunterShaft 9,59 |
| `$11C8` | `$1C8` | - | slope | `$13` | slope (100%) |  | 1 | 1 | RedKihunterShaft 4,65 |
| `$0228` | `$228` | - | air |  | decoration on ground (97%) | decoration 2% | 91 | 3 | NorfairReserveTank 3,7 |
| `$0628` | `$228` | h | air |  | decoration on ground (100%) |  | 28 | 3 | NorfairReserveTank 1,7 |
| `$010E` | `$10E` | - | air |  | decoration on ground (100%) |  | 20 | 3 | Volcano 31,41 |
| `$02A6` | `$2A6` | - | air |  | decoration on ground (100%) |  | 14 | 5 | GoldenTorizo 7,25 |
| `$06A6` | `$2A6` | h | air |  | decoration on ground (100%) |  | 14 | 5 | GoldenTorizo 8,25 |
| `$02C6` | `$2C6` | - | air |  | decoration on ground (53%) | decoration 23%, decoration under ceiling 23% | 13 | 3 | CrocomireSpeedway 202,14 |
| `$0144` | `$144` | - | air |  | decoration on ground (54%) | decoration 45% | 11 | 1 | BubbleMountain 15,45 |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 198,46 |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 199,46 |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 200,46 |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 201,46 |
| `$03C8` | `$3C8` | - | air |  | decoration on ground (80%) | decoration 20% | 5 | 3 | MainHall 72,33 |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 5 | 1 | LNSpringBallMaze 47,3 |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 5 | 1 | LNSpringBallMaze 48,3 |
| `$0547` | `$147` | h | air |  | decoration on ground (100%) |  | 4 | 1 | BubbleMountain 18,46 |
| `$0521` | `$121` | h | air |  | decoration on ground (100%) |  | 4 | 1 | WaveBeam 9,8 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 6,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 7,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 8,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 9,1 |
| `$0D13` | `$113` | hv | air |  | decoration on ground (100%) |  | 4 | 1 | RedKihunterShaft 6,15 |
| `$0507` | `$107` | h | air |  | decoration on ground (100%) |  | 3 | 3 | SingleChamber 14,8 |
| `$0121` | `$121` | - | air |  | decoration on ground (100%) |  | 3 | 1 | WaveBeam 10,8 |
| `$0105` | `$105` | - | air |  | decoration on ground (100%) |  | 3 | 3 | Volcano 33,41 |
| `$02E2` | `$2E2` | - | air |  | decoration on ground (100%) |  | 3 | 2 | Ridley 4,30 |
| `$0072` | `$072` | - | air |  | decoration on ground (100%) |  | 2 | 2 | SpeedBooster 11,6 |
| `$02CC` | `$2CC` | - | air |  | decoration on ground (100%) |  | 2 | 2 | Ridley 7,30 |
| `$0080` | `$080` | - | air |  | decoration on ground (100%) |  | 2 | 1 | ThreeMusketeers 16,42 |
| `$0147` | `$147` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BubbleMountain 14,56 |
| `$0114` | `$114` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SingleChamber 15,8 |
| `$0535` | `$135` | h | air |  | decoration on ground (100%) |  | 1 | 1 | SingleChamber 16,8 |
| `$0107` | `$107` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SingleChamber 17,8 |
| `$0128` | `$128` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WaveBeam 3,9 |
| `$0505` | `$105` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Volcano 30,41 |
| `$050E` | `$10E` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Volcano 32,41 |
| `$022A` | `$22A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | LavaDive 11,10 |
| `$0227` | `$227` | - | air |  | decoration on ground (100%) |  | 1 | 1 | LavaDive 17,10 |
| `$03E8` | `$3E8` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MainHall 71,36 |
| `$03CB` | `$3CB` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MainHall 72,36 |
| `$06CC` | `$2CC` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Ridley 6,30 |
| `$02CA` | `$2CA` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Ridley 8,30 |
| `$06E2` | `$2E2` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Ridley 9,30 |
| `$0141` | `$141` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MickeyMouse 46,22 |
| `$02A7` | `$2A7` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WorstRoomInTheGame 8,38 |
| `$06A7` | `$2A7` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WorstRoomInTheGame 7,53 |
| `$02E3` | `$2E3` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RedKihunterShaft 11,9 |
| `$022B` | `$22B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 6,11 |
| `$022C` | `$22C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 7,11 |
| `$022D` | `$22D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 8,11 |
| `$022E` | `$22E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 9,11 |
| `$0266` | `$266` | - | air |  | decoration under ceiling (85%) | decoration on ground 14% | 94 | 2 | NorfairReserveTank 18,3 |
| `$0109` | `$109` | - | air |  | decoration under ceiling (100%) |  | 93 | 18 | Cathedral 19,4 |
| `$010B` | `$10B` | - | air |  | decoration under ceiling (98%) | decoration 1% | 56 | 14 | Cathedral 35,5 |
| `$02A1` | `$2A1` | - | air |  | decoration under ceiling (100%) |  | 47 | 9 | GreenBubblesMissiles 19,3 |
| `$06A2` | `$2A2` | h | air |  | decoration under ceiling (97%) | decoration 2% | 46 | 9 | GreenBubblesMissiles 18,3 |
| `$02A2` | `$2A2` | - | air |  | decoration under ceiling (93%) | decoration 4%, decoration on ground 2% | 46 | 9 | GreenBubblesMissiles 28,5 |
| `$0509` | `$109` | h | air |  | decoration under ceiling (100%) |  | 35 | 12 | Cathedral 6,4 |
| `$0856` | `$056` | v | air |  | decoration under ceiling (100%) |  | 32 | 1 | SpeedBoosterHall 144,21 |
| `$02A0` | `$2A0` | - | air |  | decoration under ceiling (100%) |  | 26 | 6 | GreenBubblesMissiles 29,11 |
| `$06A1` | `$2A1` | h | air |  | decoration under ceiling (100%) |  | 25 | 8 | GreenBubblesMissiles 27,4 |
| `$0164` | `$164` | - | air |  | decoration under ceiling (35%) | decoration 35%, decoration on ground 30% | 20 | 1 | GreenBubblesMissiles 5,2 |
| `$06A0` | `$2A0` | h | air |  | decoration under ceiling (94%) | decoration 5% | 19 | 5 | GreenBubblesMissiles 21,3 |
| `$050B` | `$10B` | h | air |  | decoration under ceiling (100%) |  | 16 | 8 | Cathedral 7,5 |
| `$0156` | `$156` | - | air |  | decoration under ceiling (100%) |  | 16 | 3 | Ridley 4,3 |
| `$0556` | `$156` | h | air |  | decoration under ceiling (100%) |  | 13 | 2 | Ridley 8,3 |
| `$06C0` | `$2C0` | h | air |  | decoration under ceiling (50%) | decoration 50% | 10 | 3 | UpperNorfairFarming 18,4 |
| `$0A98` | `$298` | v | air |  | decoration under ceiling (100%) |  | 7 | 1 | MetalPirates 7,3 |
| `$0E98` | `$298` | hv | air |  | decoration under ceiling (100%) |  | 7 | 1 | MetalPirates 9,3 |
| `$0666` | `$266` | h | air |  | decoration under ceiling (100%) |  | 6 | 1 | NorfairReserveTank 3,3 |
| `$0A99` | `$299` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | MetalPirates 18,3 |
| `$0513` | `$113` | h | air |  | decoration under ceiling (100%) |  | 4 | 1 | RedKihunterShaft 6,11 |
| `$0161` | `$161` | - | air |  | decoration under ceiling (66%) | decoration 33% | 3 | 1 | GreenBubblesMissiles 4,2 |
| `$02CE` | `$2CE` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 2 | Ridley 11,28 |
| `$0E99` | `$299` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | MetalPirates 8,3 |
| `$010A` | `$10A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Cathedral 35,4 |
| `$0A2A` | `$22A` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | LavaDive 11,7 |
| `$0267` | `$267` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | LavaDive 19,7 |
| `$0182` | `$182` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | BatCave 13,27 |
| `$01E1` | `$1E1` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | AcidStatue 12,30 |
| `$02AA` | `$2AA` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Wasteland 23,18 |
| `$06AA` | `$2AA` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | Wasteland 24,18 |
| `$02C0` | `$2C0` | - | air |  | decoration (78%) | decoration on ground 10%, decoration under ceiling 10% | 540 | 14 | CrocomireSpeedway 202,11 |
| `$02C1` | `$2C1` | - | air |  | decoration (68%) | decoration on ground 17%, decoration under ceiling 13% | 359 | 11 | CathedralEntrance 9,23 |
| `$005F` | `$05F` | - | air |  | decoration (58%) | decoration on ground 22%, decoration under ceiling 19% | 36 | 1 | LNSpringBallMaze 51,3 |
| `$0AC1` | `$2C1` | v | air |  | decoration (68%) | decoration under ceiling 21%, decoration on ground 9% | 32 | 3 | SingleChamber 81,3 |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MainHall 71,1 |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MainHall 72,1 |
| `$02A8` | `$2A8` | - | air |  | decoration (96%) | decoration on ground 3% | 27 | 1 | Wasteland 23,19 |
| `$06A8` | `$2A8` | h | air |  | decoration (96%) | decoration on ground 3% | 27 | 1 | Wasteland 24,19 |
| `$02C7` | `$2C7` | - | air |  | decoration (62%) | decoration on ground 20%, decoration under ceiling 16% | 24 | 2 | CrocomireSpeedway 197,7 |
| `$06C7` | `$2C7` | h | air |  | decoration (70%) | decoration under ceiling 16%, decoration on ground 12% | 24 | 3 | CrocomireSpeedway 197,8 |
| `$0163` | `$163` | - | air |  | decoration (50%) | decoration on ground 30%, decoration under ceiling 20% | 20 | 3 | GreenBubblesMissiles 8,2 |
| `$03C9` | `$3C9` | - | air |  | decoration (50%) | decoration on ground 38%, decoration under ceiling 11% | 18 | 4 | BubbleMountain 4,44 |
| `$06C2` | `$2C2` | h | air |  | decoration (88%) | decoration under ceiling 11% | 18 | 1 | AcidStatue 12,4 |
| `$02C2` | `$2C2` | - | air |  | decoration (88%) | decoration under ceiling 5%, decoration on ground 5% | 18 | 1 | AcidStatue 20,4 |
| `$0160` | `$160` | - | air |  | decoration (100%) |  | 10 | 2 | GreenBubblesMissiles 4,3 |
| `$0268` | `$268` | - | air |  | decoration (50%) | decoration on ground 30%, decoration under ceiling 20% | 10 | 1 | LavaDive 7,7 |
| `$02C3` | `$2C3` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | AcidStatue 11,6 |
| `$06C3` | `$2C3` | h | air |  | decoration (100%) |  | 9 | 1 | AcidStatue 21,6 |
| `$0AC3` | `$2C3` | v | air |  | decoration (100%) |  | 9 | 1 | AcidStatue 11,7 |
| `$0EC3` | `$2C3` | hv | air |  | decoration (100%) |  | 8 | 1 | AcidStatue 12,7 |
| `$010D` | `$10D` | - | air |  | decoration (100%) |  | 8 | 1 | RedKihunterShaft 6,13 |
| `$0248` | `$248` | - | air |  | decoration (42%) | decoration on ground 42%, decoration under ceiling 14% | 7 | 1 | LavaDive 8,7 |
| `$0A78` | `$278` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 7,4 |
| `$0A79` | `$279` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 8,4 |
| `$0E78` | `$278` | hv | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 9,4 |
| `$0A58` | `$258` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 7,5 |
| `$0A59` | `$259` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 8,5 |
| `$0E58` | `$258` | hv | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 9,5 |
| `$0A38` | `$238` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 7,6 |
| `$0A39` | `$239` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 8,6 |
| `$0E38` | `$238` | hv | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 9,6 |
| `$0FC9` | `$3C9` | hv | air |  | decoration (50%) | decoration on ground 33%, decoration under ceiling 16% | 6 | 1 | BubbleMountain 5,43 |
| `$0269` | `$269` | - | air |  | decoration (50%) | decoration under ceiling 33%, decoration on ground 16% | 6 | 1 | LavaDive 6,7 |
| `$02C5` | `$2C5` | - | air |  | decoration (83%) | decoration under ceiling 16% | 6 | 1 | AcidStatue 11,4 |
| `$06C5` | `$2C5` | h | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | AcidStatue 21,5 |
| `$06C9` | `$2C9` | h | air |  | decoration (33%) | decoration under ceiling 33%, decoration on ground 33% | 6 | 2 | Ridley 3,27 |
| `$0044` | `$044` | - | air |  | decoration (60%) | decoration under ceiling 40% | 5 | 1 | MainHall 71,32 |
| `$02C9` | `$2C9` | - | air |  | decoration (60%) | decoration on ground 20%, decoration under ceiling 20% | 5 | 2 | Ridley 12,25 |
| `$02CB` | `$2CB` | - | air |  | decoration (40%) | decoration on ground 40%, decoration under ceiling 20% | 5 | 2 | Ridley 13,25 |
| `$0148` | `$148` | - | air |  | decoration (75%) | decoration under ceiling 25% | 4 | 1 | BubbleMountain 15,43 |
| `$02EC` | `$2EC` | - | air |  | decoration (100%) |  | 4 | 2 | Ridley 14,25 |
| `$06EC` | `$2EC` | h | air |  | decoration (50%) | decoration on ground 50% | 4 | 1 | Ridley 2,28 |
| `$050D` | `$10D` | h | air |  | decoration (100%) |  | 4 | 1 | RedKihunterShaft 6,12 |
| `$0AC6` | `$2C6` | v | air |  | decoration (75%) | decoration on ground 25% | 4 | 2 | RedKihunterShaft 37,71 |
| `$0162` | `$162` | - | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | GreenBubblesMissiles 9,2 |
| `$06C4` | `$2C4` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | AcidStatue 12,6 |
| `$02C4` | `$2C4` | - | air |  | decoration (100%) |  | 3 | 1 | AcidStatue 20,6 |
| `$0EC4` | `$2C4` | hv | air |  | decoration (100%) |  | 3 | 1 | AcidStatue 21,7 |
| `$06CB` | `$2CB` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Ridley 3,28 |
| `$06C6` | `$2C6` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | RedKihunterShaft 42,72 |
| `$0183` | `$183` | - | air |  | decoration (50%) | decoration under ceiling 50% | 2 | 2 | BubbleMountain 28,40 |
| `$0229` | `$229` | - | air |  | decoration (100%) |  | 2 | 1 | LavaDive 11,8 |
| `$0AC4` | `$2C4` | v | air |  | decoration (100%) |  | 2 | 1 | AcidStatue 11,19 |
| `$02C8` | `$2C8` | - | air |  | decoration (100%) |  | 2 | 2 | Ridley 13,24 |
| `$02EB` | `$2EB` | - | air |  | decoration (100%) |  | 2 | 2 | Ridley 14,24 |
| `$06CA` | `$2CA` | h | air |  | decoration (100%) |  | 2 | 1 | Ridley 2,27 |
| `$0EC6` | `$2C6` | hv | air |  | decoration (100%) |  | 2 | 2 | RedKihunterShaft 8,7 |
| `$0A9B` | `$29B` | v | air |  | decoration (100%) |  | 2 | 1 | MetalPirates 18,4 |
| `$0583` | `$183` | h | air |  | decoration (100%) |  | 1 | 1 | BubbleMountain 29,39 |
| `$0946` | `$146` | v | air |  | decoration (100%) |  | 1 | 1 | BubbleMountain 17,52 |
| `$0146` | `$146` | - | air |  | decoration (100%) |  | 1 | 1 | BubbleMountain 17,54 |
| `$0184` | `$184` | - | air |  | decoration (100%) |  | 1 | 1 | SpeedBoosterHall 188,21 |
| `$01F1` | `$1F1` | - | air |  | decoration (100%) |  | 1 | 1 | AcidStatue 12,31 |
| `$03E9` | `$3E9` | - | air |  | decoration (100%) |  | 1 | 1 | MainHall 72,35 |
| `$06C8` | `$2C8` | h | air |  | decoration (100%) |  | 1 | 1 | Ridley 2,26 |
| `$02CD` | `$2CD` | - | air |  | decoration (100%) |  | 1 | 1 | RedKihunterShaft 4,8 |
| `$0AC7` | `$2C7` | v | air |  | decoration (100%) |  | 1 | 1 | RedKihunterShaft 8,8 |
| `$0E9B` | `$29B` | hv | air |  | decoration (100%) |  | 1 | 1 | MetalPirates 11,4 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,9 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 198,47 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 199,47 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 200,47 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 201,47 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 6 | 2 | LowerNorfairElev 7,10 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 54,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 55,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 56,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 57,0 |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | MainHall 71,0 |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | MainHall 72,0 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 59 | 45 | IceBeamAcid 30,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 59 | 45 | IceBeamAcid 30,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 59 | 45 | IceBeamAcid 30,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 53 | 43 | IceBeamAcid 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 53 | 43 | IceBeamAcid 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 53 | 43 | IceBeamAcid 1,9 |
| `$D140` | `$140` | - | vertical extension |  | extension (100%) |  | 20 | 1 | SingleChamber 48,4 |
| `$D5A3` | `$1A3` | h | vertical extension |  | extension (100%) |  | 17 | 1 | Pillar 15,4 |
| `$5DA3` | `$1A3` | hv | horizontal extension |  | extension (100%) |  | 13 | 1 | Pillar 15,3 |
| `$5140` | `$140` | - | horizontal extension |  | extension (100%) |  | 12 | 2 | SingleChamber 49,3 |
| `$512B` | `$12B` | - | horizontal extension |  | extension (100%) |  | 11 | 2 | CrumbleShaft 8,36 |
| `$D14B` | `$14B` | - | vertical extension |  | extension (100%) |  | 11 | 4 | SingleChamber 53,9 |
| `$D1A3` | `$1A3` | - | vertical extension |  | extension (100%) |  | 11 | 1 | Pillar 24,4 |
| `$51CD` | `$1CD` | - | horizontal extension |  | extension (100%) |  | 10 | 2 | WorstRoomInTheGame 6,19 |
| `$D146` | `$146` | - | vertical extension |  | extension (100%) |  | 10 | 2 | LNEscapePowerBombs 5,7 |
| `$51BF` | `$1BF` | - | horizontal extension |  | extension (100%) |  | 8 | 2 | AcidStatue 7,40 |
| `$D1A4` | `$1A4` | - | vertical extension |  | extension (100%) |  | 8 | 1 | Pillar 14,4 |
| `$D1EF` | `$1EF` | - | vertical extension |  | extension (100%) |  | 8 | 1 | WorstRoomInTheGame 4,18 |
| `$5144` | `$144` | - | horizontal extension |  | extension (100%) |  | 7 | 1 | MickeyMouse 53,21 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 6 | 6 | CrocomireSpeedway 199,45 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 6 | 6 | CrocomireSpeedway 200,45 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 6 | 6 | CrocomireSpeedway 201,45 |
| `$5DA4` | `$1A4` | hv | horizontal extension |  | extension (100%) |  | 6 | 1 | Pillar 36,3 |
| `$51EF` | `$1EF` | - | horizontal extension |  | extension (100%) |  | 6 | 1 | WorstRoomInTheGame 5,17 |
| `$5102` | `$102` | - | horizontal extension |  | extension (100%) |  | 5 | 1 | CrumbleShaft 12,10 |
| `$5147` | `$147` | - | horizontal extension |  | extension (100%) |  | 5 | 2 | BubbleMountain 29,42 |
| `$514C` | `$14C` | - | horizontal extension |  | extension (100%) |  | 5 | 1 | MickeyMouse 56,13 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 4 | 4 | PurpleShaft 7,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 4 | 4 | PurpleShaft 8,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 4 | 4 | PurpleShaft 9,2 |
| `$5191` | `$191` | - | horizontal extension |  | extension (100%) |  | 4 | 2 | GoldenTorizo 6,11 |
| `$D5A4` | `$1A4` | h | vertical extension |  | extension (100%) |  | 4 | 1 | Pillar 25,4 |
| `$5145` | `$145` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | SingleChamber 80,7 |
| `$55A5` | `$1A5` | h | horizontal extension |  | extension (100%) |  | 3 | 1 | Pillar 20,4 |
| `$D9A5` | `$1A5` | v | vertical extension |  | extension (100%) |  | 3 | 1 | Pillar 35,4 |
| `$51FB` | `$1FB` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | WorstRoomInTheGame 7,58 |
| `$5501` | `$101` | h | horizontal extension |  | extension (100%) |  | 2 | 1 | Volcano 39,37 |
| `$5101` | `$101` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | UpperNorfairFarming 15,18 |
| `$D163` | `$163` | - | vertical extension |  | extension (100%) |  | 2 | 1 | BatCave 10,11 |
| `$51F5` | `$1F5` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | WorstRoomInTheGame 9,58 |
| `$D05F` | `$05F` | - | vertical extension |  | extension (100%) |  | 2 | 1 | LNSpringBallMaze 50,4 |
| `$5100` | `$100` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CathedralEntrance 5,10 |
| `$549D` | `$09D` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | IceBeamSnake 13,11 |
| `$5141` | `$141` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BubbleMountain 15,38 |
| `$DDA5` | `$1A5` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Pillar 50,8 |
| `$505F` | `$05F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | LNSpringBallMaze 46,3 |
| `$550C` | `$10C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | RedKihunterShaft 8,16 |
| `$D54B` | `$14B` | h | vertical extension |  | extension (100%) |  | 1 | 1 | RedKihunterShaft 44,72 |
| `$5105` | `$105` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Wasteland 62,9 |
| `$55BE` | `$1BE` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | Wasteland 17,11 |
| `$5142` | `$142` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | ThreeMusketeers 24,11 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 26256 | 51 | IceBeamAcid 4,3 |
| `$A85F` | `$05F` | v | spike |  | spike, ceiling (100%) |  | 32 | 1 | SpeedBoosterHall 144,20 |
| `$A056` | `$056` | - | spike |  | spike, ground (96%) | spike, tip 2%, spike, ground, right end 1% | 80 | 6 | CrocomireSpeedway 143,45 |
| `$A456` | `$056` | h | spike |  | spike, ground, left end (100%) |  | 1 | 1 | Wasteland 93,11 |
| `$A856` | `$056` | v | spike |  | spike, tip (40%) | spike, ceiling, right end 33%, spike, ceiling, left end 26% | 15 | 3 | SpikyPlatformsTunnel 10,7 |
| `$A09C` | `$09C` | - | spike |  | spike, wall facing left (100%) |  | 10 | 1 | Wasteland 25,22 |
| `$A49C` | `$09C` | h | spike |  | spike, wall facing right (60%) | spike, ceiling, right end 15%, spike, tip 15% | 20 | 2 | LavaDive 18,14 |
| `$BD08` | `$108` | hv | special block |  | special block, fill (100%) |  | 17 | 1 | CrocomireSpeedway 172,39 |
| `$B908` | `$108` | v | special block |  | special block, fill (100%) |  | 13 | 1 | CrocomireSpeedway 170,39 |
| `$B108` | `$108` | - | special block |  | special block, fill (100%) |  | 9 | 1 | CrocomireSpeedway 171,39 |
| `$B508` | `$108` | h | special block |  | special block, fill (100%) |  | 6 | 1 | CrocomireSpeedway 169,39 |
| `$B90C` | `$10C` | v | special block |  | special block, ground (100%) |  | 3 | 1 | CrocomireSpeedway 117,40 |
| `$B145` | `$145` | - | special block |  | special block, ground (33%) | special block, fill 33%, special block, ceiling 33% | 3 | 1 | SingleChamber 79,7 |
| `$B506` | `$106` | h | special block |  | special block, ground, left end (100%) |  | 8 | 1 | CrocomireSpeedway 116,40 |
| `$B106` | `$106` | - | special block |  | special block, ground, right end (81%) | special block, wall facing right 18% | 11 | 1 | CrocomireSpeedway 118,40 |
| `$B141` | `$141` | - | special block |  | special block, thin ledge (87%) | special block, thin wall 9%, special block, wall facing right 1% | 81 | 3 | SpeedBoosterHall 8,10 |
| `$B12C` | `$12C` | - | special block |  | special block, thin ledge (100%) |  | 15 | 1 | CrocomireSpeedway 142,41 |
| `$B05F` | `$05F` | - | special block |  | special block, thin ledge (83%) | special block, fill 16% | 6 | 1 | LNSpringBallMaze 56,7 |
| `$B147` | `$147` | - | special block |  | special block, thin ledge (100%) |  | 3 | 2 | BubbleMountain 28,42 |
| `$B144` | `$144` | - | special block |  | special block, thin ledge (100%) |  | 3 | 1 | MickeyMouse 53,23 |
| `$B191` | `$191` | - | special block |  | special block, thin ledge (100%) |  | 2 | 1 | GoldenTorizo 7,11 |
| `$B591` | `$191` | h | special block |  | special block, thin ledge (100%) |  | 1 | 1 | GoldenTorizo 5,11 |
| `$B52B` | `$12B` | h | special block |  | special block, tip (100%) |  | 6 | 2 | CrumbleShaft 7,36 |
| `$B502` | `$102` | h | special block |  | special block, tip (100%) |  | 5 | 1 | CrumbleShaft 11,10 |
| `$B14A` | `$14A` | - | special block |  | special block, tip (100%) |  | 4 | 1 | SingleChamber 53,8 |
| `$B12B` | `$12B` | - | special block |  | special block, tip (100%) |  | 1 | 1 | CrocomireSpeedway 200,40 |
| `$B507` | `$107` | h | special block |  | special block, wall facing left (100%) |  | 8 | 1 | CrocomireSpeedway 168,39 |
| `$B505` | `$105` | h | special block |  | special block, wall facing left (100%) |  | 4 | 1 | CrocomireSpeedway 186,40 |
| `$B105` | `$105` | - | special block |  | special block, wall facing right (100%) |  | 5 | 1 | CrocomireSpeedway 176,39 |
| `$B107` | `$107` | - | special block |  | special block, wall facing right (100%) |  | 4 | 1 | CrocomireSpeedway 181,40 |
| `$C1CD` | `$1CD` | - | shootable block |  | shootable block, ceiling (66%) | shootable block, fill 33% | 3 | 1 | WorstRoomInTheGame 5,19 |
| `$C51C` | `$11C` | h | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | RedKihunterShaft 6,10 |
| `$C51D` | `$11D` | h | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | RedKihunterShaft 9,10 |
| `$C1B7` | `$1B7` | - | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | Wasteland 23,11 |
| `$C5B7` | `$1B7` | h | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | Wasteland 24,11 |
| `$C21E` | `$21E` | - | shootable block |  | shootable block, ceiling, right end (60%) | shootable block, wall facing right 20%, shootable block, ground, right end 20% | 5 | 1 | AcidStatue 9,4 |
| `$C1EF` | `$1EF` | - | shootable block |  | shootable block, fill (58%) | shootable block, ground 33%, shootable block, ceiling 8% | 12 | 2 | AcidStatue 8,4 |
| `$C1FA` | `$1FA` | - | shootable block |  | shootable block, fill (85%) | shootable block, ground 14% | 7 | 1 | AcidStatue 7,4 |
| `$C1FB` | `$1FB` | - | shootable block |  | shootable block, fill (33%) | shootable block, ceiling, right end 33%, shootable block, wall facing right 33% | 3 | 1 | AcidStatue 6,4 |
| `$C36B` | `$36B` | - | shootable block |  | shootable block, fill (100%) |  | 2 | 1 | AcidStatue 4,4 |
| `$C1F5` | `$1F5` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | AcidStatue 3,8 |
| `$C1F4` | `$1F4` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | AcidStatue 4,8 |
| `$C1B4` | `$1B4` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 22,10 |
| `$C1B5` | `$1B5` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 23,10 |
| `$C5B5` | `$1B5` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 24,10 |
| `$C5B4` | `$1B4` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 25,10 |
| `$C1B6` | `$1B6` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 22,11 |
| `$C5B6` | `$1B6` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 25,11 |
| `$C10D` | `$10D` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | ThreeMusketeers 23,11 |
| `$C164` | `$164` | - | shootable block |  | shootable block, ground (100%) |  | 2 | 1 | BatCave 10,10 |
| `$C140` | `$140` | - | shootable block |  | shootable block, ground (50%) | shootable block, ceiling 50% | 2 | 1 | ThreeMusketeers 23,10 |
| `$C1B2` | `$1B2` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 22,9 |
| `$C1B8` | `$1B8` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 23,9 |
| `$C1B9` | `$1B9` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 24,9 |
| `$C5B2` | `$1B2` | h | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 25,9 |
| `$C1BE` | `$1BE` | - | shootable block |  | shootable block, ground, left end (100%) |  | 2 | 1 | RedKihunterShaft 6,9 |
| `$C147` | `$147` | - | shootable block |  | shootable block, thin ledge (84%) | shootable block, ground 15% | 13 | 2 | BubbleMountain 4,42 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 6 | CrocomireSpeedway 198,45 |
| `$C101` | `$101` | - | shootable block |  | shootable block, thin ledge (100%) |  | 5 | 3 | CathedralEntrance 4,10 |
| `$C14C` | `$14C` | - | shootable block |  | shootable block, thin ledge (100%) |  | 5 | 1 | MickeyMouse 55,13 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 4 | PurpleShaft 6,2 |
| `$C12C` | `$12C` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | CrocomireSpeedway 141,41 |
| `$C141` | `$141` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | BubbleMountain 14,38 |
| `$C144` | `$144` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | FastPillarsSetup 7,30 |
| `$C05F` | `$05F` | - | shootable block |  | shootable block, thin ledge (50%) | shootable block, thin wall 50% | 2 | 1 | LNSpringBallMaze 50,6 |
| `$C09D` | `$09D` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | IceBeamSnake 12,11 |
| `$C50C` | `$10C` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | RedKihunterShaft 7,16 |
| `$C191` | `$191` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Wasteland 25,17 |
| `$C160` | `$160` | - | shootable block |  | shootable block, thin wall (100%) |  | 1 | 1 | GreenBubblesMissiles 17,5 |
| `$C14A` | `$14A` | - | shootable block |  | shootable block, tip (50%) | shootable block, ground, right end 25%, shootable block, ground, left end 25% | 4 | 2 | LNEscapePowerBombs 5,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 59 | 45 | IceBeamAcid 30,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (94%) | shootable block, fill 5% | 53 | 43 | IceBeamAcid 1,6 |
| `$E89B` | `$09B` | v | grapple |  | grapple, ceiling (100%) |  | 64 | 2 | CrocomireEscape 22,2 |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 3 | 1 | BubbleMountain 9,2 |
| `$F21F` | `$21F` | - | bomb block |  | bomb block, ceiling (100%) |  | 1 | 1 | GoldenTorizo 26,9 |
| `$F1EF` | `$1EF` | - | bomb block |  | bomb block, fill (85%) | bomb block, ground 7%, bomb block, ceiling 7% | 14 | 2 | GoldenTorizo 24,6 |
| `$F1FA` | `$1FA` | - | bomb block |  | bomb block, fill (62%) | bomb block, ground 25%, bomb block, ceiling 12% | 8 | 2 | GoldenTorizo 23,6 |
| `$F1BE` | `$1BE` | - | bomb block |  | bomb block, fill (42%) | bomb block, wall facing left 28%, bomb block, ground 14% | 7 | 3 | AcidStatue 6,40 |
| `$F1FB` | `$1FB` | - | bomb block |  | bomb block, fill (40%) | bomb block, ceiling 40%, bomb block, wall facing right 20% | 5 | 1 | GoldenTorizo 25,6 |
| `$F1F4` | `$1F4` | - | bomb block |  | bomb block, ground (50%) | bomb block, ceiling 50% | 2 | 1 | WorstRoomInTheGame 10,58 |
| `$F1CD` | `$1CD` | - | bomb block |  | bomb block, thin ledge (71%) | bomb block, ground 28% | 7 | 1 | ScrewAttack 5,10 |
| `$F144` | `$144` | - | bomb block |  | bomb block, thin ledge (100%) |  | 4 | 1 | MickeyMouse 50,21 |
| `$F147` | `$147` | - | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | MickeyMouse 54,21 |
| `$F8BD` | `$0BD` | v | bomb block |  | bomb block, thin wall (100%) |  | 6 | 1 | SpikyPlatformsTunnel 26,12 |
| `$F143` | `$143` | - | bomb block |  | bomb block, thin wall (100%) |  | 3 | 1 | BubbleMountain 16,46 |
| `$F160` | `$160` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | GreenBubblesMissiles 24,13 |
| `$F1A6` | `$1A6` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | Wasteland 80,9 |
| `$F52B` | `$12B` | h | bomb block |  | bomb block, tip (100%) |  | 6 | 1 | CrocomireEscape 10,25 |
| `$F9A3` | `$1A3` | v | bomb block |  | bomb block, wall facing left (100%) |  | 15 | 1 | Pillar 14,3 |
| `$F140` | `$140` | - | bomb block |  | bomb block, wall facing left (90%) | bomb block, thin ledge 9% | 11 | 2 | SingleChamber 48,3 |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, wall facing left (50%) | bomb block, thin wall 16%, bomb block, wall facing right 16% | 6 | 1 | LNSpringBallMaze 45,3 |
| `$F9A4` | `$1A4` | v | bomb block |  | bomb block, wall facing left (75%) | bomb block, ground, left end 25% | 4 | 1 | Pillar 49,3 |
| `$F1A5` | `$1A5` | - | bomb block |  | bomb block, wall facing left (100%) |  | 3 | 1 | Pillar 14,5 |
| `$F54A` | `$14A` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | RedKihunterShaft 44,71 |
| `$F505` | `$105` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Wasteland 61,9 |
| `$F14A` | `$14A` | - | bomb block |  | bomb block, wall facing right (66%) | bomb block, wall facing left 33% | 3 | 1 | RedKihunterShaft 35,71 |
