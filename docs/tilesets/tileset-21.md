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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8501` | `$101` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | GreenBrinstarMap 13,10 | `$8522` `$00FF` | `$8521` | `$8504` `$8502` | `$8500` `$8520` |
| `$8545` | `$145` | h | solid |  | ground (50%) | fill 50% | 6 | 2 | GreenBrinstarMap 8,12 | `$0161` `$9C40` | `$8520` `$8103` | `$8505` `$850A` | `$8544` `$8504` |
| `$8504` | `$104` | h | solid |  | ground (50%) | wall facing left 25%, ground, left end 25% | 4 | 3 | CrateriaMap 15,7 | `$0161` `$8D03` | `$8522` `$8524` | `$00FF` `$8103` | `$8501` |
| `$8503` | `$103` | h | solid |  | ground (50%) | ground, right end 25%, wall facing left 25% | 4 | 2 | CrateriaMap 4,10 | `$0560` `$8543` | `$8520` `$8140` | `$8104` `$0560` | `$0562` `$8520` |
| `$89A9` | `$1A9` | v | solid |  | ground (50%) | fill 50% | 4 | 1 | Statues 2,10 | `$0649` `$820F` | `$81EF` `$89CC` | `$89A8` `$81EF` | `$89AA` |
| `$89AA` | `$1AA` | v | solid |  | ground (50%) | ground, right end 25%, fill 25% | 4 | 1 | Statues 3,10 | `$0A68` `$00FF` | `$81AC` `$89CC` | `$89A9` | `$00FF` `$81C8` |
| `$8DAA` | `$1AA` | hv | solid |  | ground (50%) | ground, left end 25%, fill 25% | 4 | 1 | Statues 12,10 | `$0A88` `$00FF` | `$8DCC` `$81AB` | `$00FF` `$81C8` | `$8DA9` `$8DCC` |
| `$8104` | `$104` | - | solid |  | ground (50%) | wall facing right 50% | 2 | 2 | CrateriaMap 3,10 | `$0561` `$8903` | `$8122` `$8124` | `$8101` | `$8503` `$00FF` |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 2 | 2 | CrateriaMap 8,12 | `$00FF` | `$810A` | `$8145` `$850D` | `$8505` |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 2 | 2 | CrateriaMap 9,12 | `$00FF` | `$850A` | `$8105` | `$810D` `$8545` |
| `$8DA9` | `$1A9` | hv | solid |  | ground (100%) |  | 2 | 1 | Statues 13,10 | `$0649` `$024B` | `$81EF` | `$8DAA` | `$8DA8` |
| `$89EC` | `$1EC` | v | solid |  | ground (100%) |  | 2 | 1 | Statues 5,27 | `$0649` `$0249` | `$89AA` `$8DAA` | `$81ED` | `$81ED` |
| `$8144` | `$144` | - | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 6,12 | `$0560` | `$8100` | `$8140` | `$8145` |
| `$8145` | `$145` | - | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 7,12 | `$0561` | `$8120` | `$8144` | `$8105` |
| `$8526` | `$126` | h | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 12,12 | `$00FF` | `$810A` | `$850D` | `$8525` |
| `$8525` | `$125` | h | solid |  | ground (100%) |  | 1 | 1 | CrateriaMap 13,12 | `$00FF` | `$850A` | `$8526` | `$8503` |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMap 2,12 | `$00FF` | `$810A` | `$8103` | `$8126` |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMap 3,12 | `$00FF` | `$850A` | `$8125` | `$810D` |
| `$860F` | `$20F` | h | solid |  | ground, left end (100%) |  | 1 | 1 | Statues 11,11 | `$00FF` | `$8DCC` | `$00FF` | `$8DCC` |
| `$8859` | `$059` | v | solid |  | ground, left end (100%) |  | 1 | 1 | WreckedShipSave 7,11 | `$005B` | `$812D` | `$0560` | `$8C59` |
| `$8123` | `$123` | - | solid |  | ground, right end (50%) | wall facing right 50% | 2 | 2 | CrateriaMap 5,11 | `$0562` `$8124` | `$8140` `$8143` | `$8140` | `$0560` `$00FF` |
| `$820F` | `$20F` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Statues 4,11 | `$00FF` | `$89A9` | `$89CC` | `$00FF` |
| `$8C59` | `$059` | hv | solid |  | ground, right end (100%) |  | 1 | 1 | WreckedShipSave 8,11 | `$045B` | `$852D` | `$8859` | `$0160` |
| `$81EF` | `$1EF` | - | solid |  | fill (99%) | ceiling 0% | 152 | 1 | Statues 0,0 | `$81EF` `$8DCC` | `$81EF` `$85CC` | `$81EF` `$8DCC` | `$81EF` `$81AC` |
| `$81C8` | `$1C8` | - | solid |  | fill (61%) | ground 15%, ceiling 15% | 26 | 1 | Statues 6,12 | `$81C8` `$00FF` | `$81C8` `$00FF` | `$81C8` `$81AC` | `$81C8` `$81AB` |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 21 | 3 | CrateriaMap 9,14 | `$852A` `$850A` | `$852A` | `$812A` `$8141` | `$812A` `$8540` |
| `$8540` | `$140` | h | solid |  | fill (94%) | wall facing right 5% | 17 | 3 | CrateriaMap 15,13 | `$8520` `$8523` | `$8541` `$8520` | `$852A` `$8520` | `$8522` `$8541` |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 15 | 3 | CrateriaMap 15,12 | `$8545` `$8503` | `$8540` `$8D00` | `$850A` `$8D42` | `$8540` `$8502` |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 14 | 3 | CrateriaMap 8,0 | `$892A` | `$890A` `$892A` | `$8D2A` `$8922` | `$8D2A` |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 14 | 3 | CrateriaMap 9,0 | `$8D2A` | `$8D0A` `$8D2A` | `$892A` | `$892A` `$8D22` |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 14 | 3 | CrateriaMap 8,14 | `$812A` `$810A` | `$812A` | `$852A` `$8140` | `$852A` |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 13 | 3 | CrateriaMap 15,14 | `$8540` `$8521` | `$8502` `$8541` | `$8542` `$8540` | `$8541` `$8520` |
| `$8D42` | `$142` | hv | solid |  | fill (91%) | ceiling 8% | 12 | 2 | GreenBrinstarMap 11,0 | `$8D42` `$8D01` | `$8D42` `$8D03` | `$8D40` `$8D20` | `$8D41` `$8520` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 11 | 3 | CrateriaMap 0,11 | `$8140` `$8121` | `$8141` `$8102` | `$8141` `$8120` | `$8142` `$8141` |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 10 | 3 | CrateriaMap 4,11 | `$8120` `$8503` | `$8141` `$8100` | `$8122` `$8141` | `$8120` `$812A` |
| `$8D41` | `$141` | hv | solid |  | fill (90%) | ceiling 10% | 10 | 2 | GreenBrinstarMap 12,0 | `$8D41` `$8D20` | `$8D41` `$8520` | `$8D42` | `$8D22` `$8D02` |
| `$8D22` | `$122` | hv | solid |  | fill (88%) | wall facing left 11% | 9 | 3 | CrateriaMap 14,0 | `$8D42` `$8D01` | `$8D02` `$8D04` | `$8D2A` `$8D41` | `$8D21` |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 9 | 3 | CrateriaMap 15,0 | `$8D41` `$8D00` | `$8D01` | `$8D22` `$8D43` | `$8D40` `$8D20` |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 9 | 3 | CrateriaMap 15,1 | `$8D21` | `$8D42` `$8D41` | `$8D02` `$8D04` | `$8D20` `$8D00` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 9 | 3 | CrateriaMap 3,2 | `$8103` `$8941` | `$8140` `$8900` | `$8140` `$8102` | `$810A` `$8942` |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 8 | 3 | CrateriaMap 9,13 | `$8505` `$8525` | `$852A` | `$810A` `$8120` | `$8520` `$814D` |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 8 | 2 | GreenBrinstarMap 10,0 | `$8D00` `$8D02` | `$8D20` `$8D23` | `$8D21` `$8D41` | `$8D42` `$8943` |
| `$8103` | `$103` | - | solid |  | fill (62%) | ground, left end 12%, wall facing right 12% | 8 | 2 | GreenBrinstarMap 11,10 | `$0160` `$8545` | `$8120` `$8540` | `$852A` `$0162` | `$8504` `$0160` |
| `$8522` | `$122` | h | solid |  | fill (87%) | wall facing left 12% | 8 | 2 | GreenBrinstarMap 12,11 | `$8502` `$8504` | `$8542` `$8501` | `$8540` `$8541` | `$8521` |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 7 | 3 | CrateriaMap 2,0 | `$8901` `$8942` | `$8902` `$8904` | `$8921` | `$892A` `$8900` |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 7 | 3 | CrateriaMap 14,2 | `$8D20` `$8520` | `$8D03` `$8D40` | `$8D41` `$8D01` | `$8D42` `$8D22` |
| `$8523` | `$123` | h | solid |  | fill (42%) | wall facing left 14%, ground, left end 14% | 7 | 3 | CrateriaMap 15,9 | `$8524` `$0162` | `$8540` `$8543` | `$00FF` `$0160` | `$8540` `$00FF` |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 7 | 2 | GreenBrinstarMap 14,10 | `$8544` `$D80C` | `$8541` `$8520` | `$8520` `$8501` | `$8500` `$8542` |
| `$81AC` | `$1AC` | - | solid |  | fill (85%) | wall facing right 14% | 7 | 1 | Statues 1,4 | `$89AA` `$81AC` | `$81AC` `$81AA` | `$81EF` `$89CC` | `$81C8` `$00FF` |
| `$8942` | `$142` | v | solid |  | fill (100%) |  | 6 | 1 | CrateriaMap 4,0 | `$8942` `$8902` | `$8942` `$8944` | `$8941` `$8120` | `$8940` `$8920` |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 6 | 3 | CrateriaMap 8,2 | `$892A` | `$8925` `$8D26` | `$8D2D` `$8900` | `$8D0A` |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 6 | 3 | CrateriaMap 9,2 | `$8D2A` | `$8926` `$8D25` | `$890A` | `$892D` `$8D00` |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMap 10,1 | `$8D40` | `$8D00` `$8D41` | `$8D01` `$8D21` | `$8D42` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMap 13,11 | `$8501` | `$8541` `$8523` | `$8522` | `$8542` `$8540` |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 6 | 2 | GreenBrinstarMap 14,11 | `$8522` `$8500` | `$8520` `$8501` | `$8521` `$8500` | `$8541` |
| `$8DCC` | `$1CC` | hv | solid |  | fill (100%) |  | 6 | 1 | Statues 15,9 | `$8DAA` `$8A0A` | `$81EF` | `$8DAA` `$1A09` | `$81EF` |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 1,0 | `$8941` | `$8901` | `$8940` `$8920` | `$8922` |
| `$8941` | `$141` | v | solid |  | fill (100%) |  | 5 | 1 | CrateriaMap 3,0 | `$8941` `$8901` | `$8941` `$8120` | `$8922` `$8902` | `$8942` |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 1,1 | `$8921` | `$8922` `$8941` | `$8920` `$8900` | `$8902` `$8904` |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 14,1 | `$8D22` | `$8D42` `$8D00` | `$8D2A` `$8D41` | `$8D01` |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 0,2 | `$8920` `$8902` | `$8903` `$8940` | `$8922` `$8942` | `$890A` `$8941` |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 5 | 3 | CrateriaMap 8,13 | `$8105` `$8526` | `$812A` | `$8120` `$854D` | `$850A` |
| `$8544` | `$144` | h | solid |  | fill (60%) | ground 40% | 5 | 2 | GreenBrinstarMap 9,12 | `$0160` `$DC0C` | `$8500` `$8542` | `$8545` | `$8540` `$8503` |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 5 | 2 | GreenBrinstarMap 15,12 | `$8541` `$8540` | `$8522` | `$8520` `$8540` | `$8501` |
| `$89CC` | `$1CC` | v | solid |  | fill (100%) |  | 5 | 1 | Statues 0,10 | `$81AC` `$9C40` | `$81EF` `$81AB` | `$81EF` | `$89A8` `$820F` |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 5 | 1 | Statues 10,13 | `$81AB` `$8DAA` | `$81AB` `$85AA` | `$81C8` `$81EF` | `$81EF` `$81EB` |
| `$8940` | `$140` | v | solid |  | fill (100%) |  | 4 | 1 | CrateriaMap 0,0 | `$8902` `$8900` | `$8920` `$8923` | `$8942` | `$8921` `$890A` |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 4 | 3 | CrateriaMap 2,1 | `$8922` | `$8900` `$8942` | `$8901` | `$892A` `$8941` |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 4 | 3 | CrateriaMap 10,2 | `$894D` `$890A` | `$1948` `$8948` | `$8D0A` `$8903` | `$8D2D` |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 4 | 3 | CrateriaMap 11,2 | `$8D4D` `$8D0A` | `$1D48` `$8D48` | `$892D` | `$890A` `$8925` |
| `$8100` | `$100` | - | solid |  | fill (100%) |  | 4 | 1 | CrateriaMap 0,10 | `$9C40` `$DC0C` | `$8141` `$8142` | `$8100` `$8142` | `$8100` `$8101` |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 4 | 1 | CrateriaMap 3,11 | `$8102` `$8104` | `$8142` `$8101` | `$8121` | `$8140` `$8141` |
| `$81ED` | `$1ED` | - | solid |  | fill (50%) | ground 50% | 4 | 1 | Statues 4,27 | `$00FF` `$820C` | `$89A9` `$81EB` | `$89EC` `$81AC` | `$89EC` `$90FF` |
| `$8920` | `$120` | v | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 0,1 | `$8940` | `$8900` `$8941` | `$8942` | `$8901` `$8921` |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 3 | 3 | CrateriaMap 10,1 | `$892A` | `$892D` | `$8D2A` | `$8D4D` |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 3 | 3 | CrateriaMap 11,1 | `$8D2A` | `$8D2D` | `$894D` | `$892A` `$890A` |
| `$8904` | `$104` | v | solid |  | fill (66%) | ceiling, right end 33% | 3 | 3 | CrateriaMap 2,5 | `$8922` | `$00FF` `$8943` | `$8901` | `$8903` `$00FF` |
| `$8101` | `$101` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | CrateriaMap 2,10 | `$00FF` `$8142` | `$8121` | `$8100` `$8120` | `$8102` `$8104` |
| `$8142` | `$142` | - | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 1,11 | `$8122` `$8100` | `$8120` `$8101` | `$8141` | `$8121` `$8100` |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 2,11 | `$8101` | `$8141` | `$8142` `$8140` | `$8122` |
| `$8102` | `$102` | - | solid |  | fill (100%) |  | 3 | 1 | CrateriaMap 0,12 | `$8141` `$8100` | `$8122` | `$8101` | `$8120` `$8140` |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 10,12 | `$8547` `$814A` | `$814D` | `$8505` `$8126` | `$850D` |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 11,12 | `$854A` `$8147` | `$854D` | `$810D` | `$8526` `$8105` |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 10,13 | `$810D` | `$812A` | `$850A` | `$854D` |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 2 | 2 | CrateriaMap 11,13 | `$850D` | `$852A` | `$814D` | `$810A` |
| `$81A8` | `$1A8` | - | solid |  | fill (100%) |  | 2 | 1 | Statues 2,2 | `$81EF` | `$15CE` | `$81EF` | `$81A9` `$85CB` |
| `$81CC` | `$1CC` | - | solid |  | fill (100%) |  | 2 | 1 | Statues 1,3 | `$81EF` | `$81AC` `$9440` | `$81EF` | `$15CE` `$81AA` |
| `$89A8` | `$1A8` | v | solid |  | fill (100%) |  | 2 | 1 | Statues 1,10 | `$DC0C` `$1DCE` | `$81EF` | `$89CC` `$81EF` | `$89A9` |
| `$8DA8` | `$1A8` | hv | solid |  | fill (100%) |  | 2 | 1 | Statues 14,10 | `$1A09` `$19CE` | `$81EF` | `$8DA9` | `$81EF` |
| `$85EF` | `$1EF` | h | solid |  | fill (100%) |  | 2 | 1 | Statues 0,20 | `$81EF` `$85EF` | `$85EF` `$860A` |  | `$15E9` `$1609` |
| `$850C` | `$10C` | h | solid |  | fill (100%) |  | 1 | 1 | CrateriaMap 10,10 | `$1507` | `$8547` | `$8528` | `$850B` |
| `$850B` | `$10B` | h | solid |  | fill (100%) |  | 1 | 1 | CrateriaMap 11,10 | `$1107` | `$854A` | `$850C` | `$8128` |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 1 | 1 | GreenBrinstarMap 4,10 | `$1507` | `$814A` | `$1528` | `$810C` |
| `$810C` | `$10C` | - | solid |  | fill (100%) |  | 1 | 1 | GreenBrinstarMap 5,10 | `$1107` | `$8147` | `$810B` | `$1128` |
| `$85AB` | `$1AB` | h | solid |  | fill (100%) |  | 1 | 1 | Statues 10,29 | `$8DAA` | `$85AC` | `$85EB` | `$81EF` |
| `$812D` | `$12D` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 7,12 | `$8859` | `$810A` | `$8501` | `$852D` |
| `$852D` | `$12D` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipSave 8,12 | `$8C59` | `$850A` | `$812D` | `$8545` |
| `$8903` | `$103` | v | solid |  | ceiling (33%) | fill 33%, ceiling, right end 16% | 6 | 3 | CrateriaMap 6,3 | `$8900` `$8942` | `$00FF` `$8104` | `$8904` `$8945` | `$8923` `$00FF` |
| `$85CC` | `$1CC` | h | solid |  | ceiling (50%) | fill 50% | 4 | 1 | Statues 5,1 | `$81EF` | `$11CA` `$05AE` | `$85AA` `$81EF` | `$81EF` `$85CC` |
| `$81AA` | `$1AA` | - | solid |  | ceiling (50%) | ceiling, right end 25%, wall facing right 25% | 4 | 1 | Statues 8,1 | `$81EF` `$81AC` | `$00FF` `$C40C` | `$81A9` `$81CC` | `$85AE` `$05AE` |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 2,3 | `$890A` | `$00FF` | `$8903` `$1D48` | `$8926` |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 3,3 | `$8D0A` | `$00FF` | `$8925` | `$1948` `$8D23` |
| `$8D26` | `$126` | hv | solid |  | ceiling (100%) |  | 2 | 1 | CrateriaMap 8,3 | `$890A` | `$00FF` | `$8923` `$8D48` | `$8D25` |
| `$8D25` | `$125` | hv | solid |  | ceiling (100%) |  | 2 | 1 | CrateriaMap 9,3 | `$8D0A` | `$00FF` | `$8D26` | `$8948` `$8D03` |
| `$81A9` | `$1A9` | - | solid |  | ceiling (100%) |  | 2 | 1 | Statues 7,1 | `$81EF` | `$00FF` `$0268` | `$85CC` `$81A8` | `$81AA` |
| `$85AA` | `$1AA` | h | solid |  | ceiling (100%) |  | 2 | 1 | Statues 10,1 | `$81EF` `$81AB` | `$00FF` | `$85AE` `$81C8` | `$85CC` |
| `$8944` | `$144` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 4,3 | `$8942` | `$00FF` | `$8900` | `$8945` |
| `$8945` | `$145` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 5,3 | `$8941` | `$00FF` | `$8944` | `$8903` |
| `$8948` | `$148` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 10,3 | `$892D` | `$00FF` | `$8D25` | `$8D48` |
| `$8D48` | `$148` | hv | solid |  | ceiling (100%) |  | 1 | 1 | CrateriaMap 11,3 | `$8D2D` | `$00FF` | `$8948` | `$8D26` |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMap 10,3 | `$8D41` | `$00FF` | `$8D03` | `$8D44` |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 1 | 1 | GreenBrinstarMap 11,3 | `$8D42` | `$00FF` | `$8D45` | `$8D00` |
| `$85AE` | `$1AE` | h | solid |  | ceiling (100%) |  | 1 | 1 | Statues 9,1 | `$81EF` | `$01AF` | `$81AA` | `$85AA` |
| `$8D03` | `$103` | hv | solid |  | ceiling, left end (50%) | ceiling 37%, wall facing left 12% | 8 | 3 | CrateriaMap 14,3 | `$8D00` `$8D42` | `$00FF` `$8504` | `$00FF` `$8D25` | `$8D22` `$8D04` |
| `$85CB` | `$1CB` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | Statues 3,18 | `$81EF` | `$0268` | `$81A8` | `$01AE` |
| `$8D04` | `$104` | hv | solid |  | wall facing left (50%) | fill 25%, ceiling, left end 25% | 4 | 3 | CrateriaMap 15,3 | `$8D22` | `$8D43` `$00FF` | `$00FF` `$8D03` | `$8D01` |
| `$85EB` | `$1EB` | h | solid |  | wall facing left (75%) | fill 25% | 4 | 1 | Statues 9,28 | `$85EB` `$81ED` | `$85EB` | `$00FF` `$90FF` | `$8DAA` `$85AB` |
| `$8D23` | `$123` | hv | solid |  | wall facing left (66%) | ceiling 33% | 3 | 3 | CrateriaMap 15,5 | `$8D43` `$8D40` | `$8D03` `$00FF` | `$00FF` `$8926` | `$8D03` `$8D01` |
| `$85AC` | `$1AC` | h | solid |  | wall facing left (66%) | fill 33% | 3 | 1 | Statues 14,3 | `$81EF` `$85AB` | `$11E9` `$8DCC` | `$01AE` `$85EB` | `$81EF` |
| `$8D43` | `$143` | hv | solid |  | wall facing left (50%) | fill 50% | 2 | 2 | CrateriaMap 15,4 | `$8D04` `$8D01` | `$8D23` | `$00FF` `$8D03` | `$8D21` |
| `$820A` | `$20A` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Statues 15,6 | `$81EF` | `$85EA` | `$00FF` |  |
| `$85EA` | `$1EA` | h | solid |  | wall facing left (100%) |  | 2 | 1 | Statues 15,7 | `$820A` | `$8A0A` | `$00FF` |  |
| `$8A0A` | `$20A` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Statues 15,8 | `$85EA` | `$8DCC` `$81EF` | `$00FF` |  |
| `$8524` | `$124` | h | solid |  | wall facing left (100%) |  | 1 | 1 | CrateriaMap 15,8 | `$8504` | `$8523` | `$00FF` |  |
| `$8543` | `$143` | h | solid |  | wall facing left (100%) |  | 1 | 1 | CrateriaMap 15,10 | `$8523` | `$8503` | `$00FF` |  |
| `$8547` | `$147` | h | solid |  | wall facing left (100%) |  | 1 | 1 | CrateriaMap 10,11 | `$850C` | `$810D` | `$00FF` | `$854A` |
| `$814A` | `$14A` | - | solid |  | wall facing left (100%) |  | 1 | 1 | GreenBrinstarMap 4,11 | `$810B` | `$810D` | `$00FF` | `$8147` |
| `$860C` | `$20C` | h | solid |  | wall facing left (100%) |  | 1 | 1 | Statues 11,26 | `$8248` | `$81ED` | `$0249` | `$8DAA` |
| `$81EB` | `$1EB` | - | solid |  | wall facing right (75%) | fill 25% | 4 | 1 | Statues 6,28 | `$81EB` `$81ED` | `$81EB` | `$89AA` `$81AC` | `$00FF` `$90FF` |
| `$8923` | `$123` | v | solid |  | wall facing right (66%) | ceiling 33% | 3 | 3 | CrateriaMap 7,3 | `$8943` `$8940` | `$00FF` `$8903` | `$8903` | `$00FF` `$8D26` |
| `$8943` | `$143` | v | solid |  | wall facing right (50%) | fill 50% | 2 | 2 | GreenBrinstarMap 0,4 | `$8904` `$8903` | `$8923` | `$8D40` | `$00FF` `$1948` |
| `$854A` | `$14A` | h | solid |  | wall facing right (100%) |  | 1 | 1 | CrateriaMap 11,11 | `$850B` | `$850D` | `$8547` | `$00FF` |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMap 0,8 | `$8104` | `$8123` |  | `$00FF` |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMap 0,10 | `$8123` | `$8103` |  | `$00FF` |
| `$8147` | `$147` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMap 5,11 | `$810C` | `$850D` | `$814A` | `$00FF` |
| `$860A` | `$20A` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 0,22 | `$85EF` | `$81EA` |  | `$00FF` |
| `$81EA` | `$1EA` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 0,23 | `$860A` | `$8E0A` |  | `$00FF` |
| `$8E0A` | `$20A` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 0,24 | `$81EA` | `$81EF` |  | `$00FF` |
| `$820C` | `$20C` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Statues 4,26 | `$8248` | `$81ED` | `$89AA` | `$0649` |
| `$8248` | `$248` | - | solid |  | thin wall (100%) |  | 2 | 1 | Statues 4,25 | `$8228` | `$820C` `$860C` | `$0A68` `$064C` | `$022A` `$024A` |
| `$8228` | `$228` | - | solid |  | tip (100%) |  | 2 | 1 | Statues 4,24 | `$00FF` `$0289` | `$8248` | `$0269` `$062C` | `$00FF` `$022A` |
| `$8528` | `$128` | h | solid |  | tip (100%) |  | 1 | 1 | CrateriaMap 9,10 | `$00FF` | `$00FF` | `$00FF` | `$850C` |
| `$8128` | `$128` | - | solid |  | tip (100%) |  | 1 | 1 | CrateriaMap 12,10 | `$00FF` | `$00FF` | `$850B` | `$00FF` |
| `$8059` | `$059` | - | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 7,6 | `$00FF` | `$005B` | `$00FF` | `$8459` |
| `$8459` | `$059` | h | solid |  | tip (100%) |  | 1 | 1 | WreckedShipSave 8,6 | `$00FF` | `$045B` | `$8059` | `$00FF` |
| `$1507` | `$107` | h | slope | `$01` | slope, ground (100%) |  | 2 | 2 | CrateriaMap 10,9 | `$00FF` | `$850C` `$810B` | `$00FF` | `$1107` |
| `$1107` | `$107` | - | slope | `$41` | slope, ground (100%) |  | 2 | 2 | CrateriaMap 11,9 | `$00FF` | `$850B` `$810C` | `$1507` | `$00FF` |
| `$1A09` | `$209` | v | slope | `$1B` | slope, ground (100%) |  | 1 | 1 | Statues 14,9 | `$00FF` | `$8DA8` | `$0649` | `$8DCC` |
| `$1DCE` | `$1CE` | hv | slope | `$52` | slope, ground (100%) |  | 1 | 1 | Statues 1,25 | `$00FF` | `$89A8` | `$81EF` | `$0249` |
| `$19CE` | `$1CE` | v | slope | `$12` | slope, ground (100%) |  | 1 | 1 | Statues 14,25 | `$00FF` | `$8DA8` | `$024B` | `$81EF` |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 4,3 | `$892D` | `$00FF` | `$8926` `$8D2D` | `$1D48` |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 3 | 2 | GreenBrinstarMap 5,3 | `$8D2D` | `$00FF` | `$1948` | `$00FF` `$8925` |
| `$11CA` | `$1CA` | - | slope | `$96` | slope, ceiling (100%) |  | 2 | 1 | Statues 11,2 | `$85CC` | `$00FF` `$0288` | `$00FF` | `$11CB` |
| `$11CB` | `$1CB` | - | slope | `$97` | slope, ceiling (100%) |  | 2 | 1 | Statues 12,2 | `$81EF` | `$0288` `$00FF` | `$11CA` | `$15CC` |
| `$15CC` | `$1CC` | h | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | Statues 13,2 | `$81EF` | `$01AE` | `$11CB` | `$81EF` |
| `$15CE` | `$1CE` | h | slope | `$D2` | slope, ceiling (100%) |  | 2 | 1 | Statues 2,3 | `$81A8` | `$00FF` | `$81CC` `$11CC` | `$0268` |
| `$1209` | `$209` | - | slope | `$9B` | slope, ceiling (100%) |  | 2 | 1 | Statues 14,5 | `$11E9` | `$00FF` | `$00FF` | `$81EF` |
| `$1609` | `$209` | h | slope | `$DB` | slope, ceiling (100%) |  | 1 | 1 | Statues 1,21 | `$15E9` | `$00FF` | `$85EF` | `$00FF` |
| `$11E9` | `$1E9` | - | slope | `$9C` | slope (100%) |  | 2 | 1 | Statues 14,4 | `$85AC` | `$1209` | `$01AF` | `$81EF` |
| `$1528` | `$128` | h | slope | `$01` | slope (100%) |  | 1 | 1 | GreenBrinstarMap 3,10 | `$00FF` | `$00FF` | `$00FF` | `$810B` |
| `$1128` | `$128` | - | slope | `$41` | slope (100%) |  | 1 | 1 | GreenBrinstarMap 6,10 | `$00FF` | `$00FF` | `$810C` | `$00FF` |
| `$11CC` | `$1CC` | - | slope | `$93` | slope (100%) |  | 1 | 1 | Statues 1,19 | `$81EF` | `$15E9` | `$81EF` | `$15CE` |
| `$15E9` | `$1E9` | h | slope | `$DC` | slope (100%) |  | 1 | 1 | Statues 1,20 | `$11CC` | `$1609` | `$85EF` | `$00FF` |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 8 | 2 | GreenBrinstarMap 12,9 | `$00FF` | `$8504` `$8545` | `$0160` `$0161` | `$0160` `$0161` |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 6 | 2 | GreenBrinstarMap 11,9 | `$00FF` | `$8103` `$8544` | `$00FF` `$0161` | `$0161` `$00FF` |
| `$0560` | `$160` | h | air |  | decoration on ground (100%) |  | 4 | 2 | CrateriaMap 4,9 | `$00FF` | `$8503` `$8144` | `$0561` `$8123` | `$00FF` `$0561` |
| `$0649` | `$249` | h | air |  | decoration on ground (100%) |  | 4 | 1 | Statues 2,9 | `$0629` `$026C` | `$89A9` `$8DA9` | `$DC0C` `$0A88` | `$0A68` `$1A09` |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 2 | 1 | CrateriaMap 3,9 | `$00FF` | `$8104` `$8145` | `$00FF` `$0560` | `$0560` `$00FF` |
| `$0A68` | `$268` | v | air |  | decoration on ground (100%) |  | 2 | 1 | Statues 3,9 | `$0269` | `$89AA` | `$0649` `$0249` | `$00FF` `$8248` |
| `$0249` | `$249` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Statues 2,25 | `$0229` `$064C` | `$89A9` `$89EC` | `$1DCE` `$00FF` | `$0A68` `$860C` |
| `$0562` | `$162` | h | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaMap 5,10 | `$00FF` | `$8123` | `$8503` | `$00FF` |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GreenBrinstarMap 10,10 | `$00FF` | `$8523` | `$00FF` | `$8103` |
| `$0A88` | `$288` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Statues 12,9 | `$0289` | `$8DAA` | `$00FF` | `$0649` |
| `$024A` | `$24A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Statues 12,25 | `$022A` | `$8DAA` | `$8248` | `$024B` |
| `$024B` | `$24B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Statues 13,25 | `$022B` | `$8DA9` | `$024A` | `$19CE` |
| `$01AE` | `$1AE` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | Statues 13,3 | `$15CC` `$81EF` | `$01AF` | `$0288` `$85CB` | `$85AC` `$00FF` |
| `$0268` | `$268` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Statues 3,3 | `$81A9` `$85CB` | `$0269` | `$15CE` | `$00FF` `$01AF` |
| `$0288` | `$288` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Statues 12,3 | `$11CB` `$11CA` | `$0289` | `$00FF` | `$01AE` `$00FF` |
| `$05AE` | `$1AE` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | Statues 5,2 | `$85CC` | `$01AF` | `$81AA` | `$01AD` |
| `$01AD` | `$1AD` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Statues 6,2 | `$85CC` | `$00FF` | `$05AE` | `$00FF` |
| `$0269` | `$269` | - | air |  | decoration (100%) |  | 10 | 1 | Statues 3,4 | `$0269` `$0268` | `$0269` `$0A68` | `$00FF` `$0629` | `$00FF` `$8228` |
| `$0289` | `$289` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | Statues 12,4 | `$0289` `$0288` | `$0289` `$0A88` | `$00FF` | `$00FF` `$01AF` |
| `$01AF` | `$1AF` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | Statues 9,2 | `$01AE` `$85AE` | `$00FF` | `$00FF` `$0289` | `$00FF` `$11E9` |
| `$005B` | `$05B` | - | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 7,7 | `$005B` `$8059` | `$005B` `$8859` | `$00FF` | `$045B` |
| `$045B` | `$05B` | h | air |  | decoration (50%) | decoration under ceiling 25%, decoration on ground 25% | 4 | 1 | WreckedShipSave 8,7 | `$045B` `$8459` | `$045B` `$8C59` | `$005B` | `$00FF` |
| `$022C` | `$22C` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | Statues 13,6 | `$00FF` | `$024C` `$81C8` | `$0289` `$0649` | `$00FF` |
| `$0629` | `$229` | h | air |  | decoration (100%) |  | 2 | 1 | Statues 2,8 | `$00FF` | `$0649` | `$DC2C` `$00FF` | `$0269` `$00FF` |
| `$022A` | `$22A` | - | air |  | decoration (100%) |  | 2 | 1 | Statues 12,24 | `$00FF` | `$024A` `$0649` | `$8228` `$8248` | `$022B` `$00FF` |
| `$024C` | `$24C` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 13,7 | `$022C` | `$026C` | `$0289` | `$00FF` |
| `$026C` | `$26C` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 13,8 | `$024C` | `$0649` | `$0289` | `$00FF` |
| `$0229` | `$229` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 2,24 | `$00FF` | `$0249` | `$00FF` | `$0269` |
| `$062C` | `$22C` | h | air |  | decoration (100%) |  | 1 | 1 | Statues 10,24 | `$00FF` | `$064C` | `$00FF` | `$8228` |
| `$022B` | `$22B` | - | air |  | decoration (100%) |  | 1 | 1 | Statues 13,24 | `$00FF` | `$024B` | `$022A` | `$00FF` |
| `$064C` | `$24C` | h | air |  | decoration (100%) |  | 1 | 1 | Statues 10,25 | `$062C` | `$0249` | `$00FF` | `$8248` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 4 | 1 | Statues 7,27 | `$00FF` | `$00FF` | `$90FF` `$81ED` | `$90FF` `$81ED` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,6 | `$8900` `$81CC` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,7 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,8 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 3 | 3 | CrateriaMap 0,9 | `$9C60` | `$8100` `$89CC` |  | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,6 | `$8D00` | `$9060` | `$C00C` |  |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,7 | `$9040` | `$9860` | `$D02C` |  |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,8 | `$9060` | `$9840` | `$D82C` |  |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | GreenBrinstarMap 15,9 | `$9860` | `$8500` | `$D80C` |  |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 3 | 3 | CrateriaMap 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | CrateriaMap 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$0629` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 3 | 3 | CrateriaMap 1,9 | `$DC2C` | `$8100` `$89A8` | `$9C40` | `$00FF` `$0649` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | GreenBrinstarMap 14,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | GreenBrinstarMap 14,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | GreenBrinstarMap 14,9 | `$D82C` | `$8500` | `$00FF` | `$9840` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 377 | 4 | CrateriaMap 4,4 | `$00FF` `$8D03` | `$00FF` `$0161` | `$00FF` `$0269` | `$00FF` `$0289` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | GreenBrinstarMap 14,6 | `$8D01` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 3 | 3 | CrateriaMap 1,6 | `$8901` `$81AA` | `$D42C` | `$9440` | `$00FF` |
