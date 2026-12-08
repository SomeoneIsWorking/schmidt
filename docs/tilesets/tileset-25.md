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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8545` | `$145` | h | solid |  | ground (62%) | fill 37% | 8 | 3 | CrateriaSave 4,12 | `$0561` `$9C40` | `$8103` `$8520` | `$8501` `$852D` | `$8544` `$8103` |
| `$8503` | `$103` | h | solid |  | ground (66%) | ground, right end 33% | 3 | 2 | WarehouseSave 2,10 | `$0161` `$00FF` | `$8541` `$8542` | `$8544` `$8501` | `$8523` `$8503` |
| `$8859` | `$059` | v | solid |  | ground, left end (100%) |  | 3 | 3 | CrateriaSave 5,11 | `$005B` | `$812D` | `$0561` `$0560` | `$8C59` |
| `$8C59` | `$059` | hv | solid |  | ground, right end (100%) |  | 3 | 3 | CrateriaSave 6,11 | `$045B` | `$852D` | `$8859` | `$0160` `$00FF` |
| `$8522` | `$122` | h | solid |  | fill (90%) | wall facing left 9% | 22 | 3 | CrateriaSave 12,11 | `$8502` `$8504` | `$8542` `$8501` | `$8540` `$8522` | `$8521` `$8522` |
| `$8103` | `$103` | - | solid |  | fill (63%) | ground 26%, ground, left end 5% | 19 | 3 | CrateriaSave 11,10 | `$0160` `$8545` | `$8542` `$8120` | `$8501` `$8103` | `$8500` `$8103` |
| `$8540` | `$140` | h | solid |  | fill (94%) | wall facing right 5% | 19 | 3 | CrateriaSave 11,11 | `$8520` `$8523` | `$8541` `$8502` | `$8520` `$852A` | `$8522` `$8502` |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 18 | 3 | CrateriaSave 1,14 | `$852A` `$850A` | `$852A` | `$8141` `$812A` | `$8540` `$8520` |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 17 | 3 | CrateriaSave 12,2 | `$8541` `$8542` | `$8540` `$8D00` | `$8541` `$852A` | `$8502` `$8540` |
| `$8541` | `$141` | h | solid |  | fill (94%) | wall facing right 5% | 17 | 3 | CrateriaSave 15,11 | `$8521` `$8500` | `$8520` `$8502` | `$8542` `$8540` | `$8520` `$8542` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 16 | 3 | CrateriaSave 13,11 | `$8501` `$8103` | `$8541` `$8502` | `$8522` `$854D` | `$8542` `$8540` |
| `$8D42` | `$142` | hv | solid |  | fill (86%) | ceiling 6%, ceiling, left end 6% | 15 | 3 | CrateriaSave 11,0 | `$8D42` `$8D02` | `$8D42` `$8D03` | `$8D40` `$8D20` | `$8D41` `$8520` |
| `$8501` | `$101` | h | solid |  | fill (60%) | ground 40% | 15 | 3 | CrateriaSave 13,10 | `$8542` `$8522` | `$8521` | `$8504` `$8502` | `$8103` `$8520` |
| `$8D21` | `$121` | hv | solid |  | fill (92%) | wall facing right 7% | 13 | 3 | CrateriaSave 9,0 | `$8D41` `$8D00` | `$8D01` `$8903` | `$8D22` `$8D43` | `$8D40` `$8D20` |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 12 | 3 | CrateriaSave 2,0 | `$892A` | `$890A` `$892A` | `$8D2A` `$8922` | `$8D2A` |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 12 | 3 | CrateriaSave 3,0 | `$8D2A` | `$8D0A` `$8D2A` | `$892A` | `$892A` `$8D22` |
| `$8D22` | `$122` | hv | solid |  | fill (83%) | wall facing left 16% | 12 | 3 | CrateriaSave 8,0 | `$8D42` `$8D23` | `$8D02` `$8D04` | `$8D2A` `$8D41` | `$8D21` |
| `$8D41` | `$141` | hv | solid |  | fill (91%) | ceiling 8% | 12 | 3 | CrateriaSave 12,0 | `$8D41` `$8D01` | `$8D41` `$8520` | `$8D42` | `$8D00` `$8D40` |
| `$8D01` | `$101` | hv | solid |  | fill (83%) | ceiling 8%, wall facing right 8% | 12 | 3 | CrateriaSave 9,1 | `$8D21` | `$8D41` `$8D42` | `$8D02` `$8D04` | `$8D20` `$8D00` |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 12 | 3 | CrateriaSave 15,12 | `$8541` `$8521` | `$8522` | `$8520` `$852A` | `$8501` `$8504` |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 11 | 3 | CrateriaSave 14,11 | `$8103` `$8522` | `$8520` `$8501` | `$8521` `$8541` | `$8541` |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 10 | 3 | CrateriaSave 10,0 | `$8D00` `$8D02` | `$8D20` `$8D23` | `$8D21` `$8D41` | `$8D42` `$8943` |
| `$8504` | `$104` | h | solid |  | fill (44%) | ground 33%, ground, left end 22% | 9 | 3 | CrateriaSave 12,10 | `$0561` `$8103` | `$8522` | `$8103` `$8502` | `$8501` `$812A` |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 7 | 3 | CrateriaSave 10,1 | `$8D40` | `$8D00` `$8D41` | `$8D01` `$8D21` | `$8D42` |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 7 | 3 | CrateriaSave 15,2 | `$8D20` `$8520` | `$8D40` `$8D03` | `$8D41` `$8D01` | `$8D42` |
| `$8500` | `$100` | h | solid |  | fill (85%) | ground 14% | 7 | 3 | CrateriaSave 15,10 | `$9840` `$00FF` | `$8541` `$8502` | `$8103` `$8540` | `$8540` `$8542` |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 1,0 | `$8901` | `$8902` `$8904` | `$8921` | `$892A` `$8900` |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 4,1 | `$890A` `$892A` | `$1948` | `$8903` `$8D0A` | `$8D2D` |
| `$8D2D` | `$12D` | hv | solid |  | fill (83%) | wall facing right 16% | 6 | 3 | CrateriaSave 5,1 | `$8D0A` `$8D2A` | `$1D48` | `$892D` | `$1948` `$892A` |
| `$8D02` | `$102` | hv | solid |  | fill (83%) | ceiling 16% | 6 | 3 | CrateriaSave 8,1 | `$8D22` | `$8D42` `$8D40` | `$8D41` `$8D0A` | `$8D01` |
| `$8523` | `$123` | h | solid |  | fill (50%) | ground, left end 16%, ground, right end 16% | 6 | 2 | CrateriaSave 10,11 | `$0161` `$0160` | `$8540` `$8545` | `$00FF` `$8503` | `$8540` `$00FF` |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 1,13 | `$8103` `$8542` | `$852A` | `$8140` `$8120` | `$8522` `$8520` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 0,14 | `$8140` `$8141` | `$8141` |  | `$852A` |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 6 | 3 | CrateriaSave 5,14 | `$812A` `$814D` | `$812A` | `$8504` `$8522` | `$852A` |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaSave 2,2 | `$892A` | `$892D` `$8925` | `$8900` `$8D4D` | `$8D0A` |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 5 | 3 | CrateriaSave 3,2 | `$8D2A` | `$8D2D` `$8926` | `$890A` | `$8D02` `$892D` |
| `$8544` | `$144` | h | solid |  | fill (75%) | ground 25% | 4 | 1 | WarehouseSave 1,10 | `$DC0C` `$8540` | `$8542` `$850A` | `$8545` | `$8503` `$8545` |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,0 |  | `$8901` |  | `$8922` |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,1 | `$8921` | `$8922` |  | `$8902` |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 1,1 | `$8922` | `$8900` | `$8901` | `$892A` `$890A` |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 1,2 | `$8902` | `$8903` | `$8922` | `$890A` `$892D` |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,3 | `$8922` | `$8943` `$8D40` |  | `$8903` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,12 | `$8103` `$8522` | `$8140` |  | `$8103` `$850A` |
| `$812D` | `$12D` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 5,12 | `$8859` | `$814D` `$810A` | `$8545` `$8501` | `$852D` |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 6,12 | `$8C59` | `$854D` `$850A` | `$812D` | `$8545` `$8501` |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaSave 0,13 | `$8120` | `$8141` |  | `$850A` `$852A` |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 3 | 2 | CrateriaSave 6,13 | `$852D` `$8522` | `$852A` | `$814D` `$852A` | `$8521` `$8541` |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 2 | 2 | CrateriaSave 5,13 | `$812D` | `$812A` | `$8103` `$8521` | `$854D` |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 4,1 | `$892A` | `$892D` | `$8D2A` | `$8D4D` |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 5,1 | `$8D2A` | `$8D2D` | `$894D` | `$890A` |
| `$8D43` | `$143` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 14,6 | `$8D01` | `$8D23` | `$8D03` | `$8D21` |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseSave 7,13 | `$812D` | `$812A` | `$8521` | `$850A` |
| `$8903` | `$103` | v | solid |  | ceiling (42%) | fill 42%, wall facing right 14% | 7 | 3 | CrateriaSave 1,3 | `$8900` `$8923` | `$00FF` `$8104` | `$8904` `$8D45` | `$892D` `$00FF` |
| `$8925` | `$125` | v | solid |  | ceiling (66%) | ceiling, left end 33% | 3 | 3 | CrateriaSave 6,2 | `$890A` `$892A` | `$00FF` | `$1D48` `$8D2D` | `$8926` |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 3 | 3 | CrateriaSave 7,2 | `$8D0A` `$8D2A` | `$00FF` | `$8925` | `$8D40` `$8D03` |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 2 | 2 | CrateriaSave 10,3 | `$8D41` `$8D22` | `$00FF` `$0D61` | `$8D03` `$8D01` | `$8D44` `$8903` |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaSave 11,3 | `$8D42` | `$00FF` | `$8D45` | `$8D00` |
| `$8D03` | `$103` | hv | solid |  | ceiling, left end (66%) | ceiling 33% | 6 | 2 | CrateriaSave 9,3 | `$8D42` `$8D00` | `$00FF` | `$00FF` `$8D23` | `$8D22` `$8D45` |
| `$8D23` | `$123` | hv | solid |  | ceiling, left end (50%) | wall facing left 50% | 2 | 2 | CrateriaSave 8,3 | `$8D40` `$8D43` | `$00FF` `$8D22` | `$00FF` | `$8D03` `$8D01` |
| `$8D04` | `$104` | hv | solid |  | wall facing left (60%) | ceiling, left end 20%, fill 20% | 5 | 3 | CrateriaSave 13,5 | `$8D22` | `$00FF` `$8D03` | `$00FF` `$0161` | `$8D01` |
| `$8943` | `$143` | v | solid |  | wall facing right (50%) | fill 50% | 2 | 2 | CrateriaSave 0,4 | `$8904` `$8903` | `$8923` | `$8D40` | `$00FF` `$1948` |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 2 | 2 | CrateriaSave 0,5 | `$8943` | `$8903` `$C40C` | `$8903` | `$00FF` |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,7 | `$8903` | `$8124` |  | `$00FF` |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,8 | `$8104` | `$8123` |  | `$00FF` |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,9 | `$8124` | `$8143` |  | `$00FF` |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaSave 0,10 | `$8123` | `$8103` |  | `$0160` |
| `$8059` | `$059` | - | solid |  | tip (100%) |  | 3 | 3 | CrateriaSave 5,6 | `$00FF` | `$005B` | `$00FF` | `$8459` |
| `$8459` | `$059` | h | solid |  | tip (100%) |  | 3 | 3 | CrateriaSave 6,6 | `$00FF` | `$045B` | `$8059` | `$00FF` |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 6 | 3 | CrateriaSave 4,2 | `$892D` | `$00FF` | `$8D2D` `$8D0A` | `$1D48` |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 6 | 3 | CrateriaSave 5,2 | `$8D2D` | `$00FF` | `$1948` | `$00FF` `$8925` |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 10 | 3 | CrateriaSave 11,9 | `$00FF` | `$8103` `$8501` | `$00FF` `$8C59` | `$0561` `$00FF` |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 7 | 2 | CrateriaSave 12,9 | `$00FF` | `$8103` `$8504` | `$0160` `$00FF` | `$00FF` `$8859` |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 7 | 2 | CrateriaSave 10,10 | `$00FF` | `$8523` `$8503` | `$0160` `$0161` | `$0161` `$8103` |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaSave 2,11 | `$00FF` | `$8504` | `$8103` | `$0160` |
| `$0560` | `$160` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseSave 6,11 | `$00FF` | `$8501` | `$0161` | `$8859` |
| `$0961` | `$161` | v | air |  | decoration under ceiling (100%) |  | 3 | 1 | FrogSave 6,2 | `$8D02` `$8903` | `$00FF` | `$1D48` `$0D61` | `$0960` `$8D22` |
| `$0960` | `$160` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | FrogSave 7,2 | `$8D01` `$8903` | `$00FF` | `$0961` | `$0D61` `$8925` |
| `$0D61` | `$161` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | FrogSave 8,2 | `$8D45` | `$00FF` | `$0960` | `$0961` |
| `$005B` | `$05B` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 12 | 3 | CrateriaSave 5,7 | `$005B` `$8059` | `$005B` `$8859` | `$00FF` | `$045B` |
| `$045B` | `$05B` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 12 | 3 | CrateriaSave 6,7 | `$045B` `$8459` | `$045B` `$8C59` | `$005B` | `$00FF` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,6 | `$8D00` `$8D01` | `$9060` | `$C00C` |  |
| `$9060` | `$060` | - | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,7 | `$9040` | `$9860` | `$D02C` |  |
| `$9860` | `$060` | v | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,8 | `$9060` | `$9840` | `$D82C` |  |
| `$9840` | `$040` | v | door |  | door (100%) |  | 2 | 2 | CrateriaSave 15,9 | `$9860` | `$8500` | `$D80C` |  |
| `$9440` | `$040` | h | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,6 | `$8903` `$8D04` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,7 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,8 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 2 | 2 | WarehouseSave 0,9 | `$9C60` | `$8545` `$8504` |  | `$DC0C` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 2 | 2 | CrateriaSave 14,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | CrateriaSave 14,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | CrateriaSave 14,9 | `$D82C` | `$8103` | `$00FF` | `$9840` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 2 | 2 | WarehouseSave 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | WarehouseSave 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 2 | 2 | WarehouseSave 1,9 | `$DC2C` | `$8544` `$8501` | `$9C40` | `$0161` `$00FF` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 216 | 3 | CrateriaSave 4,3 | `$00FF` `$1948` | `$00FF` `$0160` | `$00FF` `$045B` | `$00FF` `$005B` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 2 | CrateriaSave 14,6 | `$8D01` `$8D04` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 2 | 2 | WarehouseSave 1,6 | `$8923` `$8D01` | `$D42C` | `$9440` | `$00FF` |
