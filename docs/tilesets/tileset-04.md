# Tileset 4

Rooms: WreckedShipEntrance (`$CA08`), Attic (`$CA52`), AssemblyLine (`$CAAE`), WreckedShipMainShaft (`$CAF6`), SpikyDeath (`$CB8B`), ElectricDeath (`$CBD5`), WreckedShipETank (`$CC27`), Basement (`$CC6F`), Phantoon (`$CD13`), SpongeBath (`$CD5C`), WSWestSuper (`$CDA8`), WSEastSuper (`$CDF1`), GravitySuit (`$CE40`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$810D` (151), `$813E` (74), `$853E` (74), `$8161` (43), `$8162` (23), `$8154` (21)
- ground, left end: `$81B9` (12), `$84AD` (4)
- ground, right end: `$81B8` (13), `$81A9` (8), `$8581` (1)
- fill: `$83FF` (8704), `$8101` (703), `$8111` (560), `$8121` (304), `$8044` (240), `$813C` (210)
- ceiling: `$8138` (219), `$890D` (56), `$8128` (15), `$8132` (12), `$8532` (12), `$8528` (12)
- ceiling, left end: `$815B` (17)
- ceiling, right end: `$855B` (17), `$8156` (5)
- wall facing left: `$8520` (88), `$8560` (15), `$815C` (12), `$8326` (8), `$817C` (6), `$8702` (4)
- wall facing right: `$8120` (122), `$8160` (20), `$815D` (12), `$817D` (6), `$80AD` (6), `$8302` (4)
- thin ledge: `$8166` (1)
- tip: `$8550` (6), `$8150` (6), `$854E` (4)
- slope, ground: `$1108` BTS `$12` (45), `$1508` BTS `$52` (24), `$110A` BTS `$13` (13), `$150A` BTS `$13` (9), `$152D` BTS `$13` (5), `$1161` BTS `$13` (5)
- slope, ceiling: `$118C` BTS `$41` (14), `$118F` BTS `$01` (10), `$11D2` BTS `$41` (1)
- slope: `$1109` BTS `$13` (25), `$15B2` BTS `$01` (14), `$11AB` BTS `$01` (13), `$1509` BTS `$13` (9), `$11AA` BTS `$41` (8), `$1109` BTS `$53` (5)
- decoration on ground: `$02CC` (6), `$0177` (4), `$0111` (3), `$018C` (3), `$0C43` (2), `$0C42` (2)
- decoration under ceiling: `$0159` (27), `$0158` (21), `$01AC` (13), `$01AF` (8), `$0ACC` (6), `$01E4` (5)
- decoration: `$02A6` (283), `$01E2` (70), `$05E2` (70), `$01BD` (56), `$02A0` (34), `$02A1` (34)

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
| `$810D` | `$10D` | - | solid |  | ground (97%) | fill 2% | 151 | 4 | WreckedShipEntrance 4,10 | `$30FF` `$31E2` | `$8111` `$81E7` | `$810D` `$8187` | `$810D` `$81A9` |
| `$813E` | `$13E` | - | solid |  | ground (91%) | fill 8% | 74 | 3 | Attic 110,10 | `$00FF` `$01BD` | `$813C` | `$853E` `$857B` | `$853E` |
| `$853E` | `$13E` | h | solid |  | ground (91%) | fill 8% | 74 | 3 | Attic 111,10 | `$00FF` `$02C0` | `$853C` | `$813E` | `$813E` `$817B` |
| `$8161` | `$161` | - | solid |  | ground (46%) | fill 37%, thin ledge 16% | 43 | 5 | WreckedShipEntrance 3,13 | `$00FF` `$8126` | `$8044` `$00FF` | `$8162` `$812D` | `$8162` `$812D` |
| `$8162` | `$162` | - | solid |  | ground (52%) | fill 47% | 23 | 4 | WreckedShipEntrance 8,13 | `$81E8` `$00FF` | `$8044` `$8111` | `$8161` `$812D` | `$8161` `$812D` |
| `$8154` | `$154` | - | solid |  | ground (52%) | fill 42%, wall facing left 4% | 21 | 3 | WreckedShipMainShaft 64,125 | `$00FF` `$8101` | `$813B` `$813C` | `$8155` `$855B` | `$8155` `$8194` |
| `$8155` | `$155` | - | solid |  | ground (50%) | fill 45%, wall facing right 5% | 20 | 3 | WreckedShipMainShaft 65,125 | `$00FF` `$8101` | `$853A` `$853C` | `$8154` `$8194` | `$8154` `$815B` |
| `$8127` | `$127` | - | solid |  | ground (58%) | tip 29%, ground, left end 5% | 17 | 5 | AssemblyLine 43,9 | `$00FF` `$02A6` | `$00FF` `$8107` | `$00FF` `$805D` | `$8128` `$8527` |
| `$852D` | `$12D` | h | solid |  | ground (58%) | fill 35%, thin ledge 5% | 17 | 2 | WreckedShipMainShaft 65,12 | `$00FF` `$8120` | `$C511` `$5511` | `$852D` `$852E` | `$852D` `$8527` |
| `$812A` | `$12A` | - | solid |  | ground (69%) | fill 30% | 13 | 4 | Attic 100,14 | `$00FF` `$01BD` | `$8111` `$8129` | `$812A` `$852E` | `$812A` `$8128` |
| `$8527` | `$127` | h | solid |  | ground (53%) | tip 30%, thin ledge 15% | 13 | 4 | AssemblyLine 44,9 | `$00FF` `$02A6` | `$00FF` `$02A6` | `$8528` `$8127` | `$00FF` `$805D` |
| `$8167` | `$167` | - | solid |  | ground (72%) | fill 27% | 11 | 2 | WreckedShipMainShaft 77,38 | `$00FF` `$DC0C` | `$8125` `$8113` | `$8162` `$8161` | `$8161` `$1161` |
| `$8165` | `$165` | - | solid |  | ground (87%) | thin ledge 12% | 8 | 2 | WreckedShipMainShaft 68,65 | `$00FF` `$02A6` | `$8122` `$8117` | `$8161` `$8528` | `$8161` `$8162` |
| `$8705` | `$305` | h | solid |  | ground (75%) | fill 25% | 8 | 1 | Phantoon 0,13 | `$02CC` `$8301` | `$853C` | `$8305` | `$8305` |
| `$8305` | `$305` | - | solid |  | ground (75%) | fill 25% | 8 | 1 | Phantoon 1,13 | `$02CC` `$8302` | `$813C` | `$8705` | `$8705` |
| `$805D` | `$05D` | - | solid |  | ground (80%) | ground, right end 20% | 5 | 5 | AssemblyLine 45,9 | `$00FF` | `$89CE` `$8133` | `$8527` `$81A7` | `$8127` `$81A7` |
| `$816F` | `$16F` | - | solid |  | ground (25%) | ceiling 25%, fill 25% | 4 | 3 | WreckedShipMainShaft 73,110 | `$01AA` `$816E` | `$8544` `$00FF` | `$8122` `$856E` | `$C111` `$8111` |
| `$81B4` | `$1B4` | - | solid |  | ground (100%) |  | 4 | 2 | WreckedShipETank 44,10 | `$00FF` | `$819A` | `$112A` `$812A` | `$8199` `$81A7` |
| `$81A7` | `$1A7` | - | solid |  | ground (66%) | ground, right end 33% | 3 | 2 | WreckedShipMainShaft 1,90 | `$00FF` | `$8144` `$8544` | `$8507` `$805D` | `$805D` `$00FF` |
| `$852A` | `$12A` | h | solid |  | ground (100%) |  | 3 | 1 | WSEastSuper 5,10 | `$00FF` | `$8544` `$8144` | `$81B5` `$1592` | `$1192` `$81B4` |
| `$85B4` | `$1B4` | h | solid |  | ground (100%) |  | 1 | 1 | Attic 99,14 | `$00FF` | `$859A` | `$8111` | `$812A` |
| `$814E` | `$14E` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMainShaft 70,106 | `$00FF` | `$8117` | `$8550` | `$C111` |
| `$8582` | `$182` | h | solid |  | ground (100%) |  | 1 | 1 | WreckedShipETank 1,6 | `$00FF` | `$85A2` | `$8120` | `$8581` |
| `$81B5` | `$1B5` | - | solid |  | ground (100%) |  | 1 | 1 | WSEastSuper 4,10 | `$00FF` | `$819B` | `$81A7` | `$852A` |
| `$81B9` | `$1B9` | - | solid |  | ground, left end (41%) | fill 25%, thin ledge 8% | 12 | 3 | WreckedShipMainShaft 67,58 | `$00FF` `$81B9` | `$00FF` `$81B9` | `$0159` `$00FF` | `$8501` `$8500` |
| `$84AD` | `$0AD` | h | solid |  | ground, left end (75%) | fill 25% | 4 | 1 | Basement 77,10 | `$00FF` `$9840` | `$80AD` `$8142` | `$00FF` `$80AD` | `$80AD` |
| `$81B8` | `$1B8` | - | solid |  | ground, right end (30%) | fill 30%, tip 15% | 13 | 3 | WreckedShipMainShaft 70,58 | `$00FF` `$81B8` | `$81B8` `$00FF` | `$8501` `$8500` | `$0158` `$C111` |
| `$81A9` | `$1A9` | - | solid |  | ground, right end (50%) | ground, left end 37%, ground 12% | 8 | 1 | AssemblyLine 4,10 | `$00FF` | `$8186` `$8187` | `$810D` `$00FF` | `$810D` `$00FF` |
| `$8581` | `$181` | h | solid |  | ground, right end (100%) |  | 1 | 1 | WreckedShipETank 2,6 | `$00FF` | `$85A1` | `$8582` | `$00FF` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 8704 | 1 | WreckedShipMainShaft 0,0 | `$83FF` `$8111` | `$83FF` `$8101` | `$83FF` `$8101` | `$83FF` `$8120` |
| `$8101` | `$101` | - | solid |  | fill (99%) | ceiling 0%, ground 0% | 703 | 11 | WreckedShipEntrance 2,10 | `$8101` `$83FF` | `$8101` `$8111` | `$8101` `$8520` | `$8101` `$8120` |
| `$8111` | `$111` | - | solid |  | fill (74%) | ceiling 21%, ground 3% | 560 | 11 | Attic 2,2 | `$8111` `$8139` | `$00FF` `$8111` | `$8111` `$8187` | `$8111` `$8186` |
| `$8121` | `$121` | - | solid |  | fill (97%) | ceiling 2% | 304 | 8 | WreckedShipEntrance 2,2 | `$8121` `$8111` | `$8121` `$8101` | `$8121` `$8123` | `$8121` `$8122` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 240 | 1 | WreckedShipEntrance 0,0 | `$8044` `$812D` | `$8044` `$8148` | `$8044` | `$8044` `$8444` |
| `$813C` | `$13C` | - | solid |  | fill (93%) | wall facing left 4%, ground 1% | 210 | 5 | Attic 110,11 | `$813C` `$813E` | `$813C` `$813B` | `$853C` `$8111` | `$853C` `$813D` |
| `$853C` | `$13C` | h | solid |  | fill (96%) | wall facing right 1%, ground 1% | 205 | 4 | Attic 111,11 | `$853C` `$853E` | `$853C` `$853B` | `$813C` | `$813C` `$813B` |
| `$8119` | `$119` | - | solid |  | fill (100%) |  | 145 | 4 | WreckedShipMainShaft 64,0 | `$8119` | `$8118` `$8139` | `$8119` `$8118` | `$8119` `$8118` |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 142 | 3 | Attic 0,1 | `$811F` `$8119` | `$8111` `$E0B7` | `$8139` `$855A` | `$8139` `$815A` |
| `$811F` | `$11F` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 128 | 2 | Attic 0,0 | `$811F` `$8119` | `$8139` `$811F` | `$811F` `$855A` | `$811F` `$815A` |
| `$8100` | `$100` | - | solid |  | fill (84%) | ceiling 11%, ground 4% | 114 | 7 | Attic 1,11 | `$8100` `$8101` | `$8100` `$8101` | `$8199` `$8520` | `$8198` `$8120` |
| `$8118` | `$118` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 113 | 5 | AssemblyLine 0,0 | `$8119` `$811F` | `$8138` `$8151` | `$8118` `$8119` | `$8118` `$8119` |
| `$8122` | `$122` | - | solid |  | fill (87%) | ceiling 10%, ground 2% | 99 | 5 | WreckedShipEntrance 9,2 | `$8121` `$8044` | `$8111` `$8121` | `$8121` `$814B` | `$814B` `$8121` |
| `$81FF` | `$1FF` | - | solid |  | fill (100%) |  | 95 | 1 | Attic 3,3 | `$8111` | `$8138` | `$81FF` `$855A` | `$81FF` `$815A` |
| `$8186` | `$186` | - | solid |  | fill (57%) | ceiling 34%, wall facing left 8% | 87 | 6 | Attic 110,2 | `$8186` `$8138` | `$00FF` `$8186` | `$8111` `$00FF` | `$8187` `$8110` |
| `$8199` | `$199` | - | solid |  | fill (75%) | ceiling 17%, ground 6% | 87 | 6 | Attic 2,5 | `$8199` `$8139` | `$8199` `$00FF` | `$8198` `$819A` | `$8100` `$8500` |
| `$8187` | `$187` | - | solid |  | fill (58%) | ceiling 34%, wall facing right 7% | 81 | 5 | AssemblyLine 1,2 | `$8187` `$8138` | `$00FF` `$8187` | `$8186` `$810F` | `$8111` `$00FF` |
| `$8198` | `$198` | - | solid |  | fill (76%) | ceiling 18%, ground 5% | 71 | 7 | Attic 1,2 | `$8198` `$8101` | `$8198` `$00FF` | `$8100` `$8101` | `$8199` `$8111` |
| `$8107` | `$107` | - | solid |  | fill (75%) | wall facing left 11%, ceiling 8% | 69 | 9 | WreckedShipEntrance 60,5 | `$8107` `$8186` | `$8107` `$83FF` | `$8111` `$00FF` | `$8507` `$8101` |
| `$8123` | `$123` | - | solid |  | fill (100%) |  | 63 | 5 | WreckedShipEntrance 3,2 | `$8121` `$8044` | `$8121` `$8926` | `$8121` `$8148` | `$8121` `$8148` |
| `$8507` | `$107` | h | solid |  | fill (72%) | wall facing right 17%, ceiling 8% | 62 | 9 | WreckedShipEntrance 3,5 | `$8507` `$8187` | `$8507` `$83FF` | `$8107` `$8101` | `$8111` `$00FF` |
| `$8500` | `$100` | h | solid |  | fill (90%) | ceiling 6%, ground 3% | 62 | 3 | WreckedShipMainShaft 64,4 | `$8101` `$8501` | `$8101` `$8501` | `$8199` `$8520` | `$8120` `$8101` |
| `$814B` | `$14B` | - | solid |  | fill (86%) | ceiling 13% | 58 | 3 | WreckedShipMainShaft 79,74 | `$8111` `$8121` | `$8169` `$8121` | `$8122` `$8121` | `$8122` `$8121` |
| `$813B` | `$13B` | - | solid |  | fill (86%) | wall facing left 7%, ground 5% | 53 | 3 | WreckedShipMainShaft 68,126 | `$813B` `$8154` | `$813B` `$813C` | `$853A` `$853B` | `$853B` `$816C` |
| `$819A` | `$19A` | - | solid |  | fill (87%) | ceiling 12% | 49 | 5 | Attic 108,11 | `$819A` `$81B4` | `$819A` `$00FF` | `$15B2` `$8144` | `$8199` `$8144` |
| `$8144` | `$144` | - | solid |  | fill (93%) | ceiling 4%, ground 2% | 48 | 4 | WreckedShipMainShaft 79,30 | `$8144` `$8115` | `$8144` `$81A8` | `$8111` `$819A` | `$8121` `$819A` |
| `$812D` | `$12D` | - | solid |  | fill (91%) | ground 6%, thin ledge 2% | 47 | 4 | WreckedShipEntrance 2,13 | `$81E8` `$8126` | `$8044` `$8158` | `$812D` `$8161` | `$812D` `$8161` |
| `$81E7` | `$1E7` | - | solid |  | fill (100%) |  | 45 | 1 | WreckedShipEntrance 32,3 | `$810D` `$8148` | `$81E8` | `$8106` `$8926` | `$8106` `$8926` |
| `$81E8` | `$1E8` | - | solid |  | fill (100%) |  | 45 | 1 | WreckedShipEntrance 32,4 | `$81E7` | `$812D` `$890D` | `$8126` `$8906` | `$8126` `$8906` |
| `$8135` | `$135` | - | solid |  | fill (97%) | ceiling 2% | 45 | 5 | AssemblyLine 7,12 | `$8111` `$8122` | `$8121` `$8111` | `$8134` `$8190` | `$8134` `$8111` |
| `$8134` | `$134` | - | solid |  | fill (97%) | ceiling 2% | 45 | 5 | AssemblyLine 17,12 | `$8111` `$814B` | `$8121` `$8111` | `$8135` `$8111` | `$8135` `$8191` |
| `$8106` | `$106` | - | solid |  | fill (100%) |  | 44 | 1 | WreckedShipEntrance 33,3 | `$810D` `$8124` | `$8126` | `$81E7` | `$81E7` `$8560` |
| `$8126` | `$126` | - | solid |  | fill (100%) |  | 44 | 1 | WreckedShipEntrance 33,4 | `$8106` | `$890D` `$812D` | `$81E8` | `$81E8` `$8520` |
| `$8544` | `$144` | h | solid |  | fill (95%) | wall facing right 2%, ceiling 2% | 42 | 4 | WreckedShipMainShaft 64,30 | `$8544` `$8121` | `$8544` `$8121` | `$8144` `$819B` | `$8111` `$8511` |
| `$8176` | `$176` | - | solid |  | fill (42%) | wall facing right 27%, ceiling, right end 17% | 40 | 6 | AssemblyLine 2,4 | `$8176` `$11AA` | `$00FF` `$8176` | `$8136` `$8187` | `$0158` `$00FF` |
| `$853B` | `$13B` | h | solid |  | fill (90%) | ground 7%, wall facing right 2% | 40 | 2 | SpikyDeath 1,12 | `$853B` `$853A` | `$853C` `$853B` | `$813B` `$811B` | `$813B` `$813C` |
| `$8501` | `$101` | h | solid |  | fill (89%) | ground 10% | 39 | 5 | WreckedShipEntrance 61,10 | `$8500` `$8100` | `$8500` `$8100` | `$8520` `$83FF` | `$8120` `$83FF` |
| `$8177` | `$177` | - | solid |  | fill (48%) | wall facing left 23%, ceiling, left end 23% | 39 | 4 | AssemblyLine 5,3 | `$8111` `$8177` | `$8177` `$00FF` | `$0159` `$8135` | `$8111` `$8107` |
| `$8136` | `$136` | - | solid |  | fill (78%) | ceiling 21% | 37 | 4 | WreckedShipMainShaft 71,42 | `$1109` `$852E` | `$00FF` `$8120` | `$83FF` `$8128` | `$8134` `$8176` |
| `$8137` | `$137` | - | solid |  | fill (75%) | ceiling 21%, wall facing left 3% | 33 | 4 | WreckedShipMainShaft 79,39 | `$812E` `$150A` | `$00FF` `$8112` | `$8111` `$8135` | `$8121` `$8528` |
| `$8129` | `$129` | - | solid |  | fill (93%) | ceiling 6% | 30 | 2 | Attic 107,11 | `$8129` `$1109` | `$8129` `$8101` | `$8129` `$1109` | `$8129` `$819A` |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 29 | 2 | WSWestSuper 12,12 | `$80FF` `$8199` | `$80FF` `$8111` | `$80FF` `$81D1` | `$80FF` `$81D1` |
| `$8110` | `$110` | - | solid |  | fill (96%) | ceiling 3% | 28 | 5 | Attic 111,2 | `$8101` `$8110` | `$8187` `$8110` | `$8186` `$810F` | `$8101` `$8160` |
| `$815A` | `$15A` | - | solid |  | fill (100%) |  | 27 | 2 | Attic 66,0 | `$815A` `$817B` | `$815A` `$817B` | `$8111` `$81FF` | `$855A` |
| `$855A` | `$15A` | h | solid |  | fill (100%) |  | 27 | 2 | Attic 67,0 | `$855A` `$857B` | `$855A` `$857B` | `$815A` | `$8111` `$81FF` |
| `$853A` | `$13A` | h | solid |  | fill (92%) | wall facing right 7% | 27 | 3 | WreckedShipMainShaft 65,126 | `$8155` `$853A` | `$853A` `$853B` | `$816C` `$813A` | `$813B` `$813C` |
| `$816A` | `$16A` | - | solid |  | fill (96%) | ceiling 3% | 26 | 4 | WreckedShipEntrance 12,2 | `$8044` `$8122` | `$8149` `$816B` | `$8122` `$8121` | `$8121` `$8122` |
| `$8148` | `$148` | - | solid |  | fill (95%) | ceiling 4% | 23 | 3 | WreckedShipEntrance 0,2 | `$8044` `$8136` | `$89E8` `$81E7` | `$8122` `$8123` | `$8124` `$8123` |
| `$810F` | `$10F` | - | solid |  | fill (95%) | ceiling 4% | 22 | 4 | AssemblyLine 0,2 | `$8101` `$810F` | `$8186` `$810F` | `$8101` `$8100` | `$8110` `$8187` |
| `$8149` | `$149` | - | solid |  | fill (85%) | ceiling 14% | 21 | 5 | WreckedShipEntrance 8,2 | `$816A` `$8044` | `$8122` `$89E8` | `$816B` `$8122` | `$8123` `$8122` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 21 | 4 | WreckedShipMainShaft 69,50 | `$8521` `$8101` | `$8521` `$8522` | `$8521` `$8121` | `$8136` `$8521` |
| `$817A` | `$17A` | - | solid |  | fill (85%) | ceiling 14% | 21 | 3 | WreckedShipMainShaft 65,53 | `$8121` `$8111` | `$8122` `$00FF` | `$8111` `$8177` | `$8111` `$8176` |
| `$816B` | `$16B` | - | solid |  | fill (90%) | ceiling 10% | 20 | 4 | WreckedShipEntrance 7,2 | `$8122` `$816A` | `$8121` `$8111` | `$8121` `$8122` | `$8149` `$8123` |
| `$8511` | `$111` | h | solid |  | fill (85%) | ground 10%, ceiling 5% | 20 | 2 | WreckedShipMainShaft 76,29 | `$8511` `$00FF` | `$8511` `$8133` | `$81A8` `$8544` | `$81A8` `$8176` |
| `$8113` | `$113` | - | solid |  | fill (90%) | ceiling 10% | 20 | 2 | WreckedShipMainShaft 77,39 | `$8111` `$8161` | `$8111` `$8121` | `$8111` `$1109` | `$8114` `$8133` |
| `$8114` | `$114` | - | solid |  | fill (80%) | ceiling 20% | 20 | 2 | WreckedShipMainShaft 78,39 | `$8134` `$8161` | `$8111` `$0159` | `$8113` `$8133` | `$8121` `$8111` |
| `$8117` | `$117` | - | solid |  | fill (85%) | ceiling 15% | 20 | 3 | WreckedShipMainShaft 68,53 | `$8121` `$8149` | `$8122` `$8170` | `$8115` `$8116` | `$8111` `$8137` |
| `$8115` | `$115` | - | solid |  | fill (84%) | ceiling 15% | 19 | 3 | WreckedShipMainShaft 67,53 | `$8122` `$8121` | `$8122` `$8121` | `$8111` `$8136` | `$8117` `$8116` |
| `$8104` | `$104` | - | solid |  | fill (94%) | ceiling 5% | 18 | 3 | WreckedShipEntrance 0,4 | `$8103` `$8105` | `$8111` `$8103` | `$8103` `$8101` | `$8103` `$8101` |
| `$812E` | `$12E` | - | solid |  | fill (100%) |  | 18 | 7 | WreckedShipEntrance 62,13 | `$8520` `$D80C` | `$8137` `$814A` | `$8161` `$812D` | `$83FF` `$8121` |
| `$817B` | `$17B` | - | solid |  | fill (100%) |  | 18 | 2 | Attic 13,0 | `$815A` `$815C` | `$815A` `$815C` | `$8111` `$8138` | `$857B` |
| `$857B` | `$17B` | h | solid |  | fill (100%) |  | 18 | 2 | Attic 14,0 | `$855A` `$815D` | `$855A` `$815D` | `$817B` | `$8111` `$8138` |
| `$81A8` | `$1A8` | - | solid |  | fill (94%) | wall facing right 5% | 18 | 2 | WreckedShipMainShaft 1,92 | `$81A8` `$8144` | `$81A8` `$8101` | `$8511` `$819A` | `$8511` `$819B` |
| `$819B` | `$19B` | - | solid |  | fill (70%) | ceiling 29% | 17 | 3 | WreckedShipMainShaft 73,8 | `$8121` `$819B` | `$00FF` `$819B` | `$81A8` `$8532` | `$8121` `$8544` |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 16 | 1 | WreckedShipEntrance 60,0 | `$8444` `$812D` | `$8444` `$8121` | `$8444` `$8044` | `$8444` |
| `$8124` | `$124` | - | solid |  | fill (93%) | ceiling 6% | 16 | 2 | WreckedShipEntrance 1,2 | `$8044` `$8121` | `$8926` `$8106` | `$8148` `$814A` | `$8121` `$816A` |
| `$814A` | `$14A` | - | solid |  | fill (93%) | ceiling 6% | 16 | 3 | WreckedShipEntrance 10,2 | `$8044` `$1509` | `$89E8` `$81E7` | `$8122` `$8124` | `$8124` `$1509` |
| `$8926` | `$126` | v | solid |  | fill (100%) |  | 16 | 1 | WreckedShipEntrance 3,3 | `$8124` `$8123` | `$8906` | `$89E8` `$81E7` | `$89E8` `$81E7` |
| `$8906` | `$106` | v | solid |  | fill (100%) |  | 16 | 1 | WreckedShipEntrance 3,4 | `$8926` | `$890D` `$8507` | `$89E7` `$81E8` | `$89E7` `$81E8` |
| `$8105` | `$105` | - | solid |  | fill (87%) | ceiling 12% | 16 | 3 | WreckedShipEntrance 63,4 | `$8102` `$83FF` | `$8104` `$8101` | `$8520` `$8103` | `$8507` `$8103` |
| `$852E` | `$12E` | h | solid |  | fill (100%) |  | 16 | 6 | WreckedShipEntrance 1,13 | `$8120` `$8160` | `$8136` `$8544` | `$83FF` `$8121` | `$852D` `$8161` |
| `$8133` | `$133` | - | solid |  | fill (81%) | ceiling 18% | 16 | 2 | WreckedShipMainShaft 64,34 | `$8511` `$D511` | `$8101` `$02A6` | `$8133` `$819B` | `$8133` `$819A` |
| `$8125` | `$125` | - | solid |  | fill (100%) |  | 16 | 2 | WreckedShipMainShaft 79,64 | `$8122` `$8134` | `$8121` `$816A` | `$8123` `$8149` | `$8123` `$8121` |
| `$8303` | `$303` | - | solid |  | fill (100%) |  | 16 | 1 | Phantoon 0,0 |  | `$8323` | `$8303` | `$8303` |
| `$8323` | `$323` | - | solid |  | fill (100%) |  | 16 | 1 | Phantoon 0,1 | `$8303` | `$8300` `$8320` | `$8323` | `$8323` |
| `$89E8` | `$1E8` | v | solid |  | fill (100%) |  | 15 | 1 | WreckedShipEntrance 2,3 | `$8148` `$8121` | `$89E7` | `$8926` `$8120` | `$8926` |
| `$89E7` | `$1E7` | v | solid |  | fill (100%) |  | 15 | 1 | WreckedShipEntrance 2,4 | `$89E8` | `$890D` `$8105` | `$8906` `$8160` | `$8906` |
| `$8103` | `$103` | - | solid |  | fill (71%) | ceiling 21%, thin ledge 7% | 14 | 2 | WreckedShipEntrance 0,3 | `$8104` `$83FF` | `$8104` `$00FF` | `$8104` `$8105` | `$8104` `$8105` |
| `$8102` | `$102` | - | solid |  | fill (85%) | thin ledge 7%, ceiling 7% | 14 | 4 | WreckedShipEntrance 63,3 | `$8104` `$8548` | `$8105` `$00FF` | `$8560` `$8101` | `$8105` `$8101` |
| `$8169` | `$169` | - | solid |  | fill (100%) |  | 14 | 4 | WreckedShipEntrance 0,13 | `$814B` `$8102` | `$8111` `$8122` | `$8123` `$8122` | `$8121` `$852E` |
| `$8151` | `$151` | - | solid |  | fill (57%) | ceiling 42% | 14 | 1 | Basement 53,2 | `$8119` `$8118` | `$00FF` `$88AD` | `$8151` `$8138` | `$8151` `$8138` |
| `$813A` | `$13A` | - | solid |  | fill (92%) | wall facing left 7% | 13 | 3 | WreckedShipMainShaft 64,126 | `$8154` `$813C` | `$813B` `$813A` | `$853B` `$83FF` | `$853A` `$814D` |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 12 | 1 | WreckedShipMainShaft 81,126 | `$8194` `$816C` | `$816C` | `$813B` `$814D` | `$853A` |
| `$8142` | `$142` | - | solid |  | fill (83%) | wall facing right 8%, ground 8% | 12 | 1 | Basement 0,3 | `$8141` `$8142` | `$8141` `$8140` | `$8141` `$8140` | `$8141` `$8140` |
| `$8188` | `$188` | - | solid |  | fill (100%) |  | 11 | 1 | WreckedShipMainShaft 81,98 | `$8104` `$8177` | `$8135` `$8177` | `$8123` `$8121` | `$8121` `$8123` |
| `$8190` | `$190` | - | solid |  | fill (100%) |  | 10 | 2 | AssemblyLine 6,12 | `$8111` `$8544` | `$8111` | `$853C` `$8544` | `$8135` `$8134` |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 10 | 2 | AssemblyLine 8,12 | `$8111` `$8144` | `$8111` `$8544` | `$8134` `$8135` | `$813C` `$8112` |
| `$8112` | `$112` | - | solid |  | fill (80%) | ground 20% | 10 | 1 | WreckedShipMainShaft 74,39 | `$8137` `$8544` | `$8111` `$8121` | `$8121` `$8112` | `$8121` `$8112` |
| `$8157` | `$157` | - | solid |  | fill (50%) | ceiling, left end 40%, wall facing left 10% | 10 | 2 | WreckedShipMainShaft 72,53 | `$1509` `$814A` | `$00FF` `$8521` | `$0159` `$8135` | `$8528` `$8121` |
| `$8141` | `$141` | - | solid |  | fill (60%) | wall facing right 30%, ground, right end 10% | 10 | 1 | Basement 1,3 | `$8142` `$8140` | `$8142` `$8140` | `$8142` `$88AD` | `$00FF` `$8142` |
| `$8164` | `$164` | - | solid |  | fill (66%) | thin ledge 22%, ground 11% | 9 | 2 | WreckedShipEntrance 5,13 | `$8126` `$81E8` | `$8044` `$02A6` | `$812D` `$8127` | `$812D` `$8128` |
| `$8152` | `$152` | - | solid |  | fill (33%) | ceiling 33%, ground 22% | 9 | 2 | WreckedShipMainShaft 81,102 | `$817A` `$00FF` | `$00FF` `$817A` | `$8105` `$8152` | `$8102` `$8152` |
| `$88AD` | `$0AD` | v | solid |  | fill (44%) | ceiling 22%, wall facing right 22% | 9 | 1 | Basement 70,3 | `$8151` `$80AD` | `$00FF` `$8CAD` | `$8CAD` `$853B` | `$8CAD` `$00FF` |
| `$8322` | `$322` | - | solid |  | fill (77%) | ceiling 22% | 9 | 1 | Phantoon 4,2 | `$8322` `$8323` | `$8322` `$0ECB` | `$8326` `$8706` | `$8300` |
| `$8300` | `$300` | - | solid |  | fill (75%) | ceiling 25% | 8 | 1 | Phantoon 0,2 | `$8323` `$8301` | `$8301` `$0044` | `$8322` `$8702` | `$8320` `$8302` |
| `$8158` | `$158` | - | solid |  | fill (100%) |  | 7 | 3 | WreckedShipMainShaft 85,101 | `$812D` `$8188` | `$8188` `$8111` | `$8176` `$81B8` | `$818E` `$8157` |
| `$856F` | `$16F` | h | solid |  | fill (42%) | wall facing left 42%, ceiling 14% | 7 | 3 | WreckedShipMainShaft 78,109 | `$856E` `$8122` | `$812E` `$8144` | `$00FF` `$5111` | `$8122` `$8136` |
| `$8503` | `$103` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipEntrance 62,5 | `$8520` `$8105` | `$8135` `$C00C` | `$8105` `$8505` | `$8104` `$8503` |
| `$811E` | `$11E` | - | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMainShaft 75,99 | `$8161` `$8167` | `$8121` `$8133` | `$8111` `$8136` | `$8111` `$8137` |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 6 | 1 | WreckedShipMainShaft 65,127 | `$853A` `$815C` |  | `$814D` `$813A` | `$814D` `$816C` |
| `$8140` | `$140` | - | solid |  | fill (83%) | wall facing right 16% | 6 | 1 | Basement 79,3 | `$8142` `$8141` | `$8141` `$8142` | `$8142` `$88AD` | `$8142` `$8141` |
| `$81A6` | `$1A6` | - | solid |  | fill (66%) | ground 33% | 6 | 1 | GravitySuit 6,3 | `$01BD` `$8507` | `$81DE` `$85DE` | `$80FF` `$81E6` | `$81E6` `$80FF` |
| `$8170` | `$170` | - | solid |  | fill (60%) | ceiling 20%, wall facing right 20% | 5 | 3 | WreckedShipMainShaft 66,108 | `$8117` `$816E` | `$8113` `$0177` | `$8144` `$8125` | `$8111` `$D111` |
| `$856E` | `$16E` | h | solid |  | fill (80%) | ceiling 20% | 5 | 3 | WreckedShipMainShaft 78,111 | `$8144` `$8188` | `$856F` `$00FF` | `$5111` `$8177` | `$8122` `$816F` |
| `$8194` | `$194` | - | solid |  | fill (100%) |  | 5 | 1 | WreckedShipMainShaft 81,125 | `$8101` | `$816C` | `$8154` | `$8155` |
| `$8320` | `$320` | - | solid |  | fill (60%) | ceiling 40% | 5 | 1 | Phantoon 1,2 | `$8323` `$8300` | `$0ACB` `$8302` | `$8300` | `$8306` `$8326` |
| `$8130` | `$130` | - | solid |  | fill (100%) |  | 5 | 2 | SpongeBath 30,14 | `$8130` `$814B` | `$8130` `$814B` | `$8111` | `$8544` `$81B2` |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMainShaft 76,63 | `$8121` `$8148` | `$814A` `$8133` | `$8115` `$83FF` | `$8117` |
| `$816E` | `$16E` | - | solid |  | fill (75%) | wall facing right 25% | 4 | 3 | WreckedShipMainShaft 73,112 | `$8544` `$9840` | `$8170` `$816F` | `$8188` `$812E` | `$8176` `$00FF` |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 4 | 1 | SpikyDeath 0,12 | `$A056` `$813A` | `$813C` `$816A` | `$8111` `$8155` | `$853B` `$854C` |
| `$854C` | `$14C` | h | solid |  | fill (100%) |  | 4 | 1 | SpikyDeath 7,13 | `$A056` | `$8121` `$816A` | `$813B` `$811B` | `$854D` `$853A` |
| `$8301` | `$301` | - | solid |  | fill (100%) |  | 4 | 1 | Phantoon 0,3 | `$8300` | `$8300` `$8705` | `$8702` | `$8302` |
| `$81E6` | `$1E6` | - | solid |  | fill (100%) |  | 4 | 1 | GravitySuit 7,2 | `$81E6` `$8101` | `$81E6` `$81DF` | `$8507` `$81A6` | `$8107` `$81A6` |
| `$81D1` | `$1D1` | - | solid |  | fill (100%) |  | 4 | 1 | GravitySuit 3,3 | `$8100` | `$81F1` | `$80FF` | `$80FF` |
| `$81F1` | `$1F1` | - | solid |  | fill (100%) |  | 4 | 1 | GravitySuit 3,4 | `$81D1` | `$8100` | `$80FF` | `$80FF` |
| `$859A` | `$19A` | h | solid |  | fill (66%) | ceiling 33% | 3 | 2 | Attic 99,15 | `$85B4` `$150A` | `$02A6` `$8520` | `$8532` `$8111` | `$8129` `$8528` |
| `$813D` | `$13D` | - | solid |  | fill (100%) |  | 3 | 1 | AssemblyLine 47,13 | `$813D` `$8101` | `$813D` | `$813C` |  |
| `$818E` | `$18E` | - | solid |  | fill (100%) |  | 3 | 1 | WreckedShipMainShaft 86,101 | `$8121` `$8161` | `$8103` `$8125` | `$8158` | `$818F` |
| `$818F` | `$18F` | - | solid |  | fill (100%) |  | 3 | 1 | WreckedShipMainShaft 87,101 | `$8113` `$8167` | `$8152` `$8123` | `$818E` | `$8111` `$817A` |
| `$8570` | `$170` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 2 | WreckedShipMainShaft 77,108 | `$8115` `$856E` | `$5111` `$856E` | `$8111` `$00FF` | `$8122` `$8136` |
| `$851B` | `$11B` | h | solid |  | fill (100%) |  | 3 | 1 | SpikyDeath 31,12 | `$853A` `$853B` | `$853B` `$816A` | `$813C` `$854D` | `$8154` `$8111` |
| `$89B6` | `$1B6` | v | solid |  | fill (100%) |  | 3 | 1 | ElectricDeath 1,1 | `$8138` | `$81B6` | `$8118` | `$8111` |
| `$89B7` | `$1B7` | v | solid |  | fill (100%) |  | 3 | 1 | ElectricDeath 4,1 | `$8138` | `$81B7` | `$8111` | `$8118` |
| `$81B6` | `$1B6` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | ElectricDeath 1,2 | `$89B6` | `$8507` `$00FF` | `$8138` | `$8132` |
| `$81B7` | `$1B7` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | ElectricDeath 4,2 | `$89B7` | `$118C` `$00FF` | `$8532` | `$8138` |
| `$81C6` | `$1C6` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | ElectricDeath 7,7 | `$00FF` `$118F` | `$81C7` `$118F` | `$118F` `$11AB` | `$81C7` |
| `$81C7` | `$1C7` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | ElectricDeath 8,7 | `$00FF` `$81C6` | `$11AA` `$81C6` | `$81C6` | `$118C` `$11AA` |
| `$8159` | `$159` | - | solid |  | fill (100%) |  | 3 | 1 | ElectricDeath 2,46 | `$8107` `$8136` | `$812D` `$8111` | `$8120` `$8156` | `$81B9` `$8177` |
| `$854B` | `$14B` | h | solid |  | fill (100%) |  | 3 | 1 | SpongeBath 30,0 | `$8521` `$8530` | `$8569` `$8122` | `$814B` `$8123` | `$8521` `$8522` |
| `$8569` | `$169` | h | solid |  | fill (100%) |  | 2 | 2 | WreckedShipEntrance 63,13 | `$8102` `$854B` | `$8444` `$8571` | `$812E` `$8121` | `$8522` |
| `$8131` | `$131` | - | solid |  | fill (100%) |  | 2 | 1 | WreckedShipMainShaft 79,25 | `$812E` `$1109` | `$8100` `$8537` | `$859A` `$1109` | `$83FF` `$8111` |
| `$8168` | `$168` | - | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMainShaft 77,100 | `$8134` `$1509` | `$8177` `$8111` | `$8114` `$8149` | `$8122` `$8528` |
| `$818C` | `$18C` | - | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMainShaft 81,101 | `$8123` `$8177` | `$8152` | `$8544` `$8111` | `$818D` |
| `$818D` | `$18D` | - | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMainShaft 82,101 | `$8121` `$8111` | `$8101` | `$818C` | `$8177` `$8159` |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 2 | 1 | SpikyDeath 13,13 | `$A056` | `$8121` `$8122` | `$854C` | `$851B` `$853B` |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 17,1 | `$8521` | `$8121` `$8502` | `$854B` `$8569` | `$8121` |
| `$8171` | `$171` | - | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 1,2 | `$8169` `$8507` | `$8507` | `$8102` `$8101` | `$8144` `$856F` |
| `$8571` | `$171` | h | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 30,2 | `$8569` `$8107` | `$8107` | `$816F` `$8544` | `$8502` `$8501` |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 31,2 | `$8522` `$8502` | `$8502` `$8501` | `$8571` `$8107` |  |
| `$81B2` | `$1B2` | - | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 1,3 | `$8544` `$80FF` | `$80FF` `$8544` | `$8130` | `$80FF` |
| `$85B2` | `$1B2` | h | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 13,3 | `$8144` `$80FF` | `$80FF` `$8144` | `$80FF` | `$8121` |
| `$81DE` | `$1DE` | - | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 6,4 | `$81A6` | `$8107` `$81A6` | `$80FF` | `$81DF` |
| `$81DF` | `$1DF` | - | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 7,4 | `$81E6` `$805D` | `$8101` `$81E6` | `$81DE` | `$85DE` |
| `$85DE` | `$1DE` | h | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 8,4 | `$81A6` | `$8507` `$81A6` | `$81DF` | `$80FF` |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipEntrance 62,2 | `$8444` | `$8560` | `$8123` | `$8548` |
| `$8548` | `$148` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipEntrance 63,2 | `$8444` | `$8102` | `$8524` |  |
| `$8504` | `$104` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipEntrance 63,11 | `$8505` | `$8102` | `$8560` |  |
| `$81DB` | `$1DB` | - | solid |  | fill (100%) |  | 1 | 1 | Attic 2,3 | `$8111` | `$81FB` | `$8198` | `$81FF` |
| `$81DA` | `$1DA` | - | solid |  | fill (100%) |  | 1 | 1 | Attic 108,3 | `$8111` | `$81FA` | `$81FF` | `$8111` |
| `$81FB` | `$1FB` | - | solid |  | fill (100%) |  | 1 | 1 | Attic 2,4 | `$81DB` | `$8199` | `$8198` | `$8138` |
| `$89CE` | `$1CE` | v | solid |  | fill (100%) |  | 1 | 1 | AssemblyLine 45,10 | `$805D` | `$8101` | `$8507` | `$8107` |
| `$81CE` | `$1CE` | - | solid |  | fill (100%) |  | 1 | 1 | AssemblyLine 45,12 | `$8101` | `$8111` | `$8507` | `$8107` |
| `$8531` | `$131` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMainShaft 64,13 | `$852E` | `$8500` | `$83FF` | `$819A` |
| `$818B` | `$18B` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMainShaft 72,111 | `$8122` | `$8188` | `$8125` | `$8544` |
| `$81AA` | `$1AA` | - | solid |  | fill (100%) |  | 1 | 1 | ElectricDeath 2,36 | `$852D` | `$8111` | `$8136` | `$8177` |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 1 | 1 | ElectricDeath 13,45 | `$812D` | `$8111` | `$8158` | `$8137` |
| `$85A2` | `$1A2` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipETank 1,7 | `$8582` | `$8584` | `$8120` | `$85A1` |
| `$812F` | `$12F` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipETank 43,27 | `$15B2` | `$8129` | `$112A` | `$819A` |
| `$8555` | `$155` | h | solid |  | fill (100%) |  | 1 | 1 | Basement 76,13 | `$80AD` | `$813B` | `$8155` | `$8554` |
| `$8554` | `$154` | h | solid |  | fill (100%) |  | 1 | 1 | Basement 77,13 | `$8142` | `$853B` | `$8555` | `$8154` |
| `$8530` | `$130` | h | solid |  | fill (100%) |  | 1 | 1 | SpongeBath 1,14 | `$8122` | `$854B` | `$8521` | `$8111` |
| `$8567` | `$167` | h | solid |  | fill (100%) |  | 1 | 1 | WSWestSuper 14,10 | `$D80C` | `$856E` | `$8161` | `$812E` |
| `$8178` | `$178` | - | solid |  | fill (100%) |  | 1 | 1 | WSWestSuper 13,12 | `$8158` | `$812D` | `$80FF` | `$856F` |
| `$8138` | `$138` | - | solid |  | ceiling (66%) | fill 32%, ceiling, right end 0% | 219 | 6 | Attic 3,4 | `$8118` `$81FF` | `$00FF` `$8111` | `$8138` `$8151` | `$8138` `$8151` |
| `$890D` | `$10D` | v | solid |  | ceiling (100%) |  | 56 | 1 | WreckedShipEntrance 4,5 | `$89E7` `$8906` | `$00FF` | `$890D` `$8507` | `$890D` `$8107` |
| `$8128` | `$128` | - | solid |  | ceiling (73%) | fill 26% | 15 | 5 | Attic 103,14 | `$1108` | `$00FF` `$8129` | `$8127` `$8161` | `$8136` `$8129` |
| `$8132` | `$132` | - | solid |  | ceiling (83%) | fill 16% | 12 | 2 | WreckedShipMainShaft 66,3 | `$8111` `$8139` | `$00FF` `$02A6` | `$819A` `$81B6` | `$8532` |
| `$8532` | `$132` | h | solid |  | ceiling (83%) | fill 16% | 12 | 2 | WreckedShipMainShaft 67,3 | `$152D` `$8111` | `$00FF` `$8111` | `$8132` | `$819B` `$81B7` |
| `$8528` | `$128` | h | solid |  | ceiling (83%) | fill 16% | 12 | 4 | WreckedShipMainShaft 74,8 | `$1508` | `$00FF` `$02A6` | `$8137` `$8157` | `$8527` `$8161` |
| `$8CAD` | `$0AD` | hv | solid |  | ceiling (50%) | ceiling, left end 33%, fill 16% | 6 | 1 | Basement 71,3 | `$8151` `$88AD` | `$00FF` `$9040` | `$88AD` `$00FF` | `$88AD` |
| `$81BC` | `$1BC` | - | solid |  | ceiling (50%) | fill 25%, ceiling, left end 25% | 4 | 1 | Basement 62,2 | `$813B` `$813C` | `$0159` `$813B` | `$8151` `$00FF` | `$85BC` |
| `$85BC` | `$1BC` | h | solid |  | ceiling (75%) | fill 25% | 4 | 1 | Basement 63,2 | `$853B` `$853C` | `$0177` `$853B` | `$81BC` | `$813B` `$81BC` |
| `$8537` | `$137` | h | solid |  | ceiling (66%) | fill 33% | 3 | 1 | WreckedShipMainShaft 75,39 | `$1161` `$8131` | `$0158` `$8113` | `$8112` `$8133` | `$8132` `$8134` |
| `$8306` | `$306` | - | solid |  | ceiling (100%) |  | 3 | 1 | Phantoon 2,2 | `$8323` | `$0ACC` | `$8320` | `$8706` |
| `$8706` | `$306` | h | solid |  | ceiling (100%) |  | 3 | 1 | Phantoon 3,2 | `$8323` | `$0ACC` | `$8306` | `$8322` |
| `$8505` | `$105` | h | solid |  | ceiling (50%) | fill 50% | 2 | 1 | WreckedShipEntrance 61,5 | `$8126` `$9840` | `$00FF` `$8504` | `$8107` `$8503` | `$8503` |
| `$8599` | `$199` | h | solid |  | ceiling (100%) |  | 2 | 1 | WreckedShipETank 39,2 | `$8139` | `$00FF` | `$8107` | `$8199` `$8111` |
| `$81FA` | `$1FA` | - | solid |  | ceiling (100%) |  | 1 | 1 | Attic 108,4 | `$81DA` | `$00FF` | `$8138` | `$8111` |
| `$85A1` | `$1A1` | h | solid |  | ceiling (100%) |  | 1 | 1 | WreckedShipETank 2,7 | `$8581` | `$0583` | `$85A2` | `$15A0` |
| `$815B` | `$15B` | - | solid |  | ceiling, left end (47%) | ground, left end 17%, ground 17% | 17 | 3 | Attic 13,4 | `$217E` `$815C` | `$297E` `$817C` | `$00FF` `$8155` | `$855B` |
| `$855B` | `$15B` | h | solid |  | ceiling, right end (47%) | ground, right end 17%, ground 17% | 17 | 3 | Attic 14,4 | `$217F` `$815D` | `$297F` `$817D` | `$815B` | `$00FF` `$8154` |
| `$8156` | `$156` | - | solid |  | ceiling, right end (40%) | fill 40%, wall facing right 20% | 5 | 2 | WreckedShipMainShaft 69,53 | `$8112` `$8521` | `$02A1` `$00FF` | `$8117` `$8133` | `$0158` `$8134` |
| `$8520` | `$120` | h | solid |  | wall facing left (94%) | fill 3%, ceiling, left end 1% | 88 | 6 | WreckedShipEntrance 62,4 | `$8520` `$8560` | `$8520` `$8560` | `$00FF` `$8126` | `$8101` `$8501` |
| `$8560` | `$160` | h | solid |  | wall facing left (86%) | fill 13% | 15 | 3 | WreckedShipEntrance 62,3 | `$8520` `$8137` | `$8520` `$8560` | `$00FF` `$8106` | `$83FF` `$8101` |
| `$815C` | `$15C` | - | solid |  | wall facing left (75%) | fill 25% | 12 | 3 | Attic 66,5 | `$817B` `$815B` | `$815B` `$817B` | `$00FF` `$8544` | `$815D` |
| `$8326` | `$326` | - | solid |  | wall facing left (75%) | ceiling, right end 12%, wall facing right 12% | 8 | 1 | Phantoon 1,5 | `$8326` `$8302` | `$8326` `$040C` | `$8320` `$02AC` | `$8322` `$02AC` |
| `$817C` | `$17C` | - | solid |  | wall facing left (83%) | fill 16% | 6 | 3 | Attic 66,6 | `$815B` `$815C` | `$817B` `$815B` | `$00FF` `$853A` | `$817D` |
| `$8702` | `$302` | h | solid |  | wall facing left (100%) |  | 4 | 1 | Phantoon 14,3 | `$8702` `$8322` | `$8702` `$8326` | `$0ACC` `$02FC` | `$8301` `$8300` |
| `$8120` | `$120` | - | solid |  | wall facing right (86%) | fill 8%, ground, right end 3% | 122 | 7 | WreckedShipEntrance 1,3 | `$8120` `$8160` | `$8120` `$8160` | `$8100` `$8101` | `$00FF` `$01AC` |
| `$8160` | `$160` | - | solid |  | wall facing right (90%) | fill 10% | 20 | 3 | WreckedShipEntrance 1,4 | `$8120` `$8136` | `$8120` `$852E` | `$83FF` `$8110` | `$00FF` `$89E7` |
| `$815D` | `$15D` | - | solid |  | wall facing right (75%) | fill 25% | 12 | 3 | Attic 67,5 | `$857B` `$855B` | `$855B` `$857B` | `$815C` | `$00FF` `$8144` |
| `$817D` | `$17D` | - | solid |  | wall facing right (83%) | fill 16% | 6 | 3 | Attic 67,6 | `$855B` `$815D` | `$857B` `$855B` | `$817C` | `$00FF` `$813A` |
| `$80AD` | `$0AD` | - | solid |  | wall facing right (50%) | fill 50% | 6 | 1 | Basement 70,4 | `$8176` `$84AD` | `$88AD` `$8141` | `$84AD` `$853B` | `$00FF` `$0178` |
| `$8302` | `$302` | - | solid |  | wall facing right (100%) |  | 4 | 1 | Phantoon 1,3 | `$8302` `$8320` | `$8302` `$8326` | `$8301` `$8300` | `$0ACC` `$02FC` |
| `$8584` | `$184` | h | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipETank 1,8 | `$85A2` | `$85A4` | `$8120` | `$0583` |
| `$85A4` | `$1A4` | h | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipETank 1,9 | `$8584` | `$85A3` | `$8120` | `$00FF` |
| `$85A3` | `$1A3` | h | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipETank 1,10 | `$85A4` | `$8198` | `$8120` | `$0580` |
| `$8166` | `$166` | - | solid |  | thin ledge (100%) |  | 1 | 1 | Basement 36,8 | `$00FF` | `$00FF` | `$854E` | `$8128` |
| `$8550` | `$150` | h | solid |  | tip (33%) | ground 33%, ground, left end 33% | 6 | 3 | WreckedShipMainShaft 66,65 | `$00FF` `$02A6` | `$8115` `$02A6` | `$00FF` `$5111` | `$8161` `$814E` |
| `$8150` | `$150` | - | solid |  | tip (66%) | ground 33% | 6 | 2 | WreckedShipMainShaft 71,72 | `$00FF` `$02A6` | `$02A6` `$00FF` | `$8161` `$8528` | `$00FF` `$C176` |
| `$854E` | `$14E` | h | solid |  | tip (75%) | ground 25% | 4 | 2 | WreckedShipMainShaft 67,80 | `$00FF` `$02A6` | `$00FF` `$8115` | `$00FF` `$5111` | `$8161` `$8166` |
| `$1108` | `$108` | - | slope | `$12` | slope, ground (100%) |  | 45 | 5 | Attic 106,10 | `$00FF` | `$1109` `$8128` | `$00FF` `$02A6` | `$1109` `$110A` |
| `$1508` | `$108` | h | slope | `$52` | slope, ground (100%) |  | 24 | 4 | WreckedShipMainShaft 74,7 | `$00FF` | `$8528` `$1509` | `$150A` `$1509` | `$00FF` `$02A6` |
| `$110A` | `$10A` | - | slope | `$13` | slope, ground (100%) |  | 13 | 5 | Attic 107,10 | `$00FF` `$02A6` | `$8136` `$8129` | `$1108` | `$152D` `$112D` |
| `$150A` | `$10A` | h | slope | `$13` | slope, ground (100%) |  | 9 | 3 | WreckedShipMainShaft 73,7 | `$00FF` `$02A6` | `$8137` `$819B` | `$152D` `$1161` | `$1508` |
| `$152D` | `$12D` | h | slope | `$13` | slope, ground (100%) |  | 5 | 1 | WreckedShipMainShaft 71,7 | `$00FF` | `$8532` `$8132` | `$110A` `$152D` | `$150A` `$152D` |
| `$1161` | `$161` | - | slope | `$13` | slope, ground (100%) |  | 5 | 2 | WreckedShipMainShaft 75,38 | `$00FF` `$02A6` | `$8537` `$8137` | `$110A` `$8167` | `$150A` `$852D` |
| `$1165` | `$165` | - | slope | `$13` | slope, ground (100%) |  | 3 | 2 | WreckedShipMainShaft 76,74 | `$02A6` `$02C1` | `$8134` `$8122` | `$110A` `$8550` | `$150A` `$8161` |
| `$150A` | `$10A` | h | slope | `$53` | slope, ground (100%) |  | 3 | 2 | WreckedShipMainShaft 71,88 | `$00FF` `$0158` | `$8137` `$8157` | `$8162` `$152D` | `$1508` |
| `$112D` | `$12D` | - | slope | `$13` | slope, ground (100%) |  | 2 | 2 | WreckedShipMainShaft 76,24 | `$00FF` | `$8132` `$8176` | `$110A` | `$812D` |
| `$112A` | `$12A` | - | slope | `$13` | slope, ground (100%) |  | 2 | 1 | WreckedShipETank 43,10 | `$00FF` | `$8129` | `$110A` | `$81B4` `$812F` |
| `$11CA` | `$1CA` | - | slope | `$15` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 52,7 | `$00FF` | `$815B` | `$00FF` | `$11CB` |
| `$11CB` | `$1CB` | - | slope | `$55` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 53,7 | `$00FF` | `$855B` | `$11CA` | `$00FF` |
| `$1192` | `$192` | - | slope | `$41` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 6,10 | `$00FF` | `$A49C` | `$852A` `$8127` | `$00FF` |
| `$1592` | `$192` | h | slope | `$01` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 21,10 | `$00FF` | `$A09C` | `$00FF` | `$8527` `$852A` |
| `$11B4` | `$1B4` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Attic 108,10 | `$00FF` | `$819A` | `$110A` | `$8111` |
| `$110A` | `$10A` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 76,58 | `$00FF` | `$8136` | `$1108` | `$1161` |
| `$1161` | `$161` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 77,58 | `$00FF` | `$8134` | `$110A` | `$8162` |
| `$1527` | `$127` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 59,88 | `$01AE` | `$8114` | `$110A` | `$8111` |
| `$1167` | `$167` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 74,98 | `$00FF` | `$8136` | `$110A` | `$8161` |
| `$152D` | `$12D` | h | slope | `$53` | slope, ground (100%) |  | 1 | 1 | ElectricDeath 3,23 | `$00FF` | `$8111` | `$852D` | `$150A` |
| `$1164` | `$164` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Basement 39,7 | `$00FF` | `$8111` | `$110A` | `$1161` |
| `$118C` | `$18C` | - | slope | `$41` | slope, ceiling (85%) | slope 7%, slope, ground 7% | 14 | 3 | AssemblyLine 2,5 | `$8176` `$814A` | `$01AC` `$8507` | `$8187` `$8111` | `$018D` |
| `$118F` | `$18F` | - | slope | `$01` | slope, ceiling (80%) | slope, ground 10%, slope 10% | 10 | 3 | AssemblyLine 45,4 | `$11AB` `$81B6` | `$01AF` `$81C6` | `$018E` | `$8186` `$8111` |
| `$11D2` | `$1D2` | - | slope | `$41` | slope, ceiling (100%) |  | 1 | 1 | ElectricDeath 6,19 | `$81B8` | `$00FF` | `$8500` | `$0159` |
| `$1109` | `$109` | - | slope | `$13` | slope (100%) |  | 25 | 4 | Attic 106,11 | `$1108` | `$8136` `$8129` | `$1108` | `$8129` `$8136` |
| `$15B2` | `$1B2` | h | slope | `$01` | slope (100%) |  | 14 | 1 | WreckedShipETank 43,13 | `$15B2` `$8129` | `$15B2` `$812F` | `$00FF` | `$819A` |
| `$11AB` | `$1AB` | - | slope | `$01` | slope (84%) | slope, ceiling 15% | 13 | 3 | AssemblyLine 45,3 | `$8177` `$8111` | `$118F` `$00FF` | `$00FF` `$0179` | `$8186` `$8111` |
| `$1509` | `$109` | h | slope | `$13` | slope (100%) |  | 9 | 2 | WreckedShipMainShaft 70,50 | `$1508` | `$8137` `$814A` | `$814A` `$8137` | `$1508` |
| `$11AA` | `$1AA` | - | slope | `$41` | slope (75%) | slope, ceiling 25% | 8 | 3 | AssemblyLine 2,3 | `$8111` `$8113` | `$8176` `$00FF` | `$8187` `$8136` | `$00FF` `$01AC` |
| `$1109` | `$109` | - | slope | `$53` | slope (100%) |  | 5 | 1 | WreckedShipMainShaft 75,59 | `$1108` | `$8113` `$8136` | `$1108` | `$8136` `$8113` |
| `$1509` | `$109` | h | slope | `$53` | slope (100%) |  | 3 | 2 | WreckedShipMainShaft 72,89 | `$1508` | `$8157` `$814B` | `$8157` `$814B` | `$1508` |
| `$11B2` | `$1B2` | - | slope | `$41` | slope (66%) | slope, ceiling 33% | 3 | 1 | WSEastSuper 2,3 | `$11B2` `$819A` | `$11B2` `$00FF` | `$8121` | `$00FF` |
| `$11D5` | `$1D5` | - | slope | `$82` | slope (100%) |  | 2 | 1 | WreckedShipETank 35,15 | `$00FF` | `$00FF` | `$00FF` | `$15F2` |
| `$15F2` | `$1F2` | h | slope | `$80` | slope (100%) |  | 2 | 1 | WreckedShipETank 36,15 | `$00FF` | `$00FF` | `$11D5` | `$00FF` |
| `$11F2` | `$1F2` | - | slope | `$C0` | slope (100%) |  | 2 | 1 | WreckedShipETank 38,18 | `$00FF` | `$00FF` | `$00FF` | `$15D5` |
| `$15D5` | `$1D5` | h | slope | `$C2` | slope (100%) |  | 2 | 1 | WreckedShipETank 39,18 | `$00FF` | `$00FF` | `$11F2` | `$00FF` |
| `$15A0` | `$1A0` | h | slope | `$C3` | slope (100%) |  | 1 | 1 | WreckedShipETank 3,7 | `$00FF` | `$00FF` | `$85A1` | `$00FF` |
| `$02CC` | `$2CC` | - | air |  | decoration on ground (100%) |  | 6 | 1 | Phantoon 2,12 | `$0044` | `$8705` `$8305` | `$02CC` `$02CB` | `$02CC` `$06CB` |
| `$0177` | `$177` | - | air |  | decoration on ground (100%) |  | 4 | 3 | WreckedShipMainShaft 70,109 | `$85BC` `$8170` | `$853B` `$8112` | `$0159` `$5507` | `$0111` `$018C` |
| `$0111` | `$111` | - | air |  | decoration on ground (100%) |  | 3 | 2 | WreckedShipMainShaft 71,109 | `$8111` `$8107` | `$8122` `$8107` | `$0177` `$0111` | `$0111` `$01AA` |
| `$018C` | `$18C` | - | air |  | decoration on ground (100%) |  | 3 | 2 | Basement 64,12 | `$81BC` `$88AD` | `$813B` `$8154` | `$0177` `$0111` | `$018D` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 70,1 | `$9C63` `$9463` | `$CC1D` | `$811F` `$8118` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 71,1 | `$9C62` `$9462` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 72,1 | `$9862` `$9062` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 73,1 | `$9863` `$9063` | `$581D` | `$0842` | `$811F` `$8118` |
| `$06CB` | `$2CB` | h | air |  | decoration on ground (100%) |  | 2 | 1 | Phantoon 4,12 | `$02BD` `$0044` | `$8705` `$8305` | `$02CC` | `$02DE` `$02DD` |
| `$02CB` | `$2CB` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Phantoon 6,12 | `$0044` `$02BE` | `$8705` `$8305` | `$02DE` `$02DD` | `$02CC` |
| `$018F` | `$18F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 82,105 | `$8103` | `$8162` | `$018E` | `$0176` |
| `$0176` | `$176` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 83,105 | `$8105` | `$8167` | `$018F` | `$00FF` |
| `$01B3` | `$1B3` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 85,105 | `$8101` | `$8167` | `$00FF` | `$0158` |
| `$01AA` | `$1AA` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 73,109 | `$8144` | `$816F` | `$0111` | `$C177` |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 70,126 | `$C41D` | `$9463` | `$853A` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 71,126 | `$541C` | `$9462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 72,126 | `$501C` | `$9062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 73,126 | `$501D` | `$9063` | `$0042` | `$813B` |
| `$0580` | `$180` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipETank 2,10 | `$00FF` | `$8199` | `$85A3` | `$00FF` |
| `$040C` | `$00C` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Phantoon 1,6 | `$8326` | `$D42C` | `$9440` | `$0AAC` |
| `$02DE` | `$2DE` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Phantoon 5,12 | `$02BE` | `$8305` | `$06CB` | `$02CB` |
| `$02DD` | `$2DD` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Phantoon 10,12 | `$02BD` | `$8705` | `$06CB` | `$02CB` |
| `$0159` | `$159` | - | air |  | decoration under ceiling (70%) | decoration on ground 25%, decoration 3% | 27 | 5 | AssemblyLine 4,3 | `$00FF` `$8187` | `$0179` `$813B` | `$00FF` `$018D` | `$8177` `$81B9` |
| `$0158` | `$158` | - | air |  | decoration under ceiling (52%) | decoration 28%, decoration on ground 19% | 21 | 4 | WreckedShipMainShaft 73,42 | `$00FF` `$8537` | `$0178` `$8162` | `$8176` `$81B8` | `$00FF` `$02A6` |
| `$01AC` | `$1AC` | - | air |  | decoration under ceiling (92%) | decoration on ground 7% | 13 | 3 | AssemblyLine 2,6 | `$118C` | `$00FF` `$118C` | `$00FF` `$C40C` | `$01AD` |
| `$01AF` | `$1AF` | - | air |  | decoration under ceiling (87%) | decoration on ground 12% | 8 | 3 | AssemblyLine 45,5 | `$118F` | `$00FF` `$8111` | `$01AE` | `$00FF` `$11AB` |
| `$0ACC` | `$2CC` | v | air |  | decoration under ceiling (100%) |  | 6 | 1 | Phantoon 2,3 | `$8306` `$8706` | `$02FC` `$02FB` | `$0ACC` `$0ACB` | `$0ACC` `$0ECB` |
| `$01E4` | `$1E4` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | WreckedShipMainShaft 7,85 | `$A856` | `$01E2` | `$00FF` | `$05E4` |
| `$05E4` | `$1E4` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | WreckedShipMainShaft 8,85 | `$A856` | `$05E2` | `$01E4` | `$00FF` |
| `$01C3` | `$1C3` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | SpikyDeath 4,4 | `$A856` | `$01E2` | `$00FF` | `$05C3` |
| `$05C3` | `$1C3` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | SpikyDeath 5,4 | `$A856` | `$05E2` | `$01C3` | `$00FF` |
| `$0ECB` | `$2CB` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | Phantoon 4,3 | `$8322` | `$02FC` `$02FB` | `$0ACC` | `$0044` |
| `$0ACB` | `$2CB` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | Phantoon 6,3 | `$8320` | `$02FB` `$02FC` | `$0044` | `$0ACC` |
| `$0583` | `$183` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | WreckedShipETank 2,8 | `$85A1` | `$00FF` | `$8584` | `$00FF` |
| `$02A6` | `$2A6` | - | air |  | decoration (66%) | decoration under ceiling 16%, decoration on ground 16% | 283 | 4 | WreckedShipMainShaft 68,4 | `$02A6` `$00FF` | `$02A6` `$00FF` | `$00FF` `$1508` | `$00FF` `$1108` |
| `$01E2` | `$1E2` | - | air |  | decoration (92%) | decoration on ground 7% | 70 | 2 | WreckedShipMainShaft 7,86 | `$01E2` `$01E4` | `$01E2` `$31E2` | `$00FF` `$A056` | `$05E2` |
| `$05E2` | `$1E2` | h | air |  | decoration (92%) | decoration on ground 7% | 70 | 2 | WreckedShipMainShaft 8,86 | `$05E2` `$05E4` | `$05E2` `$35E2` | `$01E2` | `$00FF` `$A056` |
| `$01BD` | `$1BD` | - | air |  | decoration (64%) | decoration under ceiling 17%, decoration on ground 17% | 56 | 2 | Attic 10,5 | `$01BD` `$8138` | `$01BD` `$019E` | `$00FF` | `$00FF` |
| `$02A0` | `$2A0` | - | air |  | decoration (76%) | decoration under ceiling 23% | 34 | 2 | WreckedShipMainShaft 68,54 | `$02C0` `$8138` | `$02C0` | `$00FF` `$0179` | `$02A1` |
| `$02A1` | `$2A1` | - | air |  | decoration (76%) | decoration under ceiling 23% | 34 | 2 | WreckedShipMainShaft 69,54 | `$02C1` `$8138` | `$02C1` | `$02A0` | `$00FF` `$0178` |
| `$02C0` | `$2C0` | - | air |  | decoration (73%) | decoration on ground 26% | 34 | 2 | WreckedShipMainShaft 68,55 | `$02A0` | `$02A0` `$853E` | `$00FF` | `$02C1` |
| `$02C1` | `$2C1` | - | air |  | decoration (73%) | decoration on ground 26% | 34 | 2 | WreckedShipMainShaft 69,55 | `$02A1` | `$02A1` `$813E` | `$02C0` | `$00FF` |
| `$0179` | `$179` | - | air |  | decoration (100%) |  | 20 | 4 | AssemblyLine 4,4 | `$0159` | `$00FF` `$018E` | `$00FF` `$01AD` | `$00FF` `$11AB` |
| `$02AC` | `$2AC` | - | air |  | decoration (100%) |  | 20 | 1 | Phantoon 2,5 | `$02FC` `$02FB` | `$0AAC` `$0044` | `$02AC` `$02AD` | `$02AC` `$02AD` |
| `$0044` | `$044` | - | air |  | decoration (88%) | decoration under ceiling 11% | 18 | 1 | Phantoon 5,3 | `$02AC` `$8300` | `$02CC` `$02FC` | `$0044` `$02DB` | `$0044` `$02DB` |
| `$018D` | `$18D` | - | air |  | decoration (41%) | decoration under ceiling 41%, decoration on ground 17% | 17 | 5 | AssemblyLine 3,5 | `$00FF` `$816A` | `$01AD` `$8111` | `$118C` `$018C` | `$00FF` `$0159` |
| `$0178` | `$178` | - | air |  | decoration (88%) | decoration on ground 11% | 17 | 4 | WreckedShipMainShaft 73,43 | `$0158` | `$00FF` `$0158` | `$00FF` `$8176` | `$00FF` `$02A6` |
| `$01AD` | `$1AD` | - | air |  | decoration (100%) |  | 13 | 3 | AssemblyLine 3,6 | `$018D` | `$00FF` `$018D` | `$01AC` | `$00FF` `$0179` |
| `$018E` | `$18E` | - | air |  | decoration (63%) | decoration on ground 27%, decoration under ceiling 9% | 11 | 3 | AssemblyLine 44,4 | `$0179` `$00FF` | `$01AE` `$8161` | `$00FF` `$018D` | `$118F` `$018F` |
| `$019E` | `$19E` | - | air |  | decoration (100%) |  | 8 | 1 | Attic 10,8 | `$01BD` | `$019D` | `$00FF` | `$00FF` |
| `$019D` | `$19D` | - | air |  | decoration (100%) |  | 8 | 1 | Attic 10,9 | `$019E` | `$01BE` | `$00FF` | `$00FF` |
| `$01BE` | `$1BE` | - | air |  | decoration (100%) |  | 8 | 1 | Attic 10,10 | `$019D` | `$01BD` | `$00FF` | `$00FF` |
| `$01AE` | `$1AE` | - | air |  | decoration (87%) | decoration on ground 12% | 8 | 3 | AssemblyLine 44,5 | `$018E` | `$00FF` `$1527` | `$00FF` `$01AD` | `$01AF` |
| `$02FC` | `$2FC` | - | air |  | decoration (100%) |  | 8 | 1 | Phantoon 2,4 | `$0ACC` `$0044` | `$02AC` | `$02FB` `$02FC` | `$02FB` `$02FC` |
| `$02FB` | `$2FB` | - | air |  | decoration (100%) |  | 8 | 1 | Phantoon 3,4 | `$02DB` `$0ACC` | `$02AC` `$02AD` | `$02FC` `$032F` | `$02FC` `$0330` |
| `$0AAC` | `$2AC` | v | air |  | decoration (100%) |  | 8 | 1 | Phantoon 2,6 | `$02AC` `$02AD` | `$030F` `$02BB` | `$0AAC` `$0B0C` | `$0AAC` `$0B0C` |
| `$02AD` | `$2AD` | - | air |  | decoration (100%) |  | 4 | 1 | Phantoon 3,5 | `$02FB` `$032E` | `$0AAC` `$0044` | `$02AC` `$02AD` | `$02AC` `$02AD` |
| `$0B0C` | `$30C` | v | air |  | decoration (100%) |  | 4 | 1 | Phantoon 5,6 | `$02AC` | `$02BB` `$0311` | `$0AAC` `$0B0C` | `$0B0C` `$0AAC` |
| `$02BB` | `$2BB` | - | air |  | decoration (100%) |  | 4 | 1 | Phantoon 3,7 | `$0AAC` `$0B0C` | `$02DB` | `$030F` `$0311` | `$0310` `$030E` |
| `$02DB` | `$2DB` | - | air |  | decoration (100%) |  | 4 | 1 | Phantoon 3,8 | `$02BB` | `$02FB` | `$0044` | `$0044` |
| `$030F` | `$30F` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 2,7 | `$0AAC` | `$0044` | `$D42C` `$030E` | `$02BB` |
| `$0310` | `$310` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 4,7 | `$0AAC` `$0B0C` | `$0044` | `$02BB` | `$0311` |
| `$0311` | `$311` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 5,7 | `$0B0C` `$0AAC` | `$0044` | `$0310` | `$02BB` |
| `$030E` | `$30E` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 7,7 | `$0AAC` | `$0044` | `$02BB` | `$030F` `$8326` |
| `$032F` | `$32F` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 2,9 | `$0044` | `$02AC` `$02AD` | `$DC0C` `$032E` | `$02FB` |
| `$0330` | `$330` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 4,9 | `$0044` | `$02AC` | `$02FB` | `$0331` |
| `$0331` | `$331` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 5,9 | `$0044` | `$02AC` | `$0330` | `$02FB` |
| `$032E` | `$32E` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 7,9 | `$0044` | `$02AD` `$02AC` | `$02FB` | `$032F` `$8326` |
| `$02BD` | `$2BD` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 4,11 | `$02AC` | `$06CB` `$02DD` | `$0044` | `$02BE` |
| `$02BE` | `$2BE` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 5,11 | `$02AC` | `$02DE` `$02CB` | `$02BD` | `$0044` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,6 | `$8101` `$810F` | `$9460` | `$83FF` | `$C40C` `$040C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,7 | `$9440` | `$9C60` | `$83FF` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,8 | `$9460` | `$9C40` | `$83FF` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,9 | `$9C60` | `$8101` `$8105` | `$83FF` | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,6 | `$8101` `$8110` | `$9060` | `$C00C` | `$83FF` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,7 | `$9040` | `$9860` | `$D02C` | `$83FF` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,8 | `$9060` | `$9840` | `$D82C` | `$83FF` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,9 | `$9860` | `$812E` `$8121` | `$D80C` | `$83FF` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 70,127 | `$0443` | `$0C43` | `$853A` `$8119` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 71,127 | `$0442` | `$0C42` | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 72,127 | `$0042` | `$0842` | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 73,127 | `$0043` | `$0843` | `$9062` | `$813A` `$8119` |
| `$9443` | `$043` | h | door |  | door (100%) |  | 1 | 1 | Attic 70,15 | `$C41D` |  | `$853C` | `$9442` |
| `$9442` | `$042` | h | door |  | door (100%) |  | 1 | 1 | Attic 71,15 | `$541C` |  | `$9443` | `$9042` |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | Attic 72,15 | `$501C` |  | `$9442` | `$9043` |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | Attic 73,15 | `$501D` |  | `$9042` | `$813C` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 70,0 |  | `$0C43` | `$8119` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 71,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 72,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 73,0 |  | `$0843` | `$9862` | `$8119` |
| `$D511` | `$111` | h | vertical extension |  | extension (100%) |  | 16 | 1 | WreckedShipMainShaft 68,31 | `$5511` `$C511` | `$5511` `$C511` | `$D511` `$D177` | `$D511` `$D176` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 13 | 11 | WreckedShipEntrance 1,7 | `$C40C` `$040C` | `$DC2C` | `$9460` | `$00FF` `$030F` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 13 | 11 | WreckedShipEntrance 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$0044` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 13 | 11 | WreckedShipEntrance 1,9 | `$DC2C` | `$8111` `$8103` | `$9C40` | `$00FF` `$032F` |
| `$5111` | `$111` | - | horizontal extension |  | extension (100%) |  | 13 | 2 | WreckedShipMainShaft 68,106 | `$00FF` `$5111` | `$D111` `$00FF` | `$C111` `$C177` | `$8550` `$81B9` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 12 | 10 | WreckedShipEntrance 62,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 12 | 10 | WreckedShipEntrance 62,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 12 | 10 | WreckedShipEntrance 62,9 | `$D82C` | `$812E` `$8503` | `$00FF` | `$9840` |
| `$5511` | `$111` | h | horizontal extension |  | extension (100%) |  | 9 | 1 | WreckedShipMainShaft 68,30 | `$D511` `$852D` | `$D511` `$D176` | `$C511` `$C177` | `$C511` `$8177` |
| `$D111` | `$111` | - | vertical extension |  | extension (100%) |  | 9 | 2 | WreckedShipMainShaft 72,107 | `$5111` `$C111` | `$8111` `$8114` | `$D111` `$D176` | `$D111` `$8144` |
| `$D176` | `$176` | - | vertical extension |  | extension (100%) |  | 5 | 1 | WreckedShipMainShaft 76,31 | `$5111` `$5511` | `$5176` `$C17A` | `$D511` `$D111` | `$8177` `$D111` |
| `$5507` | `$107` | h | horizontal extension |  | extension (100%) |  | 5 | 2 | WreckedShipMainShaft 90,105 | `$8507` | `$8507` `$852E` | `$F520` `$F560` | `$8111` `$00FF` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 2 | 2 | Attic 71,14 | `$00FF` | `$9442` `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | Attic 72,14 | `$00FF` | `$9042` `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | Attic 73,14 | `$00FF` | `$9043` `$0043` | `$501C` | `$813E` `$8154` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 71,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 72,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 73,2 | `$0843` | `$00FF` | `$581C` | `$8118` `$8138` |
| `$D177` | `$177` | - | vertical extension |  | extension (100%) |  | 2 | 1 | WreckedShipMainShaft 67,31 | `$C177` | `$C177` `$8511` | `$8176` | `$D511` |
| `$5176` | `$176` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 76,32 | `$D176` `$8111` | `$D176` `$00FF` | `$C511` `$C111` | `$8177` `$8107` |
| `$5160` | `$160` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WreckedShipMainShaft 64,87 | `$8120` | `$852E` | `$F520` | `$00FF` |
| `$5120` | `$120` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WreckedShipMainShaft 80,105 | `$8105` | `$852E` | `$F520` | `$018E` |
| `$55BC` | `$1BC` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | Basement 67,12 | `$853B` | `$853B` | `$F1BC` | `$0159` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 4896 | 12 | WreckedShipEntrance 2,6 | `$00FF` `$8138` | `$00FF` `$30FF` | `$00FF` `$02A6` | `$00FF` `$02A6` |
| `$210B` | `$10B` | - | spike air |  | spike air, tip (73%) | spike air, ground, right end 26% | 19 | 2 | AssemblyLine 11,12 | `$00FF` | `$A12B` `$813C` | `$210C` `$853C` | `$210C` |
| `$210C` | `$10C` | - | spike air |  | spike air, tip (78%) | spike air, ground, left end 21% | 19 | 2 | AssemblyLine 12,12 | `$00FF` | `$A12C` `$853C` | `$210B` | `$210B` `$813C` |
| `$297E` | `$17E` | v | spike air |  | spike air, tip (100%) |  | 9 | 2 | Attic 13,5 | `$815B` | `$00FF` | `$00FF` | `$297F` |
| `$297F` | `$17F` | v | spike air |  | spike air, tip (100%) |  | 9 | 2 | Attic 14,5 | `$855B` | `$00FF` | `$297E` | `$00FF` |
| `$217E` | `$17E` | - | spike air |  | spike air, tip (100%) |  | 6 | 2 | Attic 18,11 | `$00FF` | `$815B` | `$00FF` | `$217F` |
| `$217F` | `$17F` | - | spike air |  | spike air, tip (100%) |  | 6 | 2 | Attic 19,11 | `$00FF` | `$855B` | `$217E` | `$00FF` |
| `$30FF` | `$0FF` | - | special air |  | special air, tip (90%) | special air, ground, right end 5%, special air, ground, left end 4% | 137 | 4 | WreckedShipEntrance 4,9 | `$00FF` | `$810D` | `$30FF` `$00FF` | `$30FF` `$00FF` |
| `$31E2` | `$1E2` | - | special air |  | special air, tip (100%) |  | 5 | 1 | WreckedShipMainShaft 7,92 | `$01E2` | `$810D` | `$30FF` | `$35E2` |
| `$35E2` | `$1E2` | h | special air |  | special air, tip (100%) |  | 5 | 1 | WreckedShipMainShaft 8,92 | `$05E2` | `$810D` | `$31E2` | `$30FF` |
| `$A856` | `$056` | v | spike |  | spike, ceiling, left end (50%) | spike, ceiling, right end 50% | 20 | 2 | WreckedShipMainShaft 7,84 | `$8186` `$8187` | `$01E4` `$05E4` | `$00FF` `$A856` | `$A856` `$00FF` |
| `$A12C` | `$12C` | - | spike |  | spike, ground (100%) |  | 15 | 1 | WreckedShipETank 9,29 | `$210C` `$210B` | `$8101` | `$A12B` `$A1A5` | `$A12B` `$A1A5` |
| `$A12B` | `$12B` | - | spike |  | spike, ground (100%) |  | 9 | 1 | WreckedShipETank 8,29 | `$210B` | `$8101` | `$A12C` `$8507` | `$A12C` |
| `$A1A5` | `$1A5` | - | spike |  | spike, ground (100%) |  | 6 | 1 | WreckedShipETank 12,29 | `$210B` `$210C` | `$8101` | `$A12C` | `$A12C` `$A12B` |
| `$A056` | `$056` | - | spike |  | spike, ground, left end (36%) | spike, ground, right end 36%, spike, ground 27% | 22 | 2 | WreckedShipMainShaft 12,92 | `$00FF` | `$8186` `$8187` | `$A056` `$30FF` | `$A056` `$30FF` |
| `$A09C` | `$09C` | - | spike |  | spike, wall facing left (100%) |  | 4 | 1 | WSEastSuper 21,11 | `$1592` `$A09C` | `$A09C` `$810D` | `$00FF` `$30FF` | `$81A8` `$8144` |
| `$A49C` | `$09C` | h | spike |  | spike, wall facing right (100%) |  | 4 | 1 | WSEastSuper 6,11 | `$1192` `$A49C` | `$A49C` `$810D` | `$8544` `$81A8` | `$00FF` `$30FF` |
| `$C111` | `$111` | - | shootable block |  | shootable block, fill (40%) | shootable block, thin ledge 30%, shootable block, ground 20% | 10 | 2 | WreckedShipMainShaft 71,106 | `$00FF` `$C176` | `$D111` `$00FF` | `$8176` `$81B8` | `$5111` `$D111` |
| `$C511` | `$111` | h | shootable block |  | shootable block, fill (100%) |  | 8 | 1 | WreckedShipMainShaft 69,30 | `$D511` `$852D` | `$D511` | `$5511` | `$5511` `$5176` |
| `$C177` | `$177` | - | shootable block |  | shootable block, fill (60%) | shootable block, wall facing left 20%, shootable block, ceiling 20% | 5 | 2 | WreckedShipMainShaft 67,30 | `$8111` `$C17A` | `$D177` `$C111` | `$8176` `$01AA` | `$5111` `$5511` |
| `$C176` | `$176` | - | shootable block |  | shootable block, ground (66%) | shootable block, wall facing right 33% | 3 | 1 | WreckedShipMainShaft 67,106 | `$00FF` `$D111` | `$C111` `$8111` | `$8150` `$8114` | `$5111` `$0159` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, ground (50%) | shootable block, thin ledge 50% | 2 | 2 | Attic 70,14 | `$00FF` | `$9443` `$0443` | `$853E` `$8155` | `$541C` |
| `$C17A` | `$17A` | - | shootable block |  | shootable block, ground (50%) | shootable block, ceiling 50% | 2 | 1 | WreckedShipMainShaft 67,29 | `$00FF` `$D176` | `$C177` `$00FF` | `$8527` `$819A` | `$8127` `$819B` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | WreckedShipMainShaft 70,2 | `$0C43` | `$00FF` | `$8118` `$8138` | `$5C1C` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 12 | 10 | WreckedShipEntrance 62,6 | `$8520` `$8186` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 12 | 10 | WreckedShipEntrance 1,6 | `$8187` `$8507` | `$D42C` | `$9440` | `$00FF` `$01AC` |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, ceiling (100%) |  | 7 | 1 | WreckedShipETank 11,2 | `$8139` | `$00FF` | `$E0B7` `$8198` | `$E0B7` `$8199` |
| `$F520` | `$120` | h | bomb block |  | bomb block, wall facing left (100%) |  | 4 | 2 | WreckedShipMainShaft 63,87 | `$8110` `$8560` | `$8520` `$8121` | `$00FF` | `$5507` `$5160` |
| `$F560` | `$160` | h | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | WSEastSuper 45,5 | `$8520` | `$8520` `$8144` | `$00FF` | `$5507` |
| `$F107` | `$107` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | WreckedShipMainShaft 89,105 | `$8104` | `$812E` | `$00FF` | `$5507` |
| `$F1BC` | `$1BC` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Basement 66,12 | `$813B` | `$813B` | `$018D` | `$55BC` |
