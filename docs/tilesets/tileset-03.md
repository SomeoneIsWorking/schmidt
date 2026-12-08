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

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$82EF` | `$2EF` | - | solid |  | ground (45%) | fill 27%, ceiling 27% | 22 | 1 | Climb 18,0 |
| `$83B0` | `$3B0` | - | solid |  | ground (100%) |  | 9 | 1 | Climb 3,138 |
| `$82BD` | `$2BD` | - | solid |  | ground (87%) | fill 12% | 8 | 1 | Pit 18,13 |
| `$82E4` | `$2E4` | - | solid |  | ground (57%) | fill 28%, ground, left end 14% | 7 | 2 | Climb 35,7 |
| `$82BF` | `$2BF` | - | solid |  | ground (100%) |  | 6 | 1 | Pit 9,13 |
| `$83AF` | `$3AF` | - | solid |  | ground (100%) |  | 1 | 1 | Climb 2,138 |
| `$83B1` | `$3B1` | - | solid |  | ground (100%) |  | 1 | 1 | Climb 12,138 |
| `$82BE` | `$2BE` | - | solid |  | ground (100%) |  | 1 | 1 | Pit 28,13 |
| `$82E5` | `$2E5` | - | solid |  | ground, right end (81%) | fill 18% | 11 | 2 | Climb 34,6 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 3328 | 2 | Climb 0,0 |
| `$82E1` | `$2E1` | - | solid |  | fill (99%) | ceiling 0%, thin ledge 0% | 1047 | 2 | Climb 16,0 |
| `$8301` | `$301` | - | solid |  | fill (98%) | ceiling 0%, ceiling, left end 0% | 228 | 2 | Climb 21,0 |
| `$82E2` | `$2E2` | - | solid |  | fill (82%) | ceiling 15%, wall facing right 1% | 219 | 1 | Pit 0,1 |
| `$82E3` | `$2E3` | - | solid |  | fill (100%) |  | 198 | 2 | Climb 33,0 |
| `$82F0` | `$2F0` | - | solid |  | fill (67%) | wall facing right 16%, wall facing left 10% | 159 | 2 | Climb 17,0 |
| `$82F1` | `$2F1` | - | solid |  | fill (69%) | wall facing left 17%, wall facing right 7% | 107 | 2 | Climb 30,0 |
| `$8302` | `$302` | - | solid |  | fill (89%) | wall facing left 5%, thin wall 4% | 100 | 1 | Pit 1,2 |
| `$82ED` | `$2ED` | - | solid |  | fill (45%) | ground 30%, ceiling 21% | 82 | 2 | Climb 36,3 |
| `$82EC` | `$2EC` | - | solid |  | fill (81%) | wall facing left 10%, wall facing right 8% | 70 | 2 | Climb 32,2 |
| `$82E0` | `$2E0` | - | solid |  | fill (64%) | ground 14%, tip 8% | 57 | 2 | Climb 43,3 |
| `$83B2` | `$3B2` | - | solid |  | fill (100%) |  | 48 | 1 | Climb 0,131 |
| `$8300` | `$300` | - | solid |  | fill (61%) | ground 15%, ceiling 11% | 26 | 2 | Climb 47,3 |
| `$86ED` | `$2ED` | h | solid |  | fill (91%) | ground 8% | 23 | 1 | Climb 37,114 |
| `$86E3` | `$2E3` | h | solid |  | fill (100%) |  | 14 | 1 | Climb 32,123 |
| `$83B3` | `$3B3` | - | solid |  | fill (100%) |  | 6 | 1 | Climb 2,130 |
| `$8BB3` | `$3B3` | v | solid |  | fill (100%) |  | 6 | 1 | Climb 2,131 |
| `$8377` | `$377` | - | solid |  | fill (100%) |  | 6 | 1 | Climb 2,132 |
| `$83B8` | `$3B8` | - | solid |  | fill (50%) | ceiling 25%, ground 25% | 4 | 1 | Climb 0,133 |
| `$8392` | `$392` | - | solid |  | fill (50%) | ceiling 25%, ground 25% | 4 | 1 | Climb 1,133 |
| `$82DC` | `$2DC` | - | solid |  | fill (100%) |  | 4 | 1 | Pit 4,2 |
| `$8371` | `$371` | - | solid |  | fill (100%) |  | 3 | 1 | Climb 22,139 |
| `$82DE` | `$2DE` | - | solid |  | fill (33%) | thin wall 33%, wall facing left 33% | 3 | 1 | Pit 5,3 |
| `$86EE` | `$2EE` | h | solid |  | fill (100%) |  | 2 | 1 | Climb 45,0 |
| `$8373` | `$373` | - | solid |  | fill (100%) |  | 2 | 1 | Climb 25,139 |
| `$86EC` | `$2EC` | h | solid |  | fill (100%) |  | 1 | 1 | Climb 45,2 |
| `$8390` | `$390` | - | solid |  | ceiling (100%) |  | 9 | 1 | Climb 3,133 |
| `$82E6` | `$2E6` | - | solid |  | ceiling (50%) | ceiling, left end 33%, fill 16% | 6 | 2 | Climb 35,3 |
| `$82E7` | `$2E7` | - | solid |  | ceiling (40%) | ceiling, right end 40%, wall facing right 20% | 5 | 2 | Climb 37,3 |
| `$838F` | `$38F` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 2,133 |
| `$8391` | `$391` | - | solid |  | ceiling (100%) |  | 1 | 1 | Climb 12,133 |
| `$82EA` | `$2EA` | - | solid |  | ceiling (100%) |  | 1 | 1 | Pit 5,4 |
| `$82EB` | `$2EB` | - | solid |  | ceiling, left end (50%) | ceiling, right end 50% | 2 | 1 | Pit 4,4 |
| `$8376` | `$376` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Pit 7,15 |
| `$82EE` | `$2EE` | - | solid |  | wall facing right (36%) | wall facing left 36%, fill 26% | 257 | 1 | Climb 32,0 |
| `$8374` | `$374` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Pit 3,15 |
| `$82DD` | `$2DD` | - | solid |  | thin wall (75%) | wall facing right 25% | 4 | 1 | Pit 11,10 |
| `$82DF` | `$2DF` | - | solid |  | thin wall (33%) | fill 33%, wall facing left 33% | 3 | 1 | Pit 35,10 |
| `$8303` | `$303` | - | solid |  | tip (66%) | wall facing right 16%, wall facing left 16% | 18 | 2 | Climb 22,7 |
| `$82E8` | `$2E8` | - | solid |  | tip (50%) | ground 50% | 4 | 1 | Pit 19,9 |
| `$82F2` | `$2F2` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,4 |
| `$82E9` | `$2E9` | - | solid |  | tip (100%) |  | 3 | 1 | Pit 11,9 |
| `$82F3` | `$2F3` | - | solid |  | tip (100%) |  | 2 | 1 | Pit 19,4 |
| `$805D` | `$05D` | - | solid |  | tip (100%) |  | 1 | 1 | Pit 5,27 |
| `$12F4` | `$2F4` | - | slope | `$82` | slope (100%) |  | 31 | 2 | Climb 28,6 |
| `$12F8` | `$2F8` | - | slope | `$C2` | slope (100%) |  | 17 | 2 | Climb 19,6 |
| `$12FD` | `$2FD` | - | slope | `$42` | slope (100%) |  | 16 | 1 | Climb 27,14 |
| `$12FC` | `$2FC` | - | slope | `$00` | slope (100%) |  | 13 | 1 | Climb 19,37 |
| `$12F5` | `$2F5` | - | slope | `$C0` | slope (100%) |  | 12 | 1 | Climb 26,40 |
| `$12F6` | `$2F6` | - | slope | `$80` | slope (100%) |  | 11 | 2 | Climb 22,31 |
| `$12F9` | `$2F9` | - | slope | `$02` | slope (100%) |  | 9 | 1 | Climb 20,14 |
| `$12F5` | `$2F5` | - | slope | `$80` | slope (100%) |  | 7 | 2 | Climb 29,6 |
| `$12FA` | `$2FA` | - | slope | `$40` | slope (100%) |  | 5 | 1 | Climb 28,36 |
| `$12FA` | `$2FA` | - | slope | `$00` | slope (100%) |  | 4 | 1 | Climb 21,14 |
| `$12F7` | `$2F7` | - | slope | `$80` | slope (100%) |  | 4 | 2 | Climb 23,18 |
| `$12FC` | `$2FC` | - | slope | `$40` | slope (100%) |  | 3 | 1 | Climb 26,14 |
| `$137A` | `$37A` | - | slope | `$00` | slope (100%) |  | 2 | 1 | Climb 20,116 |
| `$1379` | `$379` | - | slope | `$80` | slope (100%) |  | 2 | 1 | Climb 18,119 |
| `$12F7` | `$2F7` | - | slope | `$C0` | slope (100%) |  | 1 | 1 | Climb 18,6 |
| `$0318` | `$318` | - | air |  | decoration on ground (100%) |  | 5 | 1 | Pit 11,8 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 22,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 23,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 24,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Climb 25,1 |
| `$030E` | `$30E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 3,9 |
| `$030F` | `$30F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 4,9 |
| `$0310` | `$310` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 5,9 |
| `$0311` | `$311` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 6,9 |
| `$0312` | `$312` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Pit 7,9 |
| `$0319` | `$319` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | Pit 11,5 |
| `$0314` | `$314` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 4,5 |
| `$0315` | `$315` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 5,5 |
| `$0316` | `$316` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pit 6,5 |
| `$035E` | `$35E` | - | air |  | decoration (73%) | decoration under ceiling 13%, decoration on ground 12% | 223 | 2 | Climb 18,4 |
| `$037E` | `$37E` | - | air |  | decoration (90%) | decoration under ceiling 5%, decoration on ground 4% | 188 | 2 | Climb 21,3 |
| `$037D` | `$37D` | - | air |  | decoration (97%) | decoration on ground 2% | 68 | 2 | Climb 19,14 |
| `$0313` | `$313` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 3,5 |
| `$0317` | `$317` | - | air |  | decoration (100%) |  | 1 | 1 | Pit 7,5 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 4 | 2 | Climb 47,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 4 | 2 | Climb 47,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 4 | 2 | Climb 47,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 4 | 2 | Climb 47,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 2 | 2 | Climb 0,134 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 2 | 2 | Climb 0,135 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 2 | 2 | Climb 0,136 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 2 | 2 | Climb 0,137 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | Climb 22,0 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | Climb 23,0 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | Climb 24,0 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | Climb 25,0 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 4 | 2 | Climb 46,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 4 | 2 | Climb 46,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 4 | 2 | Climb 46,9 |
| `$D302` | `$302` | - | vertical extension |  | extension (100%) |  | 3 | 1 | Pit 5,13 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 2 | 2 | Climb 1,135 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | Climb 1,136 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | Climb 1,137 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 23,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 24,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | Climb 25,2 |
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
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 1593 | 2 | Climb 18,3 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Climb 22,2 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 4 | 2 | Climb 46,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 2 | 2 | Climb 1,134 |
| `$F302` | `$302` | - | bomb block |  | bomb block, fill (100%) |  | 2 | 1 | Pit 4,13 |
| `$F2DD` | `$2DD` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 4,11 |
| `$F2DE` | `$2DE` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 6,11 |
| `$F2E3` | `$2E3` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | Pit 5,12 |
| `$F2E9` | `$2E9` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | Pit 5,10 |
| `$F2EE` | `$2EE` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 30,5 |
| `$F2E1` | `$2E1` | - | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | Climb 16,134 |
| `$F301` | `$301` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Climb 16,135 |
