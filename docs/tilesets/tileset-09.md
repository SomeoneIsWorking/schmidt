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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$811C` | `$11C` | - | solid |  | ground (50%) | fill 49% | 560 | 33 | IceBeamAcid 1,13 | `$00FF` `$80FF` | `$8113` `$811A` | `$811D` `$811C` | `$811D` `$811C` |
| `$8140` | `$140` | - | solid |  | ground (32%) | fill 22%, ceiling 17% | 541 | 10 | CathedralEntrance 2,27 | `$00FF` `$8140` | `$8140` `$00FF` | `$8140` `$00FF` | `$8140` `$00FF` |
| `$8171` | `$171` | - | solid |  | ground (23%) | tip 15%, ceiling 15% | 59 | 3 | Ridley 1,3 | `$00FF` `$8913` | `$00FF` `$8146` | `$8171` `$8147` | `$8171` `$8147` |
| `$807E` | `$07E` | - | solid |  | ground (68%) | fill 25%, ceiling 4% | 47 | 1 | LNSpringBallMaze 39,9 | `$00FF` `$805F` | `$8144` `$8147` | `$807E` `$807D` | `$807E` `$807F` |
| `$8547` | `$147` | h | solid |  | ground (54%) | ceiling 26%, thin ledge 17% | 46 | 4 | BubbleMountain 20,52 | `$00FF` `$8D13` | `$00FF` `$80FF` | `$8547` `$8144` | `$8547` `$8144` |
| `$8500` | `$100` | h | solid |  | ground (70%) | fill 25%, thin ledge 4% | 24 | 10 | Cathedral 35,17 | `$00FF` `$1521` | `$1122` `$1125` | `$8502` `$8501` | `$811D` `$851D` |
| `$8100` | `$100` | - | solid |  | ground (66%) | fill 23%, thin ledge 9% | 21 | 8 | CathedralEntrance 3,10 | `$00FF` `$1121` | `$1522` `$1525` | `$811D` `$851D` | `$8102` `$8101` |
| `$809E` | `$09E` | - | solid |  | ground (60%) | fill 20%, ceiling 20% | 20 | 4 | IceBeamAcid 2,10 | `$00FF` `$80BB` | `$80FF` `$80BB` | `$805F` `$809D` | `$805F` `$849D` |
| `$814A` | `$14A` | - | solid |  | ground (42%) | tip 31%, ground, right end 10% | 19 | 7 | PostCrocPowerBombs 5,8 | `$00FF` `$8164` | `$814B` | `$8140` `$00FF` | `$8140` `$00FF` |
| `$8592` | `$192` | h | solid |  | ground (76%) | fill 17%, thin ledge 5% | 17 | 6 | GoldenTorizo 8,26 | `$06A6` `$86A6` | `$8DA4` `$8DA3` | `$8192` `$8108` | `$8191` `$8591` |
| `$8192` | `$192` | - | solid |  | ground (81%) | fill 12%, thin ledge 6% | 16 | 5 | GoldenTorizo 7,26 | `$02A6` `$9840` | `$89A3` `$81A2` | `$8191` `$8591` | `$8592` |
| `$81C2` | `$1C2` | - | solid |  | ground (36%) | fill 27%, ceiling 27% | 11 | 2 | MainHall 45,45 | `$00FF` `$02C0` | `$00FF` `$811C` | `$81C1` `$81C0` | `$81C1` `$85C0` |
| `$8225` | `$225` | - | solid |  | ground (100%) |  | 6 | 1 | LavaDive 11,11 | `$0228` `$022A` | `$8249` `$8176` | `$8225` `$8224` | `$8225` `$8226` |
| `$84AD` | `$0AD` | h | solid |  | ground (50%) | fill 25%, ground, left end 25% | 4 | 1 | LNFarming 0,10 | `$00FF` `$9C40` | `$8157` `$8146` | `$80AD` `$00FF` | `$80AD` |
| `$8046` | `$046` | - | solid |  | ground (66%) | fill 33% | 3 | 3 | SpeedBooster 13,6 | `$00FF` `$1182` | `$8066` | `$8045` | `$8141` `$81A5` |
| `$81D9` | `$1D9` | - | solid |  | ground (100%) |  | 2 | 2 | PostCrocFarming 18,28 | `$00FF` | `$8908` `$8164` | `$8908` `$8164` | `$85D9` |
| `$85D9` | `$1D9` | h | solid |  | ground (100%) |  | 2 | 2 | PostCrocFarming 19,28 | `$00FF` | `$8D08` `$8164` | `$81D9` | `$8D08` `$8164` |
| `$83EC` | `$3EC` | - | solid |  | ground (100%) |  | 2 | 1 | MainHall 71,37 | `$03E8` `$03CB` | `$13EA` `$13EB` | `$85A3` `$83EC` | `$83EC` `$81A3` |
| `$85BE` | `$1BE` | h | solid |  | ground (50%) | tip 50% | 2 | 2 | Pillar 37,12 | `$00FF` | `$81BE` `$00FF` | `$8191` | `$81BE` `$00FF` |
| `$8224` | `$224` | - | solid |  | ground (100%) |  | 1 | 1 | LavaDive 10,11 | `$0269` | `$8249` | `$8248` | `$8225` |
| `$8379` | `$379` | - | solid |  | ground (100%) |  | 1 | 1 | AcidStatue 11,29 | `$02C3` | `$81F5` | `$837C` | `$836B` |
| `$8378` | `$378` | - | solid |  | ground (100%) |  | 1 | 1 | AcidStatue 13,29 | `$00FF` | `$81F4` | `$836B` | `$837C` |
| `$8085` | `$085` | - | solid |  | ground (100%) |  | 1 | 1 | MainHall 70,42 | `$00FF` | `$8088` | `$805F` | `$90FF` |
| `$8485` | `$085` | h | solid |  | ground (100%) |  | 1 | 1 | MainHall 73,42 | `$00FF` | `$8488` | `$90FF` | `$805F` |
| `$81D7` | `$1D7` | - | solid |  | ground (100%) |  | 1 | 1 | Wasteland 23,46 | `$02A8` | `$8044` | `$81CD` | `$81D8` |
| `$81D8` | `$1D8` | - | solid |  | ground (100%) |  | 1 | 1 | Wasteland 24,46 | `$06A8` | `$8044` | `$81D7` | `$81CD` |
| `$85BF` | `$1BF` | h | solid |  | ground, left end (37%) | tip 25%, wall facing left 25% | 8 | 2 | WorstRoomInTheGame 11,10 | `$00FF` `$81A4` | `$00FF` `$89A3` | `$00FF` `$80FF` | `$8191` `$8591` |
| `$81B1` | `$1B1` | - | solid |  | ground, left end (75%) | fill 25% | 4 | 2 | RedKihunterShaft 14,59 | `$00FF` `$85C1` | `$81B3` | `$00FF` `$85C0` | `$85B1` `$8508` |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 3 | 3 | SpeedBooster 12,6 | `$00FF` | `$8065` | `$0072` `$00FF` | `$8046` |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 3 | 3 | SpeedBooster 11,7 | `$0072` `$00FF` | `$8047` | `$00FF` | `$8065` |
| `$80AD` | `$0AD` | - | solid |  | ground, right end (42%) | wall facing right 28%, fill 28% | 7 | 1 | LNFarming 1,10 | `$00FF` `$80AD` | `$80AD` `$88AD` | `$84AD` `$8157` | `$00FF` `$84AD` |
| `$85B1` | `$1B1` | h | solid |  | ground, right end (100%) |  | 3 | 1 | Wasteland 88,7 | `$00FF` | `$85B3` | `$81B1` | `$00FF` |
| `$854A` | `$14A` | h | solid |  | ground, right end (100%) |  | 1 | 1 | BubbleMountain 12,36 | `$00FF` | `$854B` | `$8163` | `$00FF` |
| `$8226` | `$226` | - | solid |  | ground, right end (100%) |  | 1 | 1 | LavaDive 17,11 | `$0227` | `$8176` | `$8225` | `$00FF` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 24576 | 13 | IceBeamSnake 16,0 | `$83FF` `$810D` | `$83FF` `$810D` | `$83FF` `$810D` | `$83FF` `$810D` |
| `$810D` | `$10D` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 11115 | 38 | IceBeamAcid 0,0 | `$810D` `$8113` | `$810D` `$8913` | `$810D` `$8142` | `$810D` `$8143` |
| `$8913` | `$113` | v | solid |  | fill (100%) |  | 1091 | 27 | Cathedral 30,1 | `$810D` `$850D` | `$1523` `$810C` | `$8913` `$8D16` | `$8913` `$8916` |
| `$8113` | `$113` | - | solid |  | fill (100%) |  | 1075 | 30 | IceBeamAcid 0,14 | `$811C` `$811D` | `$810D` `$8913` | `$8113` `$8516` | `$8113` `$851A` |
| `$8143` | `$143` | - | solid |  | fill (79%) | wall facing right 5%, ground 4% | 888 | 11 | BubbleMountain 11,43 | `$8142` `$8143` | `$8142` `$8143` | `$810D` `$8142` | `$8142` `$810D` |
| `$8142` | `$142` | - | solid |  | fill (95%) | wall facing left 1%, wall facing right 1% | 777 | 11 | BubbleMountain 14,43 | `$8143` `$810D` | `$8143` `$810D` | `$8143` `$810D` | `$810D` `$8143` |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 705 | 24 | IceBeamAcid 2,11 | `$80FF` `$8140` | `$80FF` `$811C` | `$80FF` `$8148` | `$80FF` `$8148` |
| `$81EF` | `$1EF` | - | solid |  | fill (94%) | ground 4%, ceiling 0% | 704 | 6 | AcidStatue 2,5 | `$81EF` `$83FF` | `$81EF` `$11F1` | `$81EF` `$81F4` | `$81EF` `$81FB` |
| `$850D` | `$10D` | h | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 594 | 18 | Cathedral 19,0 | `$850D` `$810D` | `$850D` `$810D` | `$850D` `$810D` | `$850D` `$8514` |
| `$811D` | `$11D` | - | solid |  | fill (51%) | ground 48% | 582 | 32 | IceBeamAcid 0,13 | `$00FF` `$80FF` | `$8113` `$810E` | `$811C` `$811D` | `$811C` `$811D` |
| `$8164` | `$164` | - | solid |  | fill (80%) | ceiling 4%, ground 3% | 549 | 7 | GreenBubblesMissiles 0,0 | `$8163` `$8164` | `$8163` `$8164` | `$8163` `$8164` | `$8163` `$8164` |
| `$8044` | `$044` | - | solid |  | fill (99%) | wall facing left 0%, wall facing right 0% | 536 | 11 | CathedralEntrance 31,0 | `$8044` `$8113` | `$8044` `$810D` | `$8044` `$83FF` | `$8044` `$83FF` |
| `$810E` | `$10E` | - | solid |  | fill (100%) |  | 436 | 22 | Cathedral 1,11 | `$810E` `$8913` | `$810E` `$8113` | `$810E` `$8508` | `$810E` `$8108` |
| `$8148` | `$148` | - | solid |  | fill (56%) | wall facing right 20%, wall facing left 20% | 425 | 14 | IceBeamTutorial 1,0 | `$8148` `$8144` | `$8148` `$8144` | `$00FF` `$8148` | `$00FF` `$8148` |
| `$8514` | `$114` | h | solid |  | fill (100%) |  | 416 | 27 | Cathedral 0,12 | `$8514` `$851A` | `$8514` `$8516` | `$810D` `$850D` | `$8107` `$8105` |
| `$8114` | `$114` | - | solid |  | fill (99%) | ground 0% | 386 | 27 | Cathedral 44,5 | `$8114` `$811A` | `$8114` `$891A` | `$8507` `$8505` | `$810D` `$850D` |
| `$81A2` | `$1A2` | - | solid |  | fill (76%) | wall facing left 23% | 377 | 11 | AcidStatue 0,34 | `$81A2` `$89A3` | `$81A2` `$81A5` | `$00FF` `$8514` | `$85A2` `$85A5` |
| `$8163` | `$163` | - | solid |  | fill (80%) | ground 6%, wall facing right 4% | 368 | 7 | GreenBubblesMissiles 3,0 | `$8164` `$8160` | `$8164` `$8160` | `$8164` `$8160` | `$8164` `$8160` |
| `$85A2` | `$1A2` | h | solid |  | fill (72%) | wall facing right 27% | 367 | 11 | AcidStatue 1,34 | `$85A2` `$85A5` | `$85A2` `$85A5` | `$81A2` `$81A5` | `$00FF` `$8114` |
| `$81CD` | `$1CD` | - | solid |  | fill (58%) | ground 19%, ceiling 14% | 347 | 9 | AcidStatue 2,3 | `$00FF` `$81EF` | `$81CB` `$8113` | `$81CD` `$00FF` | `$81CD` `$81BD` |
| `$805F` | `$05F` | - | solid |  | fill (44%) | tip 9%, thin wall 8% | 346 | 10 | IceBeamAcid 1,2 | `$805F` `$80BB` | `$805F` `$80BB` | `$805F` `$00FF` | `$805F` `$00FF` |
| `$8248` | `$248` | - | solid |  | fill (50%) | ceiling 9%, ground 8% | 329 | 1 | LavaDive 14,2 | `$8269` `$8268` | `$8269` `$0266` | `$8269` `$8268` | `$8269` `$8268` |
| `$8144` | `$144` | - | solid |  | fill (65%) | ground 6%, ceiling 6% | 326 | 11 | IceBeamTutorial 1,2 | `$8148` `$00FF` | `$8148` `$8146` | `$8144` `$8147` | `$8144` `$8147` |
| `$8191` | `$191` | - | solid |  | fill (52%) | ground 33%, ceiling 9% | 305 | 10 | AcidStatue 44,42 | `$00FF` `$81CB` | `$80FF` `$81CD` | `$8191` `$8190` | `$8191` `$8590` |
| `$81CB` | `$1CB` | - | solid |  | fill (64%) | ceiling 11%, wall facing right 5% | 300 | 10 | AcidStatue 0,32 | `$81CB` `$81CD` | `$81CB` `$00FF` | `$81CB` `$00FF` | `$81CB` `$00FF` |
| `$8508` | `$108` | h | solid |  | fill (96%) | ceiling 2%, wall facing left 1% | 295 | 26 | Cathedral 32,2 | `$8913` `$891A` | `$1122` `$8507` | `$8108` `$113F` | `$891A` `$8114` |
| `$8108` | `$108` | - | solid |  | fill (95%) | ceiling 3%, wall facing right 0% | 292 | 28 | Cathedral 30,2 | `$8913` `$8D1A` | `$1522` `$8107` | `$8D1A` `$8514` | `$8508` `$153F` |
| `$8268` | `$268` | - | solid |  | fill (99%) | ceiling 0% | 279 | 1 | LavaDive 37,1 | `$810D` `$8248` | `$810D` `$8248` | `$810D` `$8248` | `$810D` `$8248` |
| `$8141` | `$141` | - | solid |  | fill (53%) | ground 19%, ceiling 10% | 233 | 9 | BubbleMountain 13,38 | `$8147` `$00FF` | `$810D` `$8142` | `$8141` `$8140` | `$8141` `$8140` |
| `$8269` | `$269` | - | solid |  | fill (79%) | ground 12%, wall facing left 4% | 232 | 1 | LavaDive 4,2 | `$8248` `$8268` | `$8248` `$8268` | `$8248` `$8268` | `$8248` `$8268` |
| `$80BB` | `$0BB` | - | solid |  | fill (88%) | thin wall 7%, wall facing right 1% | 206 | 7 | IceBeamAcid 0,3 | `$805F` `$80BB` | `$805F` `$80BB` | `$80BB` `$00FF` | `$80BB` `$88BD` |
| `$810C` | `$10C` | - | solid |  | fill (59%) | ceiling 40% | 195 | 24 | Cathedral 31,2 | `$8913` `$8D13` | `$E89B` `$00FF` | `$810C` `$8108` | `$810C` `$8102` |
| `$8916` | `$116` | v | solid |  | fill (99%) | wall facing left 0% | 190 | 24 | Cathedral 33,1 | `$810D` `$850D` | `$891A` `$8114` | `$8913` `$891A` | `$810D` `$850D` |
| `$8D13` | `$113` | hv | solid |  | fill (100%) |  | 185 | 17 | CrocomireSpeedway 21,1 | `$810D` `$850D` | `$8508` `$810C` | `$8D13` `$891A` | `$8D13` `$8916` |
| `$891A` | `$11A` | v | solid |  | fill (100%) |  | 184 | 25 | Cathedral 33,2 | `$8916` `$8114` | `$8508` `$1123` | `$8508` `$1508` | `$8913` `$8916` |
| `$8160` | `$160` | - | solid |  | fill (71%) | ceiling 7%, wall facing left 7% | 171 | 6 | GreenBubblesMissiles 6,0 | `$8164` `$8163` | `$8164` `$8163` | `$8164` `$8163` | `$8164` `$8163` |
| `$8D1A` | `$11A` | hv | solid |  | fill (100%) |  | 159 | 26 | Cathedral 29,2 | `$8D16` `$8514` | `$8108` `$1523` | `$8913` `$8D16` | `$8108` `$1108` |
| `$8D16` | `$116` | hv | solid |  | fill (99%) | wall facing right 0% | 153 | 26 | Cathedral 29,1 | `$810D` `$850D` | `$8D1A` `$8514` | `$810D` `$850D` | `$8913` `$8D1A` |
| `$8513` | `$113` | h | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 153 | 13 | CrocomireSpeedway 193,11 | `$851C` `$851D` | `$810D` `$850D` | `$8513` `$811A` | `$8513` `$851A` |
| `$8176` | `$176` | - | solid |  | fill (39%) | ceiling 31%, thin ledge 8% | 146 | 2 | LavaDive 2,11 | `$8176` `$8175` | `$8176` `$00FF` | `$8176` `$8175` | `$8176` `$8175` |
| `$8516` | `$116` | h | solid |  | fill (100%) |  | 144 | 27 | Cathedral 24,16 | `$851A` `$8514` | `$810D` `$8D16` | `$810D` `$850D` | `$8113` `$851A` |
| `$8145` | `$145` | - | solid |  | fill (48%) | ceiling 13%, ground 13% | 143 | 4 | NorfairReserveTank 16,0 | `$8145` `$0228` | `$8145` `$8140` | `$8145` `$00FF` | `$8145` `$8140` |
| `$851A` | `$11A` | h | solid |  | fill (100%) |  | 138 | 27 | Cathedral 24,15 | `$8908` `$811D` | `$8516` `$8514` | `$8113` `$8516` | `$8105` `$810E` |
| `$8908` | `$108` | v | solid |  | fill (90%) | ground 8%, wall facing right 1% | 137 | 24 | Cathedral 24,13 | `$8107` `$8105` | `$851A` `$810E` | `$8514` `$810E` | `$8D08` `$111E` |
| `$8D08` | `$108` | hv | solid |  | fill (91%) | ground 7%, wall facing left 0% | 134 | 22 | Cathedral 11,15 | `$8908` `$8506` | `$811A` `$810E` | `$8908` `$810E` | `$810E` `$8114` |
| `$8154` | `$154` | - | solid |  | fill (86%) | ground 5%, ceiling 3% | 133 | 3 | LNFarming 1,2 | `$8154` `$8153` | `$8154` `$8153` | `$8153` `$8154` | `$8153` `$8154` |
| `$851C` | `$11C` | h | solid |  | fill (70%) | ground 29%, thin ledge 0% | 130 | 19 | Cathedral 1,22 | `$00FF` `$80FF` | `$8513` `$8113` | `$851D` `$811D` | `$851D` `$811D` |
| `$8146` | `$146` | - | solid |  | fill (64%) | wall facing left 13%, wall facing right 12% | 125 | 13 | IceBeamTutorial 1,11 | `$8144` `$8148` | `$8148` `$8144` | `$00FF` `$8144` | `$00FF` `$8144` |
| `$8153` | `$153` | - | solid |  | fill (73%) | ground 8%, wall facing right 6% | 125 | 4 | Ridley 2,0 | `$8154` `$8140` | `$8154` `$8140` | `$8154` `$8140` | `$8154` `$8140` |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 112 | 27 | Cathedral 22,15 | `$811C` `$8D08` | `$8114` `$8116` | `$8505` `$8D08` | `$8113` `$8116` |
| `$851D` | `$11D` | h | solid |  | fill (70%) | ground 28%, ceiling 0% | 112 | 19 | Cathedral 14,20 | `$00FF` `$8144` | `$8513` `$8113` | `$851C` `$811C` | `$851C` `$811C` |
| `$8591` | `$191` | h | solid |  | fill (48%) | ground 34%, thin ledge 11% | 85 | 8 | AcidStatue 13,39 | `$00FF` `$81CB` | `$80FF` `$00FF` | `$8591` `$8191` | `$8591` `$8590` |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 82 | 25 | Cathedral 11,18 | `$8114` `$811A` | `$810D` `$850D` | `$8113` `$811A` | `$810D` `$8516` |
| `$8545` | `$145` | h | solid |  | fill (60%) | ground 18%, wall facing right 12% | 81 | 1 | NorfairReserveTank 0,0 | `$8545` `$0628` | `$8545` `$1655` | `$8545` `$1655` | `$8545` `$00FF` |
| `$85A5` | `$1A5` | h | solid |  | fill (57%) | wall facing right 42% | 69 | 9 | AcidStatue 17,34 | `$85A2` `$8DA3` | `$85A2` `$85A3` | `$81A2` `$89A5` | `$00FF` `$80FF` |
| `$85A3` | `$1A3` | h | solid |  | fill (66%) | wall facing right 33% | 68 | 10 | AcidStatue 1,37 | `$85A2` `$85A5` | `$81CB` `$8191` | `$81A4` `$81A3` | `$00FF` `$80FF` |
| `$80BD` | `$0BD` | - | solid |  | fill (44%) | thin wall 28%, wall facing right 17% | 67 | 6 | IceBeamAcid 1,3 | `$805F` `$810C` | `$88BD` `$F8BD` | `$00FF` `$80BB` | `$00FF` `$80BB` |
| `$88BD` | `$0BD` | v | solid |  | fill (53%) | thin wall 19%, wall facing right 17% | 67 | 6 | IceBeamAcid 1,4 | `$80BD` `$80BE` | `$805F` `$80BB` | `$80BB` `$00FF` | `$00FF` `$80BB` |
| `$814E` | `$14E` | - | solid |  | fill (100%) |  | 64 | 2 | MainHall 127,32 | `$814E` `$8147` | `$814E` `$8147` | `$8148` `$814E` | `$8148` `$814E` |
| `$8162` | `$162` | - | solid |  | fill (80%) | ground 4%, wall facing right 4% | 63 | 7 | GreenBubblesMissiles 1,0 | `$8164` `$8163` | `$8164` `$8163` | `$8164` `$8163` | `$8164` `$8163` |
| `$89A3` | `$1A3` | v | solid |  | fill (70%) | wall facing left 29% | 62 | 8 | AcidStatue 0,33 | `$81CB` `$8191` | `$81A2` `$81A5` | `$00FF` `$80FF` | `$8DA4` `$8DA3` |
| `$8DA3` | `$1A3` | hv | solid |  | fill (70%) | wall facing right 29% | 61 | 9 | AcidStatue 15,33 | `$8191` `$81CB` | `$85A2` `$85A5` | `$89A4` `$89A3` | `$00FF` `$80FF` |
| `$807B` | `$07B` | - | solid |  | fill (73%) | ceiling 26% | 57 | 2 | BubbleMountain 22,63 | `$8913` `$A056` | `$805F` `$80BB` | `$807B` `$807A` | `$807B` `$807C` |
| `$81A3` | `$1A3` | - | solid |  | fill (69%) | wall facing left 25%, ceiling, left end 5% | 56 | 9 | AcidStatue 46,36 | `$81A2` `$81A5` | `$8191` `$81CD` | `$00FF` `$1103` | `$85A3` `$85A4` |
| `$8175` | `$175` | - | solid |  | fill (100%) |  | 56 | 1 | Plowerhouse 0,2 | `$810D` `$8175` | `$8176` `$8175` | `$8175` `$8176` | `$8175` `$8176` |
| `$81A5` | `$1A5` | - | solid |  | fill (74%) | wall facing left 25% | 55 | 9 | AcidStatue 0,35 | `$81A2` `$89A3` | `$81A2` `$81A3` | `$00FF` `$81CB` | `$85A2` `$8DA5` |
| `$8161` | `$161` | - | solid |  | fill (66%) | ceiling 11%, wall facing left 9% | 54 | 7 | GreenBubblesMissiles 10,0 | `$8164` `$8163` | `$8164` `$8163` | `$8163` `$8164` | `$8164` `$8163` |
| `$81F4` | `$1F4` | - | solid |  | fill (94%) | ground 3%, wall facing left 1% | 51 | 2 | AcidStatue 3,10 | `$81EF` `$81F4` | `$81EF` `$81F4` | `$81F5` `$81F3` | `$81EF` `$81F5` |
| `$8174` | `$174` | - | solid |  | fill (88%) | wall facing right 12% | 50 | 3 | CathedralEntrance 9,28 | `$8174` `$8140` | `$8174` `$851C` | `$80FF` `$814B` | `$80FF` `$A49C` |
| `$8081` | `$081` | - | solid |  | fill (90%) | wall facing right 4%, ceiling 4% | 50 | 2 | IceBeamSnake 0,47 | `$8142` `$8113` | `$8142` `$8143` | `$8081` `$8142` | `$8081` `$8143` |
| `$8DA4` | `$1A4` | hv | solid |  | fill (57%) | wall facing right 42% | 49 | 9 | AcidStatue 1,33 | `$81CB` `$8191` | `$85A2` `$85A5` | `$89A3` `$81A2` | `$00FF` `$80FF` |
| `$81FA` | `$1FA` | - | solid |  | fill (57%) | wall facing left 21%, ceiling 17% | 47 | 4 | AcidStatue 5,14 | `$81EF` `$121F` | `$81EF` `$00FF` | `$00FF` `$81FB` | `$81EF` `$81FB` |
| `$89A4` | `$1A4` | v | solid |  | fill (67%) | wall facing left 32% | 46 | 10 | AcidStatue 14,33 | `$8191` `$81CB` | `$81A2` `$81A3` | `$00FF` `$8514` | `$8DA3` `$85A2` |
| `$81FB` | `$1FB` | - | solid |  | fill (68%) | ceiling 15%, wall facing right 11% | 45 | 4 | AcidStatue 3,5 | `$81EF` `$121E` | `$81EF` `$00FF` | `$81EF` `$81FA` | `$81FA` `$00FF` |
| `$837C` | `$37C` | - | solid |  | fill (97%) | ceiling 2% | 44 | 1 | AcidStatue 29,5 | `$836B` `$81EF` | `$81EF` `$81E1` | `$837C` `$837B` | `$837C` `$83FF` |
| `$81A4` | `$1A4` | - | solid |  | fill (73%) | wall facing left 24%, ceiling, left end 2% | 41 | 11 | AcidStatue 0,37 | `$81A2` `$8191` | `$81CB` `$81A2` | `$00FF` `$81C1` | `$85A3` `$85A2` |
| `$8170` | `$170` | - | solid |  | fill (60%) | ground, right end 26%, ground 12% | 41 | 10 | AcidStatue 6,42 | `$00FF` `$81CD` | `$8190` `$819D` | `$816F` `$8191` | `$00FF` `$81CF` |
| `$8570` | `$170` | h | solid |  | fill (50%) | ground, left end 40%, ground 10% | 40 | 10 | AcidStatue 12,39 | `$00FF` `$81CD` | `$8590` `$819D` | `$00FF` `$81CF` | `$856F` `$8191` |
| `$81D0` | `$1D0` | - | solid |  | fill (100%) |  | 39 | 2 | AcidStatue 1,2 | `$8044` `$81CC` | `$81CD` `$836C` | `$81D0` `$811C` | `$81D0` `$811C` |
| `$81F5` | `$1F5` | - | solid |  | fill (92%) | ground 5%, wall facing right 2% | 39 | 2 | AcidStatue 2,10 | `$81EF` `$837C` | `$81F3` `$81EF` | `$81EF` `$81F4` | `$81F4` `$81E1` |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 37 | 13 | IceBeamSnake 4,45 | `$80FF` `$8147` | `$8113` `$83FF` | `$8129` `$8521` | `$811D` `$811C` |
| `$81BE` | `$1BE` | - | solid |  | fill (36%) | ground 24%, ground, left end 21% | 33 | 8 | AcidStatue 8,40 | `$00FF` `$81BF` | `$8191` `$811C` | `$00FF` `$8DA3` | `$8191` `$81BF` |
| `$816F` | `$16F` | - | solid |  | fill (30%) | tip 24%, ceiling, left end 15% | 33 | 9 | AcidStatue 5,42 | `$00FF` `$8191` | `$00FF` `$80FF` | `$00FF` `$81CD` | `$8170` |
| `$81BF` | `$1BF` | - | solid |  | fill (42%) | ceiling, right end 15%, ground, right end 15% | 33 | 8 | AcidStatue 13,43 | `$00FF` `$80FF` | `$00FF` `$81CD` | `$8191` `$81BE` | `$00FF` `$02A8` |
| `$80BE` | `$0BE` | - | solid |  | fill (58%) | wall facing left 25%, wall facing right 16% | 31 | 2 | IceBeamTutorial 0,15 | `$805F` `$80BD` | `$805F` `$88BD` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | MainHall 68,0 | `$8067` | `$8067` `$886C` | `$8044` | `$8068` |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | MainHall 69,0 | `$8068` | `$8068` `$886D` | `$8067` | `$8069` |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | MainHall 74,0 | `$8468` | `$8468` `$8C6D` | `$8469` | `$8467` |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | MainHall 75,0 | `$8467` | `$8467` `$8C6C` | `$8468` | `$8044` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 30 | 11 | IceBeamSnake 2,45 | `$80FF` `$8144` | `$8113` `$83FF` | `$811D` `$811C` | `$8129` `$8520` |
| `$85A4` | `$1A4` | h | solid |  | fill (53%) | wall facing right 36%, ceiling, right end 10% | 30 | 9 | AcidStatue 47,36 | `$85A2` `$85A5` | `$8191` `$81CD` | `$81A3` `$81A2` | `$00FF` `$8531` |
| `$81C1` | `$1C1` | - | solid |  | fill (48%) | ceiling 31%, ground 20% | 29 | 2 | MainHall 44,45 | `$00FF` `$02C0` | `$00FF` `$811C` | `$81C1` `$81C2` | `$81C1` `$81C2` |
| `$81CC` | `$1CC` | - | solid |  | fill (58%) | ceiling 20%, ground 20% | 29 | 2 | RedKihunterShaft 1,3 | `$8913` `$00FF` | `$81D0` `$00FF` | `$81CD` `$8191` | `$81CD` `$81EF` |
| `$85C1` | `$1C1` | h | solid |  | fill (55%) | ceiling 17%, thin ledge 13% | 29 | 1 | RedKihunterShaft 2,18 | `$00FF` `$8523` | `$00FF` `$81B2` | `$85C1` `$85C2` | `$85C1` `$85C0` |
| `$8249` | `$249` | - | solid |  | fill (71%) | ground 28% | 28 | 1 | LavaDive 0,11 | `$8249` `$8225` | `$8249` `$80FF` | `$8249` `$8176` | `$8176` `$8249` |
| `$850C` | `$10C` | h | solid |  | fill (51%) | ceiling 48% | 27 | 11 | CathedralEntrance 2,2 | `$8913` `$8D13` | `$00FF` `$9040` | `$850C` `$810C` | `$850C` `$8508` |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 27 | 8 | IceBeamSnake 3,45 | `$80FF` `$8191` | `$8113` `$83FF` | `$8120` `$8128` | `$8520` `$8128` |
| `$891D` | `$11D` | v | solid |  | fill (62%) | ceiling 37% | 27 | 3 | CrocomireSpeedway 169,38 | `$8913` `$891A` | `$00FF` `$8DA6` | `$891C` `$8D06` | `$891C` `$8108` |
| `$81A0` | `$1A0` | - | solid |  | fill (57%) | thin wall 19%, wall facing right 15% | 26 | 4 | MainHall 3,44 | `$81A0` `$81A6` | `$81A0` `$83FF` | `$00FF` `$80FF` | `$00FF` `$81EF` |
| `$854F` | `$14F` | h | solid |  | fill (88%) | ceiling 8%, ground 4% | 25 | 1 | RidleyETank 6,2 | `$8154` `$8153` | `$8154` `$8153` | `$8154` `$8153` | `$8154` `$8153` |
| `$818B` | `$18B` | - | solid |  | fill (100%) |  | 23 | 1 | IceBeamTutorial 2,14 | `$116B` `$816B` | `$80FF` | `$818B` `$8148` | `$818B` `$8148` |
| `$850E` | `$10E` | h | solid |  | fill (100%) |  | 23 | 8 | CrocomireSpeedway 193,27 | `$850E` `$1128` | `$8513` `$850E` | `$850E` `$811D` | `$850E` `$151F` |
| `$8742` | `$342` | h | solid |  | fill (100%) |  | 23 | 1 | AcidStatue 0,2 | `$8742` `$8044` | `$8742` `$836B` |  | `$81EF` `$81FB` |
| `$81E1` | `$1E1` | - | solid |  | fill (100%) |  | 23 | 2 | AcidStatue 1,14 | `$837C` `$81E1` | `$81EF` `$81E1` | `$81F5` `$81E1` | `$81F4` `$81F2` |
| `$8DA5` | `$1A5` | hv | solid |  | fill (73%) | wall facing right 26% | 23 | 7 | AcidStatue 15,35 | `$85A2` `$8DA3` | `$85A2` `$85A3` | `$81A2` `$81A5` | `$00FF` `$80FF` |
| `$89A5` | `$1A5` | v | solid |  | fill (50%) | wall facing left 50% | 22 | 3 | AcidStatue 21,44 | `$81A2` `$81CB` | `$81A2` `$81A3` | `$00FF` `$80FF` | `$85A5` `$85A2` |
| `$81CF` | `$1CF` | - | solid |  | fill (90%) | wall facing right 4%, wall facing left 4% | 22 | 6 | MainHall 0,37 | `$81CD` `$8913` | `$81CB` `$8191` | `$81CF` `$81CD` | `$81CF` `$8570` |
| `$814C` | `$14C` | - | solid |  | fill (61%) | ceiling, left end 9%, ground 9% | 21 | 6 | UpperNorfairFarming 30,10 | `$8146` `$00FF` | `$8146` `$8148` | `$8147` `$814C` | `$8147` `$814C` |
| `$836B` | `$36B` | - | solid |  | fill (90%) | ground 5%, thin ledge 5% | 20 | 1 | AcidStatue 0,4 | `$81CD` `$81CE` | `$837C` `$8742` | `$836B` `$835B` | `$836B` `$83FF` |
| `$81BD` | `$1BD` | - | solid |  | fill (30%) | wall facing right 15%, ground 15% | 20 | 6 | AcidStatue 11,35 | `$00FF` `$121E` | `$00FF` `$81CD` | `$81CD` `$81CC` | `$00FF` `$F1FA` |
| `$814B` | `$14B` | - | solid |  | fill (57%) | thin wall 21%, wall facing right 10% | 19 | 7 | PostCrocPowerBombs 5,9 | `$814A` | `$8140` `$851D` | `$8174` `$00FF` | `$8174` `$00FF` |
| `$81F3` | `$1F3` | - | solid |  | fill (100%) |  | 19 | 2 | AcidStatue 2,16 | `$81F5` `$81EF` | `$81EF` `$81FA` | `$81EF` `$81FA` | `$81F4` `$81F2` |
| `$814F` | `$14F` | - | solid |  | fill (94%) | wall facing right 5% | 18 | 2 | LNFarming 2,3 | `$8153` `$8154` | `$8153` `$8154` | `$8154` `$8153` | `$8154` `$8153` |
| `$81F2` | `$1F2` | - | solid |  | fill (100%) |  | 16 | 2 | AcidStatue 1,5 | `$81EF` `$837C` | `$81EF` `$81CB` | `$81E1` `$81F5` | `$81EF` `$121E` |
| `$85A7` | `$1A7` | h | solid |  | fill (50%) | wall facing left 25%, thin wall 12% | 16 | 4 | MainHall 29,44 | `$81A0` `$89A1` | `$81A0` `$81A7` | `$00FF` `$80FF` | `$00FF` `$80FF` |
| `$85C0` | `$1C0` | h | solid |  | fill (37%) | ground 25%, wall facing right 12% | 16 | 2 | MainHall 46,45 | `$00FF` `$80FF` | `$811D` `$00FF` | `$85C1` `$81C1` | `$00FF` `$81A2` |
| `$893B` | `$13B` | v | solid |  | fill (100%) |  | 15 | 4 | CrocomireSpeedway 75,12 | `$810D` `$83FF` | `$1508` `$110C` | `$193A` `$893A` | `$8916` `$8913` |
| `$8521` | `$121` | h | solid |  | fill (93%) | wall facing left 6% | 15 | 7 | PostCrocPowerBombs 6,12 | `$80FF` `$8147` | `$811D` `$8D08` | `$80FF` `$82C0` | `$8520` `$8129` |
| `$81CE` | `$1CE` | - | solid |  | fill (100%) |  | 15 | 2 | AcidStatue 29,11 | `$81CD` | `$836B` `$8191` | `$81CD` `$81CE` | `$81CD` `$81CE` |
| `$8342` | `$342` | - | solid |  | fill (100%) |  | 15 | 1 | AcidStatue 31,14 | `$8342` `$837C` | `$8342` `$837C` | `$81EF` `$81E1` | `$83FF` |
| `$81D2` | `$1D2` | - | solid |  | fill (100%) |  | 15 | 12 | GoldenTorizo 13,11 | `$8191` `$8140` | `$11D4` | `$11D1` `$81D1` | `$81CB` `$8148` |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 14 | 6 | PostCrocPowerBombs 7,12 | `$80FF` | `$8113` `$83FF` | `$8120` `$8129` | `$8520` `$8129` |
| `$8914` | `$114` | v | solid |  | fill (100%) |  | 14 | 4 | WaveBeam 14,15 | `$8914` `$811A` | `$8914` `$8116` | `$8505` `$8507` | `$810D` `$890D` |
| `$85D2` | `$1D2` | h | solid |  | fill (100%) |  | 14 | 11 | GoldenTorizo 2,11 | `$8191` `$8140` | `$15D4` | `$81CB` `$8148` | `$15D1` `$85D1` |
| `$891C` | `$11C` | v | solid |  | fill (76%) | ceiling 23% | 13 | 2 | CrocomireSpeedway 170,38 | `$8913` `$811D` | `$81CD` `$00FF` | `$891D` `$810C` | `$891D` `$8108` |
| `$81BC` | `$1BC` | - | solid |  | fill (38%) | wall facing left 23%, ceiling, left end 15% | 13 | 4 | AcidStatue 13,38 | `$00FF` `$8908` | `$00FF` `$8108` | `$00FF` `$51FB` | `$81CD` `$81CC` |
| `$81C0` | `$1C0` | - | solid |  | fill (46%) | tip 30%, ground 23% | 13 | 2 | MainHall 43,45 | `$00FF` `$81C1` | `$811D` `$00FF` | `$00FF` `$85A2` | `$81C1` `$85C1` |
| `$8228` | `$228` | - | solid |  | fill (100%) |  | 12 | 2 | KronicBoost 27,43 | `$80FF` `$8140` | `$8145` `$8248` | `$80FF` `$8145` | `$80FF` `$8174` |
| `$81A7` | `$1A7` | - | solid |  | fill (66%) | wall facing right 16%, thin wall 8% | 12 | 4 | MainHall 25,44 | `$85A7` `$8DA6` | `$8113` `$81A0` | `$810E` `$00FF` | `$00FF` `$8128` |
| `$81A1` | `$1A1` | - | solid |  | fill (91%) | wall facing right 8% | 12 | 2 | MainHall 3,45 | `$81A1` `$81A0` | `$81CF` `$81A1` | `$810E` `$8108` | `$8508` `$811C` |
| `$8157` | `$157` | - | solid |  | fill (75%) | thin ledge 16%, tip 8% | 12 | 1 | LNFarming 3,2 | `$8154` `$00FF` | `$0156` `$8153` | `$8153` `$8157` | `$8157` `$8154` |
| `$8173` | `$173` | - | solid |  | fill (100%) |  | 12 | 1 | MetalPirates 3,14 | `$8171` `$8173` | `$8173` | `$8154` `$8153` | `$8154` `$8153` |
| `$8531` | `$131` | h | solid |  | fill (100%) |  | 11 | 3 | CrocomireSpeedway 126,36 | `$8114` `$8916` | `$81CB` `$892F` | `$85A2` `$85A4` | `$810D` `$850D` |
| `$8183` | `$183` | - | solid |  | fill (81%) | ceiling, right end 9%, wall facing right 9% | 11 | 2 | BubbleMountain 5,34 | `$8164` `$8144` | `$80FF` `$00FF` | `$8163` `$8164` | `$80FF` `$00FF` |
| `$8182` | `$182` | - | solid |  | fill (90%) | ceiling 10% | 10 | 2 | BubbleMountain 29,17 | `$8164` `$8144` | `$80FF` `$8164` | `$8164` `$80FF` | `$8164` `$8160` |
| `$83C9` | `$3C9` | - | solid |  | fill (100%) |  | 10 | 2 | MickeyMouse 48,28 | `$810D` `$8143` | `$810D` `$83C8` | `$810D` `$8142` | `$810D` `$8148` |
| `$8DA6` | `$1A6` | hv | solid |  | fill (70%) | ground, left end 10%, wall facing left 10% | 10 | 3 | WorstRoomInTheGame 3,92 | `$891D` `$00FF` | `$81A7` `$81A0` | `$00FF` `$810E` | `$80FF` `$810E` |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 9 | 3 | CathedralEntrance 35,16 | `$8139` `$852D` | `$8139` `$8138` | `$8508` `$8507` | `$8107` `$8105` |
| `$82C0` | `$2C0` | - | solid |  | fill (100%) |  | 9 | 2 | PostCrocPowerBombs 5,11 | `$82C1` `$8140` | `$811C` `$82C0` | `$80FF` `$8121` | `$80FF` `$8521` |
| `$8563` | `$163` | h | solid |  | fill (55%) | wall facing right 22%, wall facing left 22% | 9 | 2 | BubbleMountain 0,45 | `$8164` `$8160` | `$8164` `$8564` | `$8164` `$00FF` | `$00FF` `$8164` |
| `$8D31` | `$131` | hv | solid |  | fill (88%) | ceiling 11% | 9 | 3 | SingleChamber 15,7 | `$81CB` `$8135` | `$8114` `$0114` | `$85A3` `$85A2` | `$810D` `$8131` |
| `$88AD` | `$0AD` | v | solid |  | fill (44%) | ceiling, right end 22%, wall facing right 22% | 9 | 1 | LNFarming 5,2 | `$88AD` `$810D` | `$88AD` `$00FF` | `$8CAD` `$8154` | `$00FF` `$8CAD` |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 8 | 7 | CathedralEntrance 35,21 | `$813C` `$8139` | `$8108` `$1103` | `$1508` `$111F` | `$151F` `$8108` |
| `$821F` | `$21F` | - | solid |  | fill (100%) |  | 8 | 2 | AcidStatue 29,17 | `$81EF` `$81F4` | `$81EF` `$81E1` | `$81FB` `$85A2` | `$81EF` `$81F5` |
| `$8DA2` | `$1A2` | hv | solid |  | fill (87%) | wall facing right 12% | 8 | 4 | AcidStatue 15,36 | `$8DA3` `$85A2` | `$85A3` `$85A2` | `$89A2` `$81A2` | `$81A2` `$81E1` |
| `$85EF` | `$1EF` | h | solid |  | fill (100%) |  | 8 | 1 | AcidStatue 45,43 | `$85EF` `$8191` | `$85EF` `$811D` | `$85EF` `$81F4` | `$85EF` `$81F5` |
| `$85CA` | `$1CA` | h | solid |  | fill (100%) |  | 8 | 4 | AcidStatue 6,44 | `$81CD` `$8191` | `$86A3` `$81EF` | `$81CE` `$85C6` | `$89A4` `$82C6` |
| `$8155` | `$155` | - | solid |  | fill (75%) | wall facing right 12%, wall facing left 12% | 8 | 2 | Ridley 3,3 | `$810D` `$8140` | `$8176` `$15D1` | `$8176` `$8140` | `$8176` `$0156` |
| `$85CB` | `$1CB` | h | solid |  | fill (100%) |  | 8 | 1 | Wasteland 18,17 | `$8131` `$85CB` | `$8931` `$85CB` | `$810D` `$A09C` | `$8191` `$81A2` |
| `$8537` | `$137` | h | solid |  | fill (100%) |  | 7 | 5 | Cathedral 14,21 | `$8908` `$851D` | `$1108` `$8108` | `$811B` `$852E` | `$8108` `$822F` |
| `$8112` | `$112` | - | solid |  | fill (85%) | ground 14% | 7 | 5 | CrocomireSpeedway 159,42 | `$811D` `$111C` | `$8114` `$891A` | `$810E` `$8505` | `$8113` `$8512` |
| `$8121` | `$121` | - | solid |  | fill (85%) | wall facing right 14% | 7 | 4 | PostCrocPowerBombs 4,12 | `$80FF` `$8147` | `$811D` `$8908` | `$8120` `$8128` | `$82C0` `$00FF` |
| `$890D` | `$10D` | v | solid |  | fill (100%) |  | 7 | 3 | SpeedBoosterHall 19,16 | `$810D` `$8516` | `$810D` `$8D16` | `$890D` `$810D` | `$890D` `$810D` |
| `$8135` | `$135` | - | solid |  | fill (100%) |  | 7 | 1 | SingleChamber 15,0 | `$8135` | `$8135` `$8D31` | `$810E` `$8163` | `$810D` `$8D16` |
| `$8131` | `$131` | - | solid |  | fill (85%) | ceiling 14% | 7 | 2 | SingleChamber 16,7 | `$8514` `$8D16` | `$85CB` `$0535` | `$810D` `$8D31` | `$81A2` `$8108` |
| `$8628` | `$228` | h | solid |  | fill (100%) |  | 7 | 1 | KronicBoost 17,43 | `$80FF` `$8140` | `$8145` `$8143` | `$80FF` `$8145` | `$80FF` `$8145` |
| `$85A9` | `$1A9` | h | solid |  | fill (100%) |  | 7 | 2 | MainHall 93,44 | `$80FF` `$81C1` | `$85AA` `$85AB` | `$85AD` `$85AB` | `$80FF` `$81A3` |
| `$81C4` | `$1C4` | - | solid |  | fill (100%) |  | 7 | 2 | MainHall 80,45 | `$80FF` `$81CD` | `$81C8` `$811C` | `$80FF` `$8EC7` | `$81C5` `$81C9` |
| `$81B2` | `$1B2` | - | solid |  | fill (42%) | ground, left end 42%, ground 14% | 7 | 2 | RedKihunterShaft 2,19 | `$00FF` `$85C1` | `$81B4` | `$00FF` `$851F` | `$81B3` `$85B9` |
| `$81B4` | `$1B4` | - | solid |  | fill (57%) | wall facing left 42% | 7 | 2 | RedKihunterShaft 2,20 | `$81B2` | `$81B6` | `$00FF` `$853F` | `$81B5` |
| `$81B5` | `$1B5` | - | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 3,20 | `$81B3` `$85B9` | `$81B7` | `$81B4` | `$85B5` `$8508` |
| `$85B5` | `$1B5` | h | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 4,20 | `$81B9` `$85B3` | `$85B7` | `$81B5` `$8108` | `$85B4` `$8507` |
| `$81B6` | `$1B6` | - | solid |  | fill (85%) | wall facing left 14% | 7 | 2 | RedKihunterShaft 2,21 | `$81B4` | `$8191` `$8591` | `$8170` `$86A6` | `$81B7` |
| `$81B7` | `$1B7` | - | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 3,21 | `$81B5` | `$8191` `$8591` | `$81B6` | `$85B7` `$8108` |
| `$85B7` | `$1B7` | h | solid |  | fill (100%) |  | 7 | 2 | RedKihunterShaft 4,21 | `$85B5` | `$8191` `$8591` | `$81B7` `$8508` | `$85B6` `$8506` |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 6 | 5 | Cathedral 13,21 | `$8514` `$851A` | `$8514` `$8D1A` | `$810D` `$83FF` | `$8537` `$8118` |
| `$813C` | `$13C` | - | solid |  | fill (100%) |  | 6 | 6 | CathedralEntrance 35,15 | `$810D` `$850D` | `$8138` `$8139` | `$8913` `$891A` | `$8913` `$8D1A` |
| `$816B` | `$16B` | - | solid |  | fill (100%) |  | 6 | 1 | IceBeamTutorial 2,13 | `$80FF` | `$818B` | `$8146` `$816B` | `$8146` `$816B` |
| `$8938` | `$138` | v | solid |  | fill (100%) |  | 6 | 3 | CrumbleShaft 5,61 | `$811D` `$810E` | `$893C` `$892D` | `$811D` `$811C` | `$811D` `$8106` |
| `$893C` | `$13C` | v | solid |  | fill (100%) |  | 6 | 2 | CrumbleShaft 5,62 | `$8938` `$8111` | `$810D` | `$8113` | `$8113` `$8513` |
| `$8132` | `$132` | - | solid |  | fill (100%) |  | 6 | 4 | CrocomireSpeedway 119,36 | `$810D` `$8143` | `$8108` `$1523` | `$8D16` `$8D13` | `$8936` `$8D30` |
| `$8936` | `$136` | v | solid |  | fill (100%) |  | 6 | 3 | SingleChamber 35,4 | `$810D` | `$1103` `$8102` | `$8132` `$8D36` | `$8532` `$8D36` |
| `$8931` | `$131` | v | solid |  | fill (83%) | ground 16% | 6 | 2 | SingleChamber 16,9 | `$85CB` `$0535` | `$8514` `$8516` | `$810D` `$8114` | `$81A4` `$81A3` |
| `$836C` | `$36C` | - | solid |  | fill (50%) | ceiling 50% | 6 | 1 | AcidStatue 1,3 | `$81D0` | `$00FF` `$836B` | `$81CD` `$8742` | `$81CD` `$83FF` |
| `$89A2` | `$1A2` | v | solid |  | fill (100%) |  | 6 | 4 | AcidStatue 14,35 | `$89A3` `$81A2` | `$89A2` `$81A4` | `$80FF` `$81FA` | `$8DA2` `$8DA5` |
| `$81FD` | `$1FD` | - | solid |  | fill (100%) |  | 6 | 3 | MainHall 125,36 | `$81EF` `$81F2` | `$8147` `$11FE` | `$81EF` `$81FA` | `$81FA` `$8146` |
| `$89A1` | `$1A1` | v | solid |  | fill (50%) | thin wall 16%, wall facing left 16% | 6 | 3 | MainHall 37,44 | `$81D0` `$81CB` | `$85A7` `$81A0` | `$00FF` `$8108` | `$00FF` `$80FF` |
| `$81A9` | `$1A9` | - | solid |  | fill (100%) |  | 6 | 2 | MainHall 91,45 | `$80FF` `$86A4` | `$81AB` `$811C` | `$80FF` `$85C0` | `$85AE` `$81AB` |
| `$89A6` | `$1A6` | v | solid |  | fill (83%) | wall facing left 16% | 6 | 2 | FastRipper 34,11 | `$891D` `$81D0` | `$81A1` `$85A7` | `$811D` `$00FF` | `$810E` `$80FF` |
| `$81C7` | `$1C7` | - | solid |  | fill (100%) |  | 6 | 2 | WorstRoomInTheGame 13,90 | `$11C5` `$11C9` | `$80FF` `$81CD` | `$11C8` `$81C8` | `$81BE` `$81BC` |
| `$85B2` | `$1B2` | h | solid |  | fill (33%) | ground, right end 33%, wall facing right 16% | 6 | 2 | RedKihunterShaft 5,19 | `$00FF` `$85C0` | `$85B4` | `$85B3` `$81B9` | `$00FF` `$80FF` |
| `$85B6` | `$1B6` | h | solid |  | fill (83%) | wall facing right 16% | 6 | 2 | RedKihunterShaft 5,21 | `$85B4` | `$8191` `$8591` | `$85B7` | `$8570` `$1521` |
| `$8118` | `$118` | - | solid |  | fill (100%) |  | 5 | 3 | CrocomireSpeedway 195,12 | `$111D` `$811C` | `$1108` `$8108` | `$8118` `$811B` | `$8118` `$8537` |
| `$8137` | `$137` | - | solid |  | fill (100%) |  | 5 | 3 | Volcano 46,18 | `$8D08` `$1129` | `$8508` `$1103` | `$8508` `$8505` | `$851B` `$8118` |
| `$81FC` | `$1FC` | - | solid |  | fill (100%) |  | 5 | 3 | AcidStatue 6,28 | `$81EF` `$81CD` | `$837C` `$81DE` | `$81FB` `$81CB` | `$81EF` |
| `$85C7` | `$1C7` | h | solid |  | fill (100%) |  | 5 | 3 | AcidStatue 2,43 | `$85C5` `$85C9` | `$86A5` `$81EF` | `$80FF` `$81CB` | `$85C6` `$85C8` |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 5 | 2 | MainHall 127,33 | `$8147` `$814E` | `$814E` `$8147` | `$8146` `$8148` | `$8148` |
| `$81CA` | `$1CA` | - | solid |  | fill (100%) |  | 5 | 4 | MainHall 100,42 | `$81CD` `$8191` | `$80FF` `$816F` | `$80FF` `$82C0` | `$81CE` `$81CD` |
| `$81C5` | `$1C5` | - | solid |  | fill (100%) |  | 5 | 2 | MainHall 79,46 | `$80FF` `$8EC7` | `$811D` `$89A4` | `$81C4` | `$81C8` `$81C6` |
| `$8525` | `$125` | h | solid |  | fill (100%) |  | 5 | 3 | Pillar 0,4 | `$8108` `$8144` | `$80FF` `$8147` | `$8144` `$8108` | `$8122` `$8148` |
| `$8523` | `$123` | h | solid |  | fill (100%) |  | 5 | 2 | LNSpringBallMaze 63,13 | `$8D13` `$8147` | `$85C1` `$80FF` | `$8108` `$8170` | `$8522` `$8123` |
| `$8512` | `$112` | h | solid |  | fill (75%) | ground 25% | 4 | 3 | Cathedral 0,11 | `$811D` `$811C` | `$8514` `$8516` | `$8112` `$8113` | `$8105` `$810E` |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 4 | 2 | PostCrocFarming 2,3 | `$810D` | `$8913` `$8D13` | `$8444` `$810D` | `$8444` `$850D` |
| `$851B` | `$11B` | h | solid |  | fill (100%) |  | 4 | 3 | PostCrocFarming 29,12 | `$8114` `$811A` | `$891A` `$8114` | `$8137` `$8110` | `$810D` |
| `$82A1` | `$2A1` | - | solid |  | fill (75%) | ceiling 25% | 4 | 2 | BubbleMountain 26,30 | `$8163` `$8162` | `$00FF` `$8143` | `$1182` `$86A2` | `$8160` `$8143` |
| `$8581` | `$181` | h | solid |  | fill (100%) |  | 4 | 1 | SpeedBooster 0,12 | `$80FF` `$8144` | `$8164` | `$8148` `$80FF` | `$80FF` |
| `$852E` | `$12E` | h | solid |  | fill (100%) |  | 4 | 3 | SingleChamber 12,19 | `$811D` `$1120` | `$8D1A` `$8913` | `$8113` `$852E` | `$8537` `$8118` |
| `$893A` | `$13A` | v | solid |  | fill (100%) |  | 4 | 4 | SpikyPlatformsTunnel 60,2 | `$8916` `$810D` | `$1123` `$1103` | `$1508` `$8508` | `$893B` `$8D3A` |
| `$892F` | `$12F` | v | solid |  | fill (100%) |  | 4 | 2 | Volcano 30,38 | `$8531` `$812F` | `$810E` `$850E` | `$8508` `$9063` | `$8D13` `$8916` |
| `$8532` | `$132` | h | solid |  | fill (100%) |  | 4 | 2 | KronicBoost 20,3 | `$810D` | `$1123` `$8508` | `$8936` `$8D36` | `$8D13` `$8916` |
| `$8D12` | `$112` | hv | solid |  | fill (75%) | ceiling 25% | 4 | 2 | KronicBoost 15,22 | `$8D16` `$8514` | `$010E` `$8906` | `$8912` `$8D16` | `$8108` `$891D` |
| `$8221` | `$221` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 8,3 | `$8268` `$810D` | `$8241` | `$8221` `$8220` | `$8221` `$8222` |
| `$8266` | `$266` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 14,3 | `$8248` `$8268` | `$8245` `$8244` | `$8266` `$8223` | `$8266` `$8248` |
| `$8241` | `$241` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 8,4 | `$8221` | `$8261` | `$8241` `$8240` | `$8241` `$8242` |
| `$8261` | `$261` | - | solid |  | fill (100%) |  | 4 | 1 | LavaDive 8,5 | `$8241` | `$8268` `$8248` | `$8261` `$8260` | `$8261` `$8262` |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 4 | 3 | AcidSnakesTunnel 4,11 | `$8147` `$8144` | `$80FF` `$8521` | `$8523` `$8108` | `$8125` `$80FF` |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 4 | 2 | AcidSnakesTunnel 59,11 | `$8147` `$8144` | `$80FF` `$8520` | `$8525` `$80FF` | `$8103` `$8508` |
| `$85C4` | `$1C4` | h | solid |  | fill (100%) |  | 4 | 2 | AcidStatue 3,42 | `$81FA` `$816F` | `$85C6` `$85C8` | `$85C5` `$85C9` | `$81FE` `$8190` |
| `$86A5` | `$2A5` | h | solid |  | fill (100%) |  | 4 | 3 | AcidStatue 2,44 | `$80FF` `$85C7` | `$81F4` `$81C1` | `$85A3` `$8DA4` | `$85AF` |
| `$85AF` | `$1AF` | h | solid |  | fill (100%) |  | 4 | 3 | AcidStatue 3,44 | `$80FF` `$85C6` | `$81EF` `$81C1` | `$86A5` | `$85C7` `$82C1` |
| `$82A5` | `$2A5` | - | solid |  | fill (100%) |  | 4 | 3 | AcidStatue 11,44 | `$80FF` `$8591` | `$811C` `$81F5` | `$81B0` `$81AF` | `$81C0` `$81DE` |
| `$821E` | `$21E` | - | solid |  | fill (100%) |  | 4 | 2 | AcidStatue 19,44 | `$81EF` `$81CD` | `$81EF` `$11FE` | `$81EF` `$81FA` | `$81FA` `$80FF` |
| `$820C` | `$20C` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 61,32 | `$83FF` `$8044` | `$81FB` `$81EF` | `$81EF` `$81FA` | `$89A4` `$8044` |
| `$820B` | `$20B` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 82,32 | `$8044` `$83FF` | `$81EF` `$81FB` | `$8DA3` `$8044` | `$81EF` |
| `$82C6` | `$2C6` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 92,42 | `$81CE` `$82C0` | `$85A8` `$80FF` | `$80FF` `$85CA` | `$80FF` `$81A2` |
| `$82C1` | `$2C1` | - | solid |  | fill (100%) |  | 4 | 1 | MainHall 118,43 | `$82C0` `$81CD` | `$82C0` `$85C0` | `$80FF` `$85A2` | `$80FF` |
| `$86A4` | `$2A4` | h | solid |  | fill (100%) |  | 4 | 1 | MainHall 91,44 | `$86A3` `$85AB` | `$81A9` `$811D` | `$80FF` `$82A4` | `$85AD` `$85AA` |
| `$81C8` | `$1C8` | - | solid |  | fill (100%) |  | 4 | 2 | MainHall 80,46 | `$81C4` `$8191` | `$811C` `$8DA3` | `$81C5` | `$81B0` `$81C7` |
| `$8125` | `$125` | - | solid |  | fill (100%) |  | 4 | 3 | Amphitheatre 59,61 | `$8508` `$8144` | `$80FF` `$85C4` | `$80FF` `$8522` | `$8508` `$8144` |
| `$807D` | `$07D` | - | solid |  | fill (50%) | tip 25%, ground 25% | 4 | 1 | LNSpringBallMaze 38,9 | `$00FF` `$C05F` | `$8147` `$009D` | `$00FF` `$8106` | `$807E` |
| `$83C8` | `$3C8` | - | solid |  | fill (100%) |  | 4 | 1 | LNSpringBallMaze 17,12 | `$83C9` `$8113` | `$810D` | `$810D` | `$810D` `$83C9` |
| `$81B3` | `$1B3` | - | solid |  | fill (100%) |  | 4 | 2 | RedKihunterShaft 14,60 | `$81B1` | `$81B5` | `$81B2` | `$85B3` `$8108` |
| `$8D36` | `$136` | hv | solid |  | fill (100%) |  | 4 | 1 | RedKihunterShaft 38,68 | `$810D` | `$1103` `$1523` | `$8936` `$8D36` | `$8D36` `$8936` |
| `$85CD` | `$1CD` | h | solid |  | fill (100%) |  | 4 | 1 | MetalPirates 0,2 | `$8D13` `$8913` | `$89A4` `$85A2` | `$85CD` `$8171` | `$85CD` `$8171` |
| `$8573` | `$173` | h | solid |  | fill (100%) |  | 4 | 1 | MetalPirates 6,14 | `$8171` `$8573` | `$8573` | `$8154` `$8153` | `$8154` `$8554` |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 3 | 3 | CathedralEntrance 8,10 | `$8D16` `$8514` | `$8139` `$8939` | `$891A` `$8913` | `$8108` `$8106` |
| `$8939` | `$139` | v | solid |  | fill (100%) |  | 3 | 1 | CathedralEntrance 8,11 | `$852D` `$8939` | `$8919` `$8939` | `$8507` `$8508` | `$8107` `$8105` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 12,7 | `$8045` | `$8048` | `$8064` | `$8066` |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 13,7 | `$8046` | `$8049` | `$8065` | `$8148` `$81A4` |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 12,8 | `$8065` | `$8141` `$8191` | `$8047` | `$8049` |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 3 | 3 | SpeedBooster 13,8 | `$8066` | `$8164` `$8141` | `$8048` | `$8146` `$81CB` |
| `$86A1` | `$2A1` | h | solid |  | fill (100%) |  | 3 | 1 | SpeedBooster 7,12 | `$8144` `$8183` | `$80FF` | `$8183` `$82A2` | `$82A2` `$8182` |
| `$82A2` | `$2A2` | - | solid |  | fill (100%) |  | 3 | 1 | SpeedBooster 8,12 | `$8144` `$8163` | `$8581` `$8164` | `$86A1` `$8183` | `$86A1` `$8163` |
| `$8181` | `$181` | - | solid |  | fill (100%) |  | 3 | 1 | SpeedBooster 2,15 | `$80FF` `$82A1` |  | `$80FF` `$8163` | `$8148` `$8164` |
| `$8D3A` | `$13A` | hv | solid |  | fill (100%) |  | 3 | 3 | SpikyPlatformsTunnel 3,2 | `$8D16` | `$1523` `$1103` | `$8D3B` `$893A` | `$1108` `$8108` |
| `$845F` | `$05F` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 2 | Volcano 35,12 | `$1121` `$84BB` | `$8107` `$151F` | `$8908` | `$8470` `$00FF` |
| `$8669` | `$269` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | LavaDive 52,25 | `$8248` | `$8248` `$8268` | `$8248` `$00FF` | `$8269` `$8248` |
| `$85C6` | `$1C6` | h | solid |  | fill (100%) |  | 3 | 2 | AcidStatue 3,43 | `$85C4` | `$85AF` `$81EF` | `$85C7` | `$85C5` `$85CA` |
| `$85C5` | `$1C5` | h | solid |  | fill (100%) |  | 3 | 2 | AcidStatue 4,43 | `$81FE` `$8591` | `$85C7` | `$85C6` `$8DA4` | `$85C4` |
| `$81DE` | `$1DE` | - | solid |  | fill (100%) |  | 3 | 2 | AcidStatue 12,44 | `$8591` `$8590` | `$81F4` `$85EF` | `$82A5` `$8DA5` | `$81EF` `$85EF` |
| `$81E3` | `$1E3` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | MainHall 49,46 | `$81C0` `$81C1` | `$811D` `$811C` | `$85A2` `$85C0` | `$81F4` |
| `$81B0` | `$1B0` | - | solid |  | fill (100%) |  | 3 | 2 | MainHall 81,46 | `$81C9` `$81C5` | `$811D` `$81EF` | `$81C8` `$81C6` | `$82A5` |
| `$85AA` | `$1AA` | h | solid |  | fill (100%) |  | 3 | 2 | MainHall 94,46 | `$85A9` | `$811C` `$816F` | `$86A4` `$16A4` | `$81A2` `$85A9` |
| `$85D1` | `$1D1` | h | solid |  | fill (100%) |  | 3 | 2 | GoldenTorizo 3,11 | `$8191` | `$15D3` | `$85D2` | `$8190` |
| `$85A6` | `$1A6` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 3 | FastRipper 38,11 | `$81A7` `$81CB` | `$8D08` `$81A7` | `$80FF` `$81C7` | `$8D08` `$00FF` |
| `$8D25` | `$125` | hv | solid |  | fill (100%) |  | 3 | 1 | Pillar 0,11 | `$80FF` `$8147` | `$811C` `$851D` | `$811D` | `$8148` `$8146` |
| `$81C6` | `$1C6` | - | solid |  | fill (100%) |  | 3 | 1 | WorstRoomInTheGame 12,90 | `$81C4` `$856F` | `$81BC` `$80FF` | `$8590` `$81C5` | `$81C7` `$89A4` |
| `$8103` | `$103` | - | solid |  | fill (100%) |  | 3 | 1 | LNSpringBallMaze 51,13 | `$8144` | `$80FF` | `$8122` `$8144` | `$8144` `$8522` |
| `$8123` | `$123` | - | solid |  | fill (66%) | ceiling 33% | 3 | 2 | LNSpringBallMaze 61,13 | `$8144` `$8D13` | `$80FF` `$00FF` | `$8523` `$8144` | `$8108` `$8508` |
| `$85B9` | `$1B9` | h | solid |  | fill (66%) | ground 33% | 3 | 1 | RedKihunterShaft 3,19 | `$85C1` `$00FF` | `$81B5` | `$81B2` | `$81B9` `$85B8` |
| `$81B9` | `$1B9` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | RedKihunterShaft 1,50 | `$81C1` `$00FF` | `$85B5` | `$85B9` `$8108` | `$85B2` `$8506` |
| `$81C3` | `$1C3` | - | solid |  | fill (100%) |  | 3 | 1 | RedKihunterShaft 11,59 | `$85C1` `$810C` | `$85A9` `$85B9` | `$85A9` `$8525` | `$85C1` |
| `$8DA7` | `$1A7` | hv | solid |  | fill (100%) |  | 3 | 1 | Wasteland 64,4 | `$89A6` `$8DA6` | `$81A1` `$83FF` | `$810E` `$8108` | `$8508` `$810E` |
| `$85B3` | `$1B3` | h | solid |  | fill (100%) |  | 3 | 1 | Wasteland 88,8 | `$85B1` | `$85B5` | `$81B3` | `$85B2` |
| `$819D` | `$19D` | - | solid |  | fill (100%) |  | 3 | 1 | ScrewAttack 2,4 | `$8170` `$8570` | `$8190` `$8590` | `$81D2` `$81CB` | `$85D2` `$81CB` |
| `$8919` | `$119` | v | solid |  | fill (100%) |  | 2 | 1 | CathedralEntrance 8,13 | `$8939` | `$8508` `$8108` | `$111F` `$8505` | `$8105` `$151F` |
| `$88BE` | `$0BE` | v | solid |  | fill (100%) |  | 2 | 1 | IceBeamTutorial 0,0 |  | `$88BD` | `$8148` | `$8148` |
| `$8D30` | `$130` | hv | solid |  | fill (100%) |  | 2 | 2 | CrocomireSpeedway 120,36 | `$8D16` | `$1523` `$8108` | `$8132` | `$1108` `$8108` |
| `$8934` | `$134` | v | solid |  | fill (100%) |  | 2 | 2 | CrocomireSpeedway 127,37 | `$810D` `$83FF` | `$891A` `$8114` | `$813D` `$8108` | `$8D16` `$810D` |
| `$8110` | `$110` | - | solid |  | fill (100%) |  | 2 | 2 | PostCrocFarming 28,12 | `$811D` `$8D08` | `$8508` | `$850E` `$8508` | `$851B` `$83FF` |
| `$82A0` | `$2A0` | - | solid |  | fill (100%) |  | 2 | 1 | BubbleMountain 19,40 | `$8183` `$8164` | `$80FF` `$8147` | `$8148` `$80FF` | `$8164` `$8182` |
| `$807A` | `$07A` | - | solid |  | fill (100%) |  | 2 | 2 | BubbleMountain 21,63 | `$8148` `$8913` | `$8D08` | `$8142` `$8908` | `$807B` |
| `$811F` | `$11F` | - | solid |  | fill (100%) |  | 2 | 1 | WaveBeam 15,4 | `$8506` | `$891F` `$8141` | `$8148` `$8146` |  |
| `$891F` | `$11F` | v | solid |  | fill (100%) |  | 2 | 1 | WaveBeam 15,5 | `$811F` `$893F` | `$8505` `$8D08` | `$8146` | `$811A` |
| `$8925` | `$125` | v | solid |  | fill (100%) |  | 2 | 2 | WaveBeam 14,12 | `$8144` `$856F` | `$8D08` `$811D` | `$8141` `$8590` | `$8908` `$8D08` |
| `$8D14` | `$114` | hv | solid |  | fill (100%) |  | 2 | 2 | WaveBeam 1,15 | `$851A` | `$8516` | `$890D` | `$8908` `$851D` |
| `$8D3B` | `$13B` | hv | solid |  | fill (100%) |  | 2 | 2 | SpikyPlatformsTunnel 2,2 | `$850D` `$810D` | `$1108` | `$8D16` | `$8D3A` |
| `$812F` | `$12F` | - | solid |  | fill (100%) |  | 2 | 2 | Volcano 46,37 | `$811C` `$811D` | `$892F` `$8D31` | `$810E` `$8506` | `$8116` `$8D2D` |
| `$8D2F` | `$12F` | hv | solid |  | fill (100%) |  | 2 | 2 | Volcano 33,38 | `$852F` | `$810E` `$8108` | `$8913` `$8D16` | `$8108` `$9463` |
| `$8111` | `$111` | - | solid |  | fill (100%) |  | 2 | 1 | Volcano 8,46 | `$151D` | `$893C` | `$111D` | `$151D` |
| `$812E` | `$12E` | - | solid |  | fill (100%) |  | 2 | 2 | KronicBoost 31,25 | `$811C` | `$8114` | `$8118` `$8137` | `$8113` |
| `$8D05` | `$105` | hv | solid |  | fill (100%) |  | 2 | 2 | MagdolliteTunnel 33,2 | `$8913` `$8508` | `$8D06` | `$1103` `$81CB` | `$8905` `$83FF` |
| `$8905` | `$105` | v | solid |  | fill (100%) |  | 2 | 2 | MagdolliteTunnel 34,2 | `$8913` `$8108` | `$8906` | `$8D05` | `$1103` `$81CB` |
| `$8244` | `$244` | - | solid |  | fill (100%) |  | 2 | 1 | LavaDive 14,4 | `$8266` `$80FF` | `$8264` `$8286` | `$8243` `$8265` | `$8245` |
| `$8245` | `$245` | - | solid |  | fill (100%) |  | 2 | 1 | LavaDive 15,4 | `$8266` | `$8265` `$8287` | `$8244` | `$80FF` `$8269` |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 2 | 2 | LowerNorfairElev 0,2 | `$850D` `$11C8` | `$8107` `$8908` | `$8908` | `$8144` `$80FF` |
| `$835B` | `$35B` | - | solid |  | fill (50%) | ground 50% | 2 | 1 | AcidStatue 28,4 | `$81CD` `$00FF` | `$837B` | `$835A` | `$836B` |
| `$81F8` | `$1F8` | - | solid |  | fill (100%) |  | 2 | 2 | AcidStatue 27,14 | `$837C` `$8DCA` | `$81F5` `$81F4` | `$81EF` | `$81F9` `$81A1` |
| `$81FE` | `$1FE` | - | solid |  | fill (100%) |  | 2 | 1 | AcidStatue 2,41 | `$821F` `$81EF` | `$85C9` `$85C5` | `$85A2` `$85C4` | `$81FA` `$816F` |
| `$86A3` | `$2A3` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 91,43 | `$85CA` | `$86A4` | `$856F` | `$85A8` |
| `$85A8` | `$1A8` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,43 | `$82C6` `$8AC7` | `$85AD` | `$86A3` | `$80FF` |
| `$8DCA` | `$1CA` | hv | solid |  | fill (100%) |  | 2 | 2 | MainHall 2,44 | `$85CA` `$81CD` | `$81F8` `$8520` | `$81F3` `$8191` | `$81A0` `$89A3` |
| `$85AD` | `$1AD` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,44 | `$85A8` | `$85AE` | `$86A4` | `$85A9` |
| `$81C9` | `$1C9` | - | solid |  | fill (100%) |  | 2 | 1 | MainHall 81,45 | `$81CD` `$80FF` | `$81B0` | `$81C4` | `$80FF` |
| `$85AE` | `$1AE` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,45 | `$85AD` | `$82A4` | `$81A9` | `$85AB` |
| `$85AB` | `$1AB` | h | solid |  | fill (100%) |  | 2 | 1 | MainHall 93,45 | `$85A9` | `$86A4` | `$85AE` | `$85A9` |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 2 | 1 | MainHall 91,46 | `$81A9` | `$811D` | `$81A9` | `$82A4` |
| `$82A4` | `$2A4` | - | solid |  | fill (100%) |  | 2 | 1 | MainHall 92,46 | `$85AE` | `$811C` | `$81AB` | `$86A4` |
| `$81D1` | `$1D1` | - | solid |  | fill (100%) |  | 2 | 2 | GoldenTorizo 12,11 | `$8191` | `$11D3` | `$8590` | `$81D2` |
| `$8109` | `$109` | - | solid |  | fill (100%) |  | 2 | 1 | LNSpringBallMaze 65,13 | `$8147` `$8108` | `$8129` | `$8522` `$80FF` | `$8122` `$80FF` |
| `$86A6` | `$2A6` | h | solid |  | fill (100%) |  | 2 | 1 | RedKihunterShaft 1,21 | `$853F` `$1121` | `$8592` | `$8108` `$8D08` | `$81B6` `$1120` |
| `$8554` | `$154` | h | solid |  | fill (100%) |  | 2 | 1 | MetalPirates 45,14 | `$8190` `$8554` | `$8554` | `$8573` | `$81A2` |
| `$8119` | `$119` | - | solid |  | fill (100%) |  | 1 | 1 | CathedralEntrance 18,11 | `$851D` | `$8939` | `$8505` | `$8105` |
| `$822F` | `$22F` | - | solid |  | fill (100%) |  | 1 | 1 | CrocomireSpeedway 197,12 | `$1210` | `$124F` | `$8537` | `$8108` |
| `$813D` | `$13D` | - | solid |  | fill (100%) |  | 1 | 1 | CrocomireSpeedway 126,37 | `$8531` | `$8508` | `$111F` | `$8934` |
| `$8510` | `$110` | h | solid |  | fill (100%) |  | 1 | 1 | PostCrocFarming 3,12 | `$851D` | `$8108` | `$811B` | `$810E` |
| `$854B` | `$14B` | h | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 12,37 | `$854A` | `$8144` | `$8164` | `$1180` |
| `$8180` | `$180` | - | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 9,41 | `$8163` | `$8147` | `$8161` | `$80FF` |
| `$8184` | `$184` | - | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 22,43 | `$8147` | `$8143` | `$8143` | `$8182` |
| `$86A2` | `$2A2` | h | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 23,44 | `$8182` | `$8142` | `$8143` | `$82A1` |
| `$8963` | `$163` | v | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 0,47 | `$8164` | `$8142` |  | `$8144` |
| `$807C` | `$07C` | - | solid |  | fill (100%) |  | 1 | 1 | BubbleMountain 28,63 | `$8148` |  | `$807B` | `$8142` |
| `$8582` | `$182` | h | solid |  | fill (100%) |  | 1 | 1 | SpeedBooster 11,13 | `$8164` | `$82A1` | `$80FF` | `$8148` |
| `$8D33` | `$133` | hv | solid |  | fill (100%) |  | 1 | 1 | SingleChamber 36,3 | `$810D` | `$853D` | `$810D` | `$8913` |
| `$853D` | `$13D` | h | solid |  | fill (100%) |  | 1 | 1 | SingleChamber 36,4 | `$8D33` | `$1103` | `$8936` | `$8108` |
| `$892E` | `$12E` | v | solid |  | fill (100%) |  | 1 | 1 | SingleChamber 15,19 | `$8114` | `$810C` | `$8118` | `$83FF` |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 1,12 | `$8144` | `$8908` | `$8D08` | `$8141` |
| `$8D3F` | `$13F` | hv | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 2,13 | `$8141` | `$8D1F` | `$8908` | `$8148` |
| `$893F` | `$13F` | v | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 13,13 | `$8141` | `$891F` | `$8148` | `$8D08` |
| `$8D1F` | `$11F` | hv | solid |  | fill (100%) |  | 1 | 1 | WaveBeam 2,14 | `$8D3F` | `$8908` | `$851A` | `$8146` |
| `$852F` | `$12F` | h | solid |  | fill (100%) |  | 1 | 1 | Volcano 33,37 | `$811C` | `$8D2F` | `$8516` | `$810E` |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 1 | 1 | MagdolliteTunnel 10,11 | `$8938` | `$8114` | `$8505` | `$8113` |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 1 | 1 | MagdolliteTunnel 20,11 | `$8938` | `$8514` | `$812F` | `$8105` |
| `$8220` | `$220` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 7,3 | `$810D` | `$8240` | `$810D` | `$8221` |
| `$8222` | `$222` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 12,3 | `$8268` | `$8242` | `$8221` | `$8223` |
| `$8223` | `$223` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 13,3 | `$8269` | `$8243` | `$8222` | `$8266` |
| `$8240` | `$240` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 7,4 | `$8220` | `$8260` | `$8268` | `$8241` |
| `$8242` | `$242` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 12,4 | `$8222` | `$8262` | `$8241` | `$8243` |
| `$8243` | `$243` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 13,4 | `$8223` | `$8263` | `$8242` | `$8244` |
| `$8260` | `$260` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 7,5 | `$8240` | `$8269` | `$8269` | `$8261` |
| `$8262` | `$262` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 12,5 | `$8242` | `$8282` | `$8261` | `$8263` |
| `$8263` | `$263` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 13,5 | `$8243` | `$8283` | `$8262` | `$8264` |
| `$8264` | `$264` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 14,5 | `$8244` | `$8284` | `$8263` | `$8265` |
| `$8265` | `$265` | - | solid |  | fill (100%) |  | 1 | 1 | LavaDive 15,5 | `$8245` | `$8285` | `$8264` | `$8244` |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | LowerNorfairElev 15,2 | `$850D` | `$8507` | `$8144` |  |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 1 | 1 | AcidSnakesTunnel 59,13 | `$80FF` | `$851D` | `$80FF` | `$8D08` |
| `$875B` | `$35B` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 6,12 | `$C21E` | `$877B` | `$836B` | `$875A` |
| `$81F9` | `$1F9` | - | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 28,14 | `$837C` | `$81F4` | `$81F8` | `$81F5` |
| `$8743` | `$343` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 0,28 | `$8742` | `$837C` |  | `$81F3` |
| `$85C9` | `$1C9` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 2,42 | `$81FE` | `$85C7` | `$85A5` | `$85C4` |
| `$861E` | `$21E` | h | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 44,43 | `$8191` | `$85EF` | `$8590` | `$85EF` |
| `$81AF` | `$1AF` | - | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 10,44 | `$8591` | `$81EF` | `$80FF` | `$82A5` |
| `$81DF` | `$1DF` | - | solid |  | fill (100%) |  | 1 | 1 | AcidStatue 20,45 | `$80FF` | `$81F5` | `$81EF` | `$81A2` |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 68,31 | `$8067` | `$8044` | `$8044` | `$886D` |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 69,31 | `$8068` | `$8044` | `$886C` | `$886E` |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 70,31 | `$8069` | `$8142` | `$886D` | `$806B` |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 73,31 | `$8469` | `$8044` | `$846B` | `$8C6D` |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 74,31 | `$8468` | `$8044` | `$8C6E` | `$8C6C` |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 75,31 | `$8467` | `$8142` | `$8C6D` | `$8044` |
| `$81F0` | `$1F0` | - | solid |  | fill (100%) |  | 1 | 1 | MainHall 1,35 | `$81F5` | `$81CD` | `$81F3` | `$81E1` |
| `$8AC7` | `$2C7` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 111,42 | `$81CE` | `$85A8` | `$85CA` | `$80FF` |
| `$89CA` | `$1CA` | v | solid |  | fill (100%) |  | 1 | 1 | MainHall 119,42 | `$81CD` | `$80FF` | `$82C0` | `$81CE` |
| `$8088` | `$088` | - | solid |  | fill (100%) |  | 1 | 1 | MainHall 70,43 | `$8085` | `$81CD` | `$856F` | `$8089` |
| `$8089` | `$089` | - | solid |  | fill (100%) |  | 1 | 1 | MainHall 71,43 | `$90FF` | `$81CD` | `$8088` | `$8489` |
| `$8489` | `$089` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 72,43 | `$90FF` | `$81CD` | `$8089` | `$8488` |
| `$8488` | `$088` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 73,43 | `$8485` | `$81CD` | `$8489` | `$816F` |
| `$8EC7` | `$2C7` | hv | solid |  | fill (100%) |  | 1 | 1 | MainHall 79,45 | `$81CD` | `$81C5` | `$80FF` | `$81C4` |
| `$86C6` | `$2C6` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 105,45 | `$8191` | `$81C1` | `$85A2` | `$81A2` |
| `$85AC` | `$1AC` | h | solid |  | fill (100%) |  | 1 | 1 | MainHall 125,45 | `$80FF` | `$80FF` | `$8191` | `$814C` |
| `$81F6` | `$1F6` | - | solid |  | fill (100%) |  | 1 | 1 | GoldenTorizo 18,3 | `$81EF` | `$81EF` | `$81CB` | `$821E` |
| `$89A7` | `$1A7` | v | solid |  | fill (100%) |  | 1 | 1 | FastRipper 34,13 | `$85A7` | `$8113` | `$1128` | `$8128` |
| `$893E` | `$13E` | v | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 5,31 | `$8105` | `$813E` | `$8514` | `$8144` |
| `$8D3E` | `$13E` | hv | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 10,31 | `$8505` | `$853E` | `$8144` | `$8114` |
| `$813E` | `$13E` | - | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 5,32 | `$893E` | `$8107` | `$8514` | `$8146` |
| `$853E` | `$13E` | h | solid |  | fill (100%) |  | 1 | 1 | FastPillarsSetup 10,32 | `$8D3E` | `$8507` | `$8146` | `$8114` |
| `$8130` | `$130` | - | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 58,11 | `$1129` | `$851B` | `$851C` | `$8136` |
| `$8136` | `$136` | - | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 59,11 | `$1128` | `$810D` | `$8130` | `$8D32` |
| `$8D32` | `$132` | hv | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 60,11 | `$1520` | `$810D` | `$8136` | `$8113` |
| `$85C8` | `$1C8` | h | solid |  | fill (100%) |  | 1 | 1 | Amphitheatre 59,63 | `$85C4` | `$8520` | `$85C7` | `$8508` |
| `$851F` | `$11F` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 1,19 | `$8107` | `$853F` | `$8D1A` | `$81B2` |
| `$85B8` | `$1B8` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 4,19 | `$85C1` | `$85B5` | `$85B9` | `$85B2` |
| `$853F` | `$13F` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 1,20 | `$851F` | `$86A6` | `$8108` | `$81B4` |
| `$81AA` | `$1AA` | - | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 4,51 | `$81A9` | `$856F` | `$81A9` | `$12A4` |
| `$8540` | `$140` | h | solid |  | fill (100%) |  | 1 | 1 | RedKihunterShaft 46,73 | `$8505` | `$851D` | `$8140` | `$8506` |
| `$859D` | `$19D` | h | solid |  | fill (100%) |  | 1 | 1 | ScrewAttack 2,35 | `$8570` | `$8590` | `$85A2` | `$85D2` |
| `$8147` | `$147` | - | solid |  | ceiling (30%) | fill 30%, ground 27% | 368 | 16 | IceBeamTutorial 2,2 | `$00FF` `$810D` | `$00FF` `$8141` | `$8147` `$8144` | `$8147` `$8144` |
| `$8172` | `$172` | - | solid |  | ceiling (94%) | fill 5% | 37 | 1 | LNFarming 8,2 | `$8044` `$810D` | `$00FF` `$02C0` | `$8172` `$88AD` | `$8172` `$814C` |
| `$809D` | `$09D` | - | solid |  | ceiling (40%) | fill 40%, thin ledge 20% | 30 | 5 | IceBeamAcid 4,2 | `$80BB` `$810D` | `$00FF` `$80BB` | `$805F` `$849D` | `$849D` `$809E` |
| `$849D` | `$09D` | h | solid |  | ceiling (42%) | fill 35%, thin ledge 21% | 28 | 4 | IceBeamAcid 0,2 | `$80BB` `$810D` | `$00FF` `$80BB` | `$809D` `$809E` | `$805F` `$809D` |
| `$8D06` | `$106` | hv | solid |  | ceiling (46%) | ceiling, left end 38%, wall facing left 7% | 13 | 4 | CathedralEntrance 9,22 | `$8913` `$891D` | `$00FF` `$02C1` | `$00FF` `$1103` | `$891D` `$8906` |
| `$8906` | `$106` | v | solid |  | ceiling (38%) | ceiling, right end 30%, wall facing right 15% | 13 | 4 | CrocomireSpeedway 193,38 | `$8913` `$8905` | `$00FF` `$B105` | `$891D` `$8D06` | `$00FF` `$1103` |
| `$85C2` | `$1C2` | h | solid |  | ceiling (60%) | fill 40% | 5 | 1 | RedKihunterShaft 9,26 | `$1529` `$11C4` | `$00FF` `$1523` | `$85C1` | `$85C1` |
| `$8CAD` | `$0AD` | hv | solid |  | ceiling (75%) | fill 25% | 4 | 1 | LNFarming 6,2 | `$810D` `$8154` | `$00FF` `$9440` | `$88AD` | `$88AD` |
| `$807F` | `$07F` | - | solid |  | ceiling (33%) | ground 33%, fill 33% | 3 | 1 | LNSpringBallMaze 49,9 | `$805F` `$00FF` | `$8147` `$00FF` | `$807E` | `$D05F` `$8141` |
| `$8912` | `$112` | v | solid |  | ceiling (50%) | fill 50% | 2 | 2 | KronicBoost 14,22 | `$8916` `$8114` | `$010E` `$810C` | `$8508` `$8506` | `$8D12` `$8913` |
| `$8280` | `$280` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 10,6 | `$8261` | `$0268` | `$8248` | `$8281` |
| `$8281` | `$281` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 11,6 | `$8261` | `$0A2A` | `$8280` | `$8282` |
| `$8282` | `$282` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 12,6 | `$8262` | `$0266` | `$8281` | `$8283` |
| `$8283` | `$283` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 13,6 | `$8263` | `$0266` | `$8282` | `$8284` |
| `$8284` | `$284` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 14,6 | `$8264` | `$0266` | `$8283` | `$8285` |
| `$8285` | `$285` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 15,6 | `$8265` | `$0266` | `$8284` | `$8286` |
| `$8286` | `$286` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 16,6 | `$8244` | `$0266` | `$8285` | `$8287` |
| `$8287` | `$287` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 17,6 | `$8245` | `$0266` | `$8286` | `$8246` |
| `$8246` | `$246` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 18,6 | `$8269` | `$0266` | `$8287` | `$8247` |
| `$8247` | `$247` | - | solid |  | ceiling (100%) |  | 1 | 1 | LavaDive 19,6 | `$8248` | `$0267` | `$8246` | `$8269` |
| `$8190` | `$190` | - | solid |  | ceiling, left end (48%) | fill 39%, ceiling 12% | 41 | 10 | AcidStatue 6,43 | `$8170` `$819D` | `$00FF` `$80FF` | `$00FF` `$80FF` | `$8191` `$8591` |
| `$852B` | `$12B` | h | solid |  | ceiling, left end (60%) | tip 20%, wall facing left 20% | 5 | 4 | CathedralEntrance 40,20 | `$8506` `$00FF` | `$00FF` `$C00C` | `$00FF` | `$810C` `$812B` |
| `$835A` | `$35A` | - | solid |  | ceiling, left end (50%) | tip 50% | 2 | 1 | AcidStatue 27,4 | `$81CD` `$00FF` | `$00FF` | `$00FF` | `$835B` |
| `$837B` | `$37B` | - | solid |  | ceiling, left end (50%) | wall facing left 50% | 2 | 1 | AcidStatue 28,5 | `$835B` | `$00FF` `$81FA` | `$00FF` | `$837C` |
| `$8590` | `$190` | h | solid |  | ceiling, right end (42%) | fill 42%, ceiling 10% | 40 | 10 | AcidStatue 12,40 | `$8570` `$819D` | `$00FF` `$80FF` | `$8191` `$8591` | `$00FF` `$80FF` |
| `$812B` | `$12B` | - | solid |  | ceiling, right end (75%) | tip 25% | 4 | 3 | CathedralEntrance 41,20 | `$8106` `$00FF` | `$00FF` | `$810C` `$852B` | `$00FF` |
| `$8505` | `$105` | h | solid |  | wall facing left (90%) | fill 8%, ground, left end 0% | 196 | 26 | Cathedral 43,6 | `$8507` `$8506` | `$8507` `$8506` | `$00FF` `$80FF` | `$8114` `$811A` |
| `$8507` | `$107` | h | solid |  | wall facing left (88%) | fill 10%, ceiling, left end 0% | 179 | 25 | Cathedral 11,14 | `$8505` `$8508` | `$8505` `$8506` | `$00FF` `$80FF` | `$8114` `$810E` |
| `$8506` | `$106` | h | solid |  | wall facing left (47%) | ground, left end 21%, ground 17% | 117 | 23 | Cathedral 45,13 | `$00FF` `$8507` | `$8505` `$8507` | `$00FF` `$B141` | `$8114` `$811C` |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | MainHall 73,0 | `$8469` | `$8469` `$8C6E` | `$046B` `$946B` | `$8468` |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 3 | 3 | SpeedBooster 11,8 | `$8064` | `$8141` `$8191` | `$00FF` `$0121` | `$8048` |
| `$8564` | `$164` | h | solid |  | wall facing left (66%) | wall facing right 33% | 3 | 1 | BatCave 11,12 | `$8563` `$8161` | `$8563` `$8562` | `$00FF` `$8563` | `$8163` `$00FF` |
| `$81D5` | `$1D5` | - | solid |  | wall facing left (100%) |  | 3 | 1 | Wasteland 23,3 | `$81CD` | `$11D6` | `$00FF` `$02A0` | `$85D5` |
| `$8583` | `$183` | h | solid |  | wall facing left (100%) |  | 1 | 1 | BubbleMountain 6,43 | `$8144` | `$8143` | `$0FC9` | `$8164` |
| `$8562` | `$162` | h | solid |  | wall facing left (100%) |  | 1 | 1 | BatCave 11,15 | `$8564` | `$8563` | `$00FF` | `$8164` |
| `$85A1` | `$1A1` | h | solid |  | wall facing left (100%) |  | 1 | 1 | RedKihunterShaft 8,41 | `$8DA6` | `$8DA6` | `$00FF` | `$15C8` |
| `$8105` | `$105` | - | solid |  | wall facing right (90%) | fill 8%, ceiling 0% | 186 | 26 | Cathedral 12,12 | `$8107` `$8106` | `$8107` `$811D` | `$8514` `$851A` | `$00FF` `$80FF` |
| `$8107` | `$107` | - | solid |  | wall facing right (87%) | fill 11%, ceiling, right end 0% | 183 | 25 | Cathedral 24,12 | `$8105` `$8108` | `$8105` `$8106` | `$8514` `$810E` | `$00FF` `$80FF` |
| `$8106` | `$106` | - | solid |  | wall facing right (43%) | ground, right end 31%, ground 21% | 100 | 20 | Cathedral 12,13 | `$00FF` `$8107` | `$8105` `$8107` | `$8514` `$811D` | `$00FF` `$B141` |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | MainHall 70,0 | `$8069` | `$8069` `$886E` | `$8068` | `$006B` `$906B` |
| `$81A6` | `$1A6` | - | solid |  | wall facing right (45%) | fill 36%, wall facing left 18% | 11 | 4 | MainHall 3,43 | `$81CB` `$85A7` | `$81A0` `$85A7` | `$80FF` `$00FF` | `$00FF` `$80FF` |
| `$85B4` | `$1B4` | h | solid |  | wall facing right (50%) | fill 50% | 6 | 2 | RedKihunterShaft 5,20 | `$85B2` | `$85B6` | `$85B5` | `$00FF` `$81A9` |
| `$85D5` | `$1D5` | h | solid |  | wall facing right (100%) |  | 3 | 1 | Wasteland 24,3 | `$81CD` | `$15D6` | `$81D5` | `$06A2` `$00FF` |
| `$8946` | `$146` | v | solid |  | wall facing right (50%) | wall facing left 50% | 2 | 1 | BubbleMountain 12,39 | `$8144` | `$8148` | `$8183` `$02A0` | `$02A0` `$8183` |
| `$84BB` | `$0BB` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Volcano 35,11 | `$805F` | `$845F` | `$8108` | `$00FF` |
| `$8561` | `$161` | h | solid |  | wall facing right (100%) |  | 1 | 1 | BatCave 8,12 | `$8163` | `$8563` | `$8563` | `$00FF` |
| `$877B` | `$37B` | h | solid |  | wall facing right (100%) |  | 1 | 1 | AcidStatue 6,13 | `$875B` | `$121E` | `$837C` | `$00FF` |
| `$8502` | `$102` | h | solid |  | thin ledge (33%) | ceiling 20%, ceiling, left end 17% | 69 | 22 | Cathedral 19,15 | `$00FF` `$8508` | `$00FF` `$C00C` | `$1504` `$00FF` | `$8500` `$8508` |
| `$8102` | `$102` | - | solid |  | thin ledge (34%) | ceiling 22%, wall facing right 16% | 66 | 20 | Cathedral 1,5 | `$00FF` `$8108` | `$00FF` `$C40C` | `$8108` `$8100` | `$00FF` `$1104` |
| `$8070` | `$070` | - | solid |  | thin ledge (56%) | ground 28%, fill 13% | 60 | 2 | IceBeamSnake 6,10 | `$00FF` `$80BB` | `$00FF` `$80BB` | `$805F` `$8070` | `$805F` `$8070` |
| `$8101` | `$101` | - | solid |  | thin ledge (68%) | ground 24%, ceiling 6% | 45 | 8 | Cathedral 2,10 | `$00FF` `$1121` | `$00FF` `$80FF` | `$8101` `$1252` | `$8101` `$8102` |
| `$8501` | `$101` | h | solid |  | thin ledge (63%) | ground 27%, fill 9% | 11 | 4 | Cathedral 33,23 | `$00FF` `$02C7` | `$00FF` `$06C7` | `$8101` `$8502` | `$1253` `$8500` |
| `$817D` | `$17D` | - | solid |  | thin ledge (100%) |  | 2 | 1 | BatCave 6,26 | `$00FF` | `$00FF` | `$117C` | `$117E` |
| `$8470` | `$070` | h | solid |  | thin ledge (100%) |  | 2 | 1 | RedPirateShaft 4,18 | `$00FF` | `$00FF` | `$845F` | `$8071` |
| `$806B` | `$06B` | - | solid |  | thin ledge (100%) |  | 1 | 1 | MainHall 71,31 | `$006B` | `$0044` | `$886E` | `$846B` |
| `$846B` | `$06B` | h | solid |  | thin ledge (100%) |  | 1 | 1 | MainHall 72,31 | `$046B` | `$0044` | `$806B` | `$8C6E` |
| `$818F` | `$18F` | - | solid |  | thin ledge (100%) |  | 1 | 1 | WorstRoomInTheGame 8,39 | `$02A7` | `$00FF` | `$8591` | `$8591` |
| `$858F` | `$18F` | h | solid |  | thin ledge (100%) |  | 1 | 1 | WorstRoomInTheGame 7,54 | `$06A7` | `$00FF` | `$11CA` | `$8591` |
| `$8127` | `$127` | - | solid |  | thin wall (100%) |  | 11 | 3 | Cathedral 12,11 | `$8126` `$8527` | `$815F` `$8527` | `$00FF` | `$00FF` |
| `$8527` | `$127` | h | solid |  | thin wall (100%) |  | 9 | 3 | Cathedral 37,10 | `$8127` `$8126` | `$815F` `$8127` | `$00FF` | `$00FF` |
| `$810A` | `$10A` | - | solid |  | tip (48%) | ceiling, left end 20%, ceiling, right end 20% | 54 | 14 | Cathedral 41,5 | `$8508` `$8108` | `$010B` | `$00FF` `$0109` | `$00FF` `$1122` |
| `$856F` | `$16F` | h | solid |  | tip (30%) | fill 27%, ground 15% | 33 | 7 | MainHall 5,41 | `$00FF` `$8913` | `$00FF` `$80FF` | `$8570` | `$00FF` `$81CD` |
| `$850A` | `$10A` | h | solid |  | tip (62%) | ceiling, left end 31%, ceiling, right end 6% | 16 | 8 | Cathedral 7,4 | `$8108` `$8508` | `$050B` | `$00FF` `$0509` | `$00FF` `$1122` |
| `$8126` | `$126` | - | solid |  | tip (100%) |  | 14 | 2 | Cathedral 12,10 | `$00FF` | `$8127` `$815F` | `$00FF` | `$00FF` |
| `$815F` | `$15F` | - | solid |  | tip (100%) |  | 12 | 1 | RisingTide 8,12 | `$8127` `$8126` | `$00FF` | `$00FF` | `$00FF` |
| `$805D` | `$05D` | - | solid |  | tip (63%) | ground 27%, ground, left end 9% | 11 | 11 | CrocomireEscape 13,10 | `$00FF` | `$8140` `$8191` | `$00FF` `$8106` | `$00FF` `$8506` |
| `$8471` | `$071` | h | solid |  | tip (100%) |  | 6 | 1 | RedPirateShaft 10,10 | `$00FF` | `$00FF` | `$00FF` | `$8071` `$8070` |
| `$8071` | `$071` | - | solid |  | tip (100%) |  | 6 | 1 | RedPirateShaft 8,14 | `$00FF` | `$00FF` | `$8471` `$8470` | `$00FF` |
| `$8149` | `$149` | - | solid |  | tip (100%) |  | 5 | 1 | NorfairReserveTank 11,10 | `$00FF` | `$00FF` | `$00FF` | `$00FF` |
| `$812C` | `$12C` | - | solid |  | tip (100%) |  | 2 | 1 | CrocomireEscape 46,22 | `$00FF` | `$00FF` | `$00FF` | `$00FF` |
| `$88BB` | `$0BB` | v | solid |  | tip (100%) |  | 2 | 1 | Volcano 37,5 | `$88BD` | `$00FF` | `$00FF` | `$00FF` |
| `$8526` | `$126` | h | solid |  | tip (100%) |  | 1 | 1 | Cathedral 37,9 | `$00FF` | `$8527` | `$00FF` | `$00FF` |
| `$8926` | `$126` | v | solid |  | tip (100%) |  | 1 | 1 | CathedralEntrance 17,22 | `$8527` | `$02C1` | `$00FF` | `$00FF` |
| `$875A` | `$35A` | h | solid |  | tip (100%) |  | 1 | 1 | AcidStatue 7,12 | `$00FF` | `$00FF` | `$875B` | `$00FF` |
| `$1120` | `$120` | - | slope | `$57` | slope, ground (100%) |  | 81 | 18 | Cathedral 26,15 | `$00FF` | `$151A` `$851A` | `$111D` `$151D` | `$1121` `$1128` |
| `$1121` | `$121` | - | slope | `$56` | slope, ground (100%) |  | 71 | 16 | Cathedral 27,15 | `$00FF` | `$111D` `$811D` | `$1120` `$1128` | `$00FF` `$02C7` |
| `$1129` | `$129` | - | slope | `$00` | slope, ground (100%) |  | 59 | 5 | SpikyPlatformsTunnel 9,13 | `$00FF` | `$8113` `$810E` | `$1129` `$1128` | `$1129` `$1520` |
| `$1520` | `$120` | h | slope | `$17` | slope, ground (100%) |  | 53 | 17 | Cathedral 22,14 | `$00FF` | `$8113` `$811A` | `$1521` `$1129` | `$111D` `$811C` |
| `$1521` | `$121` | h | slope | `$16` | slope, ground (100%) |  | 41 | 15 | Cathedral 21,14 | `$00FF` | `$811C` `$811D` | `$00FF` `$02C0` | `$1520` `$1128` |
| `$1128` | `$128` | - | slope | `$00` | slope, ground (100%) |  | 36 | 6 | SpikyPlatformsTunnel 8,13 | `$00FF` | `$8113` `$810E` | `$1128` `$1129` | `$1128` `$1129` |
| `$151D` | `$11D` | h | slope | `$13` | slope, ground (77%) | slope 22% | 31 | 7 | Cathedral 23,14 | `$00FF` `$1124` | `$810E` `$8113` | `$151C` `$851C` | `$1120` `$111E` |
| `$1124` | `$124` | - | slope | `$52` | slope, ground (95%) | slope 4% | 22 | 7 | CathedralEntrance 1,22 | `$00FF` `$C147` | `$111D` `$8105` | `$111D` `$8908` | `$00FF` `$8148` |
| `$111C` | `$11C` | - | slope | `$13` | slope, ground (100%) |  | 21 | 7 | Cathedral 21,24 | `$00FF` `$02C0` | `$8113` `$810E` | `$111D` `$1520` | `$111D` `$1120` |
| `$116B` | `$16B` | - | slope | `$00` | slope, ground (100%) |  | 17 | 1 | IceBeamTutorial 5,13 | `$00FF` | `$818B` | `$116B` `$8146` | `$116B` `$8146` |
| `$151C` | `$11C` | h | slope | `$13` | slope, ground (93%) | slope 6% | 16 | 6 | CrocomireSpeedway 193,10 | `$00FF` `$DC0C` | `$810E` `$8513` | `$1520` `$151D` | `$151D` `$1120` |
| `$1128` | `$128` | - | slope | `$07` | slope, ground (100%) |  | 15 | 6 | CrocomireSpeedway 204,35 | `$00FF` | `$810E` `$8113` | `$1521` `$1120` | `$1520` `$1121` |
| `$111E` | `$11E` | - | slope | `$5B` | slope, ground (100%) |  | 13 | 2 | Cathedral 25,13 | `$00FF` | `$113E` | `$8908` `$151D` | `$00FF` |
| `$1165` | `$165` | - | slope | `$00` | slope, ground (100%) |  | 7 | 2 | BubbleMountain 10,34 | `$00FF` | `$8164` | `$00FF` `$8164` | `$00FF` `$8164` |
| `$11EF` | `$1EF` | - | slope | `$53` | slope, ground (100%) |  | 7 | 1 | AcidStatue 24,19 | `$00FF` `$02C2` | `$81EF` `$81F3` | `$11F9` `$11EF` | `$81EF` `$11EF` |
| `$151E` | `$11E` | h | slope | `$1B` | slope, ground (100%) |  | 6 | 1 | Cathedral 11,12 | `$00FF` | `$153E` | `$00FF` | `$8105` `$111C` |
| `$1129` | `$129` | - | slope | `$07` | slope, ground (100%) |  | 6 | 4 | CrocomireSpeedway 163,41 | `$00FF` | `$810E` `$851A` | `$1521` `$1128` | `$1128` `$1121` |
| `$1524` | `$124` | h | slope | `$12` | slope, ground (83%) | slope 16% | 6 | 4 | PostCrocFarming 29,19 | `$00FF` `$C147` | `$111D` `$8505` | `$00FF` `$8148` | `$151D` `$8D08` |
| `$12C0` | `$2C0` | - | slope | `$00` | slope, ground (100%) |  | 6 | 1 | Plowerhouse 9,15 | `$02C0` |  | `$1129` | `$1129` |
| `$1529` | `$129` | h | slope | `$47` | slope, ground (100%) |  | 5 | 2 | Volcano 43,36 | `$00FF` | `$85C2` `$810E` | `$1120` `$1521` | `$1520` `$1121` |
| `$11F9` | `$1F9` | - | slope | `$12` | slope, ground (100%) |  | 5 | 1 | AcidStatue 23,19 | `$00FF` | `$81EF` `$837C` | `$00FF` `$06C5` | `$11EF` |
| `$11C5` | `$1C5` | - | slope | `$17` | slope, ground (100%) |  | 5 | 1 | RedKihunterShaft 14,23 | `$00FF` | `$81C7` `$85C1` | `$11C4` `$1120` | `$11C8` `$8508` |
| `$1180` | `$180` | - | slope | `$43` | slope, ground (100%) |  | 4 | 1 | BubbleMountain 17,10 | `$00FF` | `$8164` `$8162` | `$8164` `$1580` | `$00FF` |
| `$1210` | `$210` | - | slope | `$00` | slope, ground (100%) |  | 4 | 1 | AcidStatue 24,47 | `$02C0` |  | `$1120` | `$1520` |
| `$11C4` | `$1C4` | - | slope | `$16` | slope, ground (100%) |  | 4 | 1 | RedKihunterShaft 13,23 | `$00FF` | `$11C8` `$85C2` | `$00FF` | `$11C5` |
| `$151D` | `$11D` | h | slope | `$53` | slope, ground (66%) | slope 33% | 3 | 3 | Cathedral 25,15 | `$113E` `$00FF` | `$851A` `$810E` | `$851A` `$1520` | `$1120` `$811C` |
| `$1181` | `$181` | - | slope | `$03` | slope, ground (100%) |  | 3 | 2 | BubbleMountain 27,10 | `$00FF` | `$8164` `$8141` | `$00FF` | `$8141` `$8160` |
| `$1580` | `$180` | h | slope | `$03` | slope, ground (100%) |  | 3 | 1 | BubbleMountain 24,36 | `$00FF` | `$8163` `$8141` | `$00FF` `$1165` | `$8164` `$1180` |
| `$1193` | `$193` | - | slope | `$00` | slope, ground (100%) |  | 3 | 1 | Plowerhouse 11,10 | `$00FF` | `$8176` | `$00FF` | `$1593` |
| `$1593` | `$193` | h | slope | `$00` | slope, ground (100%) |  | 3 | 1 | Plowerhouse 12,10 | `$00FF` | `$8176` | `$1193` | `$00FF` |
| `$1128` | `$128` | - | slope | `$47` | slope, ground (100%) |  | 2 | 2 | CrocomireSpeedway 195,35 | `$00FF` | `$8908` `$850E` | `$1120` | `$1121` |
| `$151C` | `$11C` | h | slope | `$53` | slope, ground (100%) |  | 2 | 2 | PostCrocFarming 13,27 | `$00FF` `$02C0` | `$850E` `$8513` | `$8506` `$1520` | `$1120` `$851D` |
| `$1528` | `$128` | h | slope | `$07` | slope, ground (100%) |  | 2 | 1 | KronicBoost 22,15 | `$00FF` | `$850E` | `$1529` `$1528` | `$1528` `$1121` |
| `$1908` | `$108` | v | slope | `$53` | slope, ground (50%) | slope 50% | 2 | 2 | PurpleFarming 4,10 | `$00FF` `$1121` | `$8143` `$85C1` | `$811D` `$8508` | `$1143` `$1120` |
| `$1143` | `$143` | - | slope | `$53` | slope, ground (100%) |  | 2 | 1 | PurpleFarming 5,10 | `$00FF` | `$8908` `$850D` | `$1908` `$1520` | `$1120` `$1D08` |
| `$1D08` | `$108` | hv | slope | `$53` | slope, ground (50%) | slope 50% | 2 | 2 | PurpleFarming 11,10 | `$00FF` `$1521` | `$8142` `$811A` | `$1143` `$1520` | `$811D` `$8508` |
| `$1129` | `$129` | - | slope | `$47` | slope, ground (100%) |  | 2 | 1 | RedKihunterShaft 1,29 | `$00FF` | `$8508` `$81C1` | `$8908` `$1521` | `$1121` `$1520` |
| `$15C4` | `$1C4` | h | slope | `$56` | slope, ground (100%) |  | 2 | 1 | RedKihunterShaft 9,40 | `$00FF` | `$15C8` | `$8DA6` `$15C5` | `$00FF` |
| `$15C5` | `$1C5` | h | slope | `$57` | slope, ground (100%) |  | 2 | 1 | RedKihunterShaft 10,41 | `$00FF` | `$85C7` `$8D08` | `$15C8` | `$15C4` `$1520` |
| `$1210` | `$210` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | CrocomireSpeedway 197,11 | `$06C7` | `$822F` | `$1120` | `$1121` |
| `$1581` | `$181` | h | slope | `$43` | slope, ground (100%) |  | 1 | 1 | SpeedBooster 4,10 | `$00FF` | `$8144` | `$8141` | `$00FF` |
| `$1129` | `$129` | - | slope | `$40` | slope, ground (100%) |  | 1 | 1 | Volcano 26,46 | `$00FF` | `$8113` | `$1120` | `$8D08` |
| `$1529` | `$129` | h | slope | `$00` | slope, ground (100%) |  | 1 | 1 | KronicBoost 21,15 | `$00FF` | `$8537` | `$1120` | `$1528` |
| `$120E` | `$20E` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | UpperNorfairFarming 11,17 | `$00FF` | `$810E` | `$8908` | `$1121` |
| `$120E` | `$20E` | - | slope | `$47` | slope, ground (100%) |  | 1 | 1 | UpperNorfairFarming 20,17 | `$00FF` | `$810E` | `$1521` | `$8D08` |
| `$1197` | `$197` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | PurpleFarming 7,10 | `$00FF` | `$8143` | `$1120` | `$1198` |
| `$1198` | `$198` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | PurpleFarming 8,10 | `$00FF` | `$8143` | `$1197` | `$1520` |
| `$11EF` | `$1EF` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | AcidStatue 9,28 | `$00FF` | `$837C` | `$81EF` | `$11F8` |
| `$11F8` | `$1F8` | - | slope | `$52` | slope, ground (100%) |  | 1 | 1 | AcidStatue 10,28 | `$00FF` | `$837C` | `$11EF` | `$02C3` |
| `$11DD` | `$1DD` | - | slope | `$42` | slope, ground (100%) |  | 1 | 1 | WorstRoomInTheGame 2,16 | `$00FF` | `$81EF` | `$81EF` | `$00FF` |
| `$11DE` | `$1DE` | - | slope | `$02` | slope, ground (100%) |  | 1 | 1 | WorstRoomInTheGame 13,16 | `$00FF` | `$81EF` | `$00FF` | `$81EF` |
| `$11C9` | `$1C9` | - | slope | `$17` | slope, ground (100%) |  | 1 | 1 | WorstRoomInTheGame 13,89 | `$00FF` | `$81C7` | `$856F` | `$81A3` |
| `$1528` | `$128` | h | slope | `$47` | slope, ground (100%) |  | 1 | 1 | RedKihunterShaft 6,57 | `$00FF` | `$81C2` | `$1521` | `$1520` |
| `$1908` | `$108` | v | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Wasteland 60,10 | `$00FF` | `$810E` | `$111D` | `$811D` |
| `$1123` | `$123` | - | slope | `$97` | slope, ceiling (100%) |  | 222 | 25 | Cathedral 5,3 | `$8913` `$891A` | `$00FF` `$06A2` | `$1523` `$1103` | `$1508` `$1108` |
| `$1523` | `$123` | h | slope | `$D7` | slope, ceiling (100%) |  | 209 | 24 | Cathedral 4,3 | `$8913` `$8D1A` | `$00FF` `$02A2` | `$1108` `$1508` | `$1123` `$1103` |
| `$1103` | `$103` | - | slope | `$80` | slope, ceiling (100%) |  | 134 | 20 | Cathedral 9,3 | `$8913` `$810E` | `$00FF` | `$1103` `$1523` | `$1103` `$1123` |
| `$1108` | `$108` | - | slope | `$93` | slope, ceiling (51%) | slope 48% | 114 | 20 | Cathedral 3,3 | `$8913` `$8D1A` | `$0109` `$1522` | `$1123` `$8D1A` | `$1523` `$8508` |
| `$1122` | `$122` | - | slope | `$96` | slope, ceiling (100%) |  | 94 | 25 | Cathedral 32,3 | `$8508` `$1508` | `$00FF` | `$00FF` `$0109` | `$1123` `$1103` |
| `$1522` | `$122` | h | slope | `$D6` | slope, ceiling (100%) |  | 81 | 24 | Cathedral 30,3 | `$8108` `$1108` | `$00FF` | `$1523` `$1103` | `$00FF` `$810A` |
| `$11F1` | `$1F1` | - | slope | `$80` | slope, ceiling (100%) |  | 69 | 1 | MainHall 6,34 | `$81EF` | `$00FF` | `$11F1` `$1213` | `$11F1` `$1213` |
| `$1125` | `$125` | - | slope | `$92` | slope, ceiling (100%) |  | 66 | 17 | Cathedral 11,4 | `$1508` `$8508` | `$00FF` | `$00FF` `$0109` | `$1508` `$8508` |
| `$113F` | `$13F` | - | slope | `$9B` | slope, ceiling (100%) |  | 48 | 14 | Cathedral 43,8 | `$111F` | `$00FF` | `$00FF` `$010B` | `$8508` `$1508` |
| `$1525` | `$125` | h | slope | `$D2` | slope, ceiling (100%) |  | 47 | 21 | Cathedral 15,22 | `$1108` `$8108` | `$00FF` | `$8108` `$1108` | `$00FF` `$0109` |
| `$153F` | `$13F` | h | slope | `$DB` | slope, ceiling (100%) |  | 38 | 15 | Cathedral 2,12 | `$151F` `$1108` | `$00FF` | `$8108` `$1108` | `$00FF` `$010B` |
| `$110C` | `$10C` | - | slope | `$93` | slope, ceiling (78%) | slope 21% | 38 | 11 | CrocomireSpeedway 11,3 | `$8913` `$8D13` | `$00FF` `$02C0` | `$1123` `$8108` | `$1523` `$8508` |
| `$1103` | `$103` | - | slope | `$87` | slope, ceiling (100%) |  | 33 | 12 | CrocomireSpeedway 22,3 | `$891A` `$8D1A` | `$00FF` | `$1122` `$1523` | `$1123` `$1522` |
| `$1182` | `$182` | - | slope | `$83` | slope, ceiling (90%) | slope 10% | 20 | 6 | GreenBubblesMissiles 27,3 | `$8164` `$8160` | `$06A0` `$06A1` | `$00FF` `$02A1` | `$8164` `$8163` |
| `$1213` | `$213` | - | slope | `$80` | slope, ceiling (100%) |  | 19 | 2 | AcidStatue 29,34 | `$81EF` | `$02C1` | `$11F1` `$11FE` | `$11F1` `$81FA` |
| `$1108` | `$108` | - | slope | `$D3` | slope, ceiling (55%) | slope 44% | 18 | 9 | CrocomireSpeedway 45,2 | `$8913` `$8D13` | `$0509` `$0109` | `$1123` `$8D1A` | `$1523` `$8508` |
| `$11D3` | `$1D3` | - | slope | `$82` | slope, ceiling (100%) |  | 15 | 12 | GoldenTorizo 12,12 | `$11D1` `$81D1` | `$00FF` | `$00FF` | `$11D4` |
| `$1183` | `$183` | - | slope | `$C3` | slope, ceiling (92%) | slope 7% | 14 | 5 | BubbleMountain 4,3 | `$8164` `$8160` | `$02A1` `$00FF` | `$8164` `$00FF` | `$1184` `$00FF` |
| `$11FE` | `$1FE` | - | slope | `$80` | slope, ceiling (100%) |  | 14 | 3 | AcidStatue 23,21 | `$81EF` `$81FB` | `$00FF` | `$81FB` `$00FF` | `$00FF` `$81FA` |
| `$15D3` | `$1D3` | h | slope | `$C2` | slope, ceiling (100%) |  | 14 | 11 | GoldenTorizo 3,12 | `$15D1` `$85D1` | `$00FF` | `$15D4` | `$00FF` `$06C7` |
| `$11D4` | `$1D4` | - | slope | `$80` | slope, ceiling (100%) |  | 14 | 12 | GoldenTorizo 13,12 | `$81D2` | `$00FF` | `$11D3` | `$81CB` `$8171` |
| `$150C` | `$10C` | h | slope | `$93` | slope, ceiling (92%) | slope 7% | 13 | 8 | CathedralEntrance 9,2 | `$8913` `$851C` | `$00FF` `$02A0` | `$8108` `$110C` | `$1523` `$150C` |
| `$1503` | `$103` | h | slope | `$80` | slope, ceiling (100%) |  | 13 | 5 | PostCrocFarming 10,5 | `$8913` `$8D1A` | `$00FF` | `$1503` `$1523` | `$1503` `$1123` |
| `$1184` | `$184` | - | slope | `$80` | slope, ceiling (100%) |  | 11 | 4 | BubbleMountain 5,3 | `$8164` `$8163` | `$00FF` | `$1183` `$8164` | `$06A2` `$1182` |
| `$15D4` | `$1D4` | h | slope | `$C0` | slope, ceiling (100%) |  | 11 | 9 | GoldenTorizo 2,12 | `$85D2` | `$00FF` | `$81CB` `$8171` | `$15D3` |
| `$1504` | `$104` | h | slope | `$96` | slope, ceiling (100%) |  | 10 | 8 | CrumbleShaft 13,5 | `$1508` `$8500` | `$00FF` | `$00FF` `$06A2` | `$1123` `$8502` |
| `$11FD` | `$1FD` | - | slope | `$C3` | slope, ceiling (80%) | slope, ground 10%, slope 10% | 10 | 3 | AcidStatue 37,34 | `$81EF` `$81FA` | `$00FF` `$8591` | `$81EF` `$81FA` | `$00FF` `$02C1` |
| `$1104` | `$104` | - | slope | `$D6` | slope, ceiling (100%) |  | 9 | 7 | CrocomireEscape 9,5 | `$1108` `$8100` | `$00FF` | `$1523` `$1504` | `$00FF` `$02A2` |
| `$11FC` | `$1FC` | - | slope | `$83` | slope, ceiling (77%) | slope 22% | 9 | 3 | AcidStatue 3,11 | `$81EF` `$81FA` | `$00FF` `$836B` | `$11FE` `$00FF` | `$81EF` `$121E` |
| `$15CA` | `$1CA` | h | slope | `$41` | slope, ceiling (44%) | slope, ground 33%, slope 22% | 9 | 5 | AcidStatue 20,38 | `$00FF` `$11EE` | `$00FF` `$81CD` | `$81CD` `$81CF` | `$00FF` |
| `$1103` | `$103` | - | slope | `$C7` | slope, ceiling (100%) |  | 8 | 6 | CrocomireEscape 11,4 | `$8D1A` `$810E` | `$00FF` | `$1523` `$1122` | `$1522` `$1123` |
| `$1655` | `$255` | h | slope | `$80` | slope, ceiling (100%) |  | 8 | 1 | NorfairReserveTank 1,2 | `$8545` | `$00FF` | `$8545` `$1655` | `$8545` `$1655` |
| `$1255` | `$255` | - | slope | `$80` | slope, ceiling (100%) |  | 8 | 1 | NorfairReserveTank 16,2 | `$8145` | `$00FF` | `$8145` `$1255` | `$8145` `$1255` |
| `$1185` | `$185` | - | slope | `$80` | slope, ceiling (100%) |  | 8 | 4 | GreenBubblesMissiles 20,2 | `$8164` `$8163` | `$00FF` | `$8160` `$8164` | `$8164` `$00FF` |
| `$1502` | `$102` | h | slope | `$95` | slope, ceiling (100%) |  | 7 | 5 | CrocomireSpeedway 167,38 | `$1508` `$891A` | `$00FF` | `$00FF` `$1122` | `$1508` `$810C` |
| `$1503` | `$103` | h | slope | `$87` | slope, ceiling (100%) |  | 5 | 5 | CrocomireEscape 44,3 | `$891A` `$8D1A` | `$00FF` | `$1122` `$1523` | `$1123` `$1522` |
| `$1582` | `$182` | h | slope | `$C3` | slope, ceiling (100%) |  | 5 | 1 | BubbleMountain 18,3 | `$8164` `$8160` | `$00FF` `$06A0` | `$8164` `$1184` | `$00FF` `$1182` |
| `$150C` | `$10C` | h | slope | `$D3` | slope, ceiling (100%) |  | 5 | 2 | UpperNorfairFarming 18,3 | `$8D13` `$8913` | `$06C0` `$00FF` | `$1123` `$8108` | `$8508` `$1523` |
| `$12A4` | `$2A4` | - | slope | `$D4` | slope, ceiling (100%) |  | 5 | 1 | RedKihunterShaft 4,23 | `$11AA` `$8191` | `$00FF` | `$11AA` `$11AB` | `$00FF` |
| `$16A4` | `$2A4` | h | slope | `$94` | slope, ceiling (100%) |  | 5 | 1 | RedKihunterShaft 12,36 | `$15AA` `$85C1` | `$00FF` | `$00FF` | `$15AA` `$15AB` |
| `$1503` | `$103` | h | slope | `$C7` | slope, ceiling (100%) |  | 4 | 3 | SpeedBoosterHall 137,21 | `$8D13` `$891A` | `$00FF` | `$1523` `$1122` | `$1123` `$1522` |
| `$110C` | `$10C` | - | slope | `$D3` | slope, ceiling (66%) | slope 33% | 3 | 3 | SpeedBoosterHall 127,21 | `$8913` `$8D13` | `$00FF` `$02C0` | `$1123` | `$1108` `$1523` |
| `$15D4` | `$1D4` | h | slope | `$80` | slope, ceiling (100%) |  | 3 | 3 | Plowerhouse 2,5 | `$85D2` | `$00FF` | `$8176` `$85A4` | `$15D3` |
| `$11D6` | `$1D6` | - | slope | `$9B` | slope, ceiling (100%) |  | 3 | 1 | Wasteland 23,4 | `$81D5` | `$00FF` | `$00FF` | `$15D6` |
| `$15D6` | `$1D6` | h | slope | `$DB` | slope, ceiling (100%) |  | 3 | 1 | Wasteland 24,4 | `$85D5` | `$00FF` | `$11D6` | `$00FF` |
| `$1123` | `$123` | - | slope | `$83` | slope, ceiling (50%) | slope 50% | 2 | 2 | PostCrocFarming 19,4 | `$8D13` `$8913` | `$00FF` `$19CA` | `$1103` `$1523` | `$8508` `$8108` |
| `$1586` | `$186` | h | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | NorfairReserveTank 3,9 | `$8545` | `$00FF` | `$8545` | `$00FF` |
| `$1102` | `$102` | - | slope | `$D5` | slope, ceiling (100%) |  | 2 | 2 | UpperNorfairFarming 8,21 | `$810E` `$8147` | `$00FF` | `$8502` `$1108` | `$1104` `$02C0` |
| `$19CA` | `$1CA` | v | slope | `$01` | slope, ceiling (100%) |  | 2 | 1 | Amphitheatre 4,23 | `$8502` `$1123` | `$00FF` | `$00FF` | `$81CD` `$8191` |
| `$124F` | `$24F` | - | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | CrocomireSpeedway 197,13 | `$822F` | `$02C0` | `$1523` | `$1522` |
| `$1504` | `$104` | h | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | CrocomireEscape 8,5 | `$8508` | `$00FF` | `$00FF` | `$1104` |
| `$1523` | `$123` | h | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | PostCrocFarming 12,4 | `$8D13` | `$00FF` | `$8108` | `$1103` |
| `$1254` | `$254` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | NorfairReserveTank 15,4 | `$8545` | `$00FF` | `$00FF` | `$00FF` |
| `$1186` | `$186` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | NorfairReserveTank 28,11 | `$8145` | `$00FF` | `$00FF` | `$8145` |
| `$1102` | `$102` | - | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | SingleChamber 13,21 | `$8108` | `$00FF` | `$1123` | `$105F` |
| `$1102` | `$102` | - | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | SpikyPlatformsTunnel 30,2 | `$8913` | `$00FF` | `$1123` | `$805F` |
| `$1502` | `$102` | h | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | SpikyPlatformsTunnel 33,2 | `$8913` | `$00FF` | `$805F` | `$1523` |
| `$1503` | `$103` | h | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | UpperNorfairFarming 15,3 | `$8913` | `$00FF` | `$1523` | `$1103` |
| `$11DF` | `$1DF` | - | slope | `$42` | slope, ceiling (100%) |  | 1 | 1 | MainHall 4,35 | `$81EF` | `$00FF` | `$81F4` | `$00FF` |
| `$13EA` | `$3EA` | - | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | MainHall 71,38 | `$83EC` | `$00FF` | `$81CB` | `$13EB` |
| `$13EB` | `$3EB` | - | slope | `$83` | slope, ceiling (100%) |  | 1 | 1 | MainHall 72,38 | `$83EC` | `$00FF` | `$13EA` | `$81CB` |
| `$11DC` | `$1DC` | - | slope | `$02` | slope, ceiling (100%) |  | 1 | 1 | GoldenTorizo 6,5 | `$81FA` | `$00FF` | `$00FF` | `$121E` |
| `$11FB` | `$1FB` | - | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | GoldenTorizo 9,5 | `$81EF` | `$00FF` | `$121F` | `$11FE` |
| `$1104` | `$104` | - | slope | `$87` | slope, ceiling (100%) |  | 1 | 1 | FastRipper 50,5 | `$8108` | `$00FF` | `$1504` | `$00FF` |
| `$1103` | `$103` | - | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | RedKihunterShaft 40,69 | `$8D36` | `$00FF` | `$1103` | `$1123` |
| `$11CD` | `$1CD` | - | slope | `$C3` | slope, ceiling (100%) |  | 1 | 1 | Wasteland 35,2 | `$8913` | `$00FF` | `$81CD` | `$81CD` |
| `$11CD` | `$1CD` | - | slope | `$83` | slope, ceiling (100%) |  | 1 | 1 | Wasteland 37,2 | `$8913` | `$00FF` | `$81CD` | `$816F` |
| `$11CD` | `$1CD` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | Wasteland 43,2 | `$8913` | `$00FF` | `$856F` | `$81CD` |
| `$11D4` | `$1D4` | - | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | ScrewAttack 12,36 | `$81D2` | `$00FF` | `$11D3` | `$8190` |
| `$1508` | `$108` | h | slope | `$93` | slope (70%) | slope, ceiling 29% | 124 | 22 | Cathedral 11,3 | `$8913` `$891A` | `$1122` `$1125` | `$1123` `$1125` | `$891A` `$1523` |
| `$111D` | `$11D` | - | slope | `$13` | slope (64%) | slope, ground 35% | 73 | 11 | Cathedral 22,24 | `$1121` `$00FF` | `$8113` `$151A` | `$151A` `$1520` | `$1120` `$1124` |
| `$111F` | `$11F` | - | slope | `$9C` | slope (100%) |  | 48 | 14 | Cathedral 43,7 | `$8505` `$1508` | `$113F` | `$00FF` `$810A` | `$891A` `$810E` |
| `$151F` | `$11F` | h | slope | `$DC` | slope (100%) |  | 37 | 14 | Cathedral 2,11 | `$8107` `$1108` | `$153F` | `$8D1A` `$810E` | `$00FF` `$0109` |
| `$151A` | `$11A` | h | slope | `$13` | slope (100%) |  | 36 | 2 | CrocomireSpeedway 50,14 | `$1120` `$111D` | `$8516` `$810D` | `$8113` `$8516` | `$111D` |
| `$121E` | `$21E` | - | slope | `$C3` | slope (78%) | slope, ceiling 13%, slope, ground 8% | 23 | 3 | AcidStatue 3,6 | `$81FB` `$81EF` | `$121E` `$81FB` | `$81EF` `$81FA` | `$00FF` `$C1FA` |
| `$1104` | `$104` | - | slope | `$80` | slope (85%) | slope, ceiling 15% | 20 | 8 | Cathedral 4,10 | `$00FF` `$8108` | `$00FF` | `$8102` `$1503` | `$00FF` `$02C0` |
| `$1504` | `$104` | h | slope | `$80` | slope (90%) | slope, ceiling 10% | 20 | 9 | Cathedral 33,17 | `$00FF` `$8508` | `$00FF` | `$00FF` `$02C0` | `$8502` `$1103` |
| `$1252` | `$252` | - | slope | `$83` | slope (100%) |  | 17 | 4 | CrocomireSpeedway 200,17 | `$00FF` | `$00FF` | `$00FF` | `$8101` `$1253` |
| `$113E` | `$13E` | - | slope | `$5C` | slope (100%) |  | 13 | 2 | Cathedral 25,14 | `$111E` | `$851C` `$151D` | `$810E` `$851A` | `$00FF` |
| `$11D1` | `$1D1` | - | slope | `$83` | slope (100%) |  | 13 | 11 | GoldenTorizo 28,11 | `$81CD` `$8147` | `$11D3` | `$00FF` `$02A1` | `$81D2` |
| `$193A` | `$13A` | v | slope | `$93` | slope (100%) |  | 12 | 1 | CrocomireSpeedway 74,12 | `$8916` `$83FF` | `$1123` | `$1508` | `$893B` |
| `$191A` | `$11A` | v | slope | `$93` | slope (100%) |  | 11 | 1 | CrocomireSpeedway 73,11 | `$8916` | `$1508` | `$1508` | `$8916` `$83FF` |
| `$1253` | `$253` | - | slope | `$C3` | slope (100%) |  | 11 | 4 | CrocomireSpeedway 203,17 | `$00FF` | `$00FF` | `$8101` `$1252` | `$00FF` |
| `$15D1` | `$1D1` | h | slope | `$C3` | slope (100%) |  | 11 | 9 | Ridley 3,4 | `$81CD` `$8155` | `$15D3` | `$85D2` | `$00FF` `$02C6` |
| `$1508` | `$108` | h | slope | `$D3` | slope (66%) | slope, ceiling 33% | 9 | 6 | SpeedBoosterHall 124,21 | `$8913` `$891A` | `$1125` `$0109` | `$1123` `$1125` | `$891A` `$1523` |
| `$121F` | `$21F` | - | slope | `$83` | slope (66%) | slope, ceiling 33% | 9 | 2 | AcidStatue 25,15 | `$81FA` `$81EF` | `$81FA` `$00FF` | `$00FF` `$06C5` | `$81EF` `$81A2` |
| `$11CA` | `$1CA` | - | slope | `$01` | slope (57%) | slope, ceiling 42% | 7 | 5 | AcidStatue 43,37 | `$00FF` `$11ED` | `$00FF` `$11CA` | `$00FF` `$0109` | `$81CD` `$8591` |
| `$153E` | `$13E` | h | slope | `$1C` | slope (100%) |  | 6 | 1 | Cathedral 11,13 | `$151E` | `$151D` `$811C` | `$00FF` | `$8908` `$810E` |
| `$1104` | `$104` | - | slope | `$C0` | slope (100%) |  | 6 | 4 | Cathedral 29,16 | `$00FF` | `$00FF` | `$8102` | `$00FF` `$02C0` |
| `$1652` | `$252` | h | slope | `$C3` | slope (100%) |  | 6 | 1 | Amphitheatre 39,14 | `$00FF` | `$00FF` | `$8101` | `$00FF` |
| `$1504` | `$104` | h | slope | `$C0` | slope (100%) |  | 5 | 2 | Cathedral 18,15 | `$00FF` | `$00FF` | `$00FF` | `$8502` |
| `$1143` | `$143` | - | slope | `$D3` | slope (100%) |  | 3 | 1 | PurpleFarming 2,3 | `$850D` `$8142` | `$151F` `$111F` | `$850D` `$1123` | `$1523` `$8142` |
| `$1164` | `$164` | - | slope | `$93` | slope (50%) | slope, ceiling 50% | 2 | 2 | SpeedBoosterHall 190,21 | `$8162` `$8913` | `$C00C` `$06A1` | `$1123` | `$8161` `$1183` |
| `$117C` | `$17C` | - | slope | `$01` | slope (100%) |  | 2 | 1 | BatCave 5,26 | `$00FF` | `$00FF` | `$00FF` `$117E` | `$817D` |
| `$117E` | `$17E` | - | slope | `$41` | slope (100%) |  | 2 | 1 | BatCave 7,26 | `$00FF` | `$00FF` | `$817D` | `$117C` `$00FF` |
| `$11A9` | `$1A9` | - | slope | `$93` | slope (100%) |  | 2 | 1 | RedKihunterShaft 2,23 | `$8191` `$8525` | `$11AB` `$11AA` | `$8525` `$8107` | `$11AA` `$11AB` |
| `$11AA` | `$1AA` | - | slope | `$D5` | slope (100%) |  | 2 | 1 | RedKihunterShaft 3,23 | `$8191` `$11A9` | `$12A4` | `$11A9` `$8D08` | `$12A4` |
| `$11C8` | `$1C8` | - | slope | `$53` | slope (100%) |  | 2 | 1 | RedKihunterShaft 13,24 | `$11C4` | `$8521` `$85C1` | `$11C5` | `$81C7` |
| `$15AA` | `$1AA` | h | slope | `$95` | slope (100%) |  | 2 | 1 | RedKihunterShaft 14,37 | `$15A9` `$85A9` | `$16A4` | `$16A4` | `$8D08` `$85A9` |
| `$15C8` | `$1C8` | h | slope | `$53` | slope (100%) |  | 2 | 1 | RedKihunterShaft 9,41 | `$15C4` | `$80FF` `$8520` | `$85A1` `$85C7` | `$15C5` |
| `$1D1A` | `$11A` | hv | slope | `$D3` | slope (100%) |  | 1 | 1 | CrocomireSpeedway 42,2 | `$8D16` | `$1522` | `$8913` | `$1523` |
| `$105F` | `$05F` | - | slope | `$93` | slope (100%) |  | 1 | 1 | SingleChamber 14,21 | `$810C` | `$C00C` | `$1102` | `$809D` |
| `$114C` | `$14C` | - | slope | `$D3` | slope (100%) |  | 1 | 1 | UpperNorfairFarming 30,5 | `$8142` | `$C00C` | `$1123` | `$8147` |
| `$11E8` | `$1E8` | - | slope | `$C3` | slope (100%) |  | 1 | 1 | AcidStatue 20,35 | `$81EF` | `$11EC` | `$81F5` | `$00FF` |
| `$11E7` | `$1E7` | - | slope | `$83` | slope (100%) |  | 1 | 1 | AcidStatue 43,35 | `$81F4` | `$11ED` | `$00FF` | `$81F4` |
| `$11EC` | `$1EC` | - | slope | `$41` | slope (100%) |  | 1 | 1 | AcidStatue 20,36 | `$11E8` | `$11EE` | `$81F5` | `$00FF` |
| `$11ED` | `$1ED` | - | slope | `$01` | slope (100%) |  | 1 | 1 | AcidStatue 43,36 | `$11E7` | `$11CA` | `$00FF` | `$81F2` |
| `$11EE` | `$1EE` | - | slope | `$41` | slope (100%) |  | 1 | 1 | AcidStatue 20,37 | `$11EC` | `$15CA` | `$81F5` | `$00FF` |
| `$11BD` | `$1BD` | - | slope | `$C3` | slope (100%) |  | 1 | 1 | GoldenTorizo 2,4 | `$81CB` | `$15CA` | `$81CD` | `$11FE` |
| `$11AB` | `$1AB` | - | slope | `$D5` | slope (100%) |  | 1 | 1 | RedKihunterShaft 2,24 | `$11A9` | `$12A4` | `$11A9` | `$12A4` |
| `$15AB` | `$1AB` | h | slope | `$95` | slope (100%) |  | 1 | 1 | RedKihunterShaft 13,36 | `$85C2` | `$16A4` | `$16A4` | `$15A9` |
| `$15A9` | `$1A9` | h | slope | `$93` | slope (100%) |  | 1 | 1 | RedKihunterShaft 14,36 | `$85C1` | `$15AA` | `$15AB` | `$8506` |
| `$15AE` | `$1AE` | h | slope | `$D5` | slope (100%) |  | 1 | 1 | RedKihunterShaft 5,50 | `$81C1` | `$12A4` | `$81A9` | `$00FF` |
| `$11AE` | `$1AE` | - | slope | `$95` | slope (100%) |  | 1 | 1 | RedKihunterShaft 9,59 | `$81C2` | `$16A4` | `$00FF` | `$85A9` |
| `$11C8` | `$1C8` | - | slope | `$13` | slope (100%) |  | 1 | 1 | RedKihunterShaft 4,65 | `$11C4` | `$8124` | `$11C5` | `$81C7` |
| `$0228` | `$228` | - | air |  | decoration on ground (97%) | decoration 2% | 91 | 3 | NorfairReserveTank 3,7 | `$00FF` `$0266` | `$8248` `$8269` | `$0228` `$00FF` | `$0228` `$00FF` |
| `$0628` | `$228` | h | air |  | decoration on ground (100%) |  | 28 | 3 | NorfairReserveTank 1,7 | `$00FF` | `$8545` `$8145` | `$0628` `$00FF` | `$0628` `$8145` |
| `$010E` | `$10E` | - | air |  | decoration on ground (100%) |  | 20 | 3 | Volcano 31,41 | `$810C` `$8912` | `$811D` `$811C` | `$010E` `$0507` | `$010E` `$0105` |
| `$02A6` | `$2A6` | - | air |  | decoration on ground (100%) |  | 14 | 5 | GoldenTorizo 7,25 | `$00FF` | `$8192` | `$00FF` `$02C1` | `$06A6` |
| `$06A6` | `$2A6` | h | air |  | decoration on ground (100%) |  | 14 | 5 | GoldenTorizo 8,25 | `$00FF` | `$8592` | `$02A6` | `$00FF` `$1521` |
| `$02C6` | `$2C6` | - | air |  | decoration on ground (53%) | decoration 23%, decoration under ceiling 23% | 13 | 3 | CrocomireSpeedway 202,14 | `$06C7` `$02C7` | `$06C7` `$8101` | `$00FF` `$8106` | `$00FF` `$1122` |
| `$0144` | `$144` | - | air |  | decoration on ground (54%) | decoration 45% | 11 | 1 | BubbleMountain 15,45 | `$8143` `$0148` | `$00FF` `$8143` | `$8142` `$0547` | `$8142` `$0547` |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 198,46 | `$C41D` | `$9463` | `$8107` `$8105` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 199,46 | `$541C` | `$9462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 200,46 | `$501C` | `$9062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 6 | 6 | CrocomireSpeedway 201,46 | `$501D` | `$9063` | `$0042` | `$8507` `$8505` |
| `$03C8` | `$3C8` | - | air |  | decoration on ground (80%) | decoration 20% | 5 | 3 | MainHall 72,33 | `$8140` `$0044` | `$8140` `$0044` | `$0080` `$0044` | `$03C9` `$89A4` |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 5 | 1 | LNSpringBallMaze 47,3 | `$805F` `$807B` | `$805F` `$807E` | `$805F` `$505F` | `$049D` |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 5 | 1 | LNSpringBallMaze 48,3 | `$805F` `$807E` | `$805F` `$807E` | `$009D` | `$00FF` `$805F` |
| `$0547` | `$147` | h | air |  | decoration on ground (100%) |  | 4 | 1 | BubbleMountain 18,46 | `$8142` `$8143` | `$8143` `$8142` | `$0144` `$0547` | `$0547` `$0144` |
| `$0521` | `$121` | h | air |  | decoration on ground (100%) |  | 4 | 1 | WaveBeam 9,8 | `$00FF` | `$8141` `$8144` | `$00FF` `$DC0C` | `$8141` `$0121` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 6,1 | `$9463` `$9C63` | `$CC1D` | `$8105` `$8143` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 7,1 | `$9462` `$9C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 8,1 | `$9062` `$9862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 4 | 4 | PurpleShaft 9,1 | `$9063` `$9863` | `$581D` | `$0842` | `$8143` `$8505` |
| `$0D13` | `$113` | hv | air |  | decoration on ground (100%) |  | 4 | 1 | RedKihunterShaft 6,15 | `$010D` | `$8107` `$C50C` | `$0D13` `$8D16` | `$0D13` `$8916` |
| `$0507` | `$107` | h | air |  | decoration on ground (100%) |  | 3 | 3 | SingleChamber 14,8 | `$8508` | `$8505` `$811D` | `$00FF` | `$010E` `$0114` |
| `$0121` | `$121` | - | air |  | decoration on ground (100%) |  | 3 | 1 | WaveBeam 10,8 | `$00FF` | `$8141` `$8144` | `$0521` `$0128` | `$8047` `$00FF` |
| `$0105` | `$105` | - | air |  | decoration on ground (100%) |  | 3 | 3 | Volcano 33,41 | `$810C` `$8108` | `$8108` `$851C` | `$010E` `$050E` | `$00FF` |
| `$02E2` | `$2E2` | - | air |  | decoration on ground (100%) |  | 3 | 2 | Ridley 4,30 | `$06CA` `$02EC` | `$8153` `$851C` | `$8141` `$06E2` | `$00FF` `$06CB` |
| `$0072` | `$072` | - | air |  | decoration on ground (100%) |  | 2 | 2 | SpeedBooster 11,6 | `$00FF` | `$8064` | `$00FF` | `$8045` |
| `$02CC` | `$2CC` | - | air |  | decoration on ground (100%) |  | 2 | 2 | Ridley 7,30 | `$00FF` | `$8153` `$8D08` | `$06CC` `$DC0C` | `$02CA` `$02CB` |
| `$0080` | `$080` | - | air |  | decoration on ground (100%) |  | 2 | 1 | ThreeMusketeers 16,42 | `$8143` `$8140` | `$8143` `$8140` | `$03C8` `$03C9` | `$03C8` |
| `$0147` | `$147` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BubbleMountain 14,56 | `$8142` | `$8142` | `$0144` | `$0144` |
| `$0114` | `$114` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SingleChamber 15,8 | `$8D31` | `$8114` | `$0507` | `$0535` |
| `$0535` | `$135` | h | air |  | decoration on ground (100%) |  | 1 | 1 | SingleChamber 16,8 | `$8131` | `$8931` | `$0114` | `$0107` |
| `$0107` | `$107` | - | air |  | decoration on ground (100%) |  | 1 | 1 | SingleChamber 17,8 | `$8108` | `$811C` | `$0535` | `$00FF` |
| `$0128` | `$128` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WaveBeam 3,9 | `$00FF` | `$8141` | `$0521` | `$0121` |
| `$0505` | `$105` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Volcano 30,41 | `$810C` | `$811C` | `$00FF` | `$010E` |
| `$050E` | `$10E` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Volcano 32,41 | `$810C` | `$811D` | `$010E` | `$0105` |
| `$022A` | `$22A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | LavaDive 11,10 | `$0229` | `$8225` | `$0269` | `$0228` |
| `$0227` | `$227` | - | air |  | decoration on ground (100%) |  | 1 | 1 | LavaDive 17,10 | `$00FF` | `$8226` | `$0228` | `$00FF` |
| `$03E8` | `$3E8` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MainHall 71,36 | `$0044` | `$83EC` | `$85A2` | `$03CB` |
| `$03CB` | `$3CB` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MainHall 72,36 | `$03E9` | `$83EC` | `$03E8` | `$81A2` |
| `$06CC` | `$2CC` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Ridley 6,30 | `$00FF` | `$8140` | `$06CB` | `$02CC` |
| `$02CA` | `$2CA` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Ridley 8,30 | `$02C9` | `$8153` | `$02CC` | `$06E2` |
| `$06E2` | `$2E2` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Ridley 9,30 | `$02CB` | `$8141` | `$02CA` | `$02E2` |
| `$0141` | `$141` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MickeyMouse 46,22 | `$8140` | `$8143` | `$00FF` | `$03C9` |
| `$02A7` | `$2A7` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WorstRoomInTheGame 8,38 | `$00FF` | `$818F` | `$00FF` | `$00FF` |
| `$06A7` | `$2A7` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WorstRoomInTheGame 7,53 | `$00FF` | `$858F` | `$00FF` | `$00FF` |
| `$02E3` | `$2E3` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RedKihunterShaft 11,9 | `$00FF` | `$851D` | `$51BF` | `$02E2` |
| `$022B` | `$22B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 6,11 | `$00FF` | `$8153` | `$00FF` | `$022C` |
| `$022C` | `$22C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 7,11 | `$00FF` | `$854F` | `$022B` | `$022D` |
| `$022D` | `$22D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 8,11 | `$00FF` | `$8154` | `$022C` | `$022E` |
| `$022E` | `$22E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | RidleyETank 9,11 | `$00FF` | `$8153` | `$022D` | `$00FF` |
| `$0266` | `$266` | - | air |  | decoration under ceiling (85%) | decoration on ground 14% | 94 | 2 | NorfairReserveTank 18,3 | `$8248` `$8145` | `$00FF` `$0228` | `$8248` `$00FF` | `$8248` `$00FF` |
| `$0109` | `$109` | - | air |  | decoration under ceiling (100%) |  | 93 | 18 | Cathedral 19,4 | `$1108` `$1508` | `$00FF` | `$00FF` `$1522` | `$00FF` `$810A` |
| `$010B` | `$10B` | - | air |  | decoration under ceiling (98%) | decoration 1% | 56 | 14 | Cathedral 35,5 | `$810A` `$010A` | `$00FF` | `$00FF` `$153F` | `$00FF` `$113F` |
| `$02A1` | `$2A1` | - | air |  | decoration under ceiling (100%) |  | 47 | 9 | GreenBubblesMissiles 19,3 | `$8164` `$8143` | `$00FF` | `$06A2` `$00FF` | `$00FF` `$1182` |
| `$06A2` | `$2A2` | h | air |  | decoration under ceiling (97%) | decoration 2% | 46 | 9 | GreenBubblesMissiles 18,3 | `$8164` `$8143` | `$00FF` | `$00FF` `$1184` | `$02A1` `$02A0` |
| `$02A2` | `$2A2` | - | air |  | decoration under ceiling (93%) | decoration 4%, decoration on ground 2% | 46 | 9 | GreenBubblesMissiles 28,5 | `$8143` `$8590` | `$00FF` `$B147` | `$02A0` `$00FF` | `$00FF` `$02A2` |
| `$0509` | `$109` | h | air |  | decoration under ceiling (100%) |  | 35 | 12 | Cathedral 6,4 | `$1108` `$1508` | `$00FF` | `$00FF` `$850A` | `$00FF` `$850A` |
| `$0856` | `$056` | v | air |  | decoration under ceiling (100%) |  | 32 | 1 | SpeedBoosterHall 144,21 | `$A85F` | `$00FF` | `$0856` `$00FF` | `$0856` `$00FF` |
| `$02A0` | `$2A0` | - | air |  | decoration under ceiling (100%) |  | 26 | 6 | GreenBubblesMissiles 29,11 | `$81CD` `$8191` | `$00FF` | `$06A2` `$8160` | `$02A2` `$00FF` |
| `$06A1` | `$2A1` | h | air |  | decoration under ceiling (100%) |  | 25 | 8 | GreenBubblesMissiles 27,4 | `$8143` `$1182` | `$00FF` | `$00FF` `$02A2` | `$8143` `$02A2` |
| `$0164` | `$164` | - | air |  | decoration under ceiling (35%) | decoration 35%, decoration on ground 30% | 20 | 1 | GreenBubblesMissiles 5,2 | `$0163` `$8164` | `$0160` `$8163` | `$0163` `$0164` | `$0163` `$0164` |
| `$06A0` | `$2A0` | h | air |  | decoration under ceiling (94%) | decoration 5% | 19 | 5 | GreenBubblesMissiles 21,3 | `$8164` `$1182` | `$00FF` | `$00FF` `$06A2` | `$02A2` `$00FF` |
| `$050B` | `$10B` | h | air |  | decoration under ceiling (100%) |  | 16 | 8 | Cathedral 7,5 | `$850A` | `$00FF` | `$00FF` | `$00FF` |
| `$0156` | `$156` | - | air |  | decoration under ceiling (100%) |  | 16 | 3 | Ridley 4,3 | `$8176` `$8157` | `$00FF` | `$0156` `$00FF` | `$0156` `$0556` |
| `$0556` | `$156` | h | air |  | decoration under ceiling (100%) |  | 13 | 2 | Ridley 8,3 | `$8176` `$8153` | `$00FF` | `$0556` `$0156` | `$0556` `$02C0` |
| `$06C0` | `$2C0` | h | air |  | decoration under ceiling (50%) | decoration 50% | 10 | 3 | UpperNorfairFarming 18,4 | `$150C` `$06C0` | `$02C0` `$06C0` | `$00FF` `$1525` | `$00FF` `$1122` |
| `$0A98` | `$298` | v | air |  | decoration under ceiling (100%) |  | 7 | 1 | MetalPirates 7,3 | `$8147` `$8547` | `$0A78` `$00FF` | `$00FF` `$02C0` | `$0A99` `$0E99` |
| `$0E98` | `$298` | hv | air |  | decoration under ceiling (100%) |  | 7 | 1 | MetalPirates 9,3 | `$8147` `$8547` | `$0E78` `$00FF` | `$0A99` `$0E99` | `$00FF` `$0A98` |
| `$0666` | `$266` | h | air |  | decoration under ceiling (100%) |  | 6 | 1 | NorfairReserveTank 3,3 | `$8545` | `$00FF` | `$00FF` `$8545` | `$00FF` |
| `$0A99` | `$299` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | MetalPirates 18,3 | `$8171` | `$0A79` `$0A9B` | `$0A98` | `$0E98` |
| `$0513` | `$113` | h | air |  | decoration under ceiling (100%) |  | 4 | 1 | RedKihunterShaft 6,11 | `$C51C` `$851D` | `$050D` | `$0513` `$8513` | `$0513` `$8513` |
| `$0161` | `$161` | - | air |  | decoration under ceiling (66%) | decoration 33% | 3 | 1 | GreenBubblesMissiles 4,2 | `$8164` `$8163` | `$0160` `$0164` | `$0163` `$8163` | `$0164` `$0163` |
| `$02CE` | `$2CE` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 2 | Ridley 11,28 | `$8171` `$02CD` | `$06EC` `$851C` | `$02CB` | `$06C9` |
| `$0E99` | `$299` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | MetalPirates 8,3 | `$8171` | `$0A79` `$0E9B` | `$0A98` | `$0E98` |
| `$010A` | `$10A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Cathedral 35,4 | `$1508` | `$010B` | `$0109` | `$00FF` |
| `$0A2A` | `$22A` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | LavaDive 11,7 | `$8281` | `$0229` | `$0268` | `$0266` |
| `$0267` | `$267` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | LavaDive 19,7 | `$8247` | `$00FF` | `$0266` | `$0266` |
| `$0182` | `$182` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | BatCave 13,27 | `$8160` | `$06A2` | `$02A1` | `$8164` |
| `$01E1` | `$1E1` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | AcidStatue 12,30 | `$836B` | `$01F1` | `$81F5` | `$81F4` |
| `$02AA` | `$2AA` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Wasteland 23,18 | `$8191` | `$02A8` | `$A49C` | `$06AA` |
| `$06AA` | `$2AA` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | Wasteland 24,18 | `$8191` | `$06A8` | `$02AA` | `$00FF` |
| `$02C0` | `$2C0` | - | air |  | decoration (78%) | decoration on ground 10%, decoration under ceiling 10% | 540 | 14 | CrocomireSpeedway 202,11 | `$02C1` `$02C0` | `$02C1` `$02C0` | `$00FF` `$1522` | `$00FF` `$1122` |
| `$02C1` | `$2C1` | - | air |  | decoration (68%) | decoration on ground 17%, decoration under ceiling 13% | 359 | 11 | CathedralEntrance 9,23 | `$02C0` `$0AC1` | `$02C0` `$0AC1` | `$00FF` `$8140` | `$00FF` `$8140` |
| `$005F` | `$05F` | - | air |  | decoration (58%) | decoration on ground 22%, decoration under ceiling 19% | 36 | 1 | LNSpringBallMaze 51,3 | `$005F` `$807B` | `$005F` `$805F` | `$805F` `$005F` | `$805F` `$005F` |
| `$0AC1` | `$2C1` | v | air |  | decoration (68%) | decoration under ceiling 21%, decoration on ground 9% | 32 | 3 | SingleChamber 81,3 | `$02C1` `$8140` | `$02C1` `$8140` | `$00FF` `$8140` | `$00FF` `$8140` |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MainHall 71,1 | `$006B` `$906B` | `$006B` `$806B` | `$8069` | `$046B` |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | MainHall 72,1 | `$046B` `$946B` | `$046B` `$846B` | `$006B` | `$8469` |
| `$02A8` | `$2A8` | - | air |  | decoration (96%) | decoration on ground 3% | 27 | 1 | Wasteland 23,19 | `$02A8` `$02AA` | `$02A8` `$81D7` | `$00FF` `$A49C` | `$06A8` |
| `$06A8` | `$2A8` | h | air |  | decoration (96%) | decoration on ground 3% | 27 | 1 | Wasteland 24,19 | `$06A8` `$06AA` | `$06A8` `$81D8` | `$02A8` | `$00FF` `$A09C` |
| `$02C7` | `$2C7` | - | air |  | decoration (62%) | decoration on ground 20%, decoration under ceiling 16% | 24 | 2 | CrocomireSpeedway 197,7 | `$06C7` `$02C0` | `$06C7` `$02C0` | `$00FF` `$1121` | `$00FF` `$1125` |
| `$06C7` | `$2C7` | h | air |  | decoration (70%) | decoration under ceiling 16%, decoration on ground 12% | 24 | 3 | CrocomireSpeedway 197,8 | `$02C7` `$02C6` | `$02C7` `$02C0` | `$00FF` `$15D3` | `$00FF` `$1125` |
| `$0163` | `$163` | - | air |  | decoration (50%) | decoration on ground 30%, decoration under ceiling 20% | 20 | 3 | GreenBubblesMissiles 8,2 | `$0160` `$0163` | `$0164` `$0163` | `$0164` `$0160` | `$0164` `$0160` |
| `$03C9` | `$3C9` | - | air |  | decoration (50%) | decoration on ground 38%, decoration under ceiling 11% | 18 | 4 | BubbleMountain 4,44 | `$00FF` `$03C9` | `$0FC9` `$03C9` | `$03C9` `$0FC9` | `$00FF` `$03C9` |
| `$06C2` | `$2C2` | h | air |  | decoration (88%) | decoration under ceiling 11% | 18 | 1 | AcidStatue 12,4 | `$06C2` `$0EC3` | `$06C3` `$06C2` | `$02C2` `$02C5` | `$00FF` |
| `$02C2` | `$2C2` | - | air |  | decoration (88%) | decoration under ceiling 5%, decoration on ground 5% | 18 | 1 | AcidStatue 20,4 | `$02C2` `$0AC3` | `$02C2` `$02C3` | `$00FF` | `$06C2` `$06C5` |
| `$0160` | `$160` | - | air |  | decoration (100%) |  | 10 | 2 | GreenBubblesMissiles 4,3 | `$0164` `$0161` | `$0163` `$0164` | `$0163` `$0164` | `$0163` `$0164` |
| `$0268` | `$268` | - | air |  | decoration (50%) | decoration on ground 30%, decoration under ceiling 20% | 10 | 1 | LavaDive 7,7 | `$0269` `$0248` | `$0269` `$0248` | `$0248` `$0269` | `$0248` `$0269` |
| `$02C3` | `$2C3` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | AcidStatue 11,6 | `$02C2` `$02C5` | `$0AC3` `$0AC4` | `$00FF` `$11F8` | `$06C3` `$06C4` |
| `$06C3` | `$2C3` | h | air |  | decoration (100%) |  | 9 | 1 | AcidStatue 21,6 | `$06C2` `$06C5` | `$0EC3` `$0EC4` | `$02C3` `$02C4` | `$00FF` |
| `$0AC3` | `$2C3` | v | air |  | decoration (100%) |  | 9 | 1 | AcidStatue 11,7 | `$02C3` `$02C4` | `$02C2` `$02C5` | `$00FF` | `$0EC3` `$0EC4` |
| `$0EC3` | `$2C3` | hv | air |  | decoration (100%) |  | 8 | 1 | AcidStatue 12,7 | `$06C3` `$06C4` | `$06C2` `$06C5` | `$0AC3` `$0AC4` | `$00FF` |
| `$010D` | `$10D` | - | air |  | decoration (100%) |  | 8 | 1 | RedKihunterShaft 6,13 | `$050D` `$010D` | `$010D` `$0D13` | `$010D` `$810D` | `$010D` `$810D` |
| `$0248` | `$248` | - | air |  | decoration (42%) | decoration on ground 42%, decoration under ceiling 14% | 7 | 1 | LavaDive 8,7 | `$0268` `$0228` | `$0268` `$8249` | `$0268` `$0228` | `$0268` `$0269` |
| `$0A78` | `$278` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 7,4 | `$0A98` `$00FF` | `$0A58` | `$00FF` `$02C0` | `$0A79` |
| `$0A79` | `$279` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 8,4 | `$0A99` `$0A9B` | `$0A59` | `$0A78` | `$0E78` |
| `$0E78` | `$278` | hv | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 9,4 | `$0E98` `$00FF` | `$0E58` | `$0A79` | `$00FF` `$02C0` |
| `$0A58` | `$258` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 7,5 | `$0A78` | `$0A38` | `$00FF` `$02C0` | `$0A59` |
| `$0A59` | `$259` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 8,5 | `$0A79` | `$0A39` | `$0A58` | `$0E58` |
| `$0E58` | `$258` | hv | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 9,5 | `$0E78` | `$0E38` | `$0A59` | `$00FF` `$02C0` |
| `$0A38` | `$238` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 7,6 | `$0A58` | `$00FF` | `$00FF` `$02C0` | `$0A39` |
| `$0A39` | `$239` | v | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 8,6 | `$0A59` | `$00FF` | `$0A38` | `$0E38` |
| `$0E38` | `$238` | hv | air |  | decoration (100%) |  | 7 | 1 | MetalPirates 9,6 | `$0E58` | `$00FF` | `$0A39` | `$00FF` `$02C0` |
| `$0FC9` | `$3C9` | hv | air |  | decoration (50%) | decoration on ground 33%, decoration under ceiling 16% | 6 | 1 | BubbleMountain 5,43 | `$03C9` `$C147` | `$03C9` `$0FC9` | `$03C9` `$8143` | `$8143` `$03C9` |
| `$0269` | `$269` | - | air |  | decoration (50%) | decoration under ceiling 33%, decoration on ground 16% | 6 | 1 | LavaDive 6,7 | `$0268` `$8248` | `$0268` `$0248` | `$0268` `$00FF` | `$0268` `$0229` |
| `$02C5` | `$2C5` | - | air |  | decoration (83%) | decoration under ceiling 16% | 6 | 1 | AcidStatue 11,4 | `$02C2` `$0AC3` | `$02C2` `$02C3` | `$00FF` | `$06C2` |
| `$06C5` | `$2C5` | h | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | AcidStatue 21,5 | `$06C2` `$0EC3` | `$06C2` `$06C3` | `$02C2` | `$00FF` `$121F` |
| `$06C9` | `$2C9` | h | air |  | decoration (33%) | decoration under ceiling 33%, decoration on ground 33% | 6 | 2 | Ridley 3,27 | `$00FF` `$8171` | `$06CB` `$06CA` | `$06CA` `$06CB` | `$00FF` `$8171` |
| `$0044` | `$044` | - | air |  | decoration (60%) | decoration under ceiling 40% | 5 | 1 | MainHall 71,32 | `$806B` `$846B` | `$0044` `$03C8` | `$8142` `$0044` | `$0044` `$8044` |
| `$02C9` | `$2C9` | - | air |  | decoration (60%) | decoration on ground 20%, decoration under ceiling 20% | 5 | 2 | Ridley 12,25 | `$00FF` `$8171` | `$02CB` `$8171` | `$00FF` | `$02CB` `$02CD` |
| `$02CB` | `$2CB` | - | air |  | decoration (40%) | decoration on ground 40%, decoration under ceiling 20% | 5 | 2 | Ridley 13,25 | `$02C9` `$02C8` | `$02EC` `$8171` | `$02C9` `$02CC` | `$02EC` `$02CE` |
| `$0148` | `$148` | - | air |  | decoration (75%) | decoration under ceiling 25% | 4 | 1 | BubbleMountain 15,43 | `$C141` `$0148` | `$0144` `$0148` | `$8143` `$8142` | `$8143` `$8142` |
| `$02EC` | `$2EC` | - | air |  | decoration (100%) |  | 4 | 2 | Ridley 14,25 | `$02EB` `$02CB` | `$00FF` `$02E2` | `$02CB` `$02CD` | `$00FF` `$8148` |
| `$06EC` | `$2EC` | h | air |  | decoration (50%) | decoration on ground 50% | 4 | 1 | Ridley 2,28 | `$06CB` `$06CA` | `$00FF` `$8141` | `$00FF` `$8141` | `$06CB` `$06CA` |
| `$050D` | `$10D` | h | air |  | decoration (100%) |  | 4 | 1 | RedKihunterShaft 6,12 | `$0513` | `$010D` | `$050D` `$850D` | `$050D` `$850D` |
| `$0AC6` | `$2C6` | v | air |  | decoration (75%) | decoration on ground 25% | 4 | 2 | RedKihunterShaft 37,71 | `$02C1` `$81CB` | `$02C1` `$06C7` | `$00FF` | `$00FF` |
| `$0162` | `$162` | - | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | GreenBubblesMissiles 9,2 | `$0164` `$8164` | `$0163` `$0164` | `$0163` `$0164` | `$0164` `$0163` |
| `$06C4` | `$2C4` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | AcidStatue 12,6 | `$06C2` `$0EC3` | `$0EC3` `$836B` | `$02C3` | `$00FF` |
| `$02C4` | `$2C4` | - | air |  | decoration (100%) |  | 3 | 1 | AcidStatue 20,6 | `$02C2` | `$0AC3` | `$00FF` | `$06C3` |
| `$0EC4` | `$2C4` | hv | air |  | decoration (100%) |  | 3 | 1 | AcidStatue 21,7 | `$06C3` | `$06C2` | `$0AC3` | `$00FF` |
| `$06CB` | `$2CB` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Ridley 3,28 | `$06C9` | `$06EC` `$8141` | `$06EC` `$02E2` | `$06C9` `$06CC` |
| `$06C6` | `$2C6` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | RedKihunterShaft 42,72 | `$06C0` `$81CB` | `$06C0` `$02C0` | `$00FF` `$1522` | `$00FF` |
| `$0183` | `$183` | - | air |  | decoration (50%) | decoration under ceiling 50% | 2 | 2 | BubbleMountain 28,40 | `$0160` `$8160` | `$02A2` | `$8161` `$8164` | `$06A0` `$00FF` |
| `$0229` | `$229` | - | air |  | decoration (100%) |  | 2 | 1 | LavaDive 11,8 | `$0A2A` `$0229` | `$0229` `$022A` | `$0269` `$0268` | `$00FF` |
| `$0AC4` | `$2C4` | v | air |  | decoration (100%) |  | 2 | 1 | AcidStatue 11,19 | `$02C3` | `$02C2` | `$00FF` | `$0EC3` |
| `$02C8` | `$2C8` | - | air |  | decoration (100%) |  | 2 | 2 | Ridley 13,24 | `$00FF` | `$02CB` `$02CD` | `$00FF` | `$02EB` |
| `$02EB` | `$2EB` | - | air |  | decoration (100%) |  | 2 | 2 | Ridley 14,24 | `$00FF` | `$02EC` | `$02C8` | `$8148` `$00FF` |
| `$06CA` | `$2CA` | h | air |  | decoration (100%) |  | 2 | 1 | Ridley 2,27 | `$06C8` `$06C9` | `$06EC` `$02E2` | `$8153` `$06EC` | `$06C9` |
| `$0EC6` | `$2C6` | hv | air |  | decoration (100%) |  | 2 | 2 | RedKihunterShaft 8,7 | `$00FF` `$02C7` | `$0AC7` `$02C6` | `$00FF` | `$00FF` |
| `$0A9B` | `$29B` | v | air |  | decoration (100%) |  | 2 | 1 | MetalPirates 18,4 | `$0A99` | `$0A79` | `$00FF` | `$00FF` |
| `$0583` | `$183` | h | air |  | decoration (100%) |  | 1 | 1 | BubbleMountain 29,39 | `$0160` | `$06A0` | `$0160` | `$8161` |
| `$0946` | `$146` | v | air |  | decoration (100%) |  | 1 | 1 | BubbleMountain 17,52 | `$0144` | `$0148` | `$8142` | `$8143` |
| `$0146` | `$146` | - | air |  | decoration (100%) |  | 1 | 1 | BubbleMountain 17,54 | `$0148` | `$0144` | `$8081` | `$8143` |
| `$0184` | `$184` | - | air |  | decoration (100%) |  | 1 | 1 | SpeedBoosterHall 188,21 | `$0163` | `$00FF` | `$1103` | `$1123` |
| `$01F1` | `$1F1` | - | air |  | decoration (100%) |  | 1 | 1 | AcidStatue 12,31 | `$01E1` | `$00FF` | `$81FB` | `$81FA` |
| `$03E9` | `$3E9` | - | air |  | decoration (100%) |  | 1 | 1 | MainHall 72,35 | `$0044` | `$03CB` | `$0044` | `$81A2` |
| `$06C8` | `$2C8` | h | air |  | decoration (100%) |  | 1 | 1 | Ridley 2,26 | `$00FF` | `$06CA` | `$8171` | `$00FF` |
| `$02CD` | `$2CD` | - | air |  | decoration (100%) |  | 1 | 1 | RedKihunterShaft 4,8 | `$02C8` | `$02CE` | `$02C9` | `$02EC` |
| `$0AC7` | `$2C7` | v | air |  | decoration (100%) |  | 1 | 1 | RedKihunterShaft 8,8 | `$0EC6` | `$02C6` | `$00FF` | `$00FF` |
| `$0E9B` | `$29B` | hv | air |  | decoration (100%) |  | 1 | 1 | MetalPirates 11,4 | `$0E99` | `$0A79` | `$00FF` | `$00FF` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,6 | `$810C` `$8147` | `$9060` | `$C00C` | `$83FF` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,7 | `$9040` | `$9860` | `$D02C` | `$83FF` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,8 | `$9060` | `$9840` | `$D82C` | `$83FF` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 59 | 45 | IceBeamAcid 31,9 | `$9860` | `$811D` `$851C` | `$D80C` | `$83FF` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,6 | `$810C` `$8147` | `$9460` | `$83FF` | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,7 | `$9440` | `$9C60` | `$83FF` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,8 | `$9460` | `$9C40` | `$83FF` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 53 | 43 | IceBeamAcid 0,9 | `$9C60` | `$811C` `$8147` | `$83FF` | `$DC0C` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 198,47 | `$0443` | `$0C43` `$83FF` | `$8107` `$8908` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 199,47 | `$0442` | `$0C42` `$83FF` | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 200,47 | `$0042` | `$0842` `$83FF` | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 8 | 8 | CrocomireSpeedway 201,47 | `$0043` | `$0843` `$83FF` | `$9062` | `$8507` `$8D08` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 6 | 2 | LowerNorfairElev 7,10 | `$00FF` | `$00FF` `$8089` | `$90FF` `$8141` | `$90FF` `$8141` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 54,0 |  | `$0C43` | `$8107` `$8105` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 55,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 56,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | AcidSnakesTunnel 57,0 |  | `$0843` | `$9862` | `$8507` `$8505` |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | MainHall 71,0 |  | `$006B` | `$8069` | `$946B` |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | MainHall 72,0 |  | `$046B` | `$906B` | `$8469` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 59 | 45 | IceBeamAcid 30,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 59 | 45 | IceBeamAcid 30,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 59 | 45 | IceBeamAcid 30,9 | `$D82C` | `$851D` `$811D` | `$00FF` `$0628` | `$9840` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 53 | 43 | IceBeamAcid 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 53 | 43 | IceBeamAcid 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 53 | 43 | IceBeamAcid 1,9 | `$DC2C` | `$811D` `$8144` | `$9C40` | `$00FF` `$0521` |
| `$D140` | `$140` | - | vertical extension |  | extension (100%) |  | 20 | 1 | SingleChamber 48,4 | `$F140` `$5140` | `$F140` `$5140` | `$00FF` `$D140` | `$D140` `$00FF` |
| `$D5A3` | `$1A3` | h | vertical extension |  | extension (100%) |  | 17 | 1 | Pillar 15,4 | `$5DA3` `$5DA4` | `$5DA3` `$8DA3` | `$D1A4` `$D1A3` | `$00FF` |
| `$5DA3` | `$1A3` | hv | horizontal extension |  | extension (100%) |  | 13 | 1 | Pillar 15,3 | `$D5A3` `$85A3` | `$D5A3` `$D5A4` | `$F9A3` `$F9A4` | `$00FF` |
| `$5140` | `$140` | - | horizontal extension |  | extension (100%) |  | 12 | 2 | SingleChamber 49,3 | `$D140` `$8140` | `$D140` `$5142` | `$F140` `$C140` | `$00FF` `$8140` |
| `$512B` | `$12B` | - | horizontal extension |  | extension (100%) |  | 11 | 2 | CrumbleShaft 8,36 | `$00FF` | `$00FF` | `$F52B` `$B52B` | `$00FF` `$02C1` |
| `$D14B` | `$14B` | - | vertical extension |  | extension (100%) |  | 11 | 4 | SingleChamber 53,9 | `$B14A` `$C14A` | `$8145` `$B141` | `$00FF` `$8102` | `$00FF` `$02C1` |
| `$D1A3` | `$1A3` | - | vertical extension |  | extension (100%) |  | 11 | 1 | Pillar 24,4 | `$F9A3` `$F9A4` | `$89A3` `$F9A3` | `$00FF` | `$D5A3` `$D5A4` |
| `$51CD` | `$1CD` | - | horizontal extension |  | extension (100%) |  | 10 | 2 | WorstRoomInTheGame 6,19 | `$00FF` `$D1EF` | `$00FF` `$816F` | `$F1CD` `$C1CD` | `$F1CD` `$C1CD` |
| `$D146` | `$146` | - | vertical extension |  | extension (100%) |  | 10 | 2 | LNEscapePowerBombs 5,7 | `$B141` | `$B141` `$8141` | `$00FF` `$02C1` | `$00FF` `$02C1` |
| `$51BF` | `$1BF` | - | horizontal extension |  | extension (100%) |  | 8 | 2 | AcidStatue 7,40 | `$00FF` `$81BE` | `$F1BE` `$8591` | `$F1BE` `$C1BE` | `$00FF` `$81BE` |
| `$D1A4` | `$1A4` | - | vertical extension |  | extension (100%) |  | 8 | 1 | Pillar 14,4 | `$F9A3` `$F1A5` | `$F9A3` `$89A3` | `$00FF` | `$D5A3` |
| `$D1EF` | `$1EF` | - | vertical extension |  | extension (100%) |  | 8 | 1 | WorstRoomInTheGame 4,18 | `$C1EF` `$51EF` | `$C1CD` `$51CD` | `$D1EF` `$81EF` | `$D1EF` `$81EF` |
| `$5144` | `$144` | - | horizontal extension |  | extension (100%) |  | 7 | 1 | MickeyMouse 53,21 | `$00FF` | `$00FF` | `$F144` `$F147` | `$F147` `$B144` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 6 | 6 | CrocomireSpeedway 199,45 | `$00FF` | `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 6 | 6 | CrocomireSpeedway 200,45 | `$00FF` | `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 6 | 6 | CrocomireSpeedway 201,45 | `$00FF` | `$0043` | `$501C` | `$8506` `$8144` |
| `$5DA4` | `$1A4` | hv | horizontal extension |  | extension (100%) |  | 6 | 1 | Pillar 36,3 | `$D5A3` `$85A3` | `$D5A3` | `$F9A3` | `$00FF` |
| `$51EF` | `$1EF` | - | horizontal extension |  | extension (100%) |  | 6 | 1 | WorstRoomInTheGame 5,17 | `$00FF` `$F1FA` | `$D1EF` `$F1FA` | `$C1EF` `$F1FA` | `$C1EF` `$F1EF` |
| `$5102` | `$102` | - | horizontal extension |  | extension (100%) |  | 5 | 1 | CrumbleShaft 12,10 | `$00FF` | `$00FF` | `$B502` | `$00FF` `$8502` |
| `$5147` | `$147` | - | horizontal extension |  | extension (100%) |  | 5 | 2 | BubbleMountain 29,42 | `$00FF` | `$00FF` | `$F144` `$B144` | `$8144` `$F144` |
| `$514C` | `$14C` | - | horizontal extension |  | extension (100%) |  | 5 | 1 | MickeyMouse 56,13 | `$00FF` | `$00FF` | `$C14C` | `$8144` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 4 | 4 | PurpleShaft 7,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 4 | 4 | PurpleShaft 8,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 4 | 4 | PurpleShaft 9,2 | `$0843` | `$00FF` | `$581C` | `$8502` `$8142` |
| `$5191` | `$191` | - | horizontal extension |  | extension (100%) |  | 4 | 2 | GoldenTorizo 6,11 | `$00FF` | `$00FF` | `$B191` `$B591` | `$B191` `$8590` |
| `$D5A4` | `$1A4` | h | vertical extension |  | extension (100%) |  | 4 | 1 | Pillar 25,4 | `$5DA3` | `$8DA3` `$5DA3` | `$D1A3` | `$00FF` |
| `$5145` | `$145` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | SingleChamber 80,7 | `$5145` `$00FF` | `$5145` `$00FF` | `$B145` | `$8140` `$8145` |
| `$55A5` | `$1A5` | h | horizontal extension |  | extension (100%) |  | 3 | 1 | Pillar 20,4 | `$85A3` `$D5A4` | `$D5A3` | `$F9A3` | `$00FF` |
| `$D9A5` | `$1A5` | v | vertical extension |  | extension (100%) |  | 3 | 1 | Pillar 35,4 | `$F9A3` | `$F9A3` `$F9A4` | `$00FF` | `$D5A3` |
| `$51FB` | `$1FB` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | WorstRoomInTheGame 7,58 | `$00FF` `$F1F4` | `$F1F4` `$81BC` | `$F1EF` `$F1F4` | `$81BC` `$F1FA` |
| `$5501` | `$101` | h | horizontal extension |  | extension (100%) |  | 2 | 1 | Volcano 39,37 | `$00FF` | `$00FF` | `$C101` | `$C101` `$8500` |
| `$5101` | `$101` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | UpperNorfairFarming 15,18 | `$00FF` | `$00FF` | `$C101` | `$C101` `$8101` |
| `$D163` | `$163` | - | vertical extension |  | extension (100%) |  | 2 | 1 | BatCave 10,11 | `$C164` | `$00FF` | `$8164` `$8160` | `$8161` `$8164` |
| `$51F5` | `$1F5` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | WorstRoomInTheGame 9,58 | `$00FF` `$F1EF` | `$F1EF` `$00FF` | `$F1FA` | `$F1F4` |
| `$D05F` | `$05F` | - | vertical extension |  | extension (100%) |  | 2 | 1 | LNSpringBallMaze 50,4 | `$F05F` | `$00FF` | `$805F` `$807F` | `$805F` |
| `$5100` | `$100` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CathedralEntrance 5,10 | `$00FF` | `$00FF` | `$C101` | `$8508` |
| `$549D` | `$09D` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | IceBeamSnake 13,11 | `$00FF` | `$00FF` | `$C09D` | `$805F` |
| `$5141` | `$141` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BubbleMountain 15,38 | `$00FF` | `$00FF` | `$C141` | `$8141` |
| `$DDA5` | `$1A5` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Pillar 50,8 | `$5DA3` | `$8DA3` | `$D1A3` | `$00FF` |
| `$505F` | `$05F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | LNSpringBallMaze 46,3 | `$807B` | `$805F` | `$F05F` | `$009D` |
| `$550C` | `$10C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | RedKihunterShaft 8,16 | `$0D13` | `$00FF` | `$C50C` | `$8507` |
| `$D54B` | `$14B` | h | vertical extension |  | extension (100%) |  | 1 | 1 | RedKihunterShaft 44,72 | `$F54A` | `$8140` | `$00FF` | `$00FF` |
| `$5105` | `$105` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Wasteland 62,9 | `$81CB` | `$8908` | `$F505` | `$00FF` |
| `$55BE` | `$1BE` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | Wasteland 17,11 | `$00FF` | `$8191` | `$F1BE` | `$81B6` |
| `$5142` | `$142` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | ThreeMusketeers 24,11 | `$5140` | `$5140` | `$C10D` | `$8143` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 26256 | 51 | IceBeamAcid 4,3 | `$00FF` `$1123` | `$00FF` `$811C` | `$00FF` `$02C0` | `$00FF` `$02C0` |
| `$A85F` | `$05F` | v | spike |  | spike, ceiling (100%) |  | 32 | 1 | SpeedBoosterHall 144,20 | `$8108` `$8508` | `$0856` | `$A85F` `$8102` | `$A85F` `$8502` |
| `$A056` | `$056` | - | spike |  | spike, ground (96%) | spike, tip 2%, spike, ground, right end 1% | 80 | 6 | CrocomireSpeedway 143,45 | `$00FF` | `$8144` `$811D` | `$A056` `$8105` | `$A056` `$00FF` |
| `$A456` | `$056` | h | spike |  | spike, ground, left end (100%) |  | 1 | 1 | Wasteland 93,11 | `$00FF` | `$851D` | `$00FF` | `$8505` |
| `$A856` | `$056` | v | spike |  | spike, tip (40%) | spike, ceiling, right end 33%, spike, ceiling, left end 26% | 15 | 3 | SpikyPlatformsTunnel 10,7 | `$805F` `$8249` | `$00FF` | `$00FF` `$A856` | `$00FF` `$A856` |
| `$A09C` | `$09C` | - | spike |  | spike, wall facing left (100%) |  | 10 | 1 | Wasteland 25,22 | `$A09C` `$81BE` | `$A09C` `$81BE` | `$06A8` | `$81CB` `$85CB` |
| `$A49C` | `$09C` | h | spike |  | spike, wall facing right (60%) | spike, ceiling, right end 15%, spike, tip 15% | 20 | 2 | LavaDive 18,14 | `$A49C` `$00FF` | `$A49C` `$00FF` | `$8174` `$81CB` | `$00FF` `$02A8` |
| `$BD08` | `$108` | hv | special block |  | special block, fill (100%) |  | 17 | 1 | CrocomireSpeedway 172,39 | `$B108` `$B908` | `$B108` `$B908` | `$B108` `$B506` | `$B508` `$B908` |
| `$B908` | `$108` | v | special block |  | special block, fill (100%) |  | 13 | 1 | CrocomireSpeedway 170,39 | `$BD08` `$B90C` | `$811C` `$BD08` | `$BD08` `$B108` | `$B106` `$B108` |
| `$B108` | `$108` | - | special block |  | special block, fill (100%) |  | 9 | 1 | CrocomireSpeedway 171,39 | `$BD08` `$891D` | `$811D` `$BD08` | `$B908` `$BD08` | `$BD08` `$B908` |
| `$B508` | `$108` | h | special block |  | special block, fill (100%) |  | 6 | 1 | CrocomireSpeedway 169,39 | `$891D` `$B908` | `$811C` `$BD08` | `$BD08` `$B507` | `$B908` `$BD08` |
| `$B90C` | `$10C` | v | special block |  | special block, ground (100%) |  | 3 | 1 | CrocomireSpeedway 117,40 | `$00FF` | `$B908` | `$B506` `$BD08` | `$B106` |
| `$B145` | `$145` | - | special block |  | special block, ground (33%) | special block, fill 33%, special block, ceiling 33% | 3 | 1 | SingleChamber 79,7 | `$B145` `$00FF` | `$B145` `$00FF` | `$8140` `$8145` | `$5145` |
| `$B506` | `$106` | h | special block |  | special block, ground, left end (100%) |  | 8 | 1 | CrocomireSpeedway 116,40 | `$00FF` | `$BD08` `$811D` | `$00FF` | `$BD08` `$B90C` |
| `$B106` | `$106` | - | special block |  | special block, ground, right end (81%) | special block, wall facing right 18% | 11 | 1 | CrocomireSpeedway 118,40 | `$00FF` `$B105` | `$B107` `$811D` | `$B908` `$B90C` | `$00FF` |
| `$B141` | `$141` | - | special block |  | special block, thin ledge (87%) | special block, thin wall 9%, special block, wall facing right 1% | 81 | 3 | SpeedBoosterHall 8,10 | `$00FF` `$D146` | `$00FF` `$D146` | `$B141` `$8106` | `$B141` `$8506` |
| `$B12C` | `$12C` | - | special block |  | special block, thin ledge (100%) |  | 15 | 1 | CrocomireSpeedway 142,41 | `$00FF` | `$00FF` | `$B12C` `$C12C` | `$B12C` `$C12C` |
| `$B05F` | `$05F` | - | special block |  | special block, thin ledge (83%) | special block, fill 16% | 6 | 1 | LNSpringBallMaze 56,7 | `$005F` `$00FF` | `$00FF` `$807E` | `$805F` `$F05F` | `$805F` |
| `$B147` | `$147` | - | special block |  | special block, thin ledge (100%) |  | 3 | 2 | BubbleMountain 28,42 | `$00FF` `$02A2` | `$00FF` | `$8144` `$5144` | `$5144` `$5147` |
| `$B144` | `$144` | - | special block |  | special block, thin ledge (100%) |  | 3 | 1 | MickeyMouse 53,23 | `$00FF` | `$00FF` | `$5144` `$5147` | `$5147` `$5144` |
| `$B191` | `$191` | - | special block |  | special block, thin ledge (100%) |  | 2 | 1 | GoldenTorizo 7,11 | `$00FF` | `$00FF` | `$5191` | `$5191` |
| `$B591` | `$191` | h | special block |  | special block, thin ledge (100%) |  | 1 | 1 | GoldenTorizo 5,11 | `$00FF` | `$00FF` | `$8190` | `$5191` |
| `$B52B` | `$12B` | h | special block |  | special block, tip (100%) |  | 6 | 2 | CrumbleShaft 7,36 | `$00FF` | `$00FF` | `$00FF` | `$512B` `$B12B` |
| `$B502` | `$102` | h | special block |  | special block, tip (100%) |  | 5 | 1 | CrumbleShaft 11,10 | `$00FF` | `$00FF` | `$00FF` | `$5102` |
| `$B14A` | `$14A` | - | special block |  | special block, tip (100%) |  | 4 | 1 | SingleChamber 53,8 | `$00FF` | `$D14B` | `$00FF` | `$00FF` |
| `$B12B` | `$12B` | - | special block |  | special block, tip (100%) |  | 1 | 1 | CrocomireSpeedway 200,40 | `$00FF` | `$00FF` | `$B52B` | `$00FF` |
| `$B507` | `$107` | h | special block |  | special block, wall facing left (100%) |  | 8 | 1 | CrocomireSpeedway 168,39 | `$891C` `$B507` | `$B505` `$B507` | `$00FF` | `$B105` `$B108` |
| `$B505` | `$105` | h | special block |  | special block, wall facing left (100%) |  | 4 | 1 | CrocomireSpeedway 186,40 | `$B507` `$B506` | `$BD08` `$B507` | `$00FF` | `$BD08` `$B908` |
| `$B105` | `$105` | - | special block |  | special block, wall facing right (100%) |  | 5 | 1 | CrocomireSpeedway 176,39 | `$891D` `$891C` | `$B908` `$B107` | `$BD08` `$B507` | `$00FF` |
| `$B107` | `$107` | - | special block |  | special block, wall facing right (100%) |  | 4 | 1 | CrocomireSpeedway 181,40 | `$B106` `$B105` | `$B908` `$811C` | `$BD08` `$B108` | `$00FF` |
| `$C1CD` | `$1CD` | - | shootable block |  | shootable block, ceiling (66%) | shootable block, fill 33% | 3 | 1 | WorstRoomInTheGame 5,19 | `$D1EF` | `$00FF` `$856F` | `$51CD` `$81CD` | `$51CD` |
| `$C51C` | `$11C` | h | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | RedKihunterShaft 6,10 | `$C1BE` | `$0513` | `$851D` | `$851D` |
| `$C51D` | `$11D` | h | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | RedKihunterShaft 9,10 | `$C1BE` | `$0513` | `$851C` | `$851C` |
| `$C1B7` | `$1B7` | - | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | Wasteland 23,11 | `$C1B5` | `$00FF` | `$C1B6` | `$C5B7` |
| `$C5B7` | `$1B7` | h | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | Wasteland 24,11 | `$C5B5` | `$00FF` | `$C1B7` | `$C5B6` |
| `$C21E` | `$21E` | - | shootable block |  | shootable block, ceiling, right end (60%) | shootable block, wall facing right 20%, shootable block, ground, right end 20% | 5 | 1 | AcidStatue 9,4 | `$81CD` `$C1EF` | `$00FF` `$C21E` | `$C1EF` `$C1FA` | `$00FF` |
| `$C1EF` | `$1EF` | - | shootable block |  | shootable block, fill (58%) | shootable block, ground 33%, shootable block, ceiling 8% | 12 | 2 | AcidStatue 8,4 | `$00FF` `$C1FA` | `$D1EF` `$C1FB` | `$C1FA` `$C1EF` | `$C21E` `$51EF` |
| `$C1FA` | `$1FA` | - | shootable block |  | shootable block, fill (85%) | shootable block, ground 14% | 7 | 1 | AcidStatue 7,4 | `$121E` `$836C` | `$C1EF` `$C1FA` | `$121E` `$81FB` | `$C1EF` `$C1F5` |
| `$C1FB` | `$1FB` | - | shootable block |  | shootable block, fill (33%) | shootable block, ceiling, right end 33%, shootable block, wall facing right 33% | 3 | 1 | AcidStatue 6,4 | `$C1EF` `$81CD` | `$C1EF` `$00FF` | `$C36B` `$C1EF` | `$00FF` `$C1FA` |
| `$C36B` | `$36B` | - | shootable block |  | shootable block, fill (100%) |  | 2 | 1 | AcidStatue 4,4 | `$81CD` | `$C1FA` `$C1EF` | `$836B` `$C36B` | `$C36B` `$C1FB` |
| `$C1F5` | `$1F5` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | AcidStatue 3,8 | `$C1FA` | `$C1FA` | `$C1FA` | `$C1F4` |
| `$C1F4` | `$1F4` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | AcidStatue 4,8 | `$C1EF` | `$C1EF` | `$C1F5` | `$C1FB` |
| `$C1B4` | `$1B4` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 22,10 | `$C1B2` | `$C1B6` | `$85B4` | `$C1B5` |
| `$C1B5` | `$1B5` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 23,10 | `$C1B8` | `$C1B7` | `$C1B4` | `$C5B5` |
| `$C5B5` | `$1B5` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 24,10 | `$C1B9` | `$C5B7` | `$C1B5` | `$C5B4` |
| `$C5B4` | `$1B4` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 25,10 | `$C5B2` | `$C5B6` | `$C5B5` | `$81B4` |
| `$C1B6` | `$1B6` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 22,11 | `$C1B4` | `$81BF` | `$85B6` | `$C1B7` |
| `$C5B6` | `$1B6` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | Wasteland 25,11 | `$C5B4` | `$81BE` | `$C5B7` | `$81B6` |
| `$C10D` | `$10D` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | ThreeMusketeers 23,11 | `$C140` | `$C140` | `$8143` | `$5142` |
| `$C164` | `$164` | - | shootable block |  | shootable block, ground (100%) |  | 2 | 1 | BatCave 10,10 | `$00FF` | `$D163` | `$8162` `$8163` | `$8163` `$8160` |
| `$C140` | `$140` | - | shootable block |  | shootable block, ground (50%) | shootable block, ceiling 50% | 2 | 1 | ThreeMusketeers 23,10 | `$00FF` `$C10D` | `$C10D` `$00FF` | `$8140` | `$5140` |
| `$C1B2` | `$1B2` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 22,9 | `$00FF` | `$C1B4` | `$85B2` | `$C1B8` |
| `$C1B8` | `$1B8` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 23,9 | `$00FF` | `$C1B5` | `$C1B2` | `$C1B9` |
| `$C1B9` | `$1B9` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 24,9 | `$00FF` | `$C5B5` | `$C1B8` | `$C5B2` |
| `$C5B2` | `$1B2` | h | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | Wasteland 25,9 | `$00FF` | `$C5B4` | `$C1B9` | `$81B2` |
| `$C1BE` | `$1BE` | - | shootable block |  | shootable block, ground, left end (100%) |  | 2 | 1 | RedKihunterShaft 6,9 | `$00FF` | `$C51C` `$C51D` | `$06C9` `$02C6` | `$51BF` |
| `$C147` | `$147` | - | shootable block |  | shootable block, thin ledge (84%) | shootable block, ground 15% | 13 | 2 | BubbleMountain 4,42 | `$00FF` | `$00FF` `$0FC9` | `$8144` `$C147` | `$8144` `$C147` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 6 | 6 | CrocomireSpeedway 198,45 | `$00FF` | `$0443` | `$8106` `$8144` | `$541C` |
| `$C101` | `$101` | - | shootable block |  | shootable block, thin ledge (100%) |  | 5 | 3 | CathedralEntrance 4,10 | `$00FF` | `$00FF` | `$8100` `$5501` | `$5501` `$5101` |
| `$C14C` | `$14C` | - | shootable block |  | shootable block, thin ledge (100%) |  | 5 | 1 | MickeyMouse 55,13 | `$00FF` | `$00FF` | `$8144` | `$514C` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 4 | PurpleShaft 6,2 | `$0C43` | `$00FF` | `$8102` `$8143` | `$5C1C` |
| `$C12C` | `$12C` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | CrocomireSpeedway 141,41 | `$00FF` | `$00FF` | `$8106` `$B12C` | `$B12C` `$8506` |
| `$C141` | `$141` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | BubbleMountain 14,38 | `$00FF` | `$00FF` `$0148` | `$8141` | `$5141` `$8141` |
| `$C144` | `$144` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | FastPillarsSetup 7,30 | `$00FF` | `$00FF` | `$8144` | `$8144` |
| `$C05F` | `$05F` | - | shootable block |  | shootable block, thin ledge (50%) | shootable block, thin wall 50% | 2 | 1 | LNSpringBallMaze 50,6 | `$00FF` `$88BD` | `$00FF` `$807D` | `$805F` `$00FF` | `$805F` `$00FF` |
| `$C09D` | `$09D` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | IceBeamSnake 12,11 | `$00FF` | `$00FF` | `$805F` | `$549D` |
| `$C50C` | `$10C` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | RedKihunterShaft 7,16 | `$0D13` | `$00FF` | `$8107` | `$550C` |
| `$C191` | `$191` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Wasteland 25,17 | `$00FF` | `$00FF` | `$8191` | `$5191` |
| `$C160` | `$160` | - | shootable block |  | shootable block, thin wall (100%) |  | 1 | 1 | GreenBubblesMissiles 17,5 | `$8164` | `$8164` | `$0164` | `$00FF` |
| `$C14A` | `$14A` | - | shootable block |  | shootable block, tip (50%) | shootable block, ground, right end 25%, shootable block, ground, left end 25% | 4 | 2 | LNEscapePowerBombs 5,4 | `$00FF` | `$D14B` | `$00FF` `$8107` | `$00FF` `$8502` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 59 | 45 | IceBeamAcid 30,6 | `$8502` `$110C` | `$D02C` | `$00FF` `$02A1` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (94%) | shootable block, fill 5% | 53 | 43 | IceBeamAcid 1,6 | `$8102` `$8144` | `$D42C` | `$9440` | `$00FF` `$1122` |
| `$E89B` | `$09B` | v | grapple |  | grapple, ceiling (100%) |  | 64 | 2 | CrocomireEscape 22,2 | `$810C` | `$00FF` `$02C1` | `$E89B` `$8102` | `$E89B` `$8502` |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 3 | 1 | BubbleMountain 9,2 | `$8164` `$8163` | `$02A2` `$06A2` | `$E09B` `$8164` | `$E09B` `$8163` |
| `$F21F` | `$21F` | - | bomb block |  | bomb block, ceiling (100%) |  | 1 | 1 | GoldenTorizo 26,9 | `$F1EF` | `$00FF` | `$F1FB` | `$F1FB` |
| `$F1EF` | `$1EF` | - | bomb block |  | bomb block, fill (85%) | bomb block, ground 7%, bomb block, ceiling 7% | 14 | 2 | GoldenTorizo 24,6 | `$F1EF` `$81EF` | `$F1EF` `$F1FB` | `$F1EF` `$F1FA` | `$F1EF` `$F1FB` |
| `$F1FA` | `$1FA` | - | bomb block |  | bomb block, fill (62%) | bomb block, ground 25%, bomb block, ceiling 12% | 8 | 2 | GoldenTorizo 23,6 | `$F1FA` `$00FF` | `$F1FA` `$F1EF` | `$121E` `$81FB` | `$F1EF` `$51F5` |
| `$F1BE` | `$1BE` | - | bomb block |  | bomb block, fill (42%) | bomb block, wall facing left 28%, bomb block, ground 14% | 7 | 3 | AcidStatue 6,40 | `$00FF` `$51BF` | `$8591` `$81FB` | `$00FF` `$121E` | `$51BF` `$55BE` |
| `$F1FB` | `$1FB` | - | bomb block |  | bomb block, fill (40%) | bomb block, ceiling 40%, bomb block, wall facing right 20% | 5 | 1 | GoldenTorizo 25,6 | `$F1EF` `$81EF` | `$00FF` `$F1EF` | `$F1EF` `$F21F` | `$11FC` `$121F` |
| `$F1F4` | `$1F4` | - | bomb block |  | bomb block, ground (50%) | bomb block, ceiling 50% | 2 | 1 | WorstRoomInTheGame 10,58 | `$00FF` `$51FB` | `$51FB` `$00FF` | `$51F5` | `$51FB` `$51EF` |
| `$F1CD` | `$1CD` | - | bomb block |  | bomb block, thin ledge (71%) | bomb block, ground 28% | 7 | 1 | ScrewAttack 5,10 | `$00FF` | `$00FF` `$856F` | `$51CD` `$81CB` | `$51CD` |
| `$F144` | `$144` | - | bomb block |  | bomb block, thin ledge (100%) |  | 4 | 1 | MickeyMouse 50,21 | `$00FF` | `$00FF` | `$5147` `$8144` | `$5147` `$5144` |
| `$F147` | `$147` | - | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | MickeyMouse 54,21 | `$00FF` | `$00FF` | `$5144` | `$5144` |
| `$F8BD` | `$0BD` | v | bomb block |  | bomb block, thin wall (100%) |  | 6 | 1 | SpikyPlatformsTunnel 26,12 | `$80BD` | `$851D` | `$00FF` | `$00FF` |
| `$F143` | `$143` | - | bomb block |  | bomb block, thin wall (100%) |  | 3 | 1 | BubbleMountain 16,46 | `$8142` `$8143` | `$8142` `$8143` | `$0144` `$00FF` | `$00FF` `$0144` |
| `$F160` | `$160` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | GreenBubblesMissiles 24,13 | `$8161` | `$805F` | `$00FF` | `$00FF` |
| `$F1A6` | `$1A6` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | Wasteland 80,9 | `$81CB` | `$81CC` | `$00FF` | `$00FF` |
| `$F52B` | `$12B` | h | bomb block |  | bomb block, tip (100%) |  | 6 | 1 | CrocomireEscape 10,25 | `$00FF` | `$00FF` | `$00FF` `$02C1` | `$512B` |
| `$F9A3` | `$1A3` | v | bomb block |  | bomb block, wall facing left (100%) |  | 15 | 1 | Pillar 14,3 | `$81A3` `$D1A3` | `$D1A4` `$D1A3` | `$00FF` | `$5DA3` `$5DA4` |
| `$F140` | `$140` | - | bomb block |  | bomb block, wall facing left (90%) | bomb block, thin ledge 9% | 11 | 2 | SingleChamber 48,3 | `$D140` `$8145` | `$D140` `$03C8` | `$00FF` `$8140` | `$5140` `$8140` |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, wall facing left (50%) | bomb block, thin wall 16%, bomb block, wall facing right 16% | 6 | 1 | LNSpringBallMaze 45,3 | `$805F` `$807B` | `$805F` `$D05F` | `$02C0` `$805F` | `$805F` `$505F` |
| `$F9A4` | `$1A4` | v | bomb block |  | bomb block, wall facing left (75%) | bomb block, ground, left end 25% | 4 | 1 | Pillar 49,3 | `$81A3` `$D9A5` | `$D1A3` | `$00FF` | `$5DA3` |
| `$F1A5` | `$1A5` | - | bomb block |  | bomb block, wall facing left (100%) |  | 3 | 1 | Pillar 14,5 | `$D1A4` `$D1A3` | `$D1A3` `$D1A4` | `$00FF` | `$5DA3` |
| `$F54A` | `$14A` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | RedKihunterShaft 44,71 | `$8502` | `$D54B` | `$00FF` | `$8502` |
| `$F505` | `$105` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Wasteland 61,9 | `$810C` | `$811D` | `$00FF` | `$5105` |
| `$F14A` | `$14A` | - | bomb block |  | bomb block, wall facing right (66%) | bomb block, wall facing left 33% | 3 | 1 | RedKihunterShaft 35,71 | `$8102` `$8502` | `$D14B` | `$8102` `$00FF` | `$00FF` `$8502` |
