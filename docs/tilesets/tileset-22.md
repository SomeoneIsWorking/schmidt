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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8501` | `$101` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | WreckedShipMap 13,10 | `$8522` `$00FF` | `$8521` | `$8504` `$8502` | `$8500` `$8520` |
| `$8545` | `$145` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | WreckedShipMap 8,12 | `$0161` `$9C40` | `$8520` `$8103` | `$8505` `$850A` | `$8544` `$8504` |
| `$8504` | `$104` | h | solid |  | ground (66%) | ground, left end 33% | 3 | 2 | WreckedShipMap 12,10 | `$0161` `$0160` | `$8522` | `$8103` `$00FF` | `$8501` |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 2,12 | `$00FF` | `$810A` | `$8103` | `$8126` |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 3,12 | `$00FF` | `$850A` | `$8125` | `$810D` |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 6,12 | `$00FF` | `$810A` | `$850D` | `$8505` |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMap 7,12 | `$00FF` | `$850A` | `$8105` | `$8545` |
| `$8503` | `$103` | h | solid |  | ground (100%) |  | 1 | 1 | WreckedShipSave 2,10 | `$0161` | `$8541` | `$8544` | `$8523` |
| `$8859` | `$059` | v | solid |  | ground, left end (100%) |  | 1 | 1 | WreckedShipSave 7,11 | `$005B` | `$812D` | `$0560` | `$8C59` |
| `$8C59` | `$059` | hv | solid |  | ground, right end (100%) |  | 1 | 1 | WreckedShipSave 8,11 | `$045B` | `$852D` | `$8859` | `$0160` |
| `$8540` | `$140` | h | solid |  | fill (93%) | wall facing right 6% | 15 | 2 | WreckedShipMap 11,11 | `$8520` `$8523` | `$8520` `$8502` | `$852A` `$8520` | `$8522` `$8520` |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 15 | 2 | WreckedShipMap 3,14 | `$852A` `$850A` | `$852A` | `$812A` `$8141` | `$812A` `$8540` |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 13 | 2 | WreckedShipMap 12,2 | `$8545` `$8D41` | `$8540` `$8D00` | `$850A` `$8D42` | `$8502` `$8540` |
| `$8D42` | `$142` | hv | solid |  | fill (91%) | ceiling 8% | 12 | 2 | WreckedShipMap 11,0 | `$8D42` `$8D01` | `$8D42` `$8D03` | `$8D40` `$8D20` | `$8D41` `$8520` |
| `$8D41` | `$141` | hv | solid |  | fill (90%) | ceiling 10% | 10 | 2 | WreckedShipMap 12,0 | `$8D41` `$8D20` | `$8D41` `$8520` | `$8D42` | `$8D22` `$8D02` |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 9 | 2 | WreckedShipMap 2,0 | `$892A` | `$890A` `$892A` | `$8D2A` `$8922` | `$8D2A` |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 9 | 2 | WreckedShipMap 3,0 | `$8D2A` | `$8D0A` `$8D2A` | `$892A` | `$892A` `$8D22` |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 9 | 2 | WreckedShipMap 15,11 | `$8521` `$8500` | `$8502` `$8520` | `$8542` `$8540` | `$8520` `$8542` |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 9,0 | `$8D41` `$8D00` | `$8D01` | `$8D22` `$8D43` | `$8D40` `$8D20` |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 10,0 | `$8D00` `$8D02` | `$8D20` `$8D23` | `$8D21` `$8D41` | `$8D42` `$8943` |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 9,1 | `$8D21` | `$8D42` `$8D41` | `$8D02` `$8D04` | `$8D20` `$8D00` |
| `$8103` | `$103` | - | solid |  | fill (62%) | ground, left end 12%, wall facing right 12% | 8 | 2 | WreckedShipMap 11,10 | `$0160` `$8545` | `$8120` `$8540` | `$852A` `$0162` | `$8504` `$0160` |
| `$8522` | `$122` | h | solid |  | fill (87%) | wall facing left 12% | 8 | 2 | WreckedShipMap 12,11 | `$8502` `$8504` | `$8542` `$8501` | `$8540` `$8541` | `$8521` |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 8 | 2 | WreckedShipMap 2,14 | `$812A` `$810A` | `$812A` | `$852A` `$8140` | `$852A` |
| `$8D22` | `$122` | hv | solid |  | fill (85%) | wall facing left 14% | 7 | 2 | WreckedShipMap 8,0 | `$8D42` `$8D23` | `$8D02` `$8D04` | `$8D2A` `$8D41` | `$8D21` |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 7 | 2 | WreckedShipMap 14,10 | `$8544` `$D80C` | `$8541` `$8520` | `$8520` `$8501` | `$8500` `$8542` |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 10,1 | `$8D40` | `$8D00` `$8D41` | `$8D01` `$8D21` | `$8D42` |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 15,2 | `$8D20` `$8520` | `$8D40` `$8D03` | `$8D41` `$8D01` | `$8D42` |
| `$8523` | `$123` | h | solid |  | fill (50%) | ground, left end 16%, ground, right end 16% | 6 | 2 | WreckedShipMap 10,11 | `$0162` `$0160` | `$8540` `$8545` | `$0160` `$8503` | `$8540` `$00FF` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 13,11 | `$8501` | `$8541` `$8523` | `$8522` | `$8542` `$8540` |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 14,11 | `$8522` `$8500` | `$8520` `$8501` | `$8521` `$8500` | `$8541` |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 3,13 | `$8126` `$8505` | `$852A` | `$810A` `$8120` | `$8520` `$814D` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMap 0,14 | `$8140` `$8141` | `$8141` | `$8141` `$852A` | `$852A` `$8140` |
| `$8544` | `$144` | h | solid |  | fill (60%) | ground 40% | 5 | 2 | WreckedShipMap 9,12 | `$0160` `$DC0C` | `$8500` `$8542` | `$8545` | `$8540` `$8503` |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 5 | 2 | WreckedShipMap 15,12 | `$8541` `$8540` | `$8522` | `$8520` `$8540` | `$8501` |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 1,0 | `$8901` | `$8902` `$8904` | `$8921` | `$892A` `$8900` |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 8,1 | `$8D22` | `$8D42` `$8D40` | `$8D41` `$8D2A` | `$8D01` |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 2,2 | `$892A` | `$8925` `$892D` | `$8900` `$8D2D` | `$8D0A` |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMap 3,2 | `$8D2A` | `$8926` `$8D2D` | `$890A` | `$892D` `$8D40` |
| `$8903` | `$103` | v | solid |  | fill (50%) | ceiling 25%, wall facing right 25% | 4 | 2 | WreckedShipMap 1,3 | `$8900` `$8923` | `$00FF` `$8104` | `$8904` | `$8925` `$00FF` |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 4,2 | `$894D` `$890A` | `$1948` | `$8D0A` `$8903` | `$8D2D` |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 5,2 | `$8D4D` `$8D0A` | `$1D48` | `$892D` | `$890A` `$8925` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 0,12 | `$8103` | `$8140` | `$8140` | `$8103` `$810A` |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 0,13 | `$8120` | `$8141` | `$8141` | `$8120` `$812A` |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 3 | 2 | WreckedShipMap 2,13 | `$8125` `$8105` | `$812A` | `$8120` `$854D` | `$850A` |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 0,0 |  | `$8901` |  | `$8922` |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 0,1 | `$8921` | `$8922` |  | `$8902` |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 1,1 | `$8922` | `$8900` | `$8901` | `$892A` |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 4,1 | `$892A` | `$892D` | `$8D2A` | `$8D4D` |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 5,1 | `$8D2A` | `$8D2D` | `$894D` | `$892A` `$890A` |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 1,2 | `$8902` | `$8903` | `$8922` | `$890A` |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMap 0,3 | `$8922` | `$8943` `$8D40` |  | `$8903` |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 4,10 | `$1507` | `$814A` | `$1528` | `$810C` |
| `$810C` | `$10C` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 5,10 | `$1107` | `$8147` | `$810B` | `$1128` |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 4,12 | `$814A` | `$814D` | `$8126` | `$850D` |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 5,12 | `$8147` | `$854D` | `$810D` | `$8105` |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 4,13 | `$810D` | `$812A` | `$850A` | `$854D` |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMap 5,13 | `$850D` | `$852A` | `$814D` | `$810A` |
| `$8D43` | `$143` | hv | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 14,6 | `$8D01` | `$8D23` | `$8D03` | `$8D21` |
| `$812D` | `$12D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 7,12 | `$8859` | `$810A` | `$8501` | `$852D` |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 8,12 | `$8C59` | `$850A` | `$812D` | `$8545` |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 3 | 2 | WreckedShipMap 2,3 | `$890A` | `$00FF` | `$8903` `$1D48` | `$8926` |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 3 | 2 | WreckedShipMap 3,3 | `$8D0A` | `$00FF` | `$8925` | `$1948` `$8D23` |
| `$8D23` | `$123` | hv | solid |  | ceiling (50%) | wall facing left 50% | 2 | 2 | WreckedShipMap 8,3 | `$8D40` `$8D43` | `$00FF` `$8D22` | `$8926` `$00FF` | `$8D03` `$8D01` |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 1 | 1 | WreckedShipMap 10,3 | `$8D41` | `$00FF` | `$8D03` | `$8D44` |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 1 | 1 | WreckedShipMap 11,3 | `$8D42` | `$00FF` | `$8D45` | `$8D00` |
| `$8D03` | `$103` | hv | solid |  | ceiling, left end (66%) | ceiling 33% | 6 | 2 | WreckedShipMap 9,3 | `$8D42` `$8D00` | `$00FF` | `$00FF` `$8D23` | `$8D22` `$8D45` |
| `$8D04` | `$104` | hv | solid |  | wall facing left (66%) | ceiling, left end 33% | 3 | 2 | WreckedShipMap 13,5 | `$8D22` | `$00FF` `$8D03` | `$00FF` `$0161` | `$8D01` |
| `$814A` | `$14A` | - | solid |  | wall facing left (100%) |  | 1 | 1 | WreckedShipMap 4,11 | `$810B` | `$810D` | `$00FF` | `$8147` |
| `$8943` | `$143` | v | solid |  | wall facing right (50%) | fill 50% | 2 | 2 | WreckedShipMap 0,4 | `$8904` `$8903` | `$8923` | `$8D40` | `$00FF` `$1948` |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 2 | 2 | WreckedShipMap 0,5 | `$8943` | `$8903` `$C40C` | `$8903` | `$00FF` |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,7 | `$8903` | `$8124` |  | `$00FF` |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,8 | `$8104` | `$8123` |  | `$00FF` |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,9 | `$8124` | `$8143` |  | `$00FF` |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 0,10 | `$8123` | `$8103` |  | `$00FF` |
| `$8147` | `$147` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipMap 5,11 | `$810C` | `$850D` | `$814A` | `$00FF` |
| `$8059` | `$059` | - | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 7,6 | `$00FF` | `$005B` | `$00FF` | `$8459` |
| `$8459` | `$059` | h | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 8,6 | `$00FF` | `$045B` | `$8059` | `$00FF` |
| `$1507` | `$107` | h | slope | `$01` | slope, ground (100%) |  | 1 | 1 | WreckedShipMap 4,9 | `$00FF` | `$810B` | `$00FF` | `$1107` |
| `$1107` | `$107` | - | slope | `$41` | slope, ground (100%) |  | 1 | 1 | WreckedShipMap 5,9 | `$00FF` | `$810C` | `$1507` | `$00FF` |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | WreckedShipMap 4,3 | `$892D` | `$00FF` | `$8926` `$8D2D` | `$1D48` |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | WreckedShipMap 5,3 | `$8D2D` | `$00FF` | `$1948` | `$00FF` `$8925` |
| `$1528` | `$128` | h | slope | `$01` | slope (100%) |  | 1 | 1 | WreckedShipMap 3,10 | `$00FF` | `$00FF` | `$00FF` | `$810B` |
| `$1128` | `$128` | - | slope | `$41` | slope (100%) |  | 1 | 1 | WreckedShipMap 6,10 | `$00FF` | `$00FF` | `$810C` | `$00FF` |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 8 | 2 | WreckedShipMap 12,9 | `$00FF` | `$8504` `$8545` | `$0160` `$0161` | `$0160` `$0161` |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 6 | 2 | WreckedShipMap 11,9 | `$00FF` | `$8103` `$8544` | `$00FF` `$0161` | `$0161` `$00FF` |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMap 10,10 | `$00FF` | `$8523` | `$00FF` | `$8103` |
| `$0560` | `$160` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipSave 6,11 | `$00FF` | `$8501` | `$0161` | `$8859` |
| `$005B` | `$05B` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 7,7 | `$005B` `$8059` | `$005B` `$8859` | `$00FF` | `$045B` |
| `$045B` | `$05B` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 8,7 | `$045B` `$8459` | `$045B` `$8C59` | `$005B` | `$00FF` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,6 | `$8D00` | `$9060` | `$C00C` |  |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,7 | `$9040` | `$9860` | `$D02C` |  |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,8 | `$9060` | `$9840` | `$D82C` |  |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMap 15,9 | `$9860` | `$8500` | `$D80C` |  |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,6 | `$8903` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,7 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,8 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipSave 0,9 | `$9C60` | `$8545` |  | `$DC0C` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipMap 14,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipMap 14,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipMap 14,9 | `$D82C` | `$8500` | `$00FF` | `$9840` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipSave 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipSave 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | WreckedShipSave 1,9 | `$DC2C` | `$8544` | `$9C40` | `$0161` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 145 | 2 | WreckedShipMap 1,4 | `$00FF` `$8D03` | `$00FF` `$0161` | `$00FF` `$045B` | `$00FF` `$8D03` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | WreckedShipMap 14,6 | `$8D01` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | WreckedShipSave 1,6 | `$8923` | `$D42C` | `$9440` | `$00FF` |
