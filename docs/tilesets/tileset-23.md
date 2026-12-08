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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8504` | `$104` | h | solid |  | ground (41%) | fill 33%, ground, left end 25% | 12 | 4 | DachoraEnergyRefill 12,10 | `$0160` `$0161` | `$8522` | `$00FF` `$8505` | `$8501` |
| `$8503` | `$103` | h | solid |  | ground (100%) |  | 5 | 3 | UpperNorfairRefill 2,10 | `$0161` | `$8541` `$8544` | `$8544` | `$8523` `$8542` |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 4 | 4 | DachoraEnergyRefill 6,12 | `$00FF` | `$8547` `$810D` | `$8544` | `$8505` |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 4 | 4 | DachoraEnergyRefill 7,12 | `$00FF` | `$8147` `$850D` | `$8105` | `$8504` `$8125` |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 2 | 2 | DachoraEnergyRefill 8,12 | `$00FF` | `$810D` | `$8505` `$8523` | `$8126` |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 2 | 2 | DachoraEnergyRefill 9,12 | `$00FF` | `$850D` | `$8125` | `$8540` `$8523` |
| `$8D42` | `$142` | hv | solid |  | fill (100%) |  | 28 | 4 | DachoraEnergyRefill 11,0 | `$8D42` `$8D01` | `$8D42` `$8D03` | `$8D40` `$8D20` | `$8D41` `$8520` |
| `$8522` | `$122` | h | solid |  | fill (88%) | wall facing left 12% | 25 | 4 | DachoraEnergyRefill 12,11 | `$8502` `$8504` | `$8542` `$8501` | `$8540` `$850A` | `$8521` `$812A` |
| `$8D41` | `$141` | hv | solid |  | fill (100%) |  | 24 | 4 | DachoraEnergyRefill 12,0 | `$8D41` `$8D20` | `$8D41` `$8520` | `$8D42` | `$8D22` `$8D02` |
| `$8540` | `$140` | h | solid |  | fill (86%) | wall facing right 13% | 22 | 4 | DachoraEnergyRefill 11,11 | `$8520` `$8523` | `$8541` `$8544` | `$852A` `$8521` | `$8522` `$00FF` |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 21 | 4 | DachoraEnergyRefill 10,0 | `$8D02` `$8D00` | `$8D20` `$8D23` | `$8D21` `$8D0A` | `$8D42` `$8943` |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 20 | 4 | DachoraEnergyRefill 2,0 | `$892A` | `$892A` `$890A` | `$8D2A` `$8922` | `$8D2A` |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 20 | 4 | DachoraEnergyRefill 3,0 | `$8D2A` | `$8D2A` `$8D0A` | `$892A` | `$892A` `$8D22` |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 20 | 4 | DachoraEnergyRefill 1,14 | `$850A` `$852A` | `$852A` | `$812A` `$8141` | `$8540` `$8520` |
| `$8501` | `$101` | h | solid |  | fill (73%) | ground 26% | 19 | 4 | DachoraEnergyRefill 13,10 | `$0161` `$8522` | `$8521` | `$8504` `$8502` | `$8523` `$8103` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 19 | 4 | DachoraEnergyRefill 13,11 | `$8501` | `$8541` `$8504` | `$8522` `$852A` | `$8540` `$8542` |
| `$8103` | `$103` | - | solid |  | fill (82%) | ground, left end 5%, wall facing right 5% | 17 | 4 | DachoraEnergyRefill 11,10 | `$8545` `$0160` | `$8542` `$8120` | `$8501` `$8120` | `$810A` `$8542` |
| `$8D22` | `$122` | hv | solid |  | fill (87%) | wall facing left 12% | 16 | 4 | DachoraEnergyRefill 8,0 | `$8D42` `$8D23` | `$8D02` `$8D04` | `$8D2A` `$8D41` | `$8D21` |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 16 | 4 | DachoraEnergyRefill 15,11 | `$8521` `$8540` | `$8502` `$8545` | `$8542` `$8541` | `$8540` `$8520` |
| `$8544` | `$144` | h | solid |  | fill (81%) | ground 18% | 16 | 4 | DachoraEnergyRefill 5,12 | `$8542` `$DC0C` | `$810A` `$8542` | `$8545` `$8544` | `$8503` `$8105` |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 15 | 4 | DachoraEnergyRefill 12,2 | `$8D41` `$8103` | `$8540` `$8D00` | `$8D42` `$852A` | `$8502` `$8D42` |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 14 | 4 | DachoraEnergyRefill 9,0 | `$8D41` `$8D42` | `$8D01` | `$8D22` | `$8D40` `$8D20` |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 14 | 4 | DachoraEnergyRefill 9,1 | `$8D21` | `$8D42` `$8D41` | `$8D02` `$8D04` | `$8D20` `$8D00` |
| `$8523` | `$123` | h | solid |  | fill (57%) | ground, right end 21%, ground 14% | 14 | 4 | DachoraEnergyRefill 10,11 | `$0160` `$8522` | `$8540` `$8541` | `$8501` `$8503` | `$00FF` `$8504` |
| `$8545` | `$145` | h | solid |  | fill (85%) | ground 14% | 14 | 4 | DachoraEnergyRefill 4,12 | `$9C40` `$8541` | `$8103` `$810A` | `$850A` `$8523` | `$8544` |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 13 | 4 | DachoraEnergyRefill 15,12 | `$8541` `$810A` | `$8522` | `$8520` `$8540` | `$8501` `$810A` |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 13 | 4 | DachoraEnergyRefill 5,13 | `$8544` `$810D` | `$812A` `$8502` | `$8103` `$8502` | `$850A` `$8547` |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 10,1 | `$8D40` | `$8D00` `$8D41` | `$8D01` `$8D21` | `$8D42` |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 15,2 | `$8D20` `$8520` | `$8D40` `$8D03` | `$8D41` `$8D01` | `$8D42` `$8545` |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 14,11 | `$8103` `$8522` | `$8544` `$8520` | `$8521` `$8103` | `$8541` `$8545` |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 12 | 4 | DachoraEnergyRefill 1,13 | `$850D` `$8147` | `$852A` | `$810A` `$8140` | `$8522` `$8523` |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 10 | 4 | DachoraEnergyRefill 6,15 | `$810A` `$812A` | `$812A` | `$8522` `$8521` | `$852A` |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 1,0 | `$8901` | `$8902` `$8904` | `$8921` | `$892A` `$8900` |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 8,1 | `$8D22` | `$8D40` `$8D42` | `$8D2A` `$8D41` | `$8D01` |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 2,2 | `$892A` | `$892D` `$8925` | `$8900` `$8D2D` | `$8D0A` |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 3,2 | `$8D2A` | `$8D2D` `$8926` | `$890A` | `$892D` `$8D40` |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 4,2 | `$894D` `$890A` | `$1948` | `$8D0A` `$8903` | `$8D2D` |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 5,2 | `$8D4D` `$8D0A` | `$1D48` | `$892D` | `$890A` `$1948` |
| `$8903` | `$103` | v | solid |  | fill (75%) | ceiling 12%, wall facing right 12% | 8 | 4 | DachoraEnergyRefill 1,3 | `$8900` `$8D40` | `$8943` `$9440` | `$8904` | `$892D` `$8923` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 8 | 4 | DachoraEnergyRefill 0,14 | `$8140` `$8141` | `$8141` |  | `$852A` |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,0 |  | `$8901` |  | `$8922` |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,1 | `$8921` | `$8922` |  | `$8902` |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 1,1 | `$8922` | `$8900` | `$8901` | `$892A` |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 4,1 | `$892A` | `$892D` | `$8D2A` | `$8D4D` |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 5,1 | `$8D2A` | `$8D2D` | `$894D` | `$892A` |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 1,2 | `$8902` | `$8903` | `$8922` | `$890A` |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,3 | `$8922` | `$8D40` `$8943` |  | `$8903` |
| `$8943` | `$143` | v | solid |  | fill (75%) | wall facing right 25% | 4 | 4 | DachoraEnergyRefill 0,4 | `$8903` `$8904` | `$8923` | `$8D40` | `$1948` `$00FF` |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 4 | 2 | DachoraEnergyRefill 15,10 | `$9840` `$8540` | `$8541` `$8502` | `$8103` `$8540` | `$8542` `$8541` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,12 | `$8103` | `$8140` |  | `$8103` `$850A` |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 4 | 4 | DachoraEnergyRefill 0,13 | `$8120` | `$8141` |  | `$850A` `$852A` |
| `$80C4` | `$0C4` | - | solid |  | fill (100%) |  | 3 | 3 | DachoraEnergyRefill 4,10 | `$10A4` | `$80C2` | `$10C3` | `$14C3` |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 3 | 2 | DachoraEnergyRefill 6,13 | `$8125` `$8105` | `$810A` | `$810A` `$850D` | `$850D` |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 3 | 2 | DachoraEnergyRefill 7,13 | `$8126` `$8505` | `$850A` | `$810D` | `$810D` `$8520` |
| `$8547` | `$147` | h | solid |  | fill (100%) |  | 3 | 3 | UpperNorfairRefill 4,13 | `$8105` | `$810A` | `$810A` | `$8147` |
| `$8147` | `$147` | - | solid |  | fill (100%) |  | 3 | 3 | UpperNorfairRefill 5,13 | `$8505` | `$850A` | `$8547` | `$8522` |
| `$80C7` | `$0C7` | - | solid |  | fill (100%) |  | 1 | 1 | MaridiaMissileRefill 8,10 | `$10A7` | `$80C2` | `$10C3` | `$14C3` |
| `$8D23` | `$123` | hv | solid |  | ceiling (50%) | ceiling, left end 25%, wall facing left 25% | 8 | 4 | DachoraEnergyRefill 8,3 | `$8D40` `$8D43` | `$00FF` `$8D22` | `$8926` `$00FF` | `$8D03` `$8D22` |
| `$8D03` | `$103` | hv | solid |  | ceiling (66%) | ceiling, left end 33% | 6 | 4 | DachoraEnergyRefill 9,3 | `$8D42` `$8D00` | `$00FF` | `$8D23` `$00FF` | `$8D45` `$8D22` |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 6,3 | `$890A` | `$00FF` | `$1D48` | `$8926` |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 7,3 | `$8D0A` | `$00FF` | `$8925` | `$8D23` |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 10,3 | `$8D41` | `$00FF` | `$8D03` | `$8D44` |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 4 | 4 | DachoraEnergyRefill 11,3 | `$8D42` | `$00FF` | `$8D45` | `$8D00` `$8D40` |
| `$8D04` | `$104` | hv | solid |  | wall facing left (50%) | ceiling, left end 25%, fill 25% | 8 | 4 | DachoraEnergyRefill 13,5 | `$8D22` | `$00FF` `$8D43` | `$00FF` `$0160` | `$8D01` |
| `$8D43` | `$143` | hv | solid |  | wall facing left (100%) |  | 2 | 2 | GTEnergyRefill 13,6 | `$8D04` | `$8D23` | `$00FF` | `$8D42` |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 4 | 4 | DachoraEnergyRefill 0,5 | `$8943` | `$C40C` `$8903` | `$8903` | `$00FF` |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,7 | `$8903` | `$8124` |  | `$00FF` |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,8 | `$8104` | `$8123` |  | `$00FF` |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,9 | `$8124` | `$8143` |  | `$00FF` |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | DachoraEnergyRefill 0,10 | `$8123` | `$8103` |  | `$00FF` |
| `$80C2` | `$0C2` | - | solid |  | thin wall (100%) |  | 4 | 4 | DachoraEnergyRefill 4,11 | `$80C4` `$80C7` | `$8523` `$8545` | `$0161` | `$0561` `$0160` |
| `$10A4` | `$0A4` | - | slope | `$00` | slope, ground (100%) |  | 3 | 3 | DachoraEnergyRefill 4,9 | `$00FF` | `$80C4` | `$00A3` | `$04A3` |
| `$10A7` | `$0A7` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | MaridiaMissileRefill 8,9 | `$00FF` | `$80C7` | `$00A3` | `$04A3` |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 8 | 4 | DachoraEnergyRefill 4,3 | `$892D` | `$00FF` | `$8D2D` `$8943` | `$1D48` |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 8 | 4 | DachoraEnergyRefill 5,3 | `$8D2D` | `$00FF` | `$1948` | `$8925` `$00FF` |
| `$10C3` | `$0C3` | - | slope | `$01` | slope (100%) |  | 4 | 4 | DachoraEnergyRefill 3,10 | `$00A3` | `$0161` | `$00FF` | `$80C4` `$80C7` |
| `$14C3` | `$0C3` | h | slope | `$41` | slope (100%) |  | 4 | 4 | DachoraEnergyRefill 5,10 | `$04A3` | `$0561` `$0160` | `$80C4` `$80C7` | `$00FF` |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 16 | 4 | DachoraEnergyRefill 10,10 | `$00FF` `$10C3` | `$8503` `$8501` | `$00FF` `$0161` | `$80C2` `$0161` |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 9 | 4 | DachoraEnergyRefill 11,9 | `$00FF` `$14C3` | `$8523` `$8504` | `$00FF` `$0161` | `$00FF` `$8D04` |
| `$00A3` | `$0A3` | - | air |  | decoration on ground (100%) |  | 4 | 4 | DachoraEnergyRefill 3,9 | `$00FF` | `$10C3` | `$00FF` | `$10A4` `$10A7` |
| `$04A3` | `$0A3` | h | air |  | decoration on ground (100%) |  | 4 | 4 | DachoraEnergyRefill 5,9 | `$00FF` | `$14C3` | `$10A4` `$10A7` | `$00FF` |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 4 | 4 | DachoraEnergyRefill 12,9 | `$14C3` `$00FF` | `$8545` `$8504` | `$80C2` `$0160` | `$00FF` `$0161` |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DachoraEnergyRefill 2,11 | `$00FF` | `$8504` | `$0160` | `$0161` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,6 | `$8903` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,7 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,8 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 3 | 3 | UpperNorfairRefill 0,9 | `$9C60` | `$8545` |  | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,6 | `$8D00` | `$9060` | `$C00C` |  |
| `$9060` | `$060` | - | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,7 | `$9040` | `$9860` | `$D02C` |  |
| `$9860` | `$060` | v | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,8 | `$9060` | `$9840` | `$D82C` |  |
| `$9840` | `$040` | v | door |  | door (100%) |  | 2 | 2 | DachoraEnergyRefill 15,9 | `$9860` | `$8500` | `$D80C` |  |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 3 | 3 | UpperNorfairRefill 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | UpperNorfairRefill 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | UpperNorfairRefill 1,9 | `$DC2C` | `$8544` | `$9C40` | `$0161` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 2 | 2 | DachoraEnergyRefill 14,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | DachoraEnergyRefill 14,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | DachoraEnergyRefill 14,9 | `$D82C` | `$8103` | `$00FF` `$0161` | `$9840` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 275 | 4 | DachoraEnergyRefill 1,4 | `$00FF` `$1948` | `$00FF` `$0161` | `$00FF` `$1D48` | `$00FF` `$0161` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 2 | DachoraEnergyRefill 14,6 | `$8D01` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 3 | 3 | UpperNorfairRefill 1,6 | `$8923` | `$D42C` | `$9440` | `$00FF` |
