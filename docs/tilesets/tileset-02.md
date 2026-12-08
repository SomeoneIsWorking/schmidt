# Tileset 2

Rooms: ForgottenHighwayElev (`$94CC`), RedBinstarElev (`$962A`), Climb (`$96BA`), Pit (`$975C`), ElevToBlueBrinstar (`$97B5`), BombTorizo (`$9804`), Flyway (`$9879`), PreMapFlyway (`$98E2`), Terminator (`$990D`), GreenBrinstarElev (`$9938`), LowerMushrooms (`$9969`), GreenPiratesShaft (`$99BD`), CrateriaSuper (`$99F9`), FinalMissileBombway (`$9A44`), FinalMissile (`$9A90`).

Pictures: `scratch/tilesets/tileset-02.png`.

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$82AF` (64), `$82AD` (64), `$82E5` (36), `$82E4` (32), `$83AE` (30), `$8377` (14)
- ground, right end: `$8445` (1), `$8464` (1)
- fill: `$83FF` (9472), `$82E1` (2267), `$8081` (1871), `$82E0` (667), `$82B8` (527), `$82B6` (520)
- ceiling: `$8AAF` (64), `$8AAD` (64), `$8390` (12), `$8393` (9), `$8793` (9), `$8EA0` (8)
- ceiling, left end: `$82E6` (17), `$82EB` (2)
- ceiling, right end: `$82E7` (14)
- wall facing left: `$8376` (1)
- wall facing right: `$8BB2` (11), `$8374` (1), `$8447` (1)
- thin ledge: `$8397` (16)
- thin wall: `$82DD` (4), `$82DF` (3)
- tip: `$8303` (18), `$82E8` (4), `$82F2` (3), `$82E9` (3), `$82F3` (2)
- slope, ground: `$12A9` BTS `$16` (36), `$12AA` BTS `$17` (36), `$1337` BTS `$14` (8), `$1737` BTS `$54` (8), `$16AA` BTS `$57` (8), `$16A9` BTS `$56` (8)
- slope, ceiling: `$1EA9` BTS `$D6` (35), `$1EAA` BTS `$D7` (31), `$12A7` BTS `$D7` (11), `$1357` BTS `$83` (8), `$1757` BTS `$C3` (8), `$12A8` BTS `$D6` (7)
- slope: `$12F4` BTS `$82` (31), `$12C9` BTS `$13` (28), `$1081` BTS `$13` (28), `$12A6` BTS `$D3` (18), `$12F8` BTS `$C2` (17), `$12FD` BTS `$42` (16)
- decoration on ground: `$0370` (18), `$0339` (16), `$02B6` (10), `$02B8` (9), `$0318` (5), `$0C43` (3)
- decoration under ceiling: `$02C7` (11), `$0319` (5), `$0B34` (4), `$0B35` (4), `$0B36` (4), `$06C7` (4)
- decoration: `$035E` (223), `$037E` (188), `$038D` (107), `$038E` (107), `$078E` (107), `$078D` (107)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$82AF` | `$2AF` | - | solid |  | ground (51%) | fill 48% | 64 | 3 | Flyway 0,13 |
| `$82AD` | `$2AD` | - | solid |  | ground (51%) | fill 48% | 64 | 3 | Flyway 1,13 |
| `$82E5` | `$2E5` | - | solid |  | ground (41%) | fill 30%, ground, right end 27% | 36 | 3 | Climb 34,6 |
| `$82E4` | `$2E4` | - | solid |  | ground (59%) | fill 31%, ground, left end 6% | 32 | 3 | Climb 35,7 |
| `$83AE` | `$3AE` | - | solid |  | ground (60%) | ceiling 20%, fill 20% | 30 | 5 | ForgottenHighwayElev 1,5 |
| `$8377` | `$377` | - | solid |  | ground (57%) | fill 42% | 14 | 5 | ForgottenHighwayElev 6,12 |
| `$82BD` | `$2BD` | - | solid |  | ground (87%) | fill 12% | 8 | 1 | Pit 18,13 |
| `$82BF` | `$2BF` | - | solid |  | ground (100%) |  | 6 | 1 | Pit 9,13 |
| `$82A0` | `$2A0` | - | solid |  | ground (66%) | fill 33% | 6 | 2 | Terminator 0,42 |
| `$82A1` | `$2A1` | - | solid |  | ground (66%) | fill 33% | 6 | 2 | Terminator 1,42 |
| `$86A0` | `$2A0` | h | solid |  | ground (60%) | fill 40% | 5 | 2 | Terminator 95,10 |
| `$805D` | `$05D` | - | solid |  | ground (75%) | tip 25% | 4 | 3 | Pit 5,27 |
| `$82BE` | `$2BE` | - | solid |  | ground (100%) |  | 1 | 1 | Pit 28,13 |
| `$86AA` | `$2AA` | h | solid |  | ground (100%) |  | 1 | 1 | Terminator 6,43 |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 1 | 1 | FinalMissile 2,7 |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 1 | 1 | FinalMissile 3,7 |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 1 | 1 | FinalMissile 4,8 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 9472 | 4 | Climb 0,0 |
| `$82E1` | `$2E1` | - | solid |  | fill (99%) | ceiling 0%, thin ledge 0% | 2267 | 3 | Climb 16,0 |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 1871 | 2 | Terminator 48,0 |
| `$82E0` | `$2E0` | - | solid |  | fill (56%) | wall facing left 16%, wall facing right 16% | 667 | 3 | Climb 43,3 |
| `$82B8` | `$2B8` | - | solid |  | fill (73%) | wall facing right 8%, ground 5% | 527 | 4 | Flyway 1,3 |
| `$82B6` | `$2B6` | - | solid |  | fill (74%) | wall facing left 7%, ceiling 5% | 520 | 4 | Flyway 0,3 |
| `$82ED` | `$2ED` | - | solid |  | fill (77%) | ground 11%, ceiling 11% | 461 | 3 | Climb 36,3 |
| `$82EE` | `$2EE` | - | solid |  | fill (50%) | wall facing right 24%, wall facing left 24% | 397 | 2 | Climb 32,0 |
| `$82E3` | `$2E3` | - | solid |  | fill (100%) |  | 376 | 3 | Climb 33,0 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 290 | 5 | Flyway 0,14 |
| `$8844` | `$044` | v | solid |  | fill (100%) |  | 288 | 4 | Flyway 0,0 |
| `$8301` | `$301` | - | solid |  | fill (98%) | ceiling 0%, ceiling, left end 0% | 228 | 2 | Climb 21,0 |
| `$83B2` | `$3B2` | - | solid |  | fill (83%) | wall facing right 8%, wall facing left 8% | 227 | 10 | ForgottenHighwayElev 0,1 |
| `$82EC` | `$2EC` | - | solid |  | fill (86%) | wall facing left 7%, wall facing right 4% | 224 | 3 | Climb 32,2 |
| `$82E2` | `$2E2` | - | solid |  | fill (82%) | ceiling 15%, wall facing right 1% | 219 | 1 | Pit 0,1 |
| `$8392` | `$392` | - | solid |  | fill (56%) | ceiling 14%, ground 10% | 181 | 10 | ForgottenHighwayElev 1,0 |
| `$82F0` | `$2F0` | - | solid |  | fill (67%) | wall facing right 16%, wall facing left 10% | 159 | 2 | Climb 17,0 |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 133 | 6 | ForgottenHighwayElev 1,3 |
| `$82F1` | `$2F1` | - | solid |  | fill (69%) | wall facing left 17%, wall facing right 7% | 107 | 2 | Climb 30,0 |
| `$82D6` | `$2D6` | - | solid |  | fill (41%) | wall facing right 26%, wall facing left 21% | 103 | 4 | Flyway 1,4 |
| `$8302` | `$302` | - | solid |  | fill (89%) | wall facing left 5%, thin wall 4% | 100 | 1 | Pit 1,2 |
| `$83B8` | `$3B8` | - | solid |  | fill (76%) | ceiling 18%, ground 5% | 92 | 5 | ForgottenHighwayElev 0,0 |
| `$83B0` | `$3B0` | - | solid |  | fill (71%) | ground 28% | 77 | 7 | ForgottenHighwayElev 1,15 |
| `$8080` | `$080` | - | solid |  | fill (100%) |  | 64 | 1 | BombTorizo 0,0 |
| `$83B3` | `$3B3` | - | solid |  | fill (64%) | wall facing left 21%, wall facing right 14% | 57 | 8 | ForgottenHighwayElev 0,7 |
| `$8BB3` | `$3B3` | v | solid |  | fill (64%) | wall facing left 21%, wall facing right 14% | 57 | 8 | ForgottenHighwayElev 0,8 |
| `$8300` | `$300` | - | solid |  | fill (81%) | ground 7%, ceiling 5% | 54 | 3 | Climb 47,3 |
| `$82EF` | `$2EF` | - | solid |  | fill (59%) | ground 28%, ceiling 12% | 49 | 2 | Climb 18,0 |
| `$83AD` | `$3AD` | - | solid |  | fill (71%) | wall facing right 10%, wall facing left 10% | 28 | 5 | ForgottenHighwayElev 1,1 |
| `$82B7` | `$2B7` | - | solid |  | fill (91%) | thin ledge 8% | 24 | 2 | GreenPiratesShaft 4,28 |
| `$86ED` | `$2ED` | h | solid |  | fill (91%) | ground 8% | 23 | 1 | Climb 37,114 |
| `$8360` | `$360` | - | solid |  | fill (83%) | ground 16% | 18 | 2 | GreenPiratesShaft 2,32 |
| `$8361` | `$361` | - | solid |  | fill (88%) | ground 11% | 18 | 2 | GreenPiratesShaft 3,32 |
| `$8362` | `$362` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 2,33 |
| `$8363` | `$363` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 3,33 |
| `$8364` | `$364` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 2,34 |
| `$8365` | `$365` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 3,34 |
| `$86E3` | `$2E3` | h | solid |  | fill (100%) |  | 14 | 1 | Climb 32,123 |
| `$83AF` | `$3AF` | - | solid |  | fill (90%) | ground 9% | 11 | 7 | ForgottenHighwayElev 0,15 |
| `$83B1` | `$3B1` | - | solid |  | fill (90%) | ground 9% | 11 | 7 | ForgottenHighwayElev 6,15 |
| `$8AC9` | `$2C9` | v | solid |  | fill (100%) |  | 10 | 2 | Terminator 82,2 |
| `$8EC9` | `$2C9` | hv | solid |  | fill (100%) |  | 9 | 2 | Terminator 13,34 |
| `$82C9` | `$2C9` | - | solid |  | fill (100%) |  | 8 | 2 | Terminator 90,11 |
| `$86C9` | `$2C9` | h | solid |  | fill (100%) |  | 8 | 2 | Terminator 5,43 |
| `$82DC` | `$2DC` | - | solid |  | fill (100%) |  | 4 | 1 | Pit 4,2 |
| `$86A1` | `$2A1` | h | solid |  | fill (50%) | ground 50% | 4 | 2 | Terminator 94,10 |
| `$835A` | `$35A` | - | solid |  | fill (100%) |  | 4 | 1 | LowerMushrooms 10,12 |
| `$835B` | `$35B` | - | solid |  | fill (100%) |  | 4 | 1 | LowerMushrooms 11,12 |
| `$835C` | `$35C` | - | solid |  | fill (100%) |  | 4 | 1 | LowerMushrooms 12,12 |
| `$8371` | `$371` | - | solid |  | fill (100%) |  | 3 | 1 | Climb 22,139 |
| `$82DE` | `$2DE` | - | solid |  | fill (33%) | thin wall 33%, wall facing left 33% | 3 | 1 | Pit 5,3 |
| `$86EE` | `$2EE` | h | solid |  | fill (100%) |  | 2 | 1 | Climb 45,0 |
| `$8373` | `$373` | - | solid |  | fill (100%) |  | 2 | 1 | Climb 25,139 |
| `$86EC` | `$2EC` | h | solid |  | fill (100%) |  | 1 | 1 | Climb 45,2 |
| `$8EC5` | `$2C5` | hv | solid |  | fill (100%) |  | 1 | 1 | Terminator 6,44 |
| `$8AA2` | `$2A2` | v | solid |  | fill (100%) |  | 1 | 1 | Terminator 7,44 |
| `$8AC5` | `$2C5` | v | solid |  | fill (100%) |  | 1 | 1 | Terminator 8,44 |
| `$8881` | `$081` | v | solid |  | fill (100%) |  | 1 | 1 | Terminator 8,45 |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 2,8 |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 3,8 |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 2,9 |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 3,9 |
| `$8AAF` | `$2AF` | v | solid |  | ceiling (68%) | fill 31% | 64 | 3 | Flyway 0,2 |
| `$8AAD` | `$2AD` | v | solid |  | ceiling (68%) | fill 31% | 64 | 3 | Flyway 1,2 |
| `$8390` | `$390` | - | solid |  | ceiling (75%) | fill 16%, ground 8% | 12 | 2 | Climb 3,133 |
| `$8393` | `$393` | - | solid |  | ceiling (88%) | fill 11% | 9 | 2 | BombTorizo 1,2 |
| `$8793` | `$393` | h | solid |  | ceiling (100%) |  | 9 | 2 | BombTorizo 2,2 |
| `$8EA0` | `$2A0` | hv | solid |  | ceiling (75%) | fill 25% | 8 | 2 | Terminator 81,2 |
| `$8358` | `$358` | - | solid |  | ceiling (100%) |  | 8 | 2 | Terminator 73,11 |
| `$8AA1` | `$2A1` | v | solid |  | ceiling (66%) | fill 33% | 6 | 2 | Terminator 15,34 |
| `$8EA1` | `$2A1` | hv | solid |  | ceiling (60%) | fill 40% | 5 | 2 | Terminator 80,2 |
| `$8AA0` | `$2A0` | v | solid |  | ceiling (50%) | fill 50% | 4 | 2 | Terminator 14,34 |
| `$8B54` | `$354` | v | solid |  | ceiling (100%) |  | 4 | 1 | LowerMushrooms 18,2 |
| `$8B55` | `$355` | v | solid |  | ceiling (100%) |  | 4 | 1 | LowerMushrooms 19,2 |
| `$8B56` | `$356` | v | solid |  | ceiling (100%) |  | 4 | 1 | LowerMushrooms 20,2 |
| `$838F` | `$38F` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 2,133 |
| `$8391` | `$391` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 12,133 |
| `$82EA` | `$2EA` | - | solid |  | ceiling (100%) |  | 1 | 1 | Pit 5,4 |
| `$82E6` | `$2E6` | - | solid |  | ceiling, left end (35%) | fill 35%, ceiling 23% | 17 | 3 | Climb 35,3 |
| `$82EB` | `$2EB` | - | solid |  | ceiling, left end (50%) | ceiling, right end 50% | 2 | 1 | Pit 4,4 |
| `$82E7` | `$2E7` | - | solid |  | ceiling, right end (42%) | fill 35%, ceiling 14% | 14 | 3 | Climb 37,3 |
| `$8376` | `$376` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Pit 7,15 |
| `$8BB2` | `$3B2` | v | solid |  | wall facing right (45%) | wall facing left 36%, thin wall 18% | 11 | 6 | ForgottenHighwayElev 0,6 |
| `$8374` | `$374` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Pit 3,15 |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 1 | 1 | FinalMissile 4,9 |
| `$8397` | `$397` | - | solid |  | thin ledge (50%) | ground 37%, fill 12% | 16 | 4 | ForgottenHighwayElev 7,7 |
| `$82DD` | `$2DD` | - | solid |  | thin wall (75%) | wall facing right 25% | 4 | 1 | Pit 11,10 |
| `$82DF` | `$2DF` | - | solid |  | thin wall (33%) | fill 33%, wall facing left 33% | 3 | 1 | Pit 35,10 |
| `$8303` | `$303` | - | solid |  | tip (66%) | wall facing right 16%, wall facing left 16% | 18 | 2 | Climb 22,7 |
| `$82E8` | `$2E8` | - | solid |  | tip (50%) | ground 50% | 4 | 1 | Pit 19,9 |
| `$82F2` | `$2F2` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,4 |
| `$82E9` | `$2E9` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,9 |
| `$82F3` | `$2F3` | - | solid |  | tip (100%) |  | 2 | 1 | Pit 19,4 |
| `$12A9` | `$2A9` | - | slope | `$16` | slope, ground (100%) |  | 36 | 2 | Terminator 90,10 |
| `$12AA` | `$2AA` | - | slope | `$17` | slope, ground (100%) |  | 36 | 2 | Terminator 91,10 |
| `$1337` | `$337` | - | slope | `$14` | slope, ground (100%) |  | 8 | 2 | Terminator 72,10 |
| `$1737` | `$337` | h | slope | `$54` | slope, ground (100%) |  | 8 | 2 | Terminator 74,10 |
| `$16AA` | `$2AA` | h | slope | `$57` | slope, ground (100%) |  | 8 | 2 | Terminator 4,42 |
| `$16A9` | `$2A9` | h | slope | `$56` | slope, ground (100%) |  | 8 | 2 | Terminator 5,42 |
| `$1338` | `$338` | - | slope | `$07` | slope, ground (100%) |  | 6 | 2 | Terminator 73,10 |
| `$12A0` | `$2A0` | - | slope | `$13` | slope, ground (100%) |  | 6 | 2 | Terminator 2,42 |
| `$12A1` | `$2A1` | - | slope | `$13` | slope, ground (100%) |  | 6 | 2 | Terminator 3,42 |
| `$16A1` | `$2A1` | h | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Terminator 92,10 |
| `$16A0` | `$2A0` | h | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Terminator 93,10 |
| `$131A` | `$31A` | - | slope | `$12` | slope, ground (100%) |  | 4 | 1 | Terminator 72,16 |
| `$131B` | `$31B` | - | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Terminator 73,16 |
| `$133A` | `$33A` | - | slope | `$14` | slope, ground (100%) |  | 4 | 1 | LowerMushrooms 10,11 |
| `$133C` | `$33C` | - | slope | `$54` | slope, ground (100%) |  | 4 | 1 | LowerMushrooms 12,11 |
| `$16A1` | `$2A1` | h | slope | `$53` | slope, ground (100%) |  | 3 | 1 | LowerMushrooms 60,10 |
| `$16A0` | `$2A0` | h | slope | `$53` | slope, ground (100%) |  | 3 | 1 | LowerMushrooms 61,10 |
| `$1338` | `$338` | - | slope | `$47` | slope, ground (100%) |  | 2 | 1 | LowerMushrooms 11,6 |
| `$133B` | `$33B` | - | slope | `$47` | slope, ground (100%) |  | 2 | 1 | LowerMushrooms 11,11 |
| `$133B` | `$33B` | - | slope | `$07` | slope, ground (100%) |  | 2 | 1 | LowerMushrooms 36,11 |
| `$105D` | `$05D` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Terminator 7,43 |
| `$12AA` | `$2AA` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Terminator 8,43 |
| `$12A0` | `$2A0` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LowerMushrooms 38,12 |
| `$12A1` | `$2A1` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LowerMushrooms 39,12 |
| `$1EA9` | `$2A9` | hv | slope | `$D6` | slope, ceiling (100%) |  | 35 | 2 | Terminator 79,3 |
| `$1EAA` | `$2AA` | hv | slope | `$D7` | slope, ceiling (100%) |  | 31 | 2 | Terminator 78,3 |
| `$12A7` | `$2A7` | - | slope | `$D7` | slope, ceiling (100%) |  | 11 | 2 | Terminator 72,6 |
| `$1357` | `$357` | - | slope | `$83` | slope, ceiling (100%) |  | 8 | 2 | Terminator 72,11 |
| `$1757` | `$357` | h | slope | `$C3` | slope, ceiling (100%) |  | 8 | 2 | Terminator 74,11 |
| `$12A8` | `$2A8` | - | slope | `$D6` | slope, ceiling (100%) |  | 7 | 2 | Terminator 57,14 |
| `$1AA9` | `$2A9` | v | slope | `$96` | slope, ceiling (100%) |  | 6 | 2 | Terminator 82,3 |
| `$1AAA` | `$2AA` | v | slope | `$97` | slope, ceiling (100%) |  | 6 | 2 | Terminator 83,3 |
| `$16A7` | `$2A7` | h | slope | `$97` | slope, ceiling (100%) |  | 4 | 1 | LowerMushrooms 13,3 |
| `$16A8` | `$2A8` | h | slope | `$96` | slope, ceiling (100%) |  | 4 | 1 | LowerMushrooms 21,3 |
| `$1EA1` | `$2A1` | hv | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | Terminator 84,3 |
| `$1AA0` | `$2A0` | v | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | Terminator 10,35 |
| `$1AA1` | `$2A1` | v | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | Terminator 11,35 |
| `$12A2` | `$2A2` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 14,3 |
| `$12A3` | `$2A3` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 15,3 |
| `$12A2` | `$2A2` | - | slope | `$D3` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 44,3 |
| `$12A3` | `$2A3` | - | slope | `$D3` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 45,3 |
| `$16A3` | `$2A3` | h | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 23,3 |
| `$16A2` | `$2A2` | h | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 24,3 |
| `$1EA1` | `$2A1` | hv | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 58,4 |
| `$1EA0` | `$2A0` | hv | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 59,4 |
| `$12F4` | `$2F4` | - | slope | `$82` | slope (100%) |  | 31 | 2 | Climb 28,6 |
| `$12C9` | `$2C9` | - | slope | `$13` | slope (100%) |  | 28 | 1 | Terminator 78,14 |
| `$1081` | `$081` | - | slope | `$13` | slope (100%) |  | 28 | 1 | Terminator 79,14 |
| `$12A6` | `$2A6` | - | slope | `$D3` | slope (100%) |  | 18 | 1 | Terminator 71,6 |
| `$12F8` | `$2F8` | - | slope | `$C2` | slope (100%) |  | 17 | 2 | Climb 19,6 |
| `$12FD` | `$2FD` | - | slope | `$42` | slope (100%) |  | 16 | 1 | Climb 27,14 |
| `$1EC9` | `$2C9` | hv | slope | `$D3` | slope (100%) |  | 14 | 1 | Terminator 79,2 |
| `$12FC` | `$2FC` | - | slope | `$00` | slope (100%) |  | 13 | 1 | Climb 19,37 |
| `$12F5` | `$2F5` | - | slope | `$C0` | slope (100%) |  | 12 | 1 | Climb 26,40 |
| `$12F6` | `$2F6` | - | slope | `$80` | slope (100%) |  | 11 | 2 | Climb 22,31 |
| `$12F9` | `$2F9` | - | slope | `$02` | slope (100%) |  | 9 | 1 | Climb 20,14 |
| `$12F5` | `$2F5` | - | slope | `$80` | slope (100%) |  | 7 | 2 | Climb 29,6 |
| `$12FA` | `$2FA` | - | slope | `$40` | slope (100%) |  | 5 | 1 | Climb 28,36 |
| `$12FA` | `$2FA` | - | slope | `$00` | slope (100%) |  | 4 | 1 | Climb 21,14 |
| `$12F7` | `$2F7` | - | slope | `$80` | slope (100%) |  | 4 | 2 | Climb 23,18 |
| `$12FF` | `$2FF` | - | slope | `$13` | slope (100%) |  | 4 | 1 | Terminator 74,16 |
| `$12FC` | `$2FC` | - | slope | `$40` | slope (100%) |  | 3 | 1 | Climb 26,14 |
| `$137A` | `$37A` | - | slope | `$00` | slope (100%) |  | 2 | 1 | Climb 20,116 |
| `$1379` | `$379` | - | slope | `$80` | slope (100%) |  | 2 | 1 | Climb 18,119 |
| `$12F7` | `$2F7` | - | slope | `$C0` | slope (100%) |  | 1 | 1 | Climb 18,6 |
| `$1EC9` | `$2C9` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | LowerMushrooms 7,3 |
| `$0370` | `$370` | - | air |  | decoration on ground (100%) |  | 18 | 1 | GreenPiratesShaft 1,27 |
| `$0339` | `$339` | - | air |  | decoration on ground (37%) | decoration under ceiling 37%, decoration 25% | 16 | 2 | Terminator 72,13 |
| `$02B6` | `$2B6` | - | air |  | decoration on ground (100%) |  | 10 | 1 | FinalMissileBombway 6,7 |
| `$02B8` | `$2B8` | - | air |  | decoration on ground (100%) |  | 9 | 1 | FinalMissileBombway 7,7 |
| `$0318` | `$318` | - | air |  | decoration on ground (100%) |  | 5 | 1 | Pit 11,8 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 6,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 7,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 8,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 9,1 |
| `$030E` | `$30E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 3,9 |
| `$030F` | `$30F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 4,9 |
| `$0310` | `$310` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 5,9 |
| `$0311` | `$311` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 6,9 |
| `$0312` | `$312` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 7,9 |
| `$02C7` | `$2C7` | - | air |  | decoration under ceiling (100%) |  | 11 | 2 | Terminator 72,7 |
| `$0319` | `$319` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | Pit 11,5 |
| `$0B34` | `$334` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 18,3 |
| `$0B35` | `$335` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 19,3 |
| `$0B36` | `$336` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 20,3 |
| `$06C7` | `$2C7` | h | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 13,4 |
| `$02C2` | `$2C2` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 14,4 |
| `$02C3` | `$2C3` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 15,4 |
| `$0314` | `$314` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 4,5 |
| `$0315` | `$315` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 5,5 |
| `$0316` | `$316` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 6,5 |
| `$06C3` | `$2C3` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | LowerMushrooms 23,4 |
| `$06C2` | `$2C2` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | LowerMushrooms 24,4 |
| `$035E` | `$35E` | - | air |  | decoration (73%) | decoration under ceiling 13%, decoration on ground 12% | 223 | 2 | Climb 18,4 |
| `$037E` | `$37E` | - | air |  | decoration (90%) | decoration under ceiling 5%, decoration on ground 4% | 188 | 2 | Climb 21,3 |
| `$038D` | `$38D` | - | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 54,11 |
| `$038E` | `$38E` | - | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 55,11 |
| `$078E` | `$38E` | h | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 56,11 |
| `$078D` | `$38D` | h | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 57,11 |
| `$037D` | `$37D` | - | air |  | decoration (97%) | decoration on ground 2% | 68 | 2 | Climb 19,14 |
| `$036F` | `$36F` | - | air |  | decoration (54%) | decoration on ground 36%, decoration under ceiling 9% | 33 | 3 | Terminator 80,10 |
| `$031D` | `$31D` | - | air |  | decoration (42%) | decoration under ceiling 28%, decoration on ground 28% | 28 | 2 | Terminator 73,12 |
| `$02D6` | `$2D6` | - | air |  | decoration (43%) | decoration on ground 39%, decoration under ceiling 17% | 23 | 2 | GreenPiratesShaft 7,63 |
| `$036D` | `$36D` | - | air |  | decoration (65%) | decoration on ground 35% | 20 | 3 | Terminator 80,9 |
| `$036E` | `$36E` | - | air |  | decoration (92%) | decoration under ceiling 7% | 14 | 2 | LowerMushrooms 3,7 |
| `$035F` | `$35F` | - | air |  | decoration (66%) | decoration under ceiling 16%, decoration on ground 16% | 12 | 1 | CrateriaSuper 53,4 |
| `$0359` | `$359` | - | air |  | decoration (60%) | decoration under ceiling 20%, decoration on ground 20% | 10 | 2 | Terminator 74,12 |
| `$037F` | `$37F` | - | air |  | decoration (100%) |  | 8 | 1 | CrateriaSuper 54,5 |
| `$0313` | `$313` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 3,5 |
| `$0317` | `$317` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 7,5 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 16 | 4 | ForgottenHighwayElev 7,12 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 14 | 10 | Climb 47,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 14 | 10 | Climb 47,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 14 | 10 | Climb 47,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 14 | 10 | Climb 47,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 12 | 11 | Climb 0,134 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 12 | 11 | Climb 0,135 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 12 | 11 | Climb 0,136 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 12 | 11 | Climb 0,137 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 6,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 7,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 8,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 9,0 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | Climb 22,0 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | Climb 23,0 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | Climb 24,0 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | Climb 25,0 |
| `$52B8` | `$2B8` | - | horizontal extension |  | extension (100%) |  | 51 | 2 | GreenPiratesShaft 5,6 |
| `$D2B8` | `$2B8` | - | vertical extension |  | extension (100%) |  | 16 | 1 | GreenPiratesShaft 6,11 |
| `$D2B6` | `$2B6` | - | vertical extension |  | extension (100%) |  | 16 | 1 | GreenPiratesShaft 7,11 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 14 | 10 | Climb 46,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 14 | 10 | Climb 46,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 14 | 10 | Climb 46,9 |
| `$52D6` | `$2D6` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | GreenPiratesShaft 7,18 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 12 | 11 | Climb 1,135 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 12 | 11 | Climb 1,136 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 12 | 11 | Climb 1,137 |
| `$D2D6` | `$2D6` | - | vertical extension |  | extension (100%) |  | 12 | 1 | GreenPiratesShaft 6,19 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 3 | 3 | ForgottenHighwayElev 7,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 3 | 3 | ForgottenHighwayElev 8,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 3 | 3 | ForgottenHighwayElev 9,2 |
| `$D302` | `$302` | - | vertical extension |  | extension (100%) |  | 3 | 1 | Pit 5,13 |
| `$52E1` | `$2E1` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 31,5 |
| `$5301` | `$301` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 31,118 |
| `$52F0` | `$2F0` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 17,134 |
| `$52EE` | `$2EE` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 17,135 |
| `$D2E1` | `$2E1` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Climb 16,136 |
| `$D2EE` | `$2EE` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Climb 17,136 |
| `$52F1` | `$2F1` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 17,137 |
| `$D2EC` | `$2EC` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Pit 5,11 |
| `$D2E7` | `$2E7` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Pit 4,12 |
| `$D2E6` | `$2E6` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Pit 6,12 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 5270 | 15 | ForgottenHighwayElev 3,3 |
| `$A056` | `$056` | - | spike |  | spike, ground (100%) |  | 34 | 1 | CrateriaSuper 7,13 |
| `$B2D6` | `$2D6` | - | special block |  | special block, fill (100%) |  | 14 | 1 | GreenPiratesShaft 6,18 |
| `$B2B6` | `$2B6` | - | special block |  | special block, fill (83%) | special block, thin ledge 16% | 12 | 2 | GreenPiratesShaft 6,10 |
| `$B377` | `$377` | - | special block |  | special block, thin ledge (100%) |  | 4 | 1 | CrateriaSuper 54,10 |
| `$C2B6` | `$2B6` | - | shootable block |  | shootable block, fill (82%) | shootable block, wall facing left 12%, shootable block, thin ledge 5% | 40 | 1 | GreenPiratesShaft 4,6 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 3 | 3 | ForgottenHighwayElev 6,2 |
| `$C2B8` | `$2B8` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | GreenPiratesShaft 10,69 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 14 | 10 | Climb 46,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 12 | 11 | Climb 1,134 |
| `$C2D6` | `$2D6` | - | shootable block |  | shootable block, wall facing right (50%) | shootable block, wall facing left 50% | 4 | 1 | GreenPiratesShaft 5,59 |
| `$E89B` | `$09B` | v | grapple |  | grapple, ceiling (100%) |  | 30 | 1 | CrateriaSuper 9,2 |
| `$F302` | `$302` | - | bomb block |  | bomb block, fill (100%) |  | 2 | 1 | Pit 4,13 |
| `$F2DD` | `$2DD` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 4,11 |
| `$F2DE` | `$2DE` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 6,11 |
| `$F2E3` | `$2E3` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 5,12 |
| `$F2E9` | `$2E9` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | Pit 5,10 |
| `$F366` | `$366` | - | bomb block |  | bomb block, thin wall (100%) |  | 4 | 1 | FinalMissileBombway 5,9 |
| `$F2EE` | `$2EE` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 30,5 |
| `$F2E1` | `$2E1` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 16,134 |
| `$F301` | `$301` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Climb 16,135 |
