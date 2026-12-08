# Tileset 25

Rooms: CrateriaSave (`$93D5`), WarehouseSave (`$A70B`), FrogSave (`$B167`).

Pictures: `scratch/tilesets/tileset-25.png`.

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8545` (8), `$8503` (3)
- ground, left end: `$8859` (3)
- ground, right end: `$8C59` (3)
- fill: `$8522` (22), `$8103` (19), `$8540` (19), `$852A` (18), `$8520` (17), `$8541` (17)
- ceiling: `$8903` (7), `$8925` (3), `$8926` (3), `$8D45` (2), `$8D44` (1)
- ceiling, left end: `$8D03` (6), `$8D23` (2)
- wall facing left: `$8D04` (5)
- wall facing right: `$8943` (2), `$8923` (2), `$8104` (1), `$8124` (1), `$8123` (1), `$8143` (1)
- tip: `$8059` (3), `$8459` (3)
- slope, ceiling: `$1948` BTS `$80` (6), `$1D48` BTS `$80` (6)
- decoration on ground: `$0160` (10), `$0561` (7), `$0161` (7), `$0162` (1), `$0560` (1)
- decoration under ceiling: `$0961` (3), `$0960` (2), `$0D61` (1)
- decoration: `$005B` (12), `$045B` (12)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8545` | `$145` | h | solid |  | ground (62%) | fill 37% | 8 | 3 | CrateriaSave 4,12 |
| `$8503` | `$103` | h | solid |  | ground (66%) | ground, right end 33% | 3 | 2 | WarehouseSave 2,10 |
| `$8859` | `$059` | v | solid |  | ground, left end (100%) |  | 3 | 3 | CrateriaSave 5,11 |
| `$8C59` | `$059` | hv | solid |  | ground, right end (100%) |  | 3 | 3 | CrateriaSave 6,11 |
| `$8522` | `$122` | h | solid |  | fill (90%) | wall facing left 9% | 22 | 3 | CrateriaSave 12,11 |
| `$8103` | `$103` | - | solid |  | fill (63%) | ground 26%, ground, left end 5% | 19 | 3 | CrateriaSave 11,10 |
| `$8540` | `$140` | h | solid |  | fill (94%) | wall facing right 5% | 19 | 3 | CrateriaSave 11,11 |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 18 | 3 | CrateriaSave 1,14 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 17 | 3 | CrateriaSave 12,2 |
| `$8541` | `$141` | h | solid |  | fill (94%) | wall facing right 5% | 17 | 3 | CrateriaSave 15,11 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 16 | 3 | CrateriaSave 13,11 |
| `$8D42` | `$142` | hv | solid |  | fill (86%) | ceiling 6%, ceiling, left end 6% | 15 | 3 | CrateriaSave 11,0 |
| `$8501` | `$101` | h | solid |  | fill (60%) | ground 40% | 15 | 3 | CrateriaSave 13,10 |
| `$8D21` | `$121` | hv | solid |  | fill (92%) | wall facing right 7% | 13 | 3 | CrateriaSave 9,0 |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 12 | 3 | CrateriaSave 2,0 |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 12 | 3 | CrateriaSave 3,0 |
| `$8D22` | `$122` | hv | solid |  | fill (83%) | wall facing left 16% | 12 | 3 | CrateriaSave 8,0 |
| `$8D41` | `$141` | hv | solid |  | fill (91%) | ceiling 8% | 12 | 3 | CrateriaSave 12,0 |
| `$8D01` | `$101` | hv | solid |  | fill (83%) | ceiling 8%, wall facing right 8% | 12 | 3 | CrateriaSave 9,1 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 12 | 3 | CrateriaSave 15,12 |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 11 | 3 | CrateriaSave 14,11 |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 10 | 3 | CrateriaSave 10,0 |
| `$8504` | `$104` | h | solid |  | fill (44%) | ground 33%, ground, left end 22% | 9 | 3 | CrateriaSave 12,10 |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 7 | 3 | CrateriaSave 10,1 |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 7 | 3 | CrateriaSave 15,2 |
| `$8500` | `$100` | h | solid |  | fill (85%) | ground 14% | 7 | 3 | CrateriaSave 15,10 |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 1,0 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 4,1 |
| `$8D2D` | `$12D` | hv | solid |  | fill (83%) | wall facing right 16% | 6 | 3 | CrateriaSave 5,1 |
| `$8D02` | `$102` | hv | solid |  | fill (83%) | ceiling 16% | 6 | 3 | CrateriaSave 8,1 |
| `$8523` | `$123` | h | solid |  | fill (50%) | ground, left end 16%, ground, right end 16% | 6 | 2 | CrateriaSave 10,11 |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 1,13 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 0,14 |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 5,14 |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaSave 2,2 |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 5 | 3 | CrateriaSave 3,2 |
| `$8544` | `$144` | h | solid |  | fill (75%) | ground 25% | 4 | 1 | WarehouseSave 1,10 |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,0 |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,1 |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 1,1 |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 1,2 |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,3 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,12 |
| `$812D` | `$12D` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 5,12 |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 6,12 |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,13 |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 3 | 2 | CrateriaSave 6,13 |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 2 | 2 | CrateriaSave 5,13 |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 4,1 |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 5,1 |
| `$8D43` | `$143` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 14,6 |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 7,13 |
| `$8903` | `$103` | v | solid |  | ceiling (42%) | fill 42%, wall facing right 14% | 7 | 3 | CrateriaSave 1,3 |
| `$8925` | `$125` | v | solid |  | ceiling (66%) | ceiling, left end 33% | 3 | 3 | CrateriaSave 6,2 |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 3 | 3 | CrateriaSave 7,2 |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 2 | 2 | CrateriaSave 10,3 |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaSave 11,3 |
| `$8D03` | `$103` | hv | solid |  | ceiling, left end (66%) | ceiling 33% | 6 | 2 | CrateriaSave 9,3 |
| `$8D23` | `$123` | hv | solid |  | ceiling, left end (50%) | wall facing left 50% | 2 | 2 | CrateriaSave 8,3 |
| `$8D04` | `$104` | hv | solid |  | wall facing left (60%) | ceiling, left end 20%, fill 20% | 5 | 3 | CrateriaSave 13,5 |
| `$8943` | `$143` | v | solid |  | wall facing right (50%) | fill 50% | 2 | 2 | CrateriaSave 0,4 |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 2 | 2 | CrateriaSave 0,5 |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,7 |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,8 |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,9 |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,10 |
| `$8059` | `$059` | - | solid |  | tip (100%) |  | 3 | 3 | CrateriaSave 5,6 |
| `$8459` | `$059` | h | solid |  | tip (100%) |  | 3 | 3 | CrateriaSave 6,6 |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 6 | 3 | CrateriaSave 4,2 |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 6 | 3 | CrateriaSave 5,2 |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 10 | 3 | CrateriaSave 11,9 |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 7 | 2 | CrateriaSave 12,9 |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 7 | 2 | CrateriaSave 10,10 |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaSave 2,11 |
| `$0560` | `$160` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseSave 6,11 |
| `$0961` | `$161` | v | air |  | decoration under ceiling (100%) |  | 3 | 1 | FrogSave 6,2 |
| `$0960` | `$160` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | FrogSave 7,2 |
| `$0D61` | `$161` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | FrogSave 8,2 |
| `$005B` | `$05B` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 12 | 3 | CrateriaSave 5,7 |
| `$045B` | `$05B` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 12 | 3 | CrateriaSave 6,7 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,9 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 2 | 2 | CrateriaSave 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | CrateriaSave 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | CrateriaSave 14,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 2 | 2 | WarehouseSave 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | WarehouseSave 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | WarehouseSave 1,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 216 | 3 | CrateriaSave 4,3 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 2 | CrateriaSave 14,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 2 | 2 | WarehouseSave 1,6 |
