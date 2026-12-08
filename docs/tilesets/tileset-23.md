# Tileset 23

Rooms: DachoraEnergyRefill (`$A07B`), UpperNorfairRefill (`$B026`), GTEnergyRefill (`$B305`), MaridiaMissileRefill (`$D845`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8504` (12), `$8503` (5), `$8105` (4), `$8505` (4), `$8125` (2), `$8126` (2)
- fill: `$8D42` (28), `$8522` (25), `$8D41` (24), `$8540` (22), `$8D40` (21), `$892A` (20)
- ceiling: `$8D23` (8), `$8D03` (6), `$8925` (4), `$8926` (4), `$8D45` (4), `$8D44` (4)
- wall facing left: `$8D04` (8), `$8D43` (2)
- wall facing right: `$8923` (4), `$8104` (1), `$8124` (1), `$8123` (1), `$8143` (1)
- thin wall: `$80C2` (4)
- slope, ground: `$10A4` BTS `$00` (3), `$10A7` BTS `$00` (1)
- slope, ceiling: `$1948` BTS `$80` (8), `$1D48` BTS `$80` (8)
- slope: `$10C3` BTS `$01` (4), `$14C3` BTS `$41` (4)
- decoration on ground: `$0161` (16), `$0160` (9), `$00A3` (4), `$04A3` (4), `$0561` (4), `$0162` (1)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8504` | `$104` | h | solid |  | ground (41%) | fill 33%, ground, left end 25% | 12 | 4 | DachoraEnergyRefill 12,10 |
| `$8503` | `$103` | h | solid |  | ground (100%) |  | 5 | 3 | UpperNorfairRefill 2,10 |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 4 | 4 | DachoraEnergyRefill 6,12 |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 4 | 4 | DachoraEnergyRefill 7,12 |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 2 | 2 | DachoraEnergyRefill 8,12 |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 2 | 2 | DachoraEnergyRefill 9,12 |
| `$8D42` | `$142` | hv | solid |  | fill (100%) |  | 28 | 4 | DachoraEnergyRefill 11,0 |
| `$8522` | `$122` | h | solid |  | fill (88%) | wall facing left 12% | 25 | 4 | DachoraEnergyRefill 12,11 |
| `$8D41` | `$141` | hv | solid |  | fill (100%) |  | 24 | 4 | DachoraEnergyRefill 12,0 |
| `$8540` | `$140` | h | solid |  | fill (86%) | wall facing right 13% | 22 | 4 | DachoraEnergyRefill 11,11 |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 21 | 4 | DachoraEnergyRefill 10,0 |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 20 | 4 | DachoraEnergyRefill 2,0 |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 20 | 4 | DachoraEnergyRefill 3,0 |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 20 | 4 | DachoraEnergyRefill 1,14 |
| `$8501` | `$101` | h | solid |  | fill (73%) | ground 26% | 19 | 4 | DachoraEnergyRefill 13,10 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 19 | 4 | DachoraEnergyRefill 13,11 |
| `$8103` | `$103` | - | solid |  | fill (82%) | ground, left end 5%, wall facing right 5% | 17 | 4 | DachoraEnergyRefill 11,10 |
| `$8D22` | `$122` | hv | solid |  | fill (87%) | wall facing left 12% | 16 | 4 | DachoraEnergyRefill 8,0 |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 16 | 4 | DachoraEnergyRefill 15,11 |
| `$8544` | `$144` | h | solid |  | fill (81%) | ground 18% | 16 | 4 | DachoraEnergyRefill 5,12 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 15 | 4 | DachoraEnergyRefill 12,2 |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 14 | 4 | DachoraEnergyRefill 9,0 |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 14 | 4 | DachoraEnergyRefill 9,1 |
| `$8523` | `$123` | h | solid |  | fill (57%) | ground, right end 21%, ground 14% | 14 | 4 | DachoraEnergyRefill 10,11 |
| `$8545` | `$145` | h | solid |  | fill (85%) | ground 14% | 14 | 4 | DachoraEnergyRefill 4,12 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 13 | 4 | DachoraEnergyRefill 15,12 |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 13 | 4 | DachoraEnergyRefill 5,13 |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 10,1 |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 15,2 |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 14,11 |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 1,13 |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 10 | 4 | DachoraEnergyRefill 6,15 |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 1,0 |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 8,1 |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 2,2 |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 3,2 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 4,2 |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 5,2 |
| `$8903` | `$103` | v | solid |  | fill (75%) | ceiling 12%, wall facing right 12% | 8 | 4 | DachoraEnergyRefill 1,3 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 0,14 |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,0 |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,1 |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 1,1 |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 4,1 |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 5,1 |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 1,2 |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,3 |
| `$8943` | `$143` | v | solid |  | fill (75%) | wall facing right 25% | 4 | 4 | DachoraEnergyRefill 0,4 |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 4 | 2 | DachoraEnergyRefill 15,10 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,12 |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,13 |
| `$80C4` | `$0C4` | - | solid |  | fill (100%) |  | 3 | 3 | DachoraEnergyRefill 4,10 |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 3 | 2 | DachoraEnergyRefill 6,13 |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 3 | 2 | DachoraEnergyRefill 7,13 |
| `$8547` | `$147` | h | solid |  | fill (100%) |  | 3 | 3 | UpperNorfairRefill 4,13 |
| `$8147` | `$147` | - | solid |  | fill (100%) |  | 3 | 3 | UpperNorfairRefill 5,13 |
| `$80C7` | `$0C7` | - | solid |  | fill (100%) |  | 1 | 1 | MaridiaMissileRefill 8,10 |
| `$8D23` | `$123` | hv | solid |  | ceiling (50%) | ceiling, left end 25%, wall facing left 25% | 8 | 4 | DachoraEnergyRefill 8,3 |
| `$8D03` | `$103` | hv | solid |  | ceiling (66%) | ceiling, left end 33% | 6 | 4 | DachoraEnergyRefill 9,3 |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 6,3 |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 7,3 |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 10,3 |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 11,3 |
| `$8D04` | `$104` | hv | solid |  | wall facing left (50%) | ceiling, left end 25%, fill 25% | 8 | 4 | DachoraEnergyRefill 13,5 |
| `$8D43` | `$143` | hv | solid |  | wall facing left (100%) |  | 2 | 2 | GTEnergyRefill 13,6 |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 4 | 4 | DachoraEnergyRefill 0,5 |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,7 |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,8 |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,9 |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,10 |
| `$80C2` | `$0C2` | - | solid |  | thin wall (100%) |  | 4 | 4 | DachoraEnergyRefill 4,11 |
| `$10A4` | `$0A4` | - | slope | `$00` | slope, ground (100%) |  | 3 | 3 | DachoraEnergyRefill 4,9 |
| `$10A7` | `$0A7` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MaridiaMissileRefill 8,9 |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 8 | 4 | DachoraEnergyRefill 4,3 |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 8 | 4 | DachoraEnergyRefill 5,3 |
| `$10C3` | `$0C3` | - | slope | `$01` | slope (100%) |  | 4 | 4 | DachoraEnergyRefill 3,10 |
| `$14C3` | `$0C3` | h | slope | `$41` | slope (100%) |  | 4 | 4 | DachoraEnergyRefill 5,10 |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 16 | 4 | DachoraEnergyRefill 10,10 |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 9 | 4 | DachoraEnergyRefill 11,9 |
| `$00A3` | `$0A3` | - | air |  | decoration on ground (100%) |  | 4 | 4 | DachoraEnergyRefill 3,9 |
| `$04A3` | `$0A3` | h | air |  | decoration on ground (100%) |  | 4 | 4 | DachoraEnergyRefill 5,9 |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 4 | 4 | DachoraEnergyRefill 12,9 |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DachoraEnergyRefill 2,11 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,9 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 3 | 3 | UpperNorfairRefill 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | UpperNorfairRefill 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | UpperNorfairRefill 1,9 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 2 | 2 | DachoraEnergyRefill 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | DachoraEnergyRefill 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | DachoraEnergyRefill 14,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 275 | 4 | DachoraEnergyRefill 1,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 2 | DachoraEnergyRefill 14,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 3 | 3 | UpperNorfairRefill 1,6 |
