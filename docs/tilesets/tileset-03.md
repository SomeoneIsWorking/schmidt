# Tileset 3

Rooms: Climb (`$96BA`), Pit (`$975C`).

Pictures: `scratch/tilesets/tileset-03.png`.

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$82EF` (22), `$83B0` (9), `$82BD` (8), `$82E4` (7), `$82BF` (6), `$83AF` (1)
- ground, right end: `$82E5` (11)
- fill: `$83FF` (3328), `$82E1` (1047), `$8301` (228), `$82E2` (219), `$82E3` (198), `$82F0` (159)
- ceiling: `$8390` (9), `$82E6` (6), `$82E7` (5), `$838F` (1), `$8391` (1), `$82EA` (1)
- ceiling, left end: `$82EB` (2)
- wall facing left: `$8376` (1)
- wall facing right: `$82EE` (257), `$8374` (1)
- thin wall: `$82DD` (4), `$82DF` (3)
- tip: `$8303` (18), `$82E8` (4), `$82F2` (3), `$82E9` (3), `$82F3` (2), `$805D` (1)
- slope: `$12F4` BTS `$82` (31), `$12F8` BTS `$C2` (17), `$12FD` BTS `$42` (16), `$12FC` BTS `$00` (13), `$12F5` BTS `$C0` (12), `$12F6` BTS `$80` (11)
- decoration on ground: `$0318` (5), `$0C43` (1), `$0C42` (1), `$0842` (1), `$0843` (1), `$030E` (1)
- decoration under ceiling: `$0319` (5), `$0314` (1), `$0315` (1), `$0316` (1)
- decoration: `$035E` (223), `$037E` (188), `$037D` (68), `$0313` (1), `$0317` (1)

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
| `$82EF` | `$2EF` | - | solid |  | ground (45%) | fill 27%, ceiling 27% | 22 | 1 | Climb 18,0 | `$00FF` `$82E3` | `$82E3` `$00FF` | `$82EF` `$82F0` | `$82EF` `$82F0` |
| `$83B0` | `$3B0` | - | solid |  | ground (100%) |  | 9 | 1 | Climb 3,138 | `$00FF` `$037E` | `$83B2` `$8377` | `$83B0` `$83AF` | `$83B0` `$83B1` |
| `$82BD` | `$2BD` | - | solid |  | ground (87%) | fill 12% | 8 | 1 | Pit 18,13 | `$00FF` `$82E3` | `$82E2` | `$82E0` `$82F0` | `$82F1` `$82F0` |
| `$82E4` | `$2E4` | - | solid |  | ground (57%) | fill 28%, ground, left end 14% | 7 | 2 | Climb 35,7 | `$00FF` `$82F0` | `$82EC` `$82E0` | `$82EC` `$82E2` | `$82ED` `$82F0` |
| `$82BF` | `$2BF` | - | solid |  | ground (100%) |  | 6 | 1 | Pit 9,13 | `$00FF` | `$82E2` | `$82ED` `$8302` | `$8300` `$82E0` |
| `$83AF` | `$3AF` | - | solid |  | ground (100%) |  | 1 | 1 | Climb 2,138 | `$037E` | `$8377` | `$8392` | `$83B0` |
| `$83B1` | `$3B1` | - | solid |  | ground (100%) |  | 1 | 1 | Climb 12,138 | `$037E` | `$8377` | `$83B0` | `$8392` |
| `$82BE` | `$2BE` | - | solid |  | ground (100%) |  | 1 | 1 | Pit 28,13 | `$00FF` | `$82E2` | `$82F0` | `$82E0` |
| `$82E5` | `$2E5` | - | solid |  | ground, right end (81%) | fill 18% | 11 | 2 | Climb 34,6 | `$00FF` `$82F1` | `$82EC` `$8300` | `$82ED` `$86ED` | `$00FF` `$82DD` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 3328 | 2 | Climb 0,0 | `$83FF` `$82E1` | `$83FF` `$82E1` | `$83FF` `$82E1` | `$83FF` `$82E1` |
| `$82E1` | `$2E1` | - | solid |  | fill (99%) | ceiling 0%, thin ledge 0% | 1047 | 2 | Climb 16,0 | `$82E1` `$8301` | `$82E1` `$8301` | `$82E1` `$83FF` | `$82E1` `$82EE` |
| `$8301` | `$301` | - | solid |  | fill (98%) | ceiling 0%, ceiling, left end 0% | 228 | 2 | Climb 21,0 | `$8301` `$82E1` | `$8301` `$82E1` | `$82EE` `$83FF` | `$82EE` `$83FF` |
| `$82E2` | `$2E2` | - | solid |  | fill (82%) | ceiling 15%, wall facing right 1% | 219 | 1 | Pit 0,1 | `$82F0` `$82E2` | `$82E2` `$82F0` | `$82E2` `$8301` | `$82E2` `$8302` |
| `$82E3` | `$2E3` | - | solid |  | fill (100%) |  | 198 | 2 | Climb 33,0 | `$82E3` `$82ED` | `$82E3` `$82ED` | `$82E3` `$82EE` | `$82E3` `$82EE` |
| `$82F0` | `$2F0` | - | solid |  | fill (67%) | wall facing right 16%, wall facing left 10% | 159 | 2 | Climb 17,0 | `$82E2` `$82EE` | `$82E2` `$82EE` | `$82F0` `$8301` | `$82F0` `$035E` |
| `$82F1` | `$2F1` | - | solid |  | fill (69%) | wall facing left 17%, wall facing right 7% | 107 | 2 | Climb 30,0 | `$82E2` `$82EE` | `$8301` `$82EE` | `$82E3` `$8302` | `$8301` `$82E2` |
| `$8302` | `$302` | - | solid |  | fill (89%) | wall facing left 5%, thin wall 4% | 100 | 1 | Pit 1,2 | `$8301` `$82E2` | `$82E2` `$8301` | `$8301` `$82E2` | `$8301` `$82E2` |
| `$82ED` | `$2ED` | - | solid |  | fill (45%) | ground 30%, ceiling 21% | 82 | 2 | Climb 36,3 | `$82E3` `$00FF` | `$82E3` `$00FF` | `$82E0` `$82ED` | `$82E0` `$82ED` |
| `$82EC` | `$2EC` | - | solid |  | fill (81%) | wall facing left 10%, wall facing right 8% | 70 | 2 | Climb 32,2 | `$82E0` `$82EE` | `$82E0` `$82EE` | `$82E3` `$82EC` | `$82E3` `$82EC` |
| `$82E0` | `$2E0` | - | solid |  | fill (64%) | ground 14%, tip 8% | 57 | 2 | Climb 43,3 | `$82EC` `$82EE` | `$82EC` `$82E1` | `$82ED` `$82E0` | `$82ED` `$82E0` |
| `$83B2` | `$3B2` | - | solid |  | fill (100%) |  | 48 | 1 | Climb 0,131 | `$83B2` `$82E1` | `$83B2` `$82E1` | `$83B2` `$8377` | `$83B2` `$8377` |
| `$8300` | `$300` | - | solid |  | fill (61%) | ground 15%, ceiling 11% | 26 | 2 | Climb 47,3 | `$82EC` `$82EE` | `$82EC` `$82EE` | `$82ED` `$86ED` | `$82ED` `$86ED` |
| `$86ED` | `$2ED` | h | solid |  | fill (91%) | ground 8% | 23 | 1 | Climb 37,114 | `$82ED` `$86ED` | `$82E3` `$86ED` | `$86ED` `$8300` | `$86ED` `$82ED` |
| `$86E3` | `$2E3` | h | solid |  | fill (100%) |  | 14 | 1 | Climb 32,123 | `$86E3` `$86ED` | `$86E3` `$86ED` | `$86E3` `$82E1` | `$86E3` `$82EE` |
| `$83B3` | `$3B3` | - | solid |  | fill (100%) |  | 6 | 1 | Climb 2,130 | `$82E1` `$8377` | `$8BB3` | `$82E1` `$83B2` | `$82E1` `$83B2` |
| `$8BB3` | `$3B3` | v | solid |  | fill (100%) |  | 6 | 1 | Climb 2,131 | `$83B3` | `$8377` `$82E1` | `$83B2` `$82E1` | `$83B2` `$82E1` |
| `$8377` | `$377` | - | solid |  | fill (100%) |  | 6 | 1 | Climb 2,132 | `$8BB3` `$83AF` | `$83B3` `$838F` | `$83B2` | `$83B2` |
| `$83B8` | `$3B8` | - | solid |  | fill (50%) | ceiling 25%, ground 25% | 4 | 1 | Climb 0,133 | `$83B2` `$9C40` | `$83B2` `$9440` | `$8392` | `$8392` `$82E1` |
| `$8392` | `$392` | - | solid |  | fill (50%) | ceiling 25%, ground 25% | 4 | 1 | Climb 1,133 | `$83B2` `$DC0C` | `$83B2` `$C40C` | `$83B8` `$8391` | `$83B8` `$838F` |
| `$82DC` | `$2DC` | - | solid |  | fill (100%) |  | 4 | 1 | Pit 4,2 | `$82E2` `$82DC` | `$82DC` `$82EB` | `$8302` `$82EC` | `$82EC` `$82E2` |
| `$8371` | `$371` | - | solid |  | fill (100%) |  | 3 | 1 | Climb 22,139 | `$82E3` `$82EF` | `$82E3` | `$82E3` `$82EE` | `$82E3` |
| `$82DE` | `$2DE` | - | solid |  | fill (33%) | thin wall 33%, wall facing left 33% | 3 | 1 | Pit 5,3 | `$82EC` `$82E8` | `$82EA` `$82E0` | `$00FF` `$82DC` | `$82DC` `$00FF` |
| `$86EE` | `$2EE` | h | solid |  | fill (100%) |  | 2 | 1 | Climb 45,0 | `$86EE` | `$86EE` `$86EC` | `$82E3` | `$82E3` |
| `$8373` | `$373` | - | solid |  | fill (100%) |  | 2 | 1 | Climb 25,139 | `$82EF` `$8301` | `$8301` `$82F0` | `$8301` `$82EE` | `$8301` `$83FF` |
| `$86EC` | `$2EC` | h | solid |  | fill (100%) |  | 1 | 1 | Climb 45,2 | `$86EE` | `$82E0` | `$82E3` | `$82E3` |
| `$8390` | `$390` | - | solid |  | ceiling (100%) |  | 9 | 1 | Climb 3,133 | `$83B2` `$8377` | `$00FF` `$037E` | `$8390` `$838F` | `$8390` `$8391` |
| `$82E6` | `$2E6` | - | solid |  | ceiling (50%) | ceiling, left end 33%, fill 16% | 6 | 2 | Climb 35,3 | `$82EC` `$82E0` | `$00FF` `$8302` | `$82E7` `$00FF` | `$82ED` `$82F1` |
| `$82E7` | `$2E7` | - | solid |  | ceiling (40%) | ceiling, right end 40%, wall facing right 20% | 5 | 2 | Climb 37,3 | `$82EC` `$82E0` | `$00FF` `$8302` | `$82ED` `$82F0` | `$00FF` `$82E6` |
| `$838F` | `$38F` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 2,133 | `$8377` | `$037E` | `$8392` | `$8390` |
| `$8391` | `$391` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 12,133 | `$8377` | `$037E` | `$8390` | `$8392` |
| `$82EA` | `$2EA` | - | solid |  | ceiling (100%) |  | 1 | 1 | Pit 5,4 | `$82DE` | `$0315` | `$82EB` | `$82EB` |
| `$82EB` | `$2EB` | - | solid |  | ceiling, left end (50%) | ceiling, right end 50% | 2 | 1 | Pit 4,4 | `$82DC` | `$0314` `$0316` | `$00FF` `$82EA` | `$82EA` `$00FF` |
| `$8376` | `$376` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Pit 7,15 | `$82EC` | `$82EC` | `$00FF` | `$82F0` |
| `$82EE` | `$2EE` | - | solid |  | wall facing right (36%) | wall facing left 36%, fill 26% | 257 | 1 | Climb 32,0 | `$82EE` `$82F0` | `$82EE` `$82F1` | `$00FF` `$8301` | `$00FF` `$8301` |
| `$8374` | `$374` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Pit 3,15 | `$82EC` | `$82EC` | `$82F0` | `$00FF` |
| `$82DD` | `$2DD` | - | solid |  | thin wall (75%) | wall facing right 25% | 4 | 1 | Pit 11,10 | `$82E9` `$82E5` | `$8300` `$82E7` | `$00FF` `$82E5` | `$00FF` |
| `$82DF` | `$2DF` | - | solid |  | thin wall (33%) | fill 33%, wall facing left 33% | 3 | 1 | Pit 35,10 | `$82E8` `$82E4` | `$82E0` `$82E6` | `$00FF` `$8302` | `$00FF` `$82E4` |
| `$8303` | `$303` | - | solid |  | tip (66%) | wall facing right 16%, wall facing left 16% | 18 | 2 | Climb 22,7 | `$00FF` `$82EC` | `$00FF` `$82EC` | `$00FF` `$82F1` | `$00FF` `$82F1` |
| `$82E8` | `$2E8` | - | solid |  | tip (50%) | ground 50% | 4 | 1 | Pit 19,9 | `$0318` `$030F` | `$82DE` `$82DF` | `$00FF` `$82F0` | `$00FF` `$F2E9` |
| `$82F2` | `$2F2` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,4 | `$82F1` `$82F0` | `$0319` | `$00FF` | `$00FF` |
| `$82E9` | `$2E9` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,9 | `$0318` | `$82DD` | `$00FF` | `$00FF` |
| `$82F3` | `$2F3` | - | solid |  | tip (100%) |  | 2 | 1 | Pit 19,4 | `$82F0` `$82F1` | `$0319` | `$00FF` | `$00FF` |
| `$805D` | `$05D` | - | solid |  | tip (100%) |  | 1 | 1 | Pit 5,27 | `$00FF` | `$82E0` | `$00FF` | `$00FF` |
| `$12F4` | `$2F4` | - | slope | `$82` | slope (100%) |  | 31 | 2 | Climb 28,6 | `$00FF` | `$00FF` `$035E` | `$00FF` `$037E` | `$12F5` `$12F8` |
| `$12F8` | `$2F8` | - | slope | `$C2` | slope (100%) |  | 17 | 2 | Climb 19,6 | `$00FF` | `$00FF` `$035E` | `$12F4` `$12F6` | `$00FF` |
| `$12FD` | `$2FD` | - | slope | `$42` | slope (100%) |  | 16 | 1 | Climb 27,14 | `$00FF` `$035E` | `$00FF` | `$12FC` | `$00FF` `$037D` |
| `$12FC` | `$2FC` | - | slope | `$00` | slope (100%) |  | 13 | 1 | Climb 19,37 | `$00FF` `$035E` | `$00FF` | `$00FF` `$037D` | `$12FD` |
| `$12F5` | `$2F5` | - | slope | `$C0` | slope (100%) |  | 12 | 1 | Climb 26,40 | `$00FF` | `$00FF` `$035E` | `$12F4` | `$00FF` |
| `$12F6` | `$2F6` | - | slope | `$80` | slope (100%) |  | 11 | 2 | Climb 22,31 | `$00FF` | `$00FF` `$035E` | `$12F4` `$12F7` | `$12F8` `$12F5` |
| `$12F9` | `$2F9` | - | slope | `$02` | slope (100%) |  | 9 | 1 | Climb 20,14 | `$035E` `$00FF` | `$00FF` | `$00FF` `$037D` | `$12FA` |
| `$12F5` | `$2F5` | - | slope | `$80` | slope (100%) |  | 7 | 2 | Climb 29,6 | `$00FF` | `$00FF` `$035E` | `$12F4` `$12F6` | `$00FF` `$82F0` |
| `$12FA` | `$2FA` | - | slope | `$40` | slope (100%) |  | 5 | 1 | Climb 28,36 | `$035E` | `$00FF` | `$12F9` | `$037E` |
| `$12FA` | `$2FA` | - | slope | `$00` | slope (100%) |  | 4 | 1 | Climb 21,14 | `$00FF` `$035E` | `$00FF` | `$12F9` | `$00FF` `$037E` |
| `$12F7` | `$2F7` | - | slope | `$80` | slope (100%) |  | 4 | 2 | Climb 23,18 | `$00FF` | `$00FF` `$035E` | `$00FF` | `$12F6` `$12F5` |
| `$12FC` | `$2FC` | - | slope | `$40` | slope (100%) |  | 3 | 1 | Climb 26,14 | `$00FF` `$035E` | `$00FF` | `$00FF` `$037D` | `$12FD` |
| `$137A` | `$37A` | - | slope | `$00` | slope (100%) |  | 2 | 1 | Climb 20,116 | `$035E` | `$00FF` | `$037E` `$00FF` | `$00FF` `$037E` |
| `$1379` | `$379` | - | slope | `$80` | slope (100%) |  | 2 | 1 | Climb 18,119 | `$00FF` | `$00FF` | `$82F0` `$037E` | `$037E` `$82F0` |
| `$12F7` | `$2F7` | - | slope | `$C0` | slope (100%) |  | 1 | 1 | Climb 18,6 | `$00FF` | `$00FF` | `$82F1` | `$12F8` |
| `$0318` | `$318` | - | air |  | decoration on ground (100%) |  | 5 | 1 | Pit 11,8 | `$00FF` | `$82E9` `$82E8` | `$00FF` | `$00FF` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 22,1 | `$9463` | `$CC1D` | `$82EE` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 23,1 | `$9462` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 24,1 | `$9062` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 25,1 | `$9063` | `$581D` | `$0842` | `$82EE` |
| `$030E` | `$30E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 3,9 | `$00FF` | `$82F0` | `$00FF` | `$030F` |
| `$030F` | `$30F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 4,9 | `$00FF` | `$82E8` | `$030E` | `$0310` |
| `$0310` | `$310` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 5,9 | `$00FF` | `$F2E9` | `$030F` | `$0311` |
| `$0311` | `$311` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 6,9 | `$00FF` | `$82E8` | `$0310` | `$0312` |
| `$0312` | `$312` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 7,9 | `$00FF` | `$82F1` | `$0311` | `$00FF` |
| `$0319` | `$319` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | Pit 11,5 | `$82F2` `$82F3` | `$00FF` | `$00FF` | `$00FF` |
| `$0314` | `$314` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 4,5 | `$82EB` | `$00FF` | `$0313` | `$0315` |
| `$0315` | `$315` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 5,5 | `$82EA` | `$00FF` | `$0314` | `$0316` |
| `$0316` | `$316` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 6,5 | `$82EB` | `$00FF` | `$0315` | `$0317` |
| `$035E` | `$35E` | - | air |  | decoration (73%) | decoration under ceiling 13%, decoration on ground 12% | 223 | 2 | Climb 18,4 | `$00FF` `$037E` | `$00FF` `$037E` | `$035E` `$82F0` | `$035E` `$82F1` |
| `$037E` | `$37E` | - | air |  | decoration (90%) | decoration under ceiling 5%, decoration on ground 4% | 188 | 2 | Climb 21,3 | `$037E` `$037D` | `$037E` `$037D` | `$00FF` `$82EE` | `$00FF` `$82EE` |
| `$037D` | `$37D` | - | air |  | decoration (97%) | decoration on ground 2% | 68 | 2 | Climb 19,14 | `$037E` `$037D` | `$037E` `$037D` | `$00FF` `$82EE` | `$00FF` `$82EE` |
| `$0313` | `$313` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 3,5 | `$00FF` | `$00FF` | `$00FF` | `$0314` |
| `$0317` | `$317` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 7,5 | `$00FF` | `$00FF` | `$0316` | `$00FF` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 4 | 2 | Climb 47,6 | `$82E0` `$82E1` | `$9060` | `$C00C` | `$83FF` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 4 | 2 | Climb 47,7 | `$9040` | `$9860` | `$D02C` | `$83FF` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 4 | 2 | Climb 47,8 | `$9060` | `$9840` | `$D82C` | `$83FF` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 4 | 2 | Climb 47,9 | `$9860` | `$82E0` `$8301` | `$D80C` | `$83FF` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 2 | 2 | Climb 0,134 | `$83B8` `$82F1` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 2 | 2 | Climb 0,135 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 2 | 2 | Climb 0,136 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 2 | 2 | Climb 0,137 | `$9C60` | `$83B8` `$82F1` |  | `$DC0C` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | Climb 22,0 |  | `$0C43` | `$8301` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | Climb 23,0 |  | `$0C42` | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | Climb 24,0 |  | `$0842` | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | Climb 25,0 |  | `$0843` | `$9062` | `$82E1` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 4 | 2 | Climb 46,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 4 | 2 | Climb 46,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 4 | 2 | Climb 46,9 | `$D82C` | `$82ED` `$82F0` | `$00FF` | `$9840` |
| `$D302` | `$302` | - | vertical extension |  | extension (100%) |  | 3 | 1 | Pit 5,13 | `$F302` `$F2E3` | `$00FF` `$8302` | `$F302` `$82EC` | `$F302` `$8302` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 2 | 2 | Climb 1,135 | `$C40C` | `$DC2C` | `$9460` | `$037E` `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | Climb 1,136 | `$D42C` | `$DC0C` | `$9C60` | `$037E` `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | Climb 1,137 | `$DC2C` | `$8392` `$82E2` | `$9C40` | `$037E` `$00FF` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 23,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 24,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 25,2 | `$0843` | `$00FF` | `$581C` | `$8301` |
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
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 1593 | 2 | Climb 18,3 | `$00FF` `$035E` | `$00FF` `$035E` | `$00FF` `$037E` | `$00FF` `$037E` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Climb 22,2 | `$0C43` | `$00FF` | `$82E1` | `$5C1C` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 4 | 2 | Climb 46,6 | `$82ED` `$82F0` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 2 | 2 | Climb 1,134 | `$8392` `$82E2` | `$D42C` | `$9440` | `$037E` `$00FF` |
| `$F302` | `$302` | - | bomb block |  | bomb block, fill (100%) |  | 2 | 1 | Pit 4,13 | `$D2E7` `$D2E6` | `$D302` | `$82EC` `$D302` | `$D302` `$82EC` |
| `$F2DD` | `$2DD` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 4,11 | `$82E8` | `$D2E7` | `$82E4` | `$D2EC` |
| `$F2DE` | `$2DE` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 6,11 | `$82E8` | `$D2E6` | `$D2EC` | `$82E5` |
| `$F2E3` | `$2E3` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 5,12 | `$D2EC` | `$D302` | `$D2E7` | `$D2E6` |
| `$F2E9` | `$2E9` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | Pit 5,10 | `$0310` | `$D2EC` | `$82E8` | `$82E8` |
| `$F2EE` | `$2EE` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 30,5 | `$82F1` `$82F0` | `$82F0` | `$00FF` | `$52E1` `$5301` |
| `$F2E1` | `$2E1` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 16,134 | `$8301` `$D2E1` | `$F301` `$82E1` | `$00FF` | `$52F0` `$52F1` |
| `$F301` | `$301` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Climb 16,135 | `$F2E1` | `$D2E1` | `$00FF` | `$52EE` |
