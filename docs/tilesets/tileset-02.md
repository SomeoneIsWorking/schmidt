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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$82AF` | `$2AF` | - | solid |  | ground (51%) | fill 48% | 64 | 3 | Flyway 0,13 | `$00FF` `$82B6` | `$8044` | `$82AD` | `$82AD` |
| `$82AD` | `$2AD` | - | solid |  | ground (51%) | fill 48% | 64 | 3 | Flyway 1,13 | `$00FF` `$82B8` | `$8044` | `$82AF` | `$82AF` |
| `$82E5` | `$2E5` | - | solid |  | ground (41%) | fill 30%, ground, right end 27% | 36 | 3 | Climb 34,6 | `$00FF` `$82E1` | `$82EC` `$82EE` | `$82ED` `$86ED` | `$82E4` `$00FF` |
| `$82E4` | `$2E4` | - | solid |  | ground (59%) | fill 31%, ground, left end 6% | 32 | 3 | Climb 35,7 | `$00FF` `$82E1` | `$82EC` `$82EE` | `$82E5` `$82EC` | `$82ED` `$82F0` |
| `$83AE` | `$3AE` | - | solid |  | ground (60%) | ceiling 20%, fill 20% | 30 | 5 | ForgottenHighwayElev 1,5 | `$00FF` `$80FF` | `$80FF` `$00FF` | `$8392` `$8377` | `$8392` `$8377` |
| `$8377` | `$377` | - | solid |  | ground (57%) | fill 42% | 14 | 5 | ForgottenHighwayElev 6,12 | `$00FF` `$8BB3` | `$83B3` `$83B2` | `$83B2` `$90FF` | `$83B2` `$90FF` |
| `$82BD` | `$2BD` | - | solid |  | ground (87%) | fill 12% | 8 | 1 | Pit 18,13 | `$00FF` `$82E3` | `$82E2` | `$82E0` `$82F0` | `$82F1` `$82F0` |
| `$82BF` | `$2BF` | - | solid |  | ground (100%) |  | 6 | 1 | Pit 9,13 | `$00FF` | `$82E2` | `$82ED` `$8302` | `$8300` `$82E0` |
| `$82A0` | `$2A0` | - | solid |  | ground (66%) | fill 33% | 6 | 2 | Terminator 0,42 | `$00FF` `$9C40` | `$8081` | `$86C9` `$82A1` | `$82A1` `$82C9` |
| `$82A1` | `$2A1` | - | solid |  | ground (66%) | fill 33% | 6 | 2 | Terminator 1,42 | `$036F` `$DC0C` | `$8081` | `$82A0` `$12A0` | `$12A0` `$835A` |
| `$86A0` | `$2A0` | h | solid |  | ground (60%) | fill 40% | 5 | 2 | Terminator 95,10 | `$00FF` `$9840` | `$8081` | `$86A1` `$835C` | `$86A1` `$835A` |
| `$805D` | `$05D` | - | solid |  | ground (75%) | tip 25% | 4 | 3 | Pit 5,27 | `$00FF` | `$82E0` `$82B8` | `$82B8` `$00FF` | `$82B6` `$00FF` |
| `$82BE` | `$2BE` | - | solid |  | ground (100%) |  | 1 | 1 | Pit 28,13 | `$00FF` | `$82E2` | `$82F0` | `$82E0` |
| `$86AA` | `$2AA` | h | solid |  | ground (100%) |  | 1 | 1 | Terminator 6,43 | `$00FF` | `$8EC5` | `$86C9` | `$105D` |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 1 | 1 | FinalMissile 2,7 | `$00FF` | `$8466` | `$83B3` | `$8445` |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 1 | 1 | FinalMissile 3,7 | `$00FF` | `$8465` | `$8446` | `$00FF` |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 1 | 1 | FinalMissile 4,8 | `$00FF` | `$8447` | `$8465` | `$00FF` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 9472 | 4 | Climb 0,0 | `$83FF` `$82E1` | `$83FF` `$82E1` | `$83FF` `$82E1` | `$83FF` `$82E1` |
| `$82E1` | `$2E1` | - | solid |  | fill (99%) | ceiling 0%, thin ledge 0% | 2267 | 3 | Climb 16,0 | `$82E1` `$83FF` | `$82E1` `$83FF` | `$82E1` `$83FF` | `$82E1` `$82E0` |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 1871 | 2 | Terminator 48,0 | `$8081` `$83FF` | `$8081` `$83FF` | `$8081` `$83FF` | `$8081` `$83FF` |
| `$82E0` | `$2E0` | - | solid |  | fill (56%) | wall facing left 16%, wall facing right 16% | 667 | 3 | Climb 43,3 | `$82E0` `$82EC` | `$82E0` `$82EC` | `$82ED` `$078D` | `$82ED` `$038D` |
| `$82B8` | `$2B8` | - | solid |  | fill (73%) | wall facing right 8%, ground 5% | 527 | 4 | Flyway 1,3 | `$82B6` `$82D6` | `$82B6` `$82D6` | `$82B6` `$82B7` | `$82B6` `$00FF` |
| `$82B6` | `$2B6` | - | solid |  | fill (74%) | wall facing left 7%, ceiling 5% | 520 | 4 | Flyway 0,3 | `$82B8` `$82D6` | `$82B8` `$00FF` | `$82B8` `$00FF` | `$82B8` `$82B7` |
| `$82ED` | `$2ED` | - | solid |  | fill (77%) | ground 11%, ceiling 11% | 461 | 3 | Climb 36,3 | `$82ED` `$82E3` | `$82ED` `$82E3` | `$82E0` `$82ED` | `$82E0` `$82ED` |
| `$82EE` | `$2EE` | - | solid |  | fill (50%) | wall facing right 24%, wall facing left 24% | 397 | 2 | Climb 32,0 | `$82EE` `$82E0` | `$82EE` `$82E0` | `$82E3` `$00FF` | `$82E3` `$00FF` |
| `$82E3` | `$2E3` | - | solid |  | fill (100%) |  | 376 | 3 | Climb 33,0 | `$82E3` `$82ED` | `$82E3` `$82ED` | `$82EC` `$82EE` | `$82EC` `$82EE` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 290 | 5 | Flyway 0,14 | `$8044` `$82AF` | `$8044` `$8081` | `$8044` `$8081` | `$8044` `$83FF` |
| `$8844` | `$044` | v | solid |  | fill (100%) |  | 288 | 4 | Flyway 0,0 | `$8844` | `$8844` `$8AAF` | `$8844` | `$8844` |
| `$8301` | `$301` | - | solid |  | fill (98%) | ceiling 0%, ceiling, left end 0% | 228 | 2 | Climb 21,0 | `$8301` `$82E1` | `$8301` `$82E1` | `$82EE` `$83FF` | `$82EE` `$83FF` |
| `$83B2` | `$3B2` | - | solid |  | fill (83%) | wall facing right 8%, wall facing left 8% | 227 | 10 | ForgottenHighwayElev 0,1 | `$83B2` `$83B8` | `$83B2` `$8392` | `$80FF` `$83B2` | `$80FF` `$83B2` |
| `$82EC` | `$2EC` | - | solid |  | fill (86%) | wall facing left 7%, wall facing right 4% | 224 | 3 | Climb 32,2 | `$82E0` `$82EE` | `$82E0` `$82EE` | `$82E3` `$82EC` | `$82E3` `$82EC` |
| `$82E2` | `$2E2` | - | solid |  | fill (82%) | ceiling 15%, wall facing right 1% | 219 | 1 | Pit 0,1 | `$82F0` `$82E2` | `$82E2` `$82F0` | `$82E2` `$8301` | `$82E2` `$8302` |
| `$8392` | `$392` | - | solid |  | fill (56%) | ceiling 14%, ground 10% | 181 | 10 | ForgottenHighwayElev 1,0 | `$83B2` `$00FF` | `$00FF` `$83B3` | `$83B8` `$83AE` | `$83B8` `$83AE` |
| `$82F0` | `$2F0` | - | solid |  | fill (67%) | wall facing right 16%, wall facing left 10% | 159 | 2 | Climb 17,0 | `$82E2` `$82EE` | `$82E2` `$82EE` | `$82F0` `$8301` | `$82F0` `$035E` |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 133 | 6 | ForgottenHighwayElev 1,3 | `$80FF` `$82ED` | `$80FF` `$82EF` | `$83B2` `$80FF` | `$83B2` `$80FF` |
| `$82F1` | `$2F1` | - | solid |  | fill (69%) | wall facing left 17%, wall facing right 7% | 107 | 2 | Climb 30,0 | `$82E2` `$82EE` | `$8301` `$82EE` | `$82E3` `$8302` | `$8301` `$82E2` |
| `$82D6` | `$2D6` | - | solid |  | fill (41%) | wall facing right 26%, wall facing left 21% | 103 | 4 | Flyway 1,4 | `$82B8` `$82B6` | `$82B8` `$82B6` | `$82B8` `$00FF` | `$82B6` `$00FF` |
| `$8302` | `$302` | - | solid |  | fill (89%) | wall facing left 5%, thin wall 4% | 100 | 1 | Pit 1,2 | `$8301` `$82E2` | `$82E2` `$8301` | `$8301` `$82E2` | `$8301` `$82E2` |
| `$83B8` | `$3B8` | - | solid |  | fill (76%) | ceiling 18%, ground 5% | 92 | 5 | ForgottenHighwayElev 0,0 | `$83B2` `$80FF` | `$83B2` `$00FF` | `$8392` `$83B8` | `$8392` `$83B8` |
| `$83B0` | `$3B0` | - | solid |  | fill (71%) | ground 28% | 77 | 7 | ForgottenHighwayElev 1,15 | `$83B2` `$00FF` | `$8080` `$8044` | `$83B0` `$83AF` | `$83B0` `$83B1` |
| `$8080` | `$080` | - | solid |  | fill (100%) |  | 64 | 1 | BombTorizo 0,0 | `$8080` `$83B0` | `$8080` `$8392` | `$8080` | `$8080` |
| `$83B3` | `$3B3` | - | solid |  | fill (64%) | wall facing left 21%, wall facing right 14% | 57 | 8 | ForgottenHighwayElev 0,7 | `$8392` `$8BB2` | `$8BB3` | `$83B2` `$00FF` | `$83B2` `$00FF` |
| `$8BB3` | `$3B3` | v | solid |  | fill (64%) | wall facing left 21%, wall facing right 14% | 57 | 8 | ForgottenHighwayElev 0,8 | `$83B3` | `$83B0` `$83B1` | `$83B2` `$00FF` | `$83B2` `$00FF` |
| `$8300` | `$300` | - | solid |  | fill (81%) | ground 7%, ceiling 5% | 54 | 3 | Climb 47,3 | `$82EE` `$82EC` | `$82EE` `$82EC` | `$82ED` `$82EF` | `$82E0` `$82ED` |
| `$82EF` | `$2EF` | - | solid |  | fill (59%) | ground 28%, ceiling 12% | 49 | 2 | Climb 18,0 | `$80FF` `$00FF` | `$82E3` `$82E1` | `$82EF` `$82E0` | `$82EF` `$8300` |
| `$83AD` | `$3AD` | - | solid |  | fill (71%) | wall facing right 10%, wall facing left 10% | 28 | 5 | ForgottenHighwayElev 1,1 | `$8392` `$8BB2` | `$8392` `$83B2` | `$83B2` `$0843` | `$83B2` `$0C43` |
| `$82B7` | `$2B7` | - | solid |  | fill (91%) | thin ledge 8% | 24 | 2 | GreenPiratesShaft 4,28 | `$82B6` `$82B8` | `$82B8` `$82B6` | `$82B6` `$82B7` | `$82B8` `$82B7` |
| `$86ED` | `$2ED` | h | solid |  | fill (91%) | ground 8% | 23 | 1 | Climb 37,114 | `$82ED` `$86ED` | `$82E3` `$86ED` | `$86ED` `$8300` | `$86ED` `$82ED` |
| `$8360` | `$360` | - | solid |  | fill (83%) | ground 16% | 18 | 2 | GreenPiratesShaft 2,32 | `$82B8` `$8AAD` | `$8362` | `$82B8` `$82D6` | `$8361` |
| `$8361` | `$361` | - | solid |  | fill (88%) | ground 11% | 18 | 2 | GreenPiratesShaft 3,32 | `$82B6` `$8AAF` | `$8363` | `$8360` | `$82B6` `$82D6` |
| `$8362` | `$362` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 2,33 | `$8360` | `$8364` | `$82D6` `$82B8` | `$8363` |
| `$8363` | `$363` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 3,33 | `$8361` | `$8365` | `$8362` | `$82D6` `$82B6` |
| `$8364` | `$364` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 2,34 | `$8362` | `$82B8` `$82B6` | `$82B8` `$82D6` | `$8365` |
| `$8365` | `$365` | - | solid |  | fill (100%) |  | 18 | 2 | GreenPiratesShaft 3,34 | `$8363` | `$82B6` `$82B8` | `$8364` | `$82B6` `$82D6` |
| `$86E3` | `$2E3` | h | solid |  | fill (100%) |  | 14 | 1 | Climb 32,123 | `$86E3` `$86ED` | `$86E3` `$86ED` | `$86E3` `$82E1` | `$86E3` `$82EE` |
| `$83AF` | `$3AF` | - | solid |  | fill (90%) | ground 9% | 11 | 7 | ForgottenHighwayElev 0,15 | `$8BB3` `$037E` | `$8377` `$8080` | `$90FF` `$8392` | `$83B0` |
| `$83B1` | `$3B1` | - | solid |  | fill (90%) | ground 9% | 11 | 7 | ForgottenHighwayElev 6,15 | `$8BB3` `$037E` | `$8377` `$8080` | `$83B0` | `$90FF` `$8392` |
| `$8AC9` | `$2C9` | v | solid |  | fill (100%) |  | 10 | 2 | Terminator 82,2 | `$8081` | `$1AA9` `$16A8` | `$8EA0` `$8AA1` | `$8081` |
| `$8EC9` | `$2C9` | hv | solid |  | fill (100%) |  | 9 | 2 | Terminator 13,34 | `$8081` | `$1EA9` `$12A8` | `$8081` | `$8AA0` `$1AA0` |
| `$82C9` | `$2C9` | - | solid |  | fill (100%) |  | 8 | 2 | Terminator 90,11 | `$12A9` | `$8081` | `$16A0` `$835C` | `$8081` |
| `$86C9` | `$2C9` | h | solid |  | fill (100%) |  | 8 | 2 | Terminator 5,43 | `$16A9` | `$8081` | `$8081` | `$82A0` `$12A0` |
| `$82DC` | `$2DC` | - | solid |  | fill (100%) |  | 4 | 1 | Pit 4,2 | `$82E2` `$82DC` | `$82DC` `$82EB` | `$8302` `$82EC` | `$82EC` `$82E2` |
| `$86A1` | `$2A1` | h | solid |  | fill (50%) | ground 50% | 4 | 2 | Terminator 94,10 | `$D80C` `$036D` | `$8081` | `$16A0` `$86C9` | `$86A0` |
| `$835A` | `$35A` | - | solid |  | fill (100%) |  | 4 | 1 | LowerMushrooms 10,12 | `$133A` | `$8081` | `$82A1` `$86C9` | `$835B` |
| `$835B` | `$35B` | - | solid |  | fill (100%) |  | 4 | 1 | LowerMushrooms 11,12 | `$133B` | `$8081` | `$835A` | `$835C` |
| `$835C` | `$35C` | - | solid |  | fill (100%) |  | 4 | 1 | LowerMushrooms 12,12 | `$133C` | `$8081` | `$835B` | `$82C9` `$12A0` |
| `$8371` | `$371` | - | solid |  | fill (100%) |  | 3 | 1 | Climb 22,139 | `$82E3` `$82EF` | `$82E3` | `$82E3` `$82EE` | `$82E3` |
| `$82DE` | `$2DE` | - | solid |  | fill (33%) | thin wall 33%, wall facing left 33% | 3 | 1 | Pit 5,3 | `$82EC` `$82E8` | `$82EA` `$82E0` | `$00FF` `$82DC` | `$82DC` `$00FF` |
| `$86EE` | `$2EE` | h | solid |  | fill (100%) |  | 2 | 1 | Climb 45,0 | `$86EE` | `$86EE` `$86EC` | `$82E3` | `$82E3` |
| `$8373` | `$373` | - | solid |  | fill (100%) |  | 2 | 1 | Climb 25,139 | `$82EF` `$8301` | `$8301` `$82F0` | `$8301` `$82EE` | `$8301` `$83FF` |
| `$86EC` | `$2EC` | h | solid |  | fill (100%) |  | 1 | 1 | Climb 45,2 | `$86EE` | `$82E0` | `$82E3` | `$82E3` |
| `$8EC5` | `$2C5` | hv | solid |  | fill (100%) |  | 1 | 1 | Terminator 6,44 | `$86AA` | `$8081` | `$8081` | `$8AA2` |
| `$8AA2` | `$2A2` | v | solid |  | fill (100%) |  | 1 | 1 | Terminator 7,44 | `$105D` | `$8081` | `$8EC5` | `$8AC5` |
| `$8AC5` | `$2C5` | v | solid |  | fill (100%) |  | 1 | 1 | Terminator 8,44 | `$12AA` | `$8881` | `$8AA2` | `$8081` |
| `$8881` | `$081` | v | solid |  | fill (100%) |  | 1 | 1 | Terminator 8,45 | `$8AC5` | `$8081` | `$8081` | `$8081` |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 2,8 | `$8446` | `$8449` | `$8BB3` | `$8465` |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 3,8 | `$8445` | `$8448` | `$8466` | `$8464` |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 2,9 | `$8466` | `$8392` | `$83B2` | `$8448` |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 1 | 1 | FinalMissile 3,9 | `$8465` | `$8397` | `$8449` | `$8447` |
| `$8AAF` | `$2AF` | v | solid |  | ceiling (68%) | fill 31% | 64 | 3 | Flyway 0,2 | `$8844` | `$00FF` `$82B6` | `$8AAD` | `$8AAD` |
| `$8AAD` | `$2AD` | v | solid |  | ceiling (68%) | fill 31% | 64 | 3 | Flyway 1,2 | `$8844` | `$00FF` `$82B8` | `$8AAF` | `$8AAF` |
| `$8390` | `$390` | - | solid |  | ceiling (75%) | fill 16%, ground 8% | 12 | 2 | Climb 3,133 | `$83B2` `$8377` | `$00FF` `$83B2` | `$8390` `$8392` | `$8390` `$8391` |
| `$8393` | `$393` | - | solid |  | ceiling (88%) | fill 11% | 9 | 2 | BombTorizo 1,2 | `$8080` `$8844` | `$00FF` `$83B2` | `$8392` | `$8793` |
| `$8793` | `$393` | h | solid |  | ceiling (100%) |  | 9 | 2 | BombTorizo 2,2 | `$8080` `$8844` | `$00FF` | `$8393` | `$8392` |
| `$8EA0` | `$2A0` | hv | solid |  | ceiling (75%) | fill 25% | 8 | 2 | Terminator 81,2 | `$8081` | `$00FF` `$9040` | `$8EA1` `$1EA1` | `$8AC9` `$8EA1` |
| `$8358` | `$358` | - | solid |  | ceiling (100%) |  | 8 | 2 | Terminator 73,11 | `$1338` | `$031D` | `$1357` | `$1757` |
| `$8AA1` | `$2A1` | v | solid |  | ceiling (66%) | fill 33% | 6 | 2 | Terminator 15,34 | `$8081` | `$00FF` `$C40C` | `$8AA0` `$8EC9` | `$1EAA` `$8AC9` |
| `$8EA1` | `$2A1` | hv | solid |  | ceiling (60%) | fill 40% | 5 | 2 | Terminator 80,2 | `$8081` | `$00FF` `$C00C` | `$1EC9` `$8EA0` | `$8EA0` `$8AC9` |
| `$8AA0` | `$2A0` | v | solid |  | ceiling (50%) | fill 50% | 4 | 2 | Terminator 14,34 | `$8081` | `$00FF` `$9440` | `$8EC9` | `$8AA1` |
| `$8B54` | `$354` | v | solid |  | ceiling (100%) |  | 4 | 1 | LowerMushrooms 18,2 | `$8081` | `$0B34` | `$8EC9` `$8AA1` | `$8B55` |
| `$8B55` | `$355` | v | solid |  | ceiling (100%) |  | 4 | 1 | LowerMushrooms 19,2 | `$8081` | `$0B35` | `$8B54` | `$8B56` |
| `$8B56` | `$356` | v | solid |  | ceiling (100%) |  | 4 | 1 | LowerMushrooms 20,2 | `$8081` | `$0B36` | `$8B55` | `$8AC9` `$8AA1` |
| `$838F` | `$38F` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 2,133 | `$8377` | `$037E` | `$8392` | `$8390` |
| `$8391` | `$391` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 12,133 | `$8377` | `$037E` | `$8390` | `$8392` |
| `$82EA` | `$2EA` | - | solid |  | ceiling (100%) |  | 1 | 1 | Pit 5,4 | `$82DE` | `$0315` | `$82EB` | `$82EB` |
| `$82E6` | `$2E6` | - | solid |  | ceiling, left end (35%) | fill 35%, ceiling 23% | 17 | 3 | Climb 35,3 | `$82EC` `$82E0` | `$00FF` `$82E1` | `$00FF` `$82E1` | `$82ED` `$82F1` |
| `$82EB` | `$2EB` | - | solid |  | ceiling, left end (50%) | ceiling, right end 50% | 2 | 1 | Pit 4,4 | `$82DC` | `$0314` `$0316` | `$00FF` `$82EA` | `$82EA` `$00FF` |
| `$82E7` | `$2E7` | - | solid |  | ceiling, right end (42%) | fill 35%, ceiling 14% | 14 | 3 | Climb 37,3 | `$82EC` `$82E0` | `$00FF` `$82E1` | `$82ED` `$82F0` | `$00FF` `$82E6` |
| `$8376` | `$376` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Pit 7,15 | `$82EC` | `$82EC` | `$00FF` | `$82F0` |
| `$8BB2` | `$3B2` | v | solid |  | wall facing right (45%) | wall facing left 36%, thin wall 18% | 11 | 6 | ForgottenHighwayElev 0,6 | `$8392` | `$83B3` `$83AD` | `$00FF` `$82B8` | `$00FF` `$036F` |
| `$8374` | `$374` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Pit 3,15 | `$82EC` | `$82EC` | `$82F0` | `$00FF` |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 1 | 1 | FinalMissile 4,9 | `$8464` | `$8397` | `$8448` | `$00FF` |
| `$8397` | `$397` | - | solid |  | thin ledge (50%) | ground 37%, fill 12% | 16 | 4 | ForgottenHighwayElev 7,7 | `$00FF` `$0370` | `$80FF` `$00FF` | `$8392` `$8397` | `$8392` `$8397` |
| `$82DD` | `$2DD` | - | solid |  | thin wall (75%) | wall facing right 25% | 4 | 1 | Pit 11,10 | `$82E9` `$82E5` | `$8300` `$82E7` | `$00FF` `$82E5` | `$00FF` |
| `$82DF` | `$2DF` | - | solid |  | thin wall (33%) | fill 33%, wall facing left 33% | 3 | 1 | Pit 35,10 | `$82E8` `$82E4` | `$82E0` `$82E6` | `$00FF` `$8302` | `$00FF` `$82E4` |
| `$8303` | `$303` | - | solid |  | tip (66%) | wall facing right 16%, wall facing left 16% | 18 | 2 | Climb 22,7 | `$00FF` `$82EC` | `$00FF` `$82EC` | `$00FF` `$82F1` | `$00FF` `$82F1` |
| `$82E8` | `$2E8` | - | solid |  | tip (50%) | ground 50% | 4 | 1 | Pit 19,9 | `$0318` `$030F` | `$82DE` `$82DF` | `$00FF` `$82F0` | `$00FF` `$F2E9` |
| `$82F2` | `$2F2` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,4 | `$82F1` `$82F0` | `$0319` | `$00FF` | `$00FF` |
| `$82E9` | `$2E9` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,9 | `$0318` | `$82DD` | `$00FF` | `$00FF` |
| `$82F3` | `$2F3` | - | solid |  | tip (100%) |  | 2 | 1 | Pit 19,4 | `$82F0` `$82F1` | `$0319` | `$00FF` | `$00FF` |
| `$12A9` | `$2A9` | - | slope | `$16` | slope, ground (100%) |  | 36 | 2 | Terminator 90,10 | `$00FF` `$0359` | `$12C9` `$82C9` | `$00FF` `$031D` | `$12AA` |
| `$12AA` | `$2AA` | - | slope | `$17` | slope, ground (100%) |  | 36 | 2 | Terminator 91,10 | `$00FF` | `$1081` `$8081` | `$12A9` | `$12C9` `$16A1` |
| `$1337` | `$337` | - | slope | `$14` | slope, ground (100%) |  | 8 | 2 | Terminator 72,10 | `$00FF` | `$1357` | `$00FF` | `$1338` |
| `$1737` | `$337` | h | slope | `$54` | slope, ground (100%) |  | 8 | 2 | Terminator 74,10 | `$00FF` | `$1757` | `$1338` | `$00FF` |
| `$16AA` | `$2AA` | h | slope | `$57` | slope, ground (100%) |  | 8 | 2 | Terminator 4,42 | `$00FF` | `$8081` | `$12A1` `$12AA` | `$16A9` |
| `$16A9` | `$2A9` | h | slope | `$56` | slope, ground (100%) |  | 8 | 2 | Terminator 5,42 | `$00FF` | `$86C9` | `$16AA` | `$00FF` `$036F` |
| `$1338` | `$338` | - | slope | `$07` | slope, ground (100%) |  | 6 | 2 | Terminator 73,10 | `$00FF` | `$8358` | `$1337` | `$1737` |
| `$12A0` | `$2A0` | - | slope | `$13` | slope, ground (100%) |  | 6 | 2 | Terminator 2,42 | `$00FF` | `$8081` | `$82A1` `$86C9` | `$12A1` `$82A1` |
| `$12A1` | `$2A1` | - | slope | `$13` | slope, ground (100%) |  | 6 | 2 | Terminator 3,42 | `$036F` `$036D` | `$8081` | `$12A0` `$86C9` | `$16AA` |
| `$16A1` | `$2A1` | h | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Terminator 92,10 | `$00FF` `$036D` | `$8081` | `$12AA` | `$16A0` |
| `$16A0` | `$2A0` | h | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Terminator 93,10 | `$00FF` | `$8081` | `$16A1` | `$82C9` `$86A1` |
| `$131A` | `$31A` | - | slope | `$12` | slope, ground (100%) |  | 4 | 1 | Terminator 72,16 | `$0339` `$00FF` | `$12C9` | `$00FF` | `$131B` |
| `$131B` | `$31B` | - | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Terminator 73,16 | `$031D` | `$1081` | `$131A` | `$12FF` |
| `$133A` | `$33A` | - | slope | `$14` | slope, ground (100%) |  | 4 | 1 | LowerMushrooms 10,11 | `$0339` | `$835A` | `$00FF` `$16A9` | `$133B` |
| `$133C` | `$33C` | - | slope | `$54` | slope, ground (100%) |  | 4 | 1 | LowerMushrooms 12,11 | `$00FF` | `$835C` | `$133B` | `$00FF` `$12A9` |
| `$16A1` | `$2A1` | h | slope | `$53` | slope, ground (100%) |  | 3 | 1 | LowerMushrooms 60,10 | `$00FF` `$036F` | `$8081` | `$12AA` | `$16A0` |
| `$16A0` | `$2A0` | h | slope | `$53` | slope, ground (100%) |  | 3 | 1 | LowerMushrooms 61,10 | `$00FF` | `$8081` | `$16A1` | `$82C9` `$86A1` |
| `$1338` | `$338` | - | slope | `$47` | slope, ground (100%) |  | 2 | 1 | LowerMushrooms 11,6 | `$00FF` | `$8358` | `$1337` | `$1737` |
| `$133B` | `$33B` | - | slope | `$47` | slope, ground (100%) |  | 2 | 1 | LowerMushrooms 11,11 | `$031D` | `$835B` | `$133A` | `$133C` |
| `$133B` | `$33B` | - | slope | `$07` | slope, ground (100%) |  | 2 | 1 | LowerMushrooms 36,11 | `$031D` | `$835B` | `$133A` | `$133C` |
| `$105D` | `$05D` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Terminator 7,43 | `$00FF` | `$8AA2` | `$86AA` | `$12AA` |
| `$12AA` | `$2AA` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Terminator 8,43 | `$00FF` | `$8AC5` | `$105D` | `$16AA` |
| `$12A0` | `$2A0` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LowerMushrooms 38,12 | `$00FF` | `$8081` | `$835C` | `$12A1` |
| `$12A1` | `$2A1` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LowerMushrooms 39,12 | `$036D` | `$8081` | `$12A0` | `$16AA` |
| `$1EA9` | `$2A9` | hv | slope | `$D6` | slope, ceiling (100%) |  | 35 | 2 | Terminator 79,3 | `$12A6` `$1EC9` | `$00FF` | `$1EAA` `$12A7` | `$00FF` `$02C7` |
| `$1EAA` | `$2AA` | hv | slope | `$D7` | slope, ceiling (100%) |  | 31 | 2 | Terminator 78,3 | `$8081` | `$00FF` | `$1EC9` `$12A6` | `$1EA9` `$12A8` |
| `$12A7` | `$2A7` | - | slope | `$D7` | slope, ceiling (100%) |  | 11 | 2 | Terminator 72,6 | `$8081` | `$02C7` | `$12A6` `$16A2` | `$1EA9` `$12A8` |
| `$1357` | `$357` | - | slope | `$83` | slope, ceiling (100%) |  | 8 | 2 | Terminator 72,11 | `$1337` | `$0339` `$00FF` | `$00FF` | `$8358` |
| `$1757` | `$357` | h | slope | `$C3` | slope, ceiling (100%) |  | 8 | 2 | Terminator 74,11 | `$1737` | `$00FF` `$0359` | `$8358` | `$00FF` |
| `$12A8` | `$2A8` | - | slope | `$D6` | slope, ceiling (100%) |  | 7 | 2 | Terminator 57,14 | `$1EC9` `$8EC9` | `$00FF` | `$12A7` `$1EAA` | `$00FF` `$0B34` |
| `$1AA9` | `$2A9` | v | slope | `$96` | slope, ceiling (100%) |  | 6 | 2 | Terminator 82,3 | `$8AC9` | `$00FF` | `$00FF` `$02C3` | `$1AAA` `$16A7` |
| `$1AAA` | `$2AA` | v | slope | `$97` | slope, ceiling (100%) |  | 6 | 2 | Terminator 83,3 | `$8081` | `$00FF` | `$1AA9` `$16A8` | `$1EA1` `$16A3` |
| `$16A7` | `$2A7` | h | slope | `$97` | slope, ceiling (100%) |  | 4 | 1 | LowerMushrooms 13,3 | `$8081` | `$06C7` | `$1AA9` `$16A8` | `$12A2` `$8EA1` |
| `$16A8` | `$2A8` | h | slope | `$96` | slope, ceiling (100%) |  | 4 | 1 | LowerMushrooms 21,3 | `$8AC9` | `$00FF` | `$00FF` `$0B36` | `$1AAA` `$16A7` |
| `$1EA1` | `$2A1` | hv | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | Terminator 84,3 | `$8081` | `$00FF` | `$1AAA` | `$8EA0` |
| `$1AA0` | `$2A0` | v | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | Terminator 10,35 | `$8081` | `$00FF` | `$8EC9` `$8AA1` | `$1AA1` |
| `$1AA1` | `$2A1` | v | slope | `$93` | slope, ceiling (100%) |  | 3 | 1 | Terminator 11,35 | `$8081` | `$00FF` | `$1AA0` | `$1EAA` |
| `$12A2` | `$2A2` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 14,3 | `$8081` | `$02C2` | `$16A7` `$8EC9` | `$12A3` |
| `$12A3` | `$2A3` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 15,3 | `$8081` | `$02C3` | `$12A2` | `$1EAA` `$12A7` |
| `$12A2` | `$2A2` | - | slope | `$D3` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 44,3 | `$8081` | `$02C2` | `$16A7` | `$12A3` |
| `$12A3` | `$2A3` | - | slope | `$D3` | slope, ceiling (100%) |  | 2 | 1 | LowerMushrooms 45,3 | `$8081` | `$02C3` | `$12A2` | `$1EAA` `$8AC9` |
| `$16A3` | `$2A3` | h | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 23,3 | `$8081` | `$06C3` | `$1AAA` | `$16A2` |
| `$16A2` | `$2A2` | h | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 24,3 | `$8081` | `$06C2` | `$16A3` | `$12A7` |
| `$1EA1` | `$2A1` | hv | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 58,4 | `$8081` | `$00FF` | `$1AAA` | `$1EA0` |
| `$1EA0` | `$2A0` | hv | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | LowerMushrooms 59,4 | `$8081` | `$00FF` | `$1EA1` | `$8AC9` |
| `$12F4` | `$2F4` | - | slope | `$82` | slope (100%) |  | 31 | 2 | Climb 28,6 | `$00FF` | `$00FF` `$035E` | `$00FF` `$037E` | `$12F5` `$12F8` |
| `$12C9` | `$2C9` | - | slope | `$13` | slope (100%) |  | 28 | 1 | Terminator 78,14 | `$12A9` `$131A` | `$8081` | `$12AA` `$82A1` | `$1081` |
| `$1081` | `$081` | - | slope | `$13` | slope (100%) |  | 28 | 1 | Terminator 79,14 | `$12AA` `$131B` | `$8081` | `$12C9` | `$8081` |
| `$12A6` | `$2A6` | - | slope | `$D3` | slope (100%) |  | 18 | 1 | Terminator 71,6 | `$8081` | `$1EA9` | `$8081` | `$1EAA` `$12A7` |
| `$12F8` | `$2F8` | - | slope | `$C2` | slope (100%) |  | 17 | 2 | Climb 19,6 | `$00FF` | `$00FF` `$035E` | `$12F4` `$12F6` | `$00FF` |
| `$12FD` | `$2FD` | - | slope | `$42` | slope (100%) |  | 16 | 1 | Climb 27,14 | `$00FF` `$035E` | `$00FF` | `$12FC` | `$00FF` `$037D` |
| `$1EC9` | `$2C9` | hv | slope | `$D3` | slope (100%) |  | 14 | 1 | Terminator 79,2 | `$8081` | `$1EA9` `$12A8` | `$8081` | `$1EAA` `$8EA1` |
| `$12FC` | `$2FC` | - | slope | `$00` | slope (100%) |  | 13 | 1 | Climb 19,37 | `$00FF` `$035E` | `$00FF` | `$00FF` `$037D` | `$12FD` |
| `$12F5` | `$2F5` | - | slope | `$C0` | slope (100%) |  | 12 | 1 | Climb 26,40 | `$00FF` | `$00FF` `$035E` | `$12F4` | `$00FF` |
| `$12F6` | `$2F6` | - | slope | `$80` | slope (100%) |  | 11 | 2 | Climb 22,31 | `$00FF` | `$00FF` `$035E` | `$12F4` `$12F7` | `$12F8` `$12F5` |
| `$12F9` | `$2F9` | - | slope | `$02` | slope (100%) |  | 9 | 1 | Climb 20,14 | `$035E` `$00FF` | `$00FF` | `$00FF` `$037D` | `$12FA` |
| `$12F5` | `$2F5` | - | slope | `$80` | slope (100%) |  | 7 | 2 | Climb 29,6 | `$00FF` | `$00FF` `$035E` | `$12F4` `$12F6` | `$00FF` `$82F0` |
| `$12FA` | `$2FA` | - | slope | `$40` | slope (100%) |  | 5 | 1 | Climb 28,36 | `$035E` | `$00FF` | `$12F9` | `$037E` |
| `$12FA` | `$2FA` | - | slope | `$00` | slope (100%) |  | 4 | 1 | Climb 21,14 | `$00FF` `$035E` | `$00FF` | `$12F9` | `$00FF` `$037E` |
| `$12F7` | `$2F7` | - | slope | `$80` | slope (100%) |  | 4 | 2 | Climb 23,18 | `$00FF` | `$00FF` `$035E` | `$00FF` | `$12F6` `$12F5` |
| `$12FF` | `$2FF` | - | slope | `$13` | slope (100%) |  | 4 | 1 | Terminator 74,16 | `$12A9` | `$8081` | `$131B` | `$8081` |
| `$12FC` | `$2FC` | - | slope | `$40` | slope (100%) |  | 3 | 1 | Climb 26,14 | `$00FF` `$035E` | `$00FF` | `$00FF` `$037D` | `$12FD` |
| `$137A` | `$37A` | - | slope | `$00` | slope (100%) |  | 2 | 1 | Climb 20,116 | `$035E` | `$00FF` | `$037E` `$00FF` | `$00FF` `$037E` |
| `$1379` | `$379` | - | slope | `$80` | slope (100%) |  | 2 | 1 | Climb 18,119 | `$00FF` | `$00FF` | `$82F0` `$037E` | `$037E` `$82F0` |
| `$12F7` | `$2F7` | - | slope | `$C0` | slope (100%) |  | 1 | 1 | Climb 18,6 | `$00FF` | `$00FF` | `$82F1` | `$12F8` |
| `$1EC9` | `$2C9` | hv | slope | `$93` | slope (100%) |  | 1 | 1 | LowerMushrooms 7,3 | `$8081` | `$12A8` | `$8081` | `$1EAA` |
| `$0370` | `$370` | - | air |  | decoration on ground (100%) |  | 18 | 1 | GreenPiratesShaft 1,27 | `$036F` `$036E` | `$82B6` `$82B8` | `$00FF` `$82B8` | `$00FF` `$D2B6` |
| `$0339` | `$339` | - | air |  | decoration on ground (37%) | decoration under ceiling 37%, decoration 25% | 16 | 2 | Terminator 72,13 | `$00FF` `$1357` | `$00FF` `$133A` | `$00FF` `$036E` | `$031D` |
| `$02B6` | `$2B6` | - | air |  | decoration on ground (100%) |  | 10 | 1 | FinalMissileBombway 6,7 | `$82B8` | `$82B8` `$52B8` | `$02B8` `$02D6` | `$02B8` `$82B8` |
| `$02B8` | `$2B8` | - | air |  | decoration on ground (100%) |  | 9 | 1 | FinalMissileBombway 7,7 | `$82B6` | `$82B6` `$B2B6` | `$02B6` | `$02B6` |
| `$0318` | `$318` | - | air |  | decoration on ground (100%) |  | 5 | 1 | Pit 11,8 | `$00FF` | `$82E9` `$82E8` | `$00FF` | `$00FF` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 6,1 | `$9C63` `$9463` | `$CC1D` | `$83AD` `$82EE` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 7,1 | `$9C62` `$9462` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 8,1 | `$9862` `$9062` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 3 | 3 | ForgottenHighwayElev 9,1 | `$9863` `$9063` | `$581D` | `$0842` | `$83AD` `$82EE` |
| `$030E` | `$30E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 3,9 | `$00FF` | `$82F0` | `$00FF` | `$030F` |
| `$030F` | `$30F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 4,9 | `$00FF` | `$82E8` | `$030E` | `$0310` |
| `$0310` | `$310` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 5,9 | `$00FF` | `$F2E9` | `$030F` | `$0311` |
| `$0311` | `$311` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 6,9 | `$00FF` | `$82E8` | `$0310` | `$0312` |
| `$0312` | `$312` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 7,9 | `$00FF` | `$82F1` | `$0311` | `$00FF` |
| `$02C7` | `$2C7` | - | air |  | decoration under ceiling (100%) |  | 11 | 2 | Terminator 72,7 | `$12A7` | `$00FF` | `$1EA9` `$06C2` | `$00FF` |
| `$0319` | `$319` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | Pit 11,5 | `$82F2` `$82F3` | `$00FF` | `$00FF` | `$00FF` |
| `$0B34` | `$334` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 18,3 | `$8B54` | `$00FF` | `$12A8` `$00FF` | `$0B35` |
| `$0B35` | `$335` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 19,3 | `$8B55` | `$00FF` | `$0B34` | `$0B36` |
| `$0B36` | `$336` | v | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 20,3 | `$8B56` | `$00FF` | `$0B35` | `$00FF` `$16A8` |
| `$06C7` | `$2C7` | h | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 13,4 | `$16A7` | `$00FF` | `$00FF` | `$02C2` `$C00C` |
| `$02C2` | `$2C2` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 14,4 | `$12A2` | `$00FF` | `$06C7` `$1EA9` | `$02C3` |
| `$02C3` | `$2C3` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | LowerMushrooms 15,4 | `$12A3` | `$00FF` | `$02C2` | `$00FF` `$1AA9` |
| `$0314` | `$314` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 4,5 | `$82EB` | `$00FF` | `$0313` | `$0315` |
| `$0315` | `$315` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 5,5 | `$82EA` | `$00FF` | `$0314` | `$0316` |
| `$0316` | `$316` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 6,5 | `$82EB` | `$00FF` | `$0315` | `$0317` |
| `$06C3` | `$2C3` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | LowerMushrooms 23,4 | `$16A3` | `$00FF` | `$00FF` | `$06C2` |
| `$06C2` | `$2C2` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | LowerMushrooms 24,4 | `$16A2` | `$00FF` | `$06C3` | `$02C7` |
| `$035E` | `$35E` | - | air |  | decoration (73%) | decoration under ceiling 13%, decoration on ground 12% | 223 | 2 | Climb 18,4 | `$00FF` `$037E` | `$00FF` `$037E` | `$035E` `$82F0` | `$035E` `$82F1` |
| `$037E` | `$37E` | - | air |  | decoration (90%) | decoration under ceiling 5%, decoration on ground 4% | 188 | 2 | Climb 21,3 | `$037E` `$037D` | `$037E` `$037D` | `$00FF` `$82EE` | `$00FF` `$82EE` |
| `$038D` | `$38D` | - | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 54,11 | `$038D` `$B377` | `$038D` `$00FF` | `$82E0` | `$038E` |
| `$038E` | `$38E` | - | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 55,11 | `$038E` `$B377` | `$038E` `$00FF` | `$038D` | `$078E` |
| `$078E` | `$38E` | h | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 56,11 | `$078E` `$B377` | `$078E` `$00FF` | `$038E` | `$078D` |
| `$078D` | `$38D` | h | air |  | decoration (99%) | decoration under ceiling 0% | 107 | 1 | CrateriaSuper 57,11 | `$078D` `$B377` | `$078D` `$00FF` | `$078E` | `$82E0` |
| `$037D` | `$37D` | - | air |  | decoration (97%) | decoration on ground 2% | 68 | 2 | Climb 19,14 | `$037E` `$037D` | `$037E` `$037D` | `$00FF` `$82EE` | `$00FF` `$82EE` |
| `$036F` | `$36F` | - | air |  | decoration (54%) | decoration on ground 36%, decoration under ceiling 9% | 33 | 3 | Terminator 80,10 | `$036F` `$036D` | `$036F` `$0370` | `$00FF` `$16A9` | `$00FF` `$12A9` |
| `$031D` | `$31D` | - | air |  | decoration (42%) | decoration under ceiling 28%, decoration on ground 28% | 28 | 2 | Terminator 73,12 | `$031D` `$8358` | `$031D` `$131B` | `$0339` `$00FF` | `$00FF` `$0359` |
| `$02D6` | `$2D6` | - | air |  | decoration (43%) | decoration on ground 39%, decoration under ceiling 17% | 23 | 2 | GreenPiratesShaft 7,63 | `$02D6` `$82B6` | `$02D6` `$82B6` | `$02D6` `$82B8` | `$02D6` `$82B6` |
| `$036D` | `$36D` | - | air |  | decoration (65%) | decoration on ground 35% | 20 | 3 | Terminator 80,9 | `$00FF` | `$036F` `$16A1` | `$00FF` `$16A9` | `$00FF` `$D2B6` |
| `$036E` | `$36E` | - | air |  | decoration (92%) | decoration under ceiling 7% | 14 | 2 | LowerMushrooms 3,7 | `$00FF` `$8397` | `$036F` `$0370` | `$00FF` | `$00FF` `$0339` |
| `$035F` | `$35F` | - | air |  | decoration (66%) | decoration under ceiling 16%, decoration on ground 16% | 12 | 1 | CrateriaSuper 53,4 | `$035F` `$82E0` | `$035F` `$82E0` | `$00FF` `$037F` | `$00FF` `$037F` |
| `$0359` | `$359` | - | air |  | decoration (60%) | decoration under ceiling 20%, decoration on ground 20% | 10 | 2 | Terminator 74,12 | `$00FF` `$1757` | `$00FF` `$12A9` | `$031D` | `$00FF` |
| `$037F` | `$37F` | - | air |  | decoration (100%) |  | 8 | 1 | CrateriaSuper 54,5 | `$00FF` | `$00FF` | `$037F` `$035F` | `$037F` `$035F` |
| `$0313` | `$313` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 3,5 | `$00FF` | `$00FF` | `$00FF` | `$0314` |
| `$0317` | `$317` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 7,5 | `$00FF` | `$00FF` | `$0316` | `$00FF` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 16 | 4 | ForgottenHighwayElev 7,12 | `$00FF` | `$00FF` | `$90FF` `$8377` | `$90FF` `$8377` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 14 | 10 | Climb 47,6 | `$82B6` `$82E0` | `$9060` | `$C00C` | `$83FF` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 14 | 10 | Climb 47,7 | `$9040` | `$9860` | `$D02C` | `$83FF` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 14 | 10 | Climb 47,8 | `$9060` | `$9840` | `$D82C` | `$83FF` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 14 | 10 | Climb 47,9 | `$9860` | `$82B8` `$82E0` | `$D80C` | `$83FF` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 12 | 11 | Climb 0,134 | `$8392` `$82B6` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 12 | 11 | Climb 0,135 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 12 | 11 | Climb 0,136 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 12 | 11 | Climb 0,137 | `$9C60` | `$8392` `$82B6` |  | `$DC0C` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 6,0 |  | `$0C43` | `$8392` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 7,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 8,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | ForgottenHighwayElev 9,0 |  | `$0843` | `$9862` | `$8392` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | Climb 22,0 |  | `$0C43` | `$8301` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | Climb 23,0 |  | `$0C42` | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | Climb 24,0 |  | `$0842` | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | Climb 25,0 |  | `$0843` | `$9062` | `$82E1` |
| `$52B8` | `$2B8` | - | horizontal extension |  | extension (100%) |  | 51 | 2 | GreenPiratesShaft 5,6 | `$C2B6` `$82B6` | `$C2B6` `$D2B6` | `$C2B6` `$B2B6` | `$C2B6` `$82B6` |
| `$D2B8` | `$2B8` | - | vertical extension |  | extension (100%) |  | 16 | 1 | GreenPiratesShaft 6,11 | `$B2B6` `$52B8` | `$B2B6` `$52B8` | `$D2B6` `$82B6` | `$D2B6` `$B2D6` |
| `$D2B6` | `$2B6` | - | vertical extension |  | extension (100%) |  | 16 | 1 | GreenPiratesShaft 7,11 | `$52B8` `$C2B6` | `$52B8` `$C2B6` | `$D2B8` `$52D6` | `$D2B8` `$82B8` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 14 | 10 | Climb 46,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 14 | 10 | Climb 46,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 14 | 10 | Climb 46,9 | `$D82C` | `$82B6` `$8392` | `$00FF` | `$9840` |
| `$52D6` | `$2D6` | - | horizontal extension |  | extension (100%) |  | 14 | 1 | GreenPiratesShaft 7,18 | `$D2D6` `$52D6` | `$D2D6` `$52D6` | `$B2D6` | `$B2D6` `$C2B6` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 12 | 11 | Climb 1,135 | `$C40C` | `$DC2C` | `$9460` | `$00FF` `$037E` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 12 | 11 | Climb 1,136 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$037E` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 12 | 11 | Climb 1,137 | `$DC2C` | `$8392` `$83AE` | `$9C40` | `$00FF` `$037E` |
| `$D2D6` | `$2D6` | - | vertical extension |  | extension (100%) |  | 12 | 1 | GreenPiratesShaft 6,19 | `$B2D6` `$52D6` | `$B2D6` `$52D6` | `$D2D6` `$82D6` | `$D2D6` `$82D6` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 3 | 3 | ForgottenHighwayElev 7,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 3 | 3 | ForgottenHighwayElev 8,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 3 | 3 | ForgottenHighwayElev 9,2 | `$0843` | `$00FF` | `$581C` | `$8392` `$8301` |
| `$D302` | `$302` | - | vertical extension |  | extension (100%) |  | 3 | 1 | Pit 5,13 | `$F302` `$F2E3` | `$00FF` `$8302` | `$F302` `$82EC` | `$F302` `$8302` |
| `$52E1` | `$2E1` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 31,5 | `$8301` | `$8301` | `$F2EE` | `$00FF` |
| `$5301` | `$301` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 31,118 | `$82E1` | `$82E1` | `$F2EE` | `$00FF` |
| `$52F0` | `$2F0` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 17,134 | `$82F1` | `$52EE` | `$F2E1` | `$00FF` |
| `$52EE` | `$2EE` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 17,135 | `$52F0` | `$D2EE` | `$F301` | `$00FF` |
| `$D2E1` | `$2E1` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Climb 16,136 | `$F301` | `$F2E1` | `$00FF` | `$D2EE` |
| `$D2EE` | `$2EE` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Climb 17,136 | `$52EE` | `$52F1` | `$D2E1` | `$00FF` |
| `$52F1` | `$2F1` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 17,137 | `$D2EE` | `$82F0` | `$F2E1` | `$00FF` |
| `$D2EC` | `$2EC` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Pit 5,11 | `$F2E9` | `$F2E3` | `$F2DD` | `$F2DE` |
| `$D2E7` | `$2E7` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Pit 4,12 | `$F2DD` | `$F302` | `$82F1` | `$F2E3` |
| `$D2E6` | `$2E6` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Pit 6,12 | `$F2DE` | `$F302` | `$F2E3` | `$82F0` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 5270 | 15 | ForgottenHighwayElev 3,3 | `$00FF` `$035E` | `$00FF` `$035E` | `$00FF` `$037E` | `$00FF` `$037E` |
| `$A056` | `$056` | - | spike |  | spike, ground (100%) |  | 34 | 1 | CrateriaSuper 7,13 | `$00FF` | `$82E1` | `$A056` `$82E0` | `$A056` `$82EC` |
| `$B2D6` | `$2D6` | - | special block |  | special block, fill (100%) |  | 14 | 1 | GreenPiratesShaft 6,18 | `$D2D6` `$B2D6` | `$D2D6` `$B2D6` | `$52D6` `$52B8` | `$52D6` |
| `$B2B6` | `$2B6` | - | special block |  | special block, fill (83%) | special block, thin ledge 16% | 12 | 2 | GreenPiratesShaft 6,10 | `$D2B8` `$52B8` | `$D2B8` `$00FF` | `$82B8` `$52B8` | `$52B8` |
| `$B377` | `$377` | - | special block |  | special block, thin ledge (100%) |  | 4 | 1 | CrateriaSuper 54,10 | `$00FF` | `$038D` `$038E` | `$B377` `$82E0` | `$B377` `$82E0` |
| `$C2B6` | `$2B6` | - | shootable block |  | shootable block, fill (82%) | shootable block, wall facing left 12%, shootable block, thin ledge 5% | 40 | 1 | GreenPiratesShaft 4,6 | `$52B8` `$82B8` | `$52B8` `$82B8` | `$52B8` `$82B8` | `$52B8` `$C2B8` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 3 | 3 | ForgottenHighwayElev 6,2 | `$0C43` | `$00FF` | `$8392` `$82E1` | `$5C1C` |
| `$C2B8` | `$2B8` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | GreenPiratesShaft 10,69 | `$02D6` | `$00FF` | `$C2B6` | `$82B6` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 14 | 10 | Climb 46,6 | `$82ED` `$8392` | `$D02C` | `$00FF` `$06C7` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 12 | 11 | Climb 1,134 | `$8392` `$83AE` | `$D42C` | `$9440` | `$00FF` `$037E` |
| `$C2D6` | `$2D6` | - | shootable block |  | shootable block, wall facing right (50%) | shootable block, wall facing left 50% | 4 | 1 | GreenPiratesShaft 5,59 | `$52B8` `$C2B6` | `$82B7` `$52B8` | `$52B8` `$00FF` | `$00FF` `$C2B6` |
| `$E89B` | `$09B` | v | grapple |  | grapple, ceiling (100%) |  | 30 | 1 | CrateriaSuper 9,2 | `$82ED` | `$00FF` | `$E89B` `$82E0` | `$E89B` `$82E6` |
| `$F302` | `$302` | - | bomb block |  | bomb block, fill (100%) |  | 2 | 1 | Pit 4,13 | `$D2E7` `$D2E6` | `$D302` | `$82EC` `$D302` | `$D302` `$82EC` |
| `$F2DD` | `$2DD` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 4,11 | `$82E8` | `$D2E7` | `$82E4` | `$D2EC` |
| `$F2DE` | `$2DE` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 6,11 | `$82E8` | `$D2E6` | `$D2EC` | `$82E5` |
| `$F2E3` | `$2E3` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 5,12 | `$D2EC` | `$D302` | `$D2E7` | `$D2E6` |
| `$F2E9` | `$2E9` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | Pit 5,10 | `$0310` | `$D2EC` | `$82E8` | `$82E8` |
| `$F366` | `$366` | - | bomb block |  | bomb block, thin wall (100%) |  | 4 | 1 | FinalMissileBombway 5,9 | `$82B6` `$82B8` | `$82B8` `$8361` | `$00FF` | `$00FF` |
| `$F2EE` | `$2EE` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 30,5 | `$82F1` `$82F0` | `$82F0` | `$00FF` | `$52E1` `$5301` |
| `$F2E1` | `$2E1` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 16,134 | `$8301` `$D2E1` | `$F301` `$82E1` | `$00FF` | `$52F0` `$52F1` |
| `$F301` | `$301` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Climb 16,135 | `$F2E1` | `$D2E1` | `$00FF` | `$52EE` |
