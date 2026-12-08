# Tileset 22

Rooms: WreckedShipMap (`$CCCB`), WreckedShipSave (`$CE8A`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8501` (6), `$8545` (6), `$8504` (3), `$8125` (1), `$8126` (1), `$8105` (1)
- ground, left end: `$8859` (1)
- ground, right end: `$8C59` (1)
- fill: `$8540` (15), `$852A` (15), `$8520` (13), `$8D42` (12), `$8D41` (10), `$892A` (9)
- ceiling: `$8925` (3), `$8926` (3), `$8D23` (2), `$8D45` (1), `$8D44` (1)
- ceiling, left end: `$8D03` (6)
- wall facing left: `$8D04` (3), `$814A` (1)
- wall facing right: `$8943` (2), `$8923` (2), `$8104` (1), `$8124` (1), `$8123` (1), `$8143` (1)
- tip: `$8059` (1), `$8459` (1)
- slope, ground: `$1507` BTS `$01` (1), `$1107` BTS `$41` (1)
- slope, ceiling: `$1948` BTS `$80` (3), `$1D48` BTS `$80` (3)
- slope: `$1528` BTS `$01` (1), `$1128` BTS `$41` (1)
- decoration on ground: `$0161` (8), `$0160` (6), `$0162` (1), `$0560` (1)
- decoration: `$005B` (4), `$045B` (4)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8501` | `$101` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | WreckedShipMap 13,10 |
| `$8545` | `$145` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | WreckedShipMap 8,12 |
| `$8504` | `$104` | h | solid |  | ground (66%) | ground, left end 33% | 3 | 2 | WreckedShipMap 12,10 |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 2,12 |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 3,12 |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 6,12 |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 7,12 |
| `$8503` | `$103` | h | solid |  | ground (100%) |  | 1 | 1 | WreckedShipSave 2,10 |
| `$8859` | `$059` | v | solid |  | ground, left end (100%) |  | 1 | 1 | WreckedShipSave 7,11 |
| `$8C59` | `$059` | hv | solid |  | ground, right end (100%) |  | 1 | 1 | WreckedShipSave 8,11 |
| `$8540` | `$140` | h | solid |  | fill (93%) | wall facing right 6% | 15 | 2 | WreckedShipMap 11,11 |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 15 | 2 | WreckedShipMap 3,14 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 13 | 2 | WreckedShipMap 12,2 |
| `$8D42` | `$142` | hv | solid |  | fill (91%) | ceiling 8% | 12 | 2 | WreckedShipMap 11,0 |
| `$8D41` | `$141` | hv | solid |  | fill (90%) | ceiling 10% | 10 | 2 | WreckedShipMap 12,0 |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 9 | 2 | WreckedShipMap 2,0 |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 9 | 2 | WreckedShipMap 3,0 |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 9 | 2 | WreckedShipMap 15,11 |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 9,0 |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 10,0 |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 9,1 |
| `$8103` | `$103` | - | solid |  | fill (62%) | ground, left end 12%, wall facing right 12% | 8 | 2 | WreckedShipMap 11,10 |
| `$8522` | `$122` | h | solid |  | fill (87%) | wall facing left 12% | 8 | 2 | WreckedShipMap 12,11 |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 2,14 |
| `$8D22` | `$122` | hv | solid |  | fill (85%) | wall facing left 14% | 7 | 2 | WreckedShipMap 8,0 |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 7 | 2 | WreckedShipMap 14,10 |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 10,1 |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 15,2 |
| `$8523` | `$123` | h | solid |  | fill (50%) | ground, left end 16%, ground, right end 16% | 6 | 2 | WreckedShipMap 10,11 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 13,11 |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 14,11 |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 3,13 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 0,14 |
| `$8544` | `$144` | h | solid |  | fill (60%) | ground 40% | 5 | 2 | WreckedShipMap 9,12 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 5 | 2 | WreckedShipMap 15,12 |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 1,0 |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 8,1 |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 2,2 |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 3,2 |
| `$8903` | `$103` | v | solid |  | fill (50%) | ceiling 25%, wall facing right 25% | 4 | 2 | WreckedShipMap 1,3 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 4,2 |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 5,2 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 0,12 |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 0,13 |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 2,13 |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 0,0 |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 0,1 |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 1,1 |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 4,1 |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 5,1 |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 1,2 |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 0,3 |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 4,10 |
| `$810C` | `$10C` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 5,10 |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 4,12 |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 5,12 |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 4,13 |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 5,13 |
| `$8D43` | `$143` | hv | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 14,6 |
| `$812D` | `$12D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 7,12 |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 8,12 |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 3 | 2 | WreckedShipMap 2,3 |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 3 | 2 | WreckedShipMap 3,3 |
| `$8D23` | `$123` | hv | solid |  | ceiling (50%) | wall facing left 50% | 2 | 2 | WreckedShipMap 8,3 |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 1 | 1 | WreckedShipMap 10,3 |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 1 | 1 | WreckedShipMap 11,3 |
| `$8D03` | `$103` | hv | solid |  | ceiling, left end (66%) | ceiling 33% | 6 | 2 | WreckedShipMap 9,3 |
| `$8D04` | `$104` | hv | solid |  | wall facing left (66%) | ceiling, left end 33% | 3 | 2 | WreckedShipMap 13,5 |
| `$814A` | `$14A` | - | solid |  | wall facing left (100%) |  | 1 | 1 | WreckedShipMap 4,11 |
| `$8943` | `$143` | v | solid |  | wall facing right (50%) | fill 50% | 2 | 2 | WreckedShipMap 0,4 |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 2 | 2 | WreckedShipMap 0,5 |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,7 |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,8 |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,9 |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,10 |
| `$8147` | `$147` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 5,11 |
| `$8059` | `$059` | - | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 7,6 |
| `$8459` | `$059` | h | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 8,6 |
| `$1507` | `$107` | h | slope | `$01` | slope, ground (100%) |  | 1 | 1 | WreckedShipMap 4,9 |
| `$1107` | `$107` | - | slope | `$41` | slope, ground (100%) |  | 1 | 1 | WreckedShipMap 5,9 |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | WreckedShipMap 4,3 |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | WreckedShipMap 5,3 |
| `$1528` | `$128` | h | slope | `$01` | slope (100%) |  | 1 | 1 | WreckedShipMap 3,10 |
| `$1128` | `$128` | - | slope | `$41` | slope (100%) |  | 1 | 1 | WreckedShipMap 6,10 |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 8 | 2 | WreckedShipMap 12,9 |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 6 | 2 | WreckedShipMap 11,9 |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMap 10,10 |
| `$0560` | `$160` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipSave 6,11 |
| `$005B` | `$05B` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 7,7 |
| `$045B` | `$05B` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 8,7 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,9 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipMap 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipMap 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipMap 14,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipSave 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipSave 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipSave 1,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 145 | 2 | WreckedShipMap 1,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | WreckedShipMap 14,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | WreckedShipSave 1,6 |
