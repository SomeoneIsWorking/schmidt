# Tileset 21

Rooms: CrateriaMap (`$9994`), GreenBrinstarMap (`$9C35`), Statues (`$A66A`), WreckedShipSave (`$CE8A`).

Pictures: `scratch/tilesets/tileset-21.png`.

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8501` (6), `$8545` (6), `$8504` (4), `$8503` (4), `$89A9` (4), `$89AA` (4)
- ground, left end: `$860F` (1), `$8859` (1)
- ground, right end: `$8123` (2), `$820F` (1), `$8C59` (1)
- fill: `$81EF` (152), `$81C8` (26), `$852A` (21), `$8540` (17), `$8520` (15), `$892A` (14)
- ceiling: `$8903` (6), `$85CC` (4), `$81AA` (4), `$8925` (3), `$8926` (3), `$8D26` (2)
- ceiling, left end: `$8D03` (8)
- ceiling, right end: `$85CB` (1)
- wall facing left: `$8D04` (4), `$85EB` (4), `$8D23` (3), `$85AC` (3), `$8D43` (2), `$820A` (2)
- wall facing right: `$81EB` (4), `$8923` (3), `$8943` (2), `$854A` (1), `$8124` (1), `$8143` (1)
- thin wall: `$8248` (2)
- tip: `$8228` (2), `$8528` (1), `$8128` (1), `$8059` (1), `$8459` (1)
- slope, ground: `$1507` BTS `$01` (2), `$1107` BTS `$41` (2), `$1A09` BTS `$1B` (1), `$1DCE` BTS `$52` (1), `$19CE` BTS `$12` (1)
- slope, ceiling: `$1948` BTS `$80` (3), `$1D48` BTS `$80` (3), `$11CA` BTS `$96` (2), `$11CB` BTS `$97` (2), `$15CC` BTS `$93` (2), `$15CE` BTS `$D2` (2)
- slope: `$11E9` BTS `$9C` (2), `$1528` BTS `$01` (1), `$1128` BTS `$41` (1), `$11CC` BTS `$93` (1), `$15E9` BTS `$DC` (1)
- decoration on ground: `$0161` (8), `$0160` (6), `$0560` (4), `$0649` (4), `$0561` (2), `$0A68` (2)
- decoration under ceiling: `$01AE` (3), `$0268` (2), `$0288` (2), `$05AE` (1), `$01AD` (1)
- decoration: `$0269` (10), `$0289` (9), `$01AF` (5), `$005B` (4), `$045B` (4), `$022C` (2)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8501` | `$101` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | GreenBrinstarMap 13,10 |
| `$8545` | `$145` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | GreenBrinstarMap 8,12 |
| `$8504` | `$104` | h | solid |  | ground (50%) | wall facing left 25%, ground, left end 25% | 4 | 3 | CrateriaMap 15,7 |
| `$8503` | `$103` | h | solid |  | ground (50%) | ground, right end 25%, wall facing left 25% | 4 | 2 | CrateriaMap 4,10 |
| `$89A9` | `$1A9` | v | solid |  | ground (50%) | fill 50% | 4 | 1 | Statues 2,10 |
| `$89AA` | `$1AA` | v | solid |  | ground (50%) | ground, right end 25%, fill 25% | 4 | 1 | Statues 3,10 |
| `$8DAA` | `$1AA` | hv | solid |  | ground (50%) | ground, left end 25%, fill 25% | 4 | 1 | Statues 12,10 |
| `$8104` | `$104` | - | solid |  | ground (50%) | wall facing right 50% | 2 | 2 | CrateriaMap 3,10 |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 2 | 2 | CrateriaMap 8,12 |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 2 | 2 | CrateriaMap 9,12 |
| `$8DA9` | `$1A9` | hv | solid |  | ground (100%) |  | 2 | 1 | Statues 13,10 |
| `$89EC` | `$1EC` | v | solid |  | ground (100%) |  | 2 | 1 | Statues 5,27 |
| `$8144` | `$144` | - | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 6,12 |
| `$8145` | `$145` | - | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 7,12 |
| `$8526` | `$126` | h | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 12,12 |
| `$8525` | `$125` | h | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 13,12 |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMap 2,12 |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMap 3,12 |
| `$860F` | `$20F` | h | solid |  | ground, left end (100%) |  | 1 | 1 | Statues 11,11 |
| `$8859` | `$059` | v | solid |  | ground, left end (100%) |  | 1 | 1 | WreckedShipSave 7,11 |
| `$8123` | `$123` | - | solid |  | ground, right end (50%) | wall facing right 50% | 2 | 2 | CrateriaMap 5,11 |
| `$820F` | `$20F` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Statues 4,11 |
| `$8C59` | `$059` | hv | solid |  | ground, right end (100%) |  | 1 | 1 | WreckedShipSave 8,11 |
| `$81EF` | `$1EF` | - | solid |  | fill (99%) | ceiling 0% | 152 | 1 | Statues 0,0 |
| `$81C8` | `$1C8` | - | solid |  | fill (61%) | ground 15%, ceiling 15% | 26 | 1 | Statues 6,12 |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 21 | 3 | CrateriaMap 9,14 |
| `$8540` | `$140` | h | solid |  | fill (94%) | wall facing right 5% | 17 | 3 | CrateriaMap 15,13 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 15 | 3 | CrateriaMap 15,12 |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 14 | 3 | CrateriaMap 8,0 |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 14 | 3 | CrateriaMap 9,0 |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 14 | 3 | CrateriaMap 8,14 |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 13 | 3 | CrateriaMap 15,14 |
| `$8D42` | `$142` | hv | solid |  | fill (91%) | ceiling 8% | 12 | 2 | GreenBrinstarMap 11,0 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 11 | 3 | CrateriaMap 0,11 |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 10 | 3 | CrateriaMap 4,11 |
| `$8D41` | `$141` | hv | solid |  | fill (90%) | ceiling 10% | 10 | 2 | GreenBrinstarMap 12,0 |
| `$8D22` | `$122` | hv | solid |  | fill (88%) | wall facing left 11% | 9 | 3 | CrateriaMap 14,0 |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 9 | 3 | CrateriaMap 15,0 |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 9 | 3 | CrateriaMap 15,1 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 9 | 3 | CrateriaMap 3,2 |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 8 | 3 | CrateriaMap 9,13 |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 8 | 2 | GreenBrinstarMap 10,0 |
| `$8103` | `$103` | - | solid |  | fill (62%) | ground, left end 12%, wall facing right 12% | 8 | 2 | GreenBrinstarMap 11,10 |
| `$8522` | `$122` | h | solid |  | fill (87%) | wall facing left 12% | 8 | 2 | GreenBrinstarMap 12,11 |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 7 | 3 | CrateriaMap 2,0 |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 7 | 3 | CrateriaMap 14,2 |
| `$8523` | `$123` | h | solid |  | fill (42%) | wall facing left 14%, ground, left end 14% | 7 | 3 | CrateriaMap 15,9 |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMap 14,10 |
| `$81AC` | `$1AC` | - | solid |  | fill (85%) | wall facing right 14% | 7 | 1 | Statues 1,4 |
| `$8942` | `$142` | v | solid |  | fill (100%) |  | 6 | 1 | CrateriaMap 4,0 |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 6 | 3 | CrateriaMap 8,2 |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 6 | 3 | CrateriaMap 9,2 |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMap 10,1 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMap 13,11 |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMap 14,11 |
| `$8DCC` | `$1CC` | hv | solid |  | fill (100%) |  | 6 | 1 | Statues 15,9 |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 1,0 |
| `$8941` | `$141` | v | solid |  | fill (100%) |  | 5 | 1 | CrateriaMap 3,0 |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 1,1 |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 14,1 |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 0,2 |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 8,13 |
| `$8544` | `$144` | h | solid |  | fill (60%) | ground 40% | 5 | 2 | GreenBrinstarMap 9,12 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 5 | 2 | GreenBrinstarMap 15,12 |
| `$89CC` | `$1CC` | v | solid |  | fill (100%) |  | 5 | 1 | Statues 0,10 |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 5 | 1 | Statues 10,13 |
| `$8940` | `$140` | v | solid |  | fill (100%) |  | 4 | 1 | CrateriaMap 0,0 |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 4 | 3 | CrateriaMap 2,1 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 4 | 3 | CrateriaMap 10,2 |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 4 | 3 | CrateriaMap 11,2 |
| `$8100` | `$100` | - | solid |  | fill (100%) |  | 4 | 1 | CrateriaMap 0,10 |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 4 | 1 | CrateriaMap 3,11 |
| `$81ED` | `$1ED` | - | solid |  | fill (50%) | ground 50% | 4 | 1 | Statues 4,27 |
| `$8920` | `$120` | v | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 0,1 |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaMap 10,1 |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 3 | 3 | CrateriaMap 11,1 |
| `$8904` | `$104` | v | solid |  | fill (66%) | ceiling, right end 33% | 3 | 3 | CrateriaMap 2,5 |
| `$8101` | `$101` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | CrateriaMap 2,10 |
| `$8142` | `$142` | - | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 1,11 |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 2,11 |
| `$8102` | `$102` | - | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 0,12 |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 10,12 |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 11,12 |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 10,13 |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 11,13 |
| `$81A8` | `$1A8` | - | solid |  | fill (100%) |  | 2 | 1 | Statues 2,2 |
| `$81CC` | `$1CC` | - | solid |  | fill (100%) |  | 2 | 1 | Statues 1,3 |
| `$89A8` | `$1A8` | v | solid |  | fill (100%) |  | 2 | 1 | Statues 1,10 |
| `$8DA8` | `$1A8` | hv | solid |  | fill (100%) |  | 2 | 1 | Statues 14,10 |
| `$85EF` | `$1EF` | h | solid |  | fill (100%) |  | 2 | 1 | Statues 0,20 |
| `$850C` | `$10C` | h | solid |  | fill (100%) |  | 1 | 1 | CrateriaMap 10,10 |
| `$850B` | `$10B` | h | solid |  | fill (100%) |  | 1 | 1 | CrateriaMap 11,10 |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 1 | 1 | GreenBrinstarMap 4,10 |
| `$810C` | `$10C` | - | solid |  | fill (100%) |  | 1 | 1 | GreenBrinstarMap 5,10 |
| `$85AB` | `$1AB` | h | solid |  | fill (100%) |  | 1 | 1 | Statues 10,29 |
| `$812D` | `$12D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 7,12 |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 8,12 |
| `$8903` | `$103` | v | solid |  | ceiling (33%) | fill 33%, ceiling, right end 16% | 6 | 3 | CrateriaMap 6,3 |
| `$85CC` | `$1CC` | h | solid |  | ceiling (50%) | fill 50% | 4 | 1 | Statues 5,1 |
| `$81AA` | `$1AA` | - | solid |  | ceiling (50%) | ceiling, right end 25%, wall facing right 25% | 4 | 1 | Statues 8,1 |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 2,3 |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 3,3 |
| `$8D26` | `$126` | hv | solid |  | ceiling (100%) |  | 2 | 1 | CrateriaMap 8,3 |
| `$8D25` | `$125` | hv | solid |  | ceiling (100%) |  | 2 | 1 | CrateriaMap 9,3 |
| `$81A9` | `$1A9` | - | solid |  | ceiling (100%) |  | 2 | 1 | Statues 7,1 |
| `$85AA` | `$1AA` | h | solid |  | ceiling (100%) |  | 2 | 1 | Statues 10,1 |
| `$8944` | `$144` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 4,3 |
| `$8945` | `$145` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 5,3 |
| `$8948` | `$148` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 10,3 |
| `$8D48` | `$148` | hv | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 11,3 |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMap 10,3 |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMap 11,3 |
| `$85AE` | `$1AE` | h | solid |  | ceiling (100%) |  | 1 | 1 | Statues 9,1 |
| `$8D03` | `$103` | hv | solid |  | ceiling, left end (50%) | ceiling 37%, wall facing left 12% | 8 | 3 | CrateriaMap 14,3 |
| `$85CB` | `$1CB` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | Statues 3,18 |
| `$8D04` | `$104` | hv | solid |  | wall facing left (50%) | fill 25%, ceiling, left end 25% | 4 | 3 | CrateriaMap 15,3 |
| `$85EB` | `$1EB` | h | solid |  | wall facing left (75%) | fill 25% | 4 | 1 | Statues 9,28 |
| `$8D23` | `$123` | hv | solid |  | wall facing left (66%) | ceiling 33% | 3 | 3 | CrateriaMap 15,5 |
| `$85AC` | `$1AC` | h | solid |  | wall facing left (66%) | fill 33% | 3 | 1 | Statues 14,3 |
| `$8D43` | `$143` | hv | solid |  | wall facing left (50%) | fill 50% | 2 | 2 | CrateriaMap 15,4 |
| `$820A` | `$20A` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Statues 15,6 |
| `$85EA` | `$1EA` | h | solid |  | wall facing left (100%) |  | 2 | 1 | Statues 15,7 |
| `$8A0A` | `$20A` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Statues 15,8 |
| `$8524` | `$124` | h | solid |  | wall facing left (100%) |  | 1 | 1 | CrateriaMap 15,8 |
| `$8543` | `$143` | h | solid |  | wall facing left (100%) |  | 1 | 1 | CrateriaMap 15,10 |
| `$8547` | `$147` | h | solid |  | wall facing left (100%) |  | 1 | 1 | CrateriaMap 10,11 |
| `$814A` | `$14A` | - | solid |  | wall facing left (100%) |  | 1 | 1 | GreenBrinstarMap 4,11 |
| `$860C` | `$20C` | h | solid |  | wall facing left (100%) |  | 1 | 1 | Statues 11,26 |
| `$81EB` | `$1EB` | - | solid |  | wall facing right (75%) | fill 25% | 4 | 1 | Statues 6,28 |
| `$8923` | `$123` | v | solid |  | wall facing right (66%) | ceiling 33% | 3 | 3 | CrateriaMap 7,3 |
| `$8943` | `$143` | v | solid |  | wall facing right (50%) | fill 50% | 2 | 2 | GreenBrinstarMap 0,4 |
| `$854A` | `$14A` | h | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaMap 11,11 |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMap 0,8 |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMap 0,10 |
| `$8147` | `$147` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMap 5,11 |
| `$860A` | `$20A` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 0,22 |
| `$81EA` | `$1EA` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 0,23 |
| `$8E0A` | `$20A` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 0,24 |
| `$820C` | `$20C` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 4,26 |
| `$8248` | `$248` | - | solid |  | thin wall (100%) |  | 2 | 1 | Statues 4,25 |
| `$8228` | `$228` | - | solid |  | tip (100%) |  | 2 | 1 | Statues 4,24 |
| `$8528` | `$128` | h | solid |  | tip (100%) |  | 1 | 1 | CrateriaMap 9,10 |
| `$8128` | `$128` | - | solid |  | tip (100%) |  | 1 | 1 | CrateriaMap 12,10 |
| `$8059` | `$059` | - | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 7,6 |
| `$8459` | `$059` | h | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 8,6 |
| `$1507` | `$107` | h | slope | `$01` | slope, ground (100%) |  | 2 | 2 | CrateriaMap 10,9 |
| `$1107` | `$107` | - | slope | `$41` | slope, ground (100%) |  | 2 | 2 | CrateriaMap 11,9 |
| `$1A09` | `$209` | v | slope | `$1B` | slope, ground (100%) |  | 1 | 1 | Statues 14,9 |
| `$1DCE` | `$1CE` | hv | slope | `$52` | slope, ground (100%) |  | 1 | 1 | Statues 1,25 |
| `$19CE` | `$1CE` | v | slope | `$12` | slope, ground (100%) |  | 1 | 1 | Statues 14,25 |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 4,3 |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 5,3 |
| `$11CA` | `$1CA` | - | slope | `$96` | slope, ceiling (100%) |  | 2 | 1 | Statues 11,2 |
| `$11CB` | `$1CB` | - | slope | `$97` | slope, ceiling (100%) |  | 2 | 1 | Statues 12,2 |
| `$15CC` | `$1CC` | h | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | Statues 13,2 |
| `$15CE` | `$1CE` | h | slope | `$D2` | slope, ceiling (100%) |  | 2 | 1 | Statues 2,3 |
| `$1209` | `$209` | - | slope | `$9B` | slope, ceiling (100%) |  | 2 | 1 | Statues 14,5 |
| `$1609` | `$209` | h | slope | `$DB` | slope, ceiling (100%) |  | 1 | 1 | Statues 1,21 |
| `$11E9` | `$1E9` | - | slope | `$9C` | slope (100%) |  | 2 | 1 | Statues 14,4 |
| `$1528` | `$128` | h | slope | `$01` | slope (100%) |  | 1 | 1 | GreenBrinstarMap 3,10 |
| `$1128` | `$128` | - | slope | `$41` | slope (100%) |  | 1 | 1 | GreenBrinstarMap 6,10 |
| `$11CC` | `$1CC` | - | slope | `$93` | slope (100%) |  | 1 | 1 | Statues 1,19 |
| `$15E9` | `$1E9` | h | slope | `$DC` | slope (100%) |  | 1 | 1 | Statues 1,20 |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 8 | 2 | GreenBrinstarMap 12,9 |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 6 | 2 | GreenBrinstarMap 11,9 |
| `$0560` | `$160` | h | air |  | decoration on ground (100%) |  | 4 | 2 | CrateriaMap 4,9 |
| `$0649` | `$249` | h | air |  | decoration on ground (100%) |  | 4 | 1 | Statues 2,9 |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 2 | 1 | CrateriaMap 3,9 |
| `$0A68` | `$268` | v | air |  | decoration on ground (100%) |  | 2 | 1 | Statues 3,9 |
| `$0249` | `$249` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Statues 2,25 |
| `$0562` | `$162` | h | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaMap 5,10 |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GreenBrinstarMap 10,10 |
| `$0A88` | `$288` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Statues 12,9 |
| `$024A` | `$24A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Statues 12,25 |
| `$024B` | `$24B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Statues 13,25 |
| `$01AE` | `$1AE` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | Statues 13,3 |
| `$0268` | `$268` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Statues 3,3 |
| `$0288` | `$288` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Statues 12,3 |
| `$05AE` | `$1AE` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | Statues 5,2 |
| `$01AD` | `$1AD` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Statues 6,2 |
| `$0269` | `$269` | - | air |  | decoration (100%) |  | 10 | 1 | Statues 3,4 |
| `$0289` | `$289` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | Statues 12,4 |
| `$01AF` | `$1AF` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | Statues 9,2 |
| `$005B` | `$05B` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 7,7 |
| `$045B` | `$05B` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 8,7 |
| `$022C` | `$22C` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | Statues 13,6 |
| `$0629` | `$229` | h | air |  | decoration (100%) |  | 2 | 1 | Statues 2,8 |
| `$022A` | `$22A` | - | air |  | decoration (100%) |  | 2 | 1 | Statues 12,24 |
| `$024C` | `$24C` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 13,7 |
| `$026C` | `$26C` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 13,8 |
| `$0229` | `$229` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 2,24 |
| `$062C` | `$22C` | h | air |  | decoration (100%) |  | 1 | 1 | Statues 10,24 |
| `$022B` | `$22B` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 13,24 |
| `$064C` | `$24C` | h | air |  | decoration (100%) |  | 1 | 1 | Statues 10,25 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 4 | 1 | Statues 7,27 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,9 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 3 | 3 | CrateriaMap 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | CrateriaMap 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | CrateriaMap 1,9 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | GreenBrinstarMap 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | GreenBrinstarMap 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | GreenBrinstarMap 14,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 377 | 4 | CrateriaMap 4,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | GreenBrinstarMap 14,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 3 | 3 | CrateriaMap 1,6 |
