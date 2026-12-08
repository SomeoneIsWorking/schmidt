# Tileset 14

Rooms: MotherBrain (`$DD58`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$82ED` (6), `$82EF` (3)
- ground, left end: `$8716` (4), `$82E9` (1)
- ground, right end: `$8316` (4)
- fill: `$8044` (192), `$8319` (61), `$82EA` (29), `$8314` (13), `$82F9` (8), `$82E0` (7)
- ceiling: `$82E6` (12), `$8AE8` (8), `$8AE9` (6), `$8EE9` (4)
- wall facing left: `$82EE` (7), `$86EE` (3), `$8343` (2), `$8710` (2)
- wall facing right: `$8310` (2), `$8EE8` (1)
- thin wall: `$830F` (20)
- tip: `$82E8` (8)
- slope, ground: `$1339` BTS `$00` (35), `$12FB` BTS `$00` (2)
- slope, ceiling: `$1308` BTS `$80` (8), `$1301` BTS `$80` (8), `$12FC` BTS `$80` (7), `$1302` BTS `$80` (4), `$1307` BTS `$80` (4), `$1AFB` BTS `$80` (2)
- slope: `$1751` BTS `$80` (5), `$1351` BTS `$80` (4), `$12F9` BTS `$00` (4), `$12FD` BTS `$80` (2), `$12FE` BTS `$80` (2), `$12EF` BTS `$80` (2)
- decoration on ground: `$02C5` (1)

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
| `$82ED` | `$2ED` | - | solid |  | ground (100%) |  | 6 | 1 | MotherBrain 20,10 | `$00FF` | `$82EA` | `$8716` `$82EF` | `$82EF` `$8316` |
| `$82EF` | `$2EF` | - | solid |  | ground (100%) |  | 3 | 1 | MotherBrain 21,10 | `$00FF` | `$8314` | `$82ED` | `$82ED` |
| `$8716` | `$316` | h | solid |  | ground, left end (75%) | fill 25% | 4 | 1 | MotherBrain 6,10 | `$00FF` `$8312` | `$8710` `$830F` | `$00FF` `$8AE8` | `$82ED` `$831A` |
| `$82E9` | `$2E9` | - | solid |  | ground, left end (100%) |  | 1 | 1 | MotherBrain 5,9 | `$00FF` | `$8AE8` | `$00FF` | `$8312` |
| `$8316` | `$316` | - | solid |  | ground, right end (75%) | fill 25% | 4 | 1 | MotherBrain 9,10 | `$00FF` `$8712` | `$8310` `$870F` | `$82ED` `$871A` | `$00FF` `$8EE8` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 192 | 1 | MotherBrain 0,0 | `$8044` `$8319` | `$8044` `$1308` | `$8044` | `$8044` |
| `$8319` | `$319` | - | solid |  | fill (93%) | wall facing right 6% | 61 | 1 | MotherBrain 0,2 | `$1339` `$8319` | `$8044` `$8319` | `$8319` `$82E2` | `$8319` `$82E2` |
| `$82EA` | `$2EA` | - | solid |  | fill (100%) |  | 29 | 1 | MotherBrain 63,2 | `$82EA` `$82ED` | `$82EA` `$8044` | `$8314` `$82EE` | `$8314` `$82EE` |
| `$8314` | `$314` | - | solid |  | fill (100%) |  | 13 | 1 | MotherBrain 21,11 | `$8314` `$82EF` | `$8314` `$8044` | `$82EA` `$8331` | `$82EA` `$8314` |
| `$82F9` | `$2F9` | - | solid |  | fill (87%) | wall facing right 12% | 8 | 1 | MotherBrain 0,10 | `$86EE` `$82EE` | `$8319` | `$1339` `$82EA` | `$82EA` `$1339` |
| `$82E0` | `$2E0` | - | solid |  | fill (71%) | wall facing left 28% | 7 | 1 | MotherBrain 27,3 | `$82FF` `$830F` | `$830F` `$82EE` | `$82E6` `$00FF` | `$1751` `$82E6` |
| `$8B0F` | `$30F` | v | solid |  | fill (66%) | wall facing right 16%, thin wall 16% | 6 | 1 | MotherBrain 16,2 | `$8044` `$8AF9` | `$82E6` `$8AE8` | `$82FF` `$1301` | `$1308` `$00FF` |
| `$82E1` | `$2E1` | - | solid |  | fill (100%) |  | 6 | 1 | MotherBrain 62,2 | `$830F` `$8044` | `$82E2` `$82EE` | `$1339` `$1301` | `$1339` `$82EA` |
| `$82E2` | `$2E2` | - | solid |  | fill (100%) |  | 5 | 1 | MotherBrain 15,14 | `$82E1` | `$8044` | `$8319` | `$8319` `$82EA` |
| `$82FF` | `$2FF` | - | solid |  | fill (100%) |  | 4 | 1 | MotherBrain 15,2 | `$8044` | `$8AE8` `$82E0` | `$830F` `$171C` | `$8B0F` `$830F` |
| `$8331` | `$331` | - | solid |  | fill (100%) |  | 4 | 1 | MotherBrain 7,3 | `$12FE` `$830F` | `$12F9` `$8AE8` | `$8AE9` `$8331` | `$8331` `$AEE9` |
| `$8AF9` | `$2F9` | v | solid |  | fill (50%) | wall facing right 50% | 2 | 1 | MotherBrain 0,5 | `$8319` | `$8B0F` | `$8AF9` | `$8AF9` `$00FF` |
| `$86E8` | `$2E8` | h | solid |  | fill (50%) | wall facing right 50% | 2 | 1 | MotherBrain 8,9 | `$D6C4` `$8343` | `$871A` `$12F9` | `$82E8` `$8331` | `$8712` `$00FF` |
| `$830B` | `$30B` | - | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 63,5 | `$82EA` | `$9040` | `$8AE9` |  |
| `$8312` | `$312` | - | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 6,9 | `$5AC0` | `$8716` | `$82E9` | `$82E8` |
| `$8712` | `$312` | h | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 9,9 | `$5AC5` | `$8316` | `$86E8` | `$A6E9` |
| `$831A` | `$31A` | - | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 7,10 | `$82E8` | `$833A` | `$8716` | `$871A` |
| `$871A` | `$31A` | h | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 8,10 | `$86E8` | `$873A` | `$831A` | `$8316` |
| `$870B` | `$30B` | h | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 63,10 | `$9840` | `$82EA` | `$82E0` |  |
| `$833A` | `$33A` | - | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 7,11 | `$831A` | `$8314` | `$830F` | `$873A` |
| `$873A` | `$33A` | h | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 8,11 | `$871A` | `$8314` | `$833A` | `$870F` |
| `$870F` | `$30F` | h | solid |  | fill (100%) |  | 1 | 1 | MotherBrain 9,11 | `$8316` | `$8331` | `$873A` | `$8343` |
| `$82E6` | `$2E6` | - | solid |  | ceiling (33%) | ceiling, left end 33%, ceiling, right end 33% | 12 | 1 | MotherBrain 21,2 | `$8044` `$830F` | `$00FF` | `$8AE9` `$00FF` | `$8EE9` `$00FF` |
| `$8AE8` | `$2E8` | v | solid |  | ceiling (25%) | wall facing left 25%, tip 25% | 8 | 1 | MotherBrain 15,3 | `$8B0F` `$82FF` | `$00FF` `$82E8` | `$00FF` `$82E6` | `$00FF` `$82E6` |
| `$8AE9` | `$2E9` | v | solid |  | ceiling (66%) | ceiling, left end 16%, wall facing left 16% | 6 | 1 | MotherBrain 20,2 | `$8044` `$12FD` | `$00FF` `$C00C` | `$1302` `$00FF` | `$82E6` `$8331` |
| `$8EE9` | `$2E9` | hv | solid |  | ceiling (100%) |  | 4 | 1 | MotherBrain 22,2 | `$8044` | `$00FF` | `$82E6` | `$1307` |
| `$82EE` | `$2EE` | - | solid |  | wall facing left (57%) | wall facing right 42% | 7 | 1 | MotherBrain 62,3 | `$82EE` `$8310` | `$82F9` `$82EE` | `$00FF` `$82EA` | `$82EA` `$00FF` |
| `$86EE` | `$2EE` | h | solid |  | wall facing left (100%) |  | 3 | 1 | MotherBrain 19,12 | `$8710` `$8716` | `$82F9` | `$00FF` | `$82EA` |
| `$8343` | `$343` | - | solid |  | wall facing left (50%) | wall facing right 50% | 2 | 1 | MotherBrain 5,11 | `$8AE8` `$8EE8` | `$82E8` `$86E8` | `$00FF` `$870F` | `$830F` `$00FF` |
| `$8710` | `$310` | h | solid |  | wall facing left (100%) |  | 2 | 1 | MotherBrain 19,11 | `$8716` | `$86EE` | `$00FF` | `$82EA` |
| `$8310` | `$310` | - | solid |  | wall facing right (100%) |  | 2 | 1 | MotherBrain 23,11 | `$8316` | `$82EE` | `$82EA` | `$00FF` |
| `$8EE8` | `$2E8` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | MotherBrain 10,10 | `$A6E9` | `$8343` | `$8316` | `$00FF` |
| `$830F` | `$30F` | - | solid |  | thin wall (65%) | fill 30%, wall facing right 5% | 20 | 1 | MotherBrain 38,2 | `$82E0` `$8044` | `$82E6` `$82E1` | `$00FF` `$1301` | `$00FF` `$82FF` |
| `$82E8` | `$2E8` | - | solid |  | tip (50%) | fill 25%, wall facing right 12% | 8 | 1 | MotherBrain 15,5 | `$00FF` `$8AE8` | `$830F` `$82E0` | `$00FF` `$82E8` | `$00FF` `$82E8` |
| `$1339` | `$339` | - | slope | `$00` | slope, ground (100%) |  | 35 | 1 | MotherBrain 2,13 | `$00FF` | `$8319` | `$1339` `$82E1` | `$1339` `$82E1` |
| `$12FB` | `$2FB` | - | slope | `$00` | slope, ground (100%) |  | 2 | 1 | MotherBrain 27,8 | `$00FF` | `$830F` | `$00FF` | `$00FF` |
| `$1308` | `$308` | - | slope | `$80` | slope, ceiling (100%) |  | 8 | 1 | MotherBrain 17,2 | `$8044` | `$00FF` | `$1307` `$8B0F` | `$1301` |
| `$1301` | `$301` | - | slope | `$80` | slope, ceiling (100%) |  | 8 | 1 | MotherBrain 18,2 | `$8044` | `$00FF` | `$1308` | `$1302` `$830F` |
| `$12FC` | `$2FC` | - | slope | `$80` | slope, ceiling (100%) |  | 7 | 1 | MotherBrain 3,2 | `$8044` | `$00FF` | `$12FC` `$131C` | `$12FC` `$12FD` |
| `$1302` | `$302` | - | slope | `$80` | slope, ceiling (100%) |  | 4 | 1 | MotherBrain 19,2 | `$8044` | `$00FF` | `$1301` | `$8AE9` |
| `$1307` | `$307` | - | slope | `$80` | slope, ceiling (100%) |  | 4 | 1 | MotherBrain 23,2 | `$8044` | `$00FF` | `$8EE9` | `$1308` |
| `$1AFB` | `$2FB` | v | slope | `$80` | slope, ceiling (100%) |  | 2 | 1 | MotherBrain 27,5 | `$830F` | `$00FF` | `$00FF` | `$00FF` |
| `$131C` | `$31C` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | MotherBrain 2,2 | `$8044` | `$00FF` | `$8319` | `$12FC` |
| `$1751` | `$351` | h | slope | `$80` | slope (100%) |  | 5 | 1 | MotherBrain 28,10 | `$00FF` | `$00FF` | `$82E0` `$1351` | `$00FF` |
| `$1351` | `$351` | - | slope | `$80` | slope (100%) |  | 4 | 1 | MotherBrain 50,10 | `$00FF` | `$00FF` | `$00FF` | `$82E0` `$12EF` |
| `$12F9` | `$2F9` | - | slope | `$00` | slope (100%) |  | 4 | 1 | MotherBrain 5,13 | `$8331` `$82E8` | `$8319` | `$12F9` `$1339` | `$12F9` `$12FA` |
| `$12FD` | `$2FD` | - | slope | `$80` | slope (100%) |  | 2 | 1 | MotherBrain 6,2 | `$8044` | `$8AE9` `$AEE9` | `$12FC` `$12FE` | `$12FE` `$12FC` |
| `$12FE` | `$2FE` | - | slope | `$80` | slope (100%) |  | 2 | 1 | MotherBrain 7,2 | `$8044` | `$8331` | `$12FD` `$12FE` | `$12FE` `$12FD` |
| `$12EF` | `$2EF` | - | slope | `$80` | slope (100%) |  | 2 | 1 | MotherBrain 59,10 | `$00FF` | `$00FF` | `$1351` `$12EF` | `$12EF` `$130B` |
| `$12FA` | `$2FA` | - | slope | `$00` | slope (100%) |  | 2 | 1 | MotherBrain 7,13 | `$8314` | `$8319` | `$12F9` `$12FA` | `$12FA` `$12F9` |
| `$171C` | `$31C` | h | slope | `$80` | slope (100%) |  | 1 | 1 | MotherBrain 14,2 | `$8044` | `$82E6` | `$12FC` | `$82FF` |
| `$130B` | `$30B` | - | slope | `$80` | slope (100%) |  | 1 | 1 | MotherBrain 61,10 | `$00FF` | `$00FF` | `$12EF` | `$82E0` |
| `$02C5` | `$2C5` | - | air |  | decoration on ground (100%) |  | 1 | 1 | MotherBrain 9,5 | `$00FF` | `$D2C6` | `$56C2` | `$00FF` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | MotherBrain 63,6 | `$830B` | `$9060` | `$C00C` |  |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | MotherBrain 63,7 | `$9040` | `$9860` | `$D02C` |  |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | MotherBrain 63,8 | `$9060` | `$9840` | `$D82C` |  |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | MotherBrain 63,9 | `$9860` | `$870B` | `$D80C` |  |
| `$D2C1` | `$2C1` | - | vertical extension |  | extension (100%) |  | 2 | 1 | MotherBrain 6,6 | `$52C0` `$D2C1` | `$D2C1` `$5AC0` | `$00FF` | `$D2C3` `$DAC3` |
| `$D2C6` | `$2C6` | - | vertical extension |  | extension (100%) |  | 2 | 1 | MotherBrain 9,6 | `$02C5` `$D2C6` | `$D2C6` `$5AC5` | `$D6C3` `$DEC3` | `$00FF` |
| `$52C0` | `$2C0` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | MotherBrain 6,5 | `$00FF` | `$D2C1` | `$00FF` | `$52C2` |
| `$52C2` | `$2C2` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | MotherBrain 7,5 | `$8AE8` | `$D2C3` | `$52C0` | `$56C2` |
| `$56C2` | `$2C2` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | MotherBrain 8,5 | `$AAE8` | `$D6C3` | `$52C2` | `$02C5` |
| `$D2C3` | `$2C3` | - | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 7,6 | `$52C2` | `$DAC3` | `$D2C1` | `$D6C3` |
| `$D6C3` | `$2C3` | h | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 8,6 | `$56C2` | `$DEC3` | `$D2C3` | `$D2C6` |
| `$DAC3` | `$2C3` | v | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 7,7 | `$D2C3` | `$D2C4` | `$D2C1` | `$DEC3` |
| `$DEC3` | `$2C3` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 8,7 | `$D6C3` | `$D6C4` | `$DAC3` | `$D2C6` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 62,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$5AC0` | `$2C0` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | MotherBrain 6,8 | `$D2C1` | `$8312` | `$00FF` | `$D2C4` |
| `$D2C4` | `$2C4` | - | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 7,8 | `$DAC3` | `$82E8` | `$5AC0` | `$D6C4` |
| `$D6C4` | `$2C4` | h | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 8,8 | `$DEC3` | `$86E8` | `$D2C4` | `$5AC5` |
| `$5AC5` | `$2C5` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | MotherBrain 9,8 | `$D2C6` | `$8712` | `$D6C4` | `$00FF` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 62,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | MotherBrain 62,9 | `$D82C` | `$82E0` | `$00FF` | `$9840` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 462 | 1 | MotherBrain 2,3 | `$00FF` `$82E6` | `$00FF` `$1339` | `$00FF` `$830F` | `$00FF` `$830F` |
| `$AEE9` | `$2E9` | hv | spike |  | spike, ceiling, right end (100%) |  | 1 | 1 | MotherBrain 9,3 | `$12FD` | `$00FF` | `$8331` | `$00FF` |
| `$A6E9` | `$2E9` | h | spike |  | spike, ground, right end (100%) |  | 1 | 1 | MotherBrain 10,9 | `$00FF` | `$8EE8` | `$8712` | `$00FF` |
| `$AAE8` | `$2E8` | v | spike |  | spike, wall facing right (100%) |  | 1 | 1 | MotherBrain 8,4 | `$8331` | `$56C2` | `$8AE8` | `$00FF` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | MotherBrain 62,6 | `$8AE9` | `$D02C` | `$00FF` | `$9040` |
