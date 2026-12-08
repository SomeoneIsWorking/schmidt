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

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$810D` | `$10D` | - | solid |  | ground (97%) | fill 2% | 151 | 4 | WreckedShipEntrance 4,10 |
| `$813E` | `$13E` | - | solid |  | ground (91%) | fill 8% | 74 | 3 | Attic 110,10 |
| `$853E` | `$13E` | h | solid |  | ground (91%) | fill 8% | 74 | 3 | Attic 111,10 |
| `$8161` | `$161` | - | solid |  | ground (46%) | fill 37%, thin ledge 16% | 43 | 5 | WreckedShipEntrance 3,13 |
| `$8162` | `$162` | - | solid |  | ground (52%) | fill 47% | 23 | 4 | WreckedShipEntrance 8,13 |
| `$8154` | `$154` | - | solid |  | ground (52%) | fill 42%, wall facing left 4% | 21 | 3 | WreckedShipMainShaft 64,125 |
| `$8155` | `$155` | - | solid |  | ground (50%) | fill 45%, wall facing right 5% | 20 | 3 | WreckedShipMainShaft 65,125 |
| `$8127` | `$127` | - | solid |  | ground (58%) | tip 29%, ground, left end 5% | 17 | 5 | AssemblyLine 43,9 |
| `$852D` | `$12D` | h | solid |  | ground (58%) | fill 35%, thin ledge 5% | 17 | 2 | WreckedShipMainShaft 65,12 |
| `$812A` | `$12A` | - | solid |  | ground (69%) | fill 30% | 13 | 4 | Attic 100,14 |
| `$8527` | `$127` | h | solid |  | ground (53%) | tip 30%, thin ledge 15% | 13 | 4 | AssemblyLine 44,9 |
| `$8167` | `$167` | - | solid |  | ground (72%) | fill 27% | 11 | 2 | WreckedShipMainShaft 77,38 |
| `$8165` | `$165` | - | solid |  | ground (87%) | thin ledge 12% | 8 | 2 | WreckedShipMainShaft 68,65 |
| `$8705` | `$305` | h | solid |  | ground (75%) | fill 25% | 8 | 1 | Phantoon 0,13 |
| `$8305` | `$305` | - | solid |  | ground (75%) | fill 25% | 8 | 1 | Phantoon 1,13 |
| `$805D` | `$05D` | - | solid |  | ground (80%) | ground, right end 20% | 5 | 5 | AssemblyLine 45,9 |
| `$816F` | `$16F` | - | solid |  | ground (25%) | ceiling 25%, fill 25% | 4 | 3 | WreckedShipMainShaft 73,110 |
| `$81B4` | `$1B4` | - | solid |  | ground (100%) |  | 4 | 2 | WreckedShipETank 44,10 |
| `$81A7` | `$1A7` | - | solid |  | ground (66%) | ground, right end 33% | 3 | 2 | WreckedShipMainShaft 1,90 |
| `$852A` | `$12A` | h | solid |  | ground (100%) |  | 3 | 1 | WSEastSuper 5,10 |
| `$85B4` | `$1B4` | h | solid |  | ground (100%) |  | 1 | 1 | Attic 99,14 |
| `$814E` | `$14E` | - | solid |  | ground (100%) |  | 1 | 1 | WreckedShipMainShaft 70,106 |
| `$8582` | `$182` | h | solid |  | ground (100%) |  | 1 | 1 | WreckedShipETank 1,6 |
| `$81B5` | `$1B5` | - | solid |  | ground (100%) |  | 1 | 1 | WSEastSuper 4,10 |
| `$81B9` | `$1B9` | - | solid |  | ground, left end (41%) | fill 25%, thin ledge 8% | 12 | 3 | WreckedShipMainShaft 67,58 |
| `$84AD` | `$0AD` | h | solid |  | ground, left end (75%) | fill 25% | 4 | 1 | Basement 77,10 |
| `$81B8` | `$1B8` | - | solid |  | ground, right end (30%) | fill 30%, tip 15% | 13 | 3 | WreckedShipMainShaft 70,58 |
| `$81A9` | `$1A9` | - | solid |  | ground, right end (50%) | ground, left end 37%, ground 12% | 8 | 1 | AssemblyLine 4,10 |
| `$8581` | `$181` | h | solid |  | ground, right end (100%) |  | 1 | 1 | WreckedShipETank 2,6 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 8704 | 1 | WreckedShipMainShaft 0,0 |
| `$8101` | `$101` | - | solid |  | fill (99%) | ceiling 0%, ground 0% | 703 | 11 | WreckedShipEntrance 2,10 |
| `$8111` | `$111` | - | solid |  | fill (74%) | ceiling 21%, ground 3% | 560 | 11 | Attic 2,2 |
| `$8121` | `$121` | - | solid |  | fill (97%) | ceiling 2% | 304 | 8 | WreckedShipEntrance 2,2 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 240 | 1 | WreckedShipEntrance 0,0 |
| `$813C` | `$13C` | - | solid |  | fill (93%) | wall facing left 4%, ground 1% | 210 | 5 | Attic 110,11 |
| `$853C` | `$13C` | h | solid |  | fill (96%) | wall facing right 1%, ground 1% | 205 | 4 | Attic 111,11 |
| `$8119` | `$119` | - | solid |  | fill (100%) |  | 145 | 4 | WreckedShipMainShaft 64,0 |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 142 | 3 | Attic 0,1 |
| `$811F` | `$11F` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 128 | 2 | Attic 0,0 |
| `$8100` | `$100` | - | solid |  | fill (84%) | ceiling 11%, ground 4% | 114 | 7 | Attic 1,11 |
| `$8118` | `$118` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 113 | 5 | AssemblyLine 0,0 |
| `$8122` | `$122` | - | solid |  | fill (87%) | ceiling 10%, ground 2% | 99 | 5 | WreckedShipEntrance 9,2 |
| `$81FF` | `$1FF` | - | solid |  | fill (100%) |  | 95 | 1 | Attic 3,3 |
| `$8186` | `$186` | - | solid |  | fill (57%) | ceiling 34%, wall facing left 8% | 87 | 6 | Attic 110,2 |
| `$8199` | `$199` | - | solid |  | fill (75%) | ceiling 17%, ground 6% | 87 | 6 | Attic 2,5 |
| `$8187` | `$187` | - | solid |  | fill (58%) | ceiling 34%, wall facing right 7% | 81 | 5 | AssemblyLine 1,2 |
| `$8198` | `$198` | - | solid |  | fill (76%) | ceiling 18%, ground 5% | 71 | 7 | Attic 1,2 |
| `$8107` | `$107` | - | solid |  | fill (75%) | wall facing left 11%, ceiling 8% | 69 | 9 | WreckedShipEntrance 60,5 |
| `$8123` | `$123` | - | solid |  | fill (100%) |  | 63 | 5 | WreckedShipEntrance 3,2 |
| `$8507` | `$107` | h | solid |  | fill (72%) | wall facing right 17%, ceiling 8% | 62 | 9 | WreckedShipEntrance 3,5 |
| `$8500` | `$100` | h | solid |  | fill (90%) | ceiling 6%, ground 3% | 62 | 3 | WreckedShipMainShaft 64,4 |
| `$814B` | `$14B` | - | solid |  | fill (86%) | ceiling 13% | 58 | 3 | WreckedShipMainShaft 79,74 |
| `$813B` | `$13B` | - | solid |  | fill (86%) | wall facing left 7%, ground 5% | 53 | 3 | WreckedShipMainShaft 68,126 |
| `$819A` | `$19A` | - | solid |  | fill (87%) | ceiling 12% | 49 | 5 | Attic 108,11 |
| `$8144` | `$144` | - | solid |  | fill (93%) | ceiling 4%, ground 2% | 48 | 4 | WreckedShipMainShaft 79,30 |
| `$812D` | `$12D` | - | solid |  | fill (91%) | ground 6%, thin ledge 2% | 47 | 4 | WreckedShipEntrance 2,13 |
| `$81E7` | `$1E7` | - | solid |  | fill (100%) |  | 45 | 1 | WreckedShipEntrance 32,3 |
| `$81E8` | `$1E8` | - | solid |  | fill (100%) |  | 45 | 1 | WreckedShipEntrance 32,4 |
| `$8135` | `$135` | - | solid |  | fill (97%) | ceiling 2% | 45 | 5 | AssemblyLine 7,12 |
| `$8134` | `$134` | - | solid |  | fill (97%) | ceiling 2% | 45 | 5 | AssemblyLine 17,12 |
| `$8106` | `$106` | - | solid |  | fill (100%) |  | 44 | 1 | WreckedShipEntrance 33,3 |
| `$8126` | `$126` | - | solid |  | fill (100%) |  | 44 | 1 | WreckedShipEntrance 33,4 |
| `$8544` | `$144` | h | solid |  | fill (95%) | wall facing right 2%, ceiling 2% | 42 | 4 | WreckedShipMainShaft 64,30 |
| `$8176` | `$176` | - | solid |  | fill (42%) | wall facing right 27%, ceiling, right end 17% | 40 | 6 | AssemblyLine 2,4 |
| `$853B` | `$13B` | h | solid |  | fill (90%) | ground 7%, wall facing right 2% | 40 | 2 | SpikyDeath 1,12 |
| `$8501` | `$101` | h | solid |  | fill (89%) | ground 10% | 39 | 5 | WreckedShipEntrance 61,10 |
| `$8177` | `$177` | - | solid |  | fill (48%) | wall facing left 23%, ceiling, left end 23% | 39 | 4 | AssemblyLine 5,3 |
| `$8136` | `$136` | - | solid |  | fill (78%) | ceiling 21% | 37 | 4 | WreckedShipMainShaft 71,42 |
| `$8137` | `$137` | - | solid |  | fill (75%) | ceiling 21%, wall facing left 3% | 33 | 4 | WreckedShipMainShaft 79,39 |
| `$8129` | `$129` | - | solid |  | fill (93%) | ceiling 6% | 30 | 2 | Attic 107,11 |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 29 | 2 | WSWestSuper 12,12 |
| `$8110` | `$110` | - | solid |  | fill (96%) | ceiling 3% | 28 | 5 | Attic 111,2 |
| `$815A` | `$15A` | - | solid |  | fill (100%) |  | 27 | 2 | Attic 66,0 |
| `$855A` | `$15A` | h | solid |  | fill (100%) |  | 27 | 2 | Attic 67,0 |
| `$853A` | `$13A` | h | solid |  | fill (92%) | wall facing right 7% | 27 | 3 | WreckedShipMainShaft 65,126 |
| `$816A` | `$16A` | - | solid |  | fill (96%) | ceiling 3% | 26 | 4 | WreckedShipEntrance 12,2 |
| `$8148` | `$148` | - | solid |  | fill (95%) | ceiling 4% | 23 | 3 | WreckedShipEntrance 0,2 |
| `$810F` | `$10F` | - | solid |  | fill (95%) | ceiling 4% | 22 | 4 | AssemblyLine 0,2 |
| `$8149` | `$149` | - | solid |  | fill (85%) | ceiling 14% | 21 | 5 | WreckedShipEntrance 8,2 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 21 | 4 | WreckedShipMainShaft 69,50 |
| `$817A` | `$17A` | - | solid |  | fill (85%) | ceiling 14% | 21 | 3 | WreckedShipMainShaft 65,53 |
| `$816B` | `$16B` | - | solid |  | fill (90%) | ceiling 10% | 20 | 4 | WreckedShipEntrance 7,2 |
| `$8511` | `$111` | h | solid |  | fill (85%) | ground 10%, ceiling 5% | 20 | 2 | WreckedShipMainShaft 76,29 |
| `$8113` | `$113` | - | solid |  | fill (90%) | ceiling 10% | 20 | 2 | WreckedShipMainShaft 77,39 |
| `$8114` | `$114` | - | solid |  | fill (80%) | ceiling 20% | 20 | 2 | WreckedShipMainShaft 78,39 |
| `$8117` | `$117` | - | solid |  | fill (85%) | ceiling 15% | 20 | 3 | WreckedShipMainShaft 68,53 |
| `$8115` | `$115` | - | solid |  | fill (84%) | ceiling 15% | 19 | 3 | WreckedShipMainShaft 67,53 |
| `$8104` | `$104` | - | solid |  | fill (94%) | ceiling 5% | 18 | 3 | WreckedShipEntrance 0,4 |
| `$812E` | `$12E` | - | solid |  | fill (100%) |  | 18 | 7 | WreckedShipEntrance 62,13 |
| `$817B` | `$17B` | - | solid |  | fill (100%) |  | 18 | 2 | Attic 13,0 |
| `$857B` | `$17B` | h | solid |  | fill (100%) |  | 18 | 2 | Attic 14,0 |
| `$81A8` | `$1A8` | - | solid |  | fill (94%) | wall facing right 5% | 18 | 2 | WreckedShipMainShaft 1,92 |
| `$819B` | `$19B` | - | solid |  | fill (70%) | ceiling 29% | 17 | 3 | WreckedShipMainShaft 73,8 |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 16 | 1 | WreckedShipEntrance 60,0 |
| `$8124` | `$124` | - | solid |  | fill (93%) | ceiling 6% | 16 | 2 | WreckedShipEntrance 1,2 |
| `$814A` | `$14A` | - | solid |  | fill (93%) | ceiling 6% | 16 | 3 | WreckedShipEntrance 10,2 |
| `$8926` | `$126` | v | solid |  | fill (100%) |  | 16 | 1 | WreckedShipEntrance 3,3 |
| `$8906` | `$106` | v | solid |  | fill (100%) |  | 16 | 1 | WreckedShipEntrance 3,4 |
| `$8105` | `$105` | - | solid |  | fill (87%) | ceiling 12% | 16 | 3 | WreckedShipEntrance 63,4 |
| `$852E` | `$12E` | h | solid |  | fill (100%) |  | 16 | 6 | WreckedShipEntrance 1,13 |
| `$8133` | `$133` | - | solid |  | fill (81%) | ceiling 18% | 16 | 2 | WreckedShipMainShaft 64,34 |
| `$8125` | `$125` | - | solid |  | fill (100%) |  | 16 | 2 | WreckedShipMainShaft 79,64 |
| `$8303` | `$303` | - | solid |  | fill (100%) |  | 16 | 1 | Phantoon 0,0 |
| `$8323` | `$323` | - | solid |  | fill (100%) |  | 16 | 1 | Phantoon 0,1 |
| `$89E8` | `$1E8` | v | solid |  | fill (100%) |  | 15 | 1 | WreckedShipEntrance 2,3 |
| `$89E7` | `$1E7` | v | solid |  | fill (100%) |  | 15 | 1 | WreckedShipEntrance 2,4 |
| `$8103` | `$103` | - | solid |  | fill (71%) | ceiling 21%, thin ledge 7% | 14 | 2 | WreckedShipEntrance 0,3 |
| `$8102` | `$102` | - | solid |  | fill (85%) | thin ledge 7%, ceiling 7% | 14 | 4 | WreckedShipEntrance 63,3 |
| `$8169` | `$169` | - | solid |  | fill (100%) |  | 14 | 4 | WreckedShipEntrance 0,13 |
| `$8151` | `$151` | - | solid |  | fill (57%) | ceiling 42% | 14 | 1 | Basement 53,2 |
| `$813A` | `$13A` | - | solid |  | fill (92%) | wall facing left 7% | 13 | 3 | WreckedShipMainShaft 64,126 |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 12 | 1 | WreckedShipMainShaft 81,126 |
| `$8142` | `$142` | - | solid |  | fill (83%) | wall facing right 8%, ground 8% | 12 | 1 | Basement 0,3 |
| `$8188` | `$188` | - | solid |  | fill (100%) |  | 11 | 1 | WreckedShipMainShaft 81,98 |
| `$8190` | `$190` | - | solid |  | fill (100%) |  | 10 | 2 | AssemblyLine 6,12 |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 10 | 2 | AssemblyLine 8,12 |
| `$8112` | `$112` | - | solid |  | fill (80%) | ground 20% | 10 | 1 | WreckedShipMainShaft 74,39 |
| `$8157` | `$157` | - | solid |  | fill (50%) | ceiling, left end 40%, wall facing left 10% | 10 | 2 | WreckedShipMainShaft 72,53 |
| `$8141` | `$141` | - | solid |  | fill (60%) | wall facing right 30%, ground, right end 10% | 10 | 1 | Basement 1,3 |
| `$8164` | `$164` | - | solid |  | fill (66%) | thin ledge 22%, ground 11% | 9 | 2 | WreckedShipEntrance 5,13 |
| `$8152` | `$152` | - | solid |  | fill (33%) | ceiling 33%, ground 22% | 9 | 2 | WreckedShipMainShaft 81,102 |
| `$88AD` | `$0AD` | v | solid |  | fill (44%) | ceiling 22%, wall facing right 22% | 9 | 1 | Basement 70,3 |
| `$8322` | `$322` | - | solid |  | fill (77%) | ceiling 22% | 9 | 1 | Phantoon 4,2 |
| `$8300` | `$300` | - | solid |  | fill (75%) | ceiling 25% | 8 | 1 | Phantoon 0,2 |
| `$8158` | `$158` | - | solid |  | fill (100%) |  | 7 | 3 | WreckedShipMainShaft 85,101 |
| `$856F` | `$16F` | h | solid |  | fill (42%) | wall facing left 42%, ceiling 14% | 7 | 3 | WreckedShipMainShaft 78,109 |
| `$8503` | `$103` | h | solid |  | fill (100%) |  | 6 | 2 | WreckedShipEntrance 62,5 |
| `$811E` | `$11E` | - | solid |  | fill (100%) |  | 6 | 2 | WreckedShipMainShaft 75,99 |
| `$814D` | `$14D` | - | solid |  | fill (100%) |  | 6 | 1 | WreckedShipMainShaft 65,127 |
| `$8140` | `$140` | - | solid |  | fill (83%) | wall facing right 16% | 6 | 1 | Basement 79,3 |
| `$81A6` | `$1A6` | - | solid |  | fill (66%) | ground 33% | 6 | 1 | GravitySuit 6,3 |
| `$8170` | `$170` | - | solid |  | fill (60%) | ceiling 20%, wall facing right 20% | 5 | 3 | WreckedShipMainShaft 66,108 |
| `$856E` | `$16E` | h | solid |  | fill (80%) | ceiling 20% | 5 | 3 | WreckedShipMainShaft 78,111 |
| `$8194` | `$194` | - | solid |  | fill (100%) |  | 5 | 1 | WreckedShipMainShaft 81,125 |
| `$8320` | `$320` | - | solid |  | fill (60%) | ceiling 40% | 5 | 1 | Phantoon 1,2 |
| `$8130` | `$130` | - | solid |  | fill (100%) |  | 5 | 2 | SpongeBath 30,14 |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 4 | 2 | WreckedShipMainShaft 76,63 |
| `$816E` | `$16E` | - | solid |  | fill (75%) | wall facing right 25% | 4 | 3 | WreckedShipMainShaft 73,112 |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 4 | 1 | SpikyDeath 0,12 |
| `$854C` | `$14C` | h | solid |  | fill (100%) |  | 4 | 1 | SpikyDeath 7,13 |
| `$8301` | `$301` | - | solid |  | fill (100%) |  | 4 | 1 | Phantoon 0,3 |
| `$81E6` | `$1E6` | - | solid |  | fill (100%) |  | 4 | 1 | GravitySuit 7,2 |
| `$81D1` | `$1D1` | - | solid |  | fill (100%) |  | 4 | 1 | GravitySuit 3,3 |
| `$81F1` | `$1F1` | - | solid |  | fill (100%) |  | 4 | 1 | GravitySuit 3,4 |
| `$859A` | `$19A` | h | solid |  | fill (66%) | ceiling 33% | 3 | 2 | Attic 99,15 |
| `$813D` | `$13D` | - | solid |  | fill (100%) |  | 3 | 1 | AssemblyLine 47,13 |
| `$818E` | `$18E` | - | solid |  | fill (100%) |  | 3 | 1 | WreckedShipMainShaft 86,101 |
| `$818F` | `$18F` | - | solid |  | fill (100%) |  | 3 | 1 | WreckedShipMainShaft 87,101 |
| `$8570` | `$170` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 2 | WreckedShipMainShaft 77,108 |
| `$851B` | `$11B` | h | solid |  | fill (100%) |  | 3 | 1 | SpikyDeath 31,12 |
| `$89B6` | `$1B6` | v | solid |  | fill (100%) |  | 3 | 1 | ElectricDeath 1,1 |
| `$89B7` | `$1B7` | v | solid |  | fill (100%) |  | 3 | 1 | ElectricDeath 4,1 |
| `$81B6` | `$1B6` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | ElectricDeath 1,2 |
| `$81B7` | `$1B7` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | ElectricDeath 4,2 |
| `$81C6` | `$1C6` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | ElectricDeath 7,7 |
| `$81C7` | `$1C7` | - | solid |  | fill (66%) | ground 33% | 3 | 1 | ElectricDeath 8,7 |
| `$8159` | `$159` | - | solid |  | fill (100%) |  | 3 | 1 | ElectricDeath 2,46 |
| `$854B` | `$14B` | h | solid |  | fill (100%) |  | 3 | 1 | SpongeBath 30,0 |
| `$8569` | `$169` | h | solid |  | fill (100%) |  | 2 | 2 | WreckedShipEntrance 63,13 |
| `$8131` | `$131` | - | solid |  | fill (100%) |  | 2 | 1 | WreckedShipMainShaft 79,25 |
| `$8168` | `$168` | - | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMainShaft 77,100 |
| `$818C` | `$18C` | - | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMainShaft 81,101 |
| `$818D` | `$18D` | - | solid |  | fill (100%) |  | 2 | 2 | WreckedShipMainShaft 82,101 |
| `$854D` | `$14D` | h | solid |  | fill (100%) |  | 2 | 1 | SpikyDeath 13,13 |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 17,1 |
| `$8171` | `$171` | - | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 1,2 |
| `$8571` | `$171` | h | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 30,2 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 2 | 1 | SpongeBath 31,2 |
| `$81B2` | `$1B2` | - | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 1,3 |
| `$85B2` | `$1B2` | h | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 13,3 |
| `$81DE` | `$1DE` | - | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 6,4 |
| `$81DF` | `$1DF` | - | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 7,4 |
| `$85DE` | `$1DE` | h | solid |  | fill (100%) |  | 2 | 1 | GravitySuit 8,4 |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipEntrance 62,2 |
| `$8548` | `$148` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipEntrance 63,2 |
| `$8504` | `$104` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipEntrance 63,11 |
| `$81DB` | `$1DB` | - | solid |  | fill (100%) |  | 1 | 1 | Attic 2,3 |
| `$81DA` | `$1DA` | - | solid |  | fill (100%) |  | 1 | 1 | Attic 108,3 |
| `$81FB` | `$1FB` | - | solid |  | fill (100%) |  | 1 | 1 | Attic 2,4 |
| `$89CE` | `$1CE` | v | solid |  | fill (100%) |  | 1 | 1 | AssemblyLine 45,10 |
| `$81CE` | `$1CE` | - | solid |  | fill (100%) |  | 1 | 1 | AssemblyLine 45,12 |
| `$8531` | `$131` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMainShaft 64,13 |
| `$818B` | `$18B` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipMainShaft 72,111 |
| `$81AA` | `$1AA` | - | solid |  | fill (100%) |  | 1 | 1 | ElectricDeath 2,36 |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 1 | 1 | ElectricDeath 13,45 |
| `$85A2` | `$1A2` | h | solid |  | fill (100%) |  | 1 | 1 | WreckedShipETank 1,7 |
| `$812F` | `$12F` | - | solid |  | fill (100%) |  | 1 | 1 | WreckedShipETank 43,27 |
| `$8555` | `$155` | h | solid |  | fill (100%) |  | 1 | 1 | Basement 76,13 |
| `$8554` | `$154` | h | solid |  | fill (100%) |  | 1 | 1 | Basement 77,13 |
| `$8530` | `$130` | h | solid |  | fill (100%) |  | 1 | 1 | SpongeBath 1,14 |
| `$8567` | `$167` | h | solid |  | fill (100%) |  | 1 | 1 | WSWestSuper 14,10 |
| `$8178` | `$178` | - | solid |  | fill (100%) |  | 1 | 1 | WSWestSuper 13,12 |
| `$8138` | `$138` | - | solid |  | ceiling (66%) | fill 32%, ceiling, right end 0% | 219 | 6 | Attic 3,4 |
| `$890D` | `$10D` | v | solid |  | ceiling (100%) |  | 56 | 1 | WreckedShipEntrance 4,5 |
| `$8128` | `$128` | - | solid |  | ceiling (73%) | fill 26% | 15 | 5 | Attic 103,14 |
| `$8132` | `$132` | - | solid |  | ceiling (83%) | fill 16% | 12 | 2 | WreckedShipMainShaft 66,3 |
| `$8532` | `$132` | h | solid |  | ceiling (83%) | fill 16% | 12 | 2 | WreckedShipMainShaft 67,3 |
| `$8528` | `$128` | h | solid |  | ceiling (83%) | fill 16% | 12 | 4 | WreckedShipMainShaft 74,8 |
| `$8CAD` | `$0AD` | hv | solid |  | ceiling (50%) | ceiling, left end 33%, fill 16% | 6 | 1 | Basement 71,3 |
| `$81BC` | `$1BC` | - | solid |  | ceiling (50%) | fill 25%, ceiling, left end 25% | 4 | 1 | Basement 62,2 |
| `$85BC` | `$1BC` | h | solid |  | ceiling (75%) | fill 25% | 4 | 1 | Basement 63,2 |
| `$8537` | `$137` | h | solid |  | ceiling (66%) | fill 33% | 3 | 1 | WreckedShipMainShaft 75,39 |
| `$8306` | `$306` | - | solid |  | ceiling (100%) |  | 3 | 1 | Phantoon 2,2 |
| `$8706` | `$306` | h | solid |  | ceiling (100%) |  | 3 | 1 | Phantoon 3,2 |
| `$8505` | `$105` | h | solid |  | ceiling (50%) | fill 50% | 2 | 1 | WreckedShipEntrance 61,5 |
| `$8599` | `$199` | h | solid |  | ceiling (100%) |  | 2 | 1 | WreckedShipETank 39,2 |
| `$81FA` | `$1FA` | - | solid |  | ceiling (100%) |  | 1 | 1 | Attic 108,4 |
| `$85A1` | `$1A1` | h | solid |  | ceiling (100%) |  | 1 | 1 | WreckedShipETank 2,7 |
| `$815B` | `$15B` | - | solid |  | ceiling, left end (47%) | ground, left end 17%, ground 17% | 17 | 3 | Attic 13,4 |
| `$855B` | `$15B` | h | solid |  | ceiling, right end (47%) | ground, right end 17%, ground 17% | 17 | 3 | Attic 14,4 |
| `$8156` | `$156` | - | solid |  | ceiling, right end (40%) | fill 40%, wall facing right 20% | 5 | 2 | WreckedShipMainShaft 69,53 |
| `$8520` | `$120` | h | solid |  | wall facing left (94%) | fill 3%, ceiling, left end 1% | 88 | 6 | WreckedShipEntrance 62,4 |
| `$8560` | `$160` | h | solid |  | wall facing left (86%) | fill 13% | 15 | 3 | WreckedShipEntrance 62,3 |
| `$815C` | `$15C` | - | solid |  | wall facing left (75%) | fill 25% | 12 | 3 | Attic 66,5 |
| `$8326` | `$326` | - | solid |  | wall facing left (75%) | ceiling, right end 12%, wall facing right 12% | 8 | 1 | Phantoon 1,5 |
| `$817C` | `$17C` | - | solid |  | wall facing left (83%) | fill 16% | 6 | 3 | Attic 66,6 |
| `$8702` | `$302` | h | solid |  | wall facing left (100%) |  | 4 | 1 | Phantoon 14,3 |
| `$8120` | `$120` | - | solid |  | wall facing right (86%) | fill 8%, ground, right end 3% | 122 | 7 | WreckedShipEntrance 1,3 |
| `$8160` | `$160` | - | solid |  | wall facing right (90%) | fill 10% | 20 | 3 | WreckedShipEntrance 1,4 |
| `$815D` | `$15D` | - | solid |  | wall facing right (75%) | fill 25% | 12 | 3 | Attic 67,5 |
| `$817D` | `$17D` | - | solid |  | wall facing right (83%) | fill 16% | 6 | 3 | Attic 67,6 |
| `$80AD` | `$0AD` | - | solid |  | wall facing right (50%) | fill 50% | 6 | 1 | Basement 70,4 |
| `$8302` | `$302` | - | solid |  | wall facing right (100%) |  | 4 | 1 | Phantoon 1,3 |
| `$8584` | `$184` | h | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipETank 1,8 |
| `$85A4` | `$1A4` | h | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipETank 1,9 |
| `$85A3` | `$1A3` | h | solid |  | wall facing right (100%) |  | 1 | 1 | WreckedShipETank 1,10 |
| `$8166` | `$166` | - | solid |  | thin ledge (100%) |  | 1 | 1 | Basement 36,8 |
| `$8550` | `$150` | h | solid |  | tip (33%) | ground 33%, ground, left end 33% | 6 | 3 | WreckedShipMainShaft 66,65 |
| `$8150` | `$150` | - | solid |  | tip (66%) | ground 33% | 6 | 2 | WreckedShipMainShaft 71,72 |
| `$854E` | `$14E` | h | solid |  | tip (75%) | ground 25% | 4 | 2 | WreckedShipMainShaft 67,80 |
| `$1108` | `$108` | - | slope | `$12` | slope, ground (100%) |  | 45 | 5 | Attic 106,10 |
| `$1508` | `$108` | h | slope | `$52` | slope, ground (100%) |  | 24 | 4 | WreckedShipMainShaft 74,7 |
| `$110A` | `$10A` | - | slope | `$13` | slope, ground (100%) |  | 13 | 5 | Attic 107,10 |
| `$150A` | `$10A` | h | slope | `$13` | slope, ground (100%) |  | 9 | 3 | WreckedShipMainShaft 73,7 |
| `$152D` | `$12D` | h | slope | `$13` | slope, ground (100%) |  | 5 | 1 | WreckedShipMainShaft 71,7 |
| `$1161` | `$161` | - | slope | `$13` | slope, ground (100%) |  | 5 | 2 | WreckedShipMainShaft 75,38 |
| `$1165` | `$165` | - | slope | `$13` | slope, ground (100%) |  | 3 | 2 | WreckedShipMainShaft 76,74 |
| `$150A` | `$10A` | h | slope | `$53` | slope, ground (100%) |  | 3 | 2 | WreckedShipMainShaft 71,88 |
| `$112D` | `$12D` | - | slope | `$13` | slope, ground (100%) |  | 2 | 2 | WreckedShipMainShaft 76,24 |
| `$112A` | `$12A` | - | slope | `$13` | slope, ground (100%) |  | 2 | 1 | WreckedShipETank 43,10 |
| `$11CA` | `$1CA` | - | slope | `$15` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 52,7 |
| `$11CB` | `$1CB` | - | slope | `$55` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 53,7 |
| `$1192` | `$192` | - | slope | `$41` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 6,10 |
| `$1592` | `$192` | h | slope | `$01` | slope, ground (100%) |  | 2 | 1 | WSEastSuper 21,10 |
| `$11B4` | `$1B4` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Attic 108,10 |
| `$110A` | `$10A` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 76,58 |
| `$1161` | `$161` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 77,58 |
| `$1527` | `$127` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 59,88 |
| `$1167` | `$167` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | WreckedShipMainShaft 74,98 |
| `$152D` | `$12D` | h | slope | `$53` | slope, ground (100%) |  | 1 | 1 | ElectricDeath 3,23 |
| `$1164` | `$164` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | Basement 39,7 |
| `$118C` | `$18C` | - | slope | `$41` | slope, ceiling (85%) | slope 7%, slope, ground 7% | 14 | 3 | AssemblyLine 2,5 |
| `$118F` | `$18F` | - | slope | `$01` | slope, ceiling (80%) | slope, ground 10%, slope 10% | 10 | 3 | AssemblyLine 45,4 |
| `$11D2` | `$1D2` | - | slope | `$41` | slope, ceiling (100%) |  | 1 | 1 | ElectricDeath 6,19 |
| `$1109` | `$109` | - | slope | `$13` | slope (100%) |  | 25 | 4 | Attic 106,11 |
| `$15B2` | `$1B2` | h | slope | `$01` | slope (100%) |  | 14 | 1 | WreckedShipETank 43,13 |
| `$11AB` | `$1AB` | - | slope | `$01` | slope (84%) | slope, ceiling 15% | 13 | 3 | AssemblyLine 45,3 |
| `$1509` | `$109` | h | slope | `$13` | slope (100%) |  | 9 | 2 | WreckedShipMainShaft 70,50 |
| `$11AA` | `$1AA` | - | slope | `$41` | slope (75%) | slope, ceiling 25% | 8 | 3 | AssemblyLine 2,3 |
| `$1109` | `$109` | - | slope | `$53` | slope (100%) |  | 5 | 1 | WreckedShipMainShaft 75,59 |
| `$1509` | `$109` | h | slope | `$53` | slope (100%) |  | 3 | 2 | WreckedShipMainShaft 72,89 |
| `$11B2` | `$1B2` | - | slope | `$41` | slope (66%) | slope, ceiling 33% | 3 | 1 | WSEastSuper 2,3 |
| `$11D5` | `$1D5` | - | slope | `$82` | slope (100%) |  | 2 | 1 | WreckedShipETank 35,15 |
| `$15F2` | `$1F2` | h | slope | `$80` | slope (100%) |  | 2 | 1 | WreckedShipETank 36,15 |
| `$11F2` | `$1F2` | - | slope | `$C0` | slope (100%) |  | 2 | 1 | WreckedShipETank 38,18 |
| `$15D5` | `$1D5` | h | slope | `$C2` | slope (100%) |  | 2 | 1 | WreckedShipETank 39,18 |
| `$15A0` | `$1A0` | h | slope | `$C3` | slope (100%) |  | 1 | 1 | WreckedShipETank 3,7 |
| `$02CC` | `$2CC` | - | air |  | decoration on ground (100%) |  | 6 | 1 | Phantoon 2,12 |
| `$0177` | `$177` | - | air |  | decoration on ground (100%) |  | 4 | 3 | WreckedShipMainShaft 70,109 |
| `$0111` | `$111` | - | air |  | decoration on ground (100%) |  | 3 | 2 | WreckedShipMainShaft 71,109 |
| `$018C` | `$18C` | - | air |  | decoration on ground (100%) |  | 3 | 2 | Basement 64,12 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 70,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 71,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 72,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | WreckedShipMainShaft 73,1 |
| `$06CB` | `$2CB` | h | air |  | decoration on ground (100%) |  | 2 | 1 | Phantoon 4,12 |
| `$02CB` | `$2CB` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Phantoon 6,12 |
| `$018F` | `$18F` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 82,105 |
| `$0176` | `$176` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 83,105 |
| `$01B3` | `$1B3` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 85,105 |
| `$01AA` | `$1AA` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 73,109 |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 70,126 |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 71,126 |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 72,126 |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipMainShaft 73,126 |
| `$0580` | `$180` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WreckedShipETank 2,10 |
| `$040C` | `$00C` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Phantoon 1,6 |
| `$02DE` | `$2DE` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Phantoon 5,12 |
| `$02DD` | `$2DD` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Phantoon 10,12 |
| `$0159` | `$159` | - | air |  | decoration under ceiling (70%) | decoration on ground 25%, decoration 3% | 27 | 5 | AssemblyLine 4,3 |
| `$0158` | `$158` | - | air |  | decoration under ceiling (52%) | decoration 28%, decoration on ground 19% | 21 | 4 | WreckedShipMainShaft 73,42 |
| `$01AC` | `$1AC` | - | air |  | decoration under ceiling (92%) | decoration on ground 7% | 13 | 3 | AssemblyLine 2,6 |
| `$01AF` | `$1AF` | - | air |  | decoration under ceiling (87%) | decoration on ground 12% | 8 | 3 | AssemblyLine 45,5 |
| `$0ACC` | `$2CC` | v | air |  | decoration under ceiling (100%) |  | 6 | 1 | Phantoon 2,3 |
| `$01E4` | `$1E4` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | WreckedShipMainShaft 7,85 |
| `$05E4` | `$1E4` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | WreckedShipMainShaft 8,85 |
| `$01C3` | `$1C3` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | SpikyDeath 4,4 |
| `$05C3` | `$1C3` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | SpikyDeath 5,4 |
| `$0ECB` | `$2CB` | hv | air |  | decoration under ceiling (100%) |  | 2 | 1 | Phantoon 4,3 |
| `$0ACB` | `$2CB` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | Phantoon 6,3 |
| `$0583` | `$183` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | WreckedShipETank 2,8 |
| `$02A6` | `$2A6` | - | air |  | decoration (66%) | decoration under ceiling 16%, decoration on ground 16% | 283 | 4 | WreckedShipMainShaft 68,4 |
| `$01E2` | `$1E2` | - | air |  | decoration (92%) | decoration on ground 7% | 70 | 2 | WreckedShipMainShaft 7,86 |
| `$05E2` | `$1E2` | h | air |  | decoration (92%) | decoration on ground 7% | 70 | 2 | WreckedShipMainShaft 8,86 |
| `$01BD` | `$1BD` | - | air |  | decoration (64%) | decoration under ceiling 17%, decoration on ground 17% | 56 | 2 | Attic 10,5 |
| `$02A0` | `$2A0` | - | air |  | decoration (76%) | decoration under ceiling 23% | 34 | 2 | WreckedShipMainShaft 68,54 |
| `$02A1` | `$2A1` | - | air |  | decoration (76%) | decoration under ceiling 23% | 34 | 2 | WreckedShipMainShaft 69,54 |
| `$02C0` | `$2C0` | - | air |  | decoration (73%) | decoration on ground 26% | 34 | 2 | WreckedShipMainShaft 68,55 |
| `$02C1` | `$2C1` | - | air |  | decoration (73%) | decoration on ground 26% | 34 | 2 | WreckedShipMainShaft 69,55 |
| `$0179` | `$179` | - | air |  | decoration (100%) |  | 20 | 4 | AssemblyLine 4,4 |
| `$02AC` | `$2AC` | - | air |  | decoration (100%) |  | 20 | 1 | Phantoon 2,5 |
| `$0044` | `$044` | - | air |  | decoration (88%) | decoration under ceiling 11% | 18 | 1 | Phantoon 5,3 |
| `$018D` | `$18D` | - | air |  | decoration (41%) | decoration under ceiling 41%, decoration on ground 17% | 17 | 5 | AssemblyLine 3,5 |
| `$0178` | `$178` | - | air |  | decoration (88%) | decoration on ground 11% | 17 | 4 | WreckedShipMainShaft 73,43 |
| `$01AD` | `$1AD` | - | air |  | decoration (100%) |  | 13 | 3 | AssemblyLine 3,6 |
| `$018E` | `$18E` | - | air |  | decoration (63%) | decoration on ground 27%, decoration under ceiling 9% | 11 | 3 | AssemblyLine 44,4 |
| `$019E` | `$19E` | - | air |  | decoration (100%) |  | 8 | 1 | Attic 10,8 |
| `$019D` | `$19D` | - | air |  | decoration (100%) |  | 8 | 1 | Attic 10,9 |
| `$01BE` | `$1BE` | - | air |  | decoration (100%) |  | 8 | 1 | Attic 10,10 |
| `$01AE` | `$1AE` | - | air |  | decoration (87%) | decoration on ground 12% | 8 | 3 | AssemblyLine 44,5 |
| `$02FC` | `$2FC` | - | air |  | decoration (100%) |  | 8 | 1 | Phantoon 2,4 |
| `$02FB` | `$2FB` | - | air |  | decoration (100%) |  | 8 | 1 | Phantoon 3,4 |
| `$0AAC` | `$2AC` | v | air |  | decoration (100%) |  | 8 | 1 | Phantoon 2,6 |
| `$02AD` | `$2AD` | - | air |  | decoration (100%) |  | 4 | 1 | Phantoon 3,5 |
| `$0B0C` | `$30C` | v | air |  | decoration (100%) |  | 4 | 1 | Phantoon 5,6 |
| `$02BB` | `$2BB` | - | air |  | decoration (100%) |  | 4 | 1 | Phantoon 3,7 |
| `$02DB` | `$2DB` | - | air |  | decoration (100%) |  | 4 | 1 | Phantoon 3,8 |
| `$030F` | `$30F` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 2,7 |
| `$0310` | `$310` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 4,7 |
| `$0311` | `$311` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 5,7 |
| `$030E` | `$30E` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 7,7 |
| `$032F` | `$32F` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 2,9 |
| `$0330` | `$330` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 4,9 |
| `$0331` | `$331` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 5,9 |
| `$032E` | `$32E` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 7,9 |
| `$02BD` | `$2BD` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 4,11 |
| `$02BE` | `$2BE` | - | air |  | decoration (100%) |  | 2 | 1 | Phantoon 5,11 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 13 | 11 | WreckedShipEntrance 0,9 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 12 | 10 | WreckedShipEntrance 63,9 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 70,127 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 71,127 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 72,127 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 2 | 2 | WreckedShipMainShaft 73,127 |
| `$9443` | `$043` | h | door |  | door (100%) |  | 1 | 1 | Attic 70,15 |
| `$9442` | `$042` | h | door |  | door (100%) |  | 1 | 1 | Attic 71,15 |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | Attic 72,15 |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | Attic 73,15 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 70,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 71,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 72,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | WreckedShipMainShaft 73,0 |
| `$D511` | `$111` | h | vertical extension |  | extension (100%) |  | 16 | 1 | WreckedShipMainShaft 68,31 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 13 | 11 | WreckedShipEntrance 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 13 | 11 | WreckedShipEntrance 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 13 | 11 | WreckedShipEntrance 1,9 |
| `$5111` | `$111` | - | horizontal extension |  | extension (100%) |  | 13 | 2 | WreckedShipMainShaft 68,106 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 12 | 10 | WreckedShipEntrance 62,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 12 | 10 | WreckedShipEntrance 62,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 12 | 10 | WreckedShipEntrance 62,9 |
| `$5511` | `$111` | h | horizontal extension |  | extension (100%) |  | 9 | 1 | WreckedShipMainShaft 68,30 |
| `$D111` | `$111` | - | vertical extension |  | extension (100%) |  | 9 | 2 | WreckedShipMainShaft 72,107 |
| `$D176` | `$176` | - | vertical extension |  | extension (100%) |  | 5 | 1 | WreckedShipMainShaft 76,31 |
| `$5507` | `$107` | h | horizontal extension |  | extension (100%) |  | 5 | 2 | WreckedShipMainShaft 90,105 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 2 | 2 | Attic 71,14 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | Attic 72,14 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | Attic 73,14 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 71,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 72,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 73,2 |
| `$D177` | `$177` | - | vertical extension |  | extension (100%) |  | 2 | 1 | WreckedShipMainShaft 67,31 |
| `$5176` | `$176` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | WreckedShipMainShaft 76,32 |
| `$5160` | `$160` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WreckedShipMainShaft 64,87 |
| `$5120` | `$120` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WreckedShipMainShaft 80,105 |
| `$55BC` | `$1BC` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | Basement 67,12 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 4896 | 12 | WreckedShipEntrance 2,6 |
| `$210B` | `$10B` | - | spike air |  | spike air, tip (73%) | spike air, ground, right end 26% | 19 | 2 | AssemblyLine 11,12 |
| `$210C` | `$10C` | - | spike air |  | spike air, tip (78%) | spike air, ground, left end 21% | 19 | 2 | AssemblyLine 12,12 |
| `$297E` | `$17E` | v | spike air |  | spike air, tip (100%) |  | 9 | 2 | Attic 13,5 |
| `$297F` | `$17F` | v | spike air |  | spike air, tip (100%) |  | 9 | 2 | Attic 14,5 |
| `$217E` | `$17E` | - | spike air |  | spike air, tip (100%) |  | 6 | 2 | Attic 18,11 |
| `$217F` | `$17F` | - | spike air |  | spike air, tip (100%) |  | 6 | 2 | Attic 19,11 |
| `$30FF` | `$0FF` | - | special air |  | special air, tip (90%) | special air, ground, right end 5%, special air, ground, left end 4% | 137 | 4 | WreckedShipEntrance 4,9 |
| `$31E2` | `$1E2` | - | special air |  | special air, tip (100%) |  | 5 | 1 | WreckedShipMainShaft 7,92 |
| `$35E2` | `$1E2` | h | special air |  | special air, tip (100%) |  | 5 | 1 | WreckedShipMainShaft 8,92 |
| `$A856` | `$056` | v | spike |  | spike, ceiling, left end (50%) | spike, ceiling, right end 50% | 20 | 2 | WreckedShipMainShaft 7,84 |
| `$A12C` | `$12C` | - | spike |  | spike, ground (100%) |  | 15 | 1 | WreckedShipETank 9,29 |
| `$A12B` | `$12B` | - | spike |  | spike, ground (100%) |  | 9 | 1 | WreckedShipETank 8,29 |
| `$A1A5` | `$1A5` | - | spike |  | spike, ground (100%) |  | 6 | 1 | WreckedShipETank 12,29 |
| `$A056` | `$056` | - | spike |  | spike, ground, left end (36%) | spike, ground, right end 36%, spike, ground 27% | 22 | 2 | WreckedShipMainShaft 12,92 |
| `$A09C` | `$09C` | - | spike |  | spike, wall facing left (100%) |  | 4 | 1 | WSEastSuper 21,11 |
| `$A49C` | `$09C` | h | spike |  | spike, wall facing right (100%) |  | 4 | 1 | WSEastSuper 6,11 |
| `$C111` | `$111` | - | shootable block |  | shootable block, fill (40%) | shootable block, thin ledge 30%, shootable block, ground 20% | 10 | 2 | WreckedShipMainShaft 71,106 |
| `$C511` | `$111` | h | shootable block |  | shootable block, fill (100%) |  | 8 | 1 | WreckedShipMainShaft 69,30 |
| `$C177` | `$177` | - | shootable block |  | shootable block, fill (60%) | shootable block, wall facing left 20%, shootable block, ceiling 20% | 5 | 2 | WreckedShipMainShaft 67,30 |
| `$C176` | `$176` | - | shootable block |  | shootable block, ground (66%) | shootable block, wall facing right 33% | 3 | 1 | WreckedShipMainShaft 67,106 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, ground (50%) | shootable block, thin ledge 50% | 2 | 2 | Attic 70,14 |
| `$C17A` | `$17A` | - | shootable block |  | shootable block, ground (50%) | shootable block, ceiling 50% | 2 | 1 | WreckedShipMainShaft 67,29 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | WreckedShipMainShaft 70,2 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 12 | 10 | WreckedShipEntrance 62,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 12 | 10 | WreckedShipEntrance 1,6 |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, ceiling (100%) |  | 7 | 1 | WreckedShipETank 11,2 |
| `$F520` | `$120` | h | bomb block |  | bomb block, wall facing left (100%) |  | 4 | 2 | WreckedShipMainShaft 63,87 |
| `$F560` | `$160` | h | bomb block |  | bomb block, wall facing left (100%) |  | 2 | 1 | WSEastSuper 45,5 |
| `$F107` | `$107` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | WreckedShipMainShaft 89,105 |
| `$F1BC` | `$1BC` | - | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Basement 66,12 |
