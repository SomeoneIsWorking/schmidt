# Tileset 7

Rooms: RedTower (`$A253`), RedBrinstarFirefleas (`$A293`), XrayScope (`$A2CE`), Hellway (`$A2F7`), Caterpillar (`$A322`), BetaPowerBomb (`$A37C`), AlphaPowerBomb (`$A3AE`), SkreeBoost (`$A3DD`), BelowSpazer (`$A408`), Spazer (`$A447`), WarehouseZeela (`$A471`), WarehouseETank (`$A4B1`), WarehouseKihunter (`$A4DA`), MiniKraid (`$A521`), KraidEyeDoor (`$A56B`), WarehouseEntrance (`$A6A1`), VariaSuit (`$A6E2`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8196` (65), `$81AA` (39), `$81E2` (36), `$81E3` (36), `$8158` (14), `$8070` (13)
- ground, left end: `$85A0` (12), `$815F` (3), `$8085` (2), `$815E` (2), `$84AA` (2), `$8045` (1)
- ground, right end: `$805D` (3), `$8445` (2), `$8464` (2), `$855F` (2), `$855E` (2), `$8510` (1)
- fill: `$83FF` (5632), `$8081` (2840), `$80FF` (1264), `$818F` (766), `$805F` (591), `$8131` (310)
- ceiling: `$807B` (188), `$8109` (81), `$89E3` (22), `$8958` (22), `$89E2` (21), `$8911` (18)
- ceiling, left end: `$8948` (3), `$8CAA` (2), `$8088` (1), `$81D9` (1)
- ceiling, right end: `$8488` (1), `$85F5` (1)
- wall facing left: `$8501` (62), `$8521` (61), `$8503` (58), `$8545` (40), `$8469` (31), `$8130` (27)
- wall facing right: `$8101` (68), `$8121` (66), `$8103` (48), `$8145` (32), `$8069` (31), `$8530` (22)
- thin ledge: `$806B` (1), `$846B` (1)
- tip: `$8543` (61), `$8143` (55), `$8471` (3), `$8DA0` (3), `$8071` (2), `$8193` (1)
- slope, ceiling: `$11D3` BTS `$80` (1)
- decoration on ground: `$0181` (12), `$0131` (12), `$01B3` (12), `$007B` (10), `$0D4C` (10), `$094C` (9)
- decoration under ceiling: `$012D` (46), `$054C` (13), `$014D` (13), `$014C` (11), `$090D` (11), `$0314` (7)
- decoration: `$014E` (346), `$0081` (173), `$054B` (80), `$0569` (72), `$054A` (69), `$0D4B` (67)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8196` | `$196` | - | solid |  | ground (58%) | ceiling 36%, thin ledge 3% | 65 | 2 | Caterpillar 28,52 |
| `$81AA` | `$1AA` | - | solid |  | ground (35%) | wall facing left 25%, wall facing right 23% | 39 | 1 | WarehouseEntrance 16,10 |
| `$81E2` | `$1E2` | - | solid |  | ground (63%) | fill 36% | 36 | 6 | XrayScope 4,14 |
| `$81E3` | `$1E3` | - | solid |  | ground (63%) | fill 36% | 36 | 6 | XrayScope 5,14 |
| `$8158` | `$158` | - | solid |  | ground (85%) | fill 14% | 14 | 2 | WarehouseETank 2,10 |
| `$8070` | `$070` | - | solid |  | ground (46%) | fill 30%, thin ledge 23% | 13 | 3 | RedBrinstarFirefleas 1,10 |
| `$8111` | `$111` | - | solid |  | ground (100%) |  | 13 | 2 | WarehouseZeela 2,15 |
| `$81A0` | `$1A0` | - | solid |  | ground (91%) | ground, right end 8% | 12 | 3 | Hellway 6,13 |
| `$8152` | `$152` | - | solid |  | ground (72%) | fill 18%, thin ledge 9% | 11 | 2 | WarehouseETank 3,10 |
| `$8179` | `$179` | - | solid |  | ground (100%) |  | 8 | 1 | WarehouseKihunter 18,12 |
| `$8154` | `$154` | - | solid |  | ground (100%) |  | 6 | 2 | WarehouseETank 10,11 |
| `$8197` | `$197` | - | solid |  | ground (60%) | ceiling 40% | 5 | 2 | Caterpillar 45,52 |
| `$8155` | `$155` | - | solid |  | ground (80%) | fill 20% | 5 | 2 | WarehouseETank 12,11 |
| `$8153` | `$153` | - | solid |  | ground (100%) |  | 4 | 1 | WarehouseKihunter 16,12 |
| `$84AD` | `$0AD` | h | solid |  | ground (75%) | fill 25% | 4 | 1 | KraidEyeDoor 29,26 |
| `$8110` | `$110` | - | solid |  | ground (66%) | ground, left end 33% | 3 | 2 | WarehouseZeela 6,22 |
| `$8151` | `$151` | - | solid |  | ground (100%) |  | 3 | 1 | WarehouseKihunter 42,9 |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 2 | 2 | XrayScope 3,7 |
| `$847D` | `$07D` | h | solid |  | ground (50%) | ground, right end 50% | 2 | 2 | XrayScope 21,10 |
| `$807F` | `$07F` | - | solid |  | ground (50%) | fill 50% | 2 | 2 | BetaPowerBomb 12,21 |
| `$8150` | `$150` | - | solid |  | ground (100%) |  | 2 | 1 | WarehouseKihunter 60,10 |
| `$8046` | `$046` | - | solid |  | ground (100%) |  | 1 | 1 | Spazer 13,9 |
| `$8555` | `$155` | h | solid |  | ground (100%) |  | 1 | 1 | WarehouseETank 9,11 |
| `$8552` | `$152` | h | solid |  | ground (100%) |  | 1 | 1 | WarehouseKihunter 22,12 |
| `$8146` | `$146` | - | solid |  | ground (100%) |  | 1 | 1 | KraidEyeDoor 8,28 |
| `$8546` | `$146` | h | solid |  | ground (100%) |  | 1 | 1 | KraidEyeDoor 9,28 |
| `$85A0` | `$1A0` | h | solid |  | ground, left end (100%) |  | 12 | 3 | Hellway 9,13 |
| `$815F` | `$15F` | - | solid |  | ground, left end (66%) | wall facing left 33% | 3 | 2 | WarehouseETank 14,10 |
| `$8085` | `$085` | - | solid |  | ground, left end (50%) | ground, right end 50% | 2 | 1 | Caterpillar 6,44 |
| `$815E` | `$15E` | - | solid |  | ground, left end (100%) |  | 2 | 1 | WarehouseKihunter 41,9 |
| `$84AA` | `$0AA` | h | solid |  | ground, left end (100%) |  | 2 | 1 | KraidEyeDoor 28,26 |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Spazer 12,9 |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Spazer 11,10 |
| `$805D` | `$05D` | - | solid |  | ground, right end (66%) | tip 33% | 3 | 3 | BetaPowerBomb 4,20 |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 2 | 2 | XrayScope 4,7 |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 2 | 2 | XrayScope 5,8 |
| `$855F` | `$15F` | h | solid |  | ground, right end (100%) |  | 2 | 2 | WarehouseZeela 3,15 |
| `$855E` | `$15E` | h | solid |  | ground, right end (100%) |  | 2 | 1 | WarehouseZeela 4,16 |
| `$8510` | `$110` | h | solid |  | ground, right end (100%) |  | 1 | 1 | WarehouseETank 7,10 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 5632 | 4 | RedBrinstarFirefleas 32,16 |
| `$8081` | `$081` | - | solid |  | fill (98%) | wall facing left 0%, wall facing right 0% | 2840 | 16 | RedTower 0,154 |
| `$80FF` | `$0FF` | - | solid |  | fill (91%) | ceiling 2%, wall facing right 2% | 1264 | 4 | RedBrinstarFirefleas 0,0 |
| `$818F` | `$18F` | - | solid |  | fill (73%) | ceiling 11%, ground 10% | 766 | 2 | MiniKraid 0,2 |
| `$805F` | `$05F` | - | solid |  | fill (77%) | ceiling 7%, ground 4% | 591 | 10 | XrayScope 0,2 |
| `$8131` | `$131` | - | solid |  | fill (96%) | ground 1%, ceiling 1% | 310 | 3 | WarehouseZeela 0,3 |
| `$8190` | `$190` | - | solid |  | fill (100%) |  | 268 | 2 | MiniKraid 5,2 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 260 | 2 | RedBrinstarFirefleas 0,11 |
| `$8142` | `$142` | - | solid |  | fill (45%) | ground 23%, ceiling 16% | 196 | 6 | RedTower 1,3 |
| `$818C` | `$18C` | - | solid |  | fill (96%) | ground 2%, ceiling 1% | 141 | 5 | RedTower 14,87 |
| `$8198` | `$198` | - | solid |  | fill (97%) | ceiling 2% | 118 | 2 | Caterpillar 27,50 |
| `$8199` | `$199` | - | solid |  | fill (98%) | ceiling 1% | 107 | 2 | Caterpillar 26,51 |
| `$8104` | `$104` | - | solid |  | fill (82%) | ground 15%, wall facing right 0% | 105 | 4 | RedTower 1,4 |
| `$8124` | `$124` | - | solid |  | fill (87%) | ceiling 12% | 104 | 4 | RedTower 1,2 |
| `$8133` | `$133` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 103 | 3 | WarehouseZeela 0,5 |
| `$809E` | `$09E` | - | solid |  | fill (64%) | ceiling 21%, ground 14% | 99 | 4 | XrayScope 2,2 |
| `$8933` | `$133` | v | solid |  | fill (100%) |  | 98 | 3 | WarehouseZeela 12,2 |
| `$8165` | `$165` | - | solid |  | fill (97%) | wall facing right 1%, wall facing left 1% | 90 | 2 | RedTower 1,0 |
| `$8524` | `$124` | h | solid |  | fill (86%) | ceiling 11%, wall facing right 1% | 79 | 4 | RedTower 14,5 |
| `$8504` | `$104` | h | solid |  | fill (79%) | ground 20% | 67 | 4 | RedTower 14,4 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 64 | 3 | RedTower 15,0 |
| `$80BE` | `$0BE` | - | solid |  | fill (37%) | wall facing left 35%, wall facing right 22% | 62 | 9 | XrayScope 2,5 |
| `$8144` | `$144` | - | solid |  | fill (72%) | wall facing right 18%, tip 5% | 59 | 3 | RedTower 2,22 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 58 | 6 | RedTower 0,2 |
| `$8100` | `$100` | - | solid |  | fill (100%) |  | 58 | 6 | RedTower 0,4 |
| `$8520` | `$120` | h | solid |  | fill (98%) | ceiling 1% | 56 | 6 | RedTower 15,2 |
| `$8500` | `$100` | h | solid |  | fill (98%) | ground 1% | 55 | 6 | RedTower 15,4 |
| `$8102` | `$102` | - | solid |  | fill (100%) |  | 54 | 3 | RedTower 0,0 |
| `$8542` | `$142` | h | solid |  | fill (46%) | ceiling 20%, thin ledge 16% | 54 | 5 | RedTower 12,3 |
| `$8108` | `$108` | - | solid |  | fill (92%) | wall facing left 6%, wall facing right 2% | 50 | 2 | RedTower 2,11 |
| `$80BD` | `$0BD` | - | solid |  | fill (58%) | wall facing right 18%, wall facing left 16% | 48 | 8 | BetaPowerBomb 3,17 |
| `$846F` | `$06F` | h | solid |  | fill (100%) |  | 47 | 6 | RedBrinstarFirefleas 127,10 |
| `$8168` | `$168` | - | solid |  | fill (72%) | ground 27% | 43 | 2 | Hellway 4,14 |
| `$81B4` | `$1B4` | - | solid |  | fill (53%) | ceiling 32%, ceiling, left end 4% | 43 | 1 | WarehouseEntrance 17,3 |
| `$8166` | `$166` | - | solid |  | fill (97%) | wall facing left 2% | 39 | 2 | RedTower 13,0 |
| `$8115` | `$115` | - | solid |  | fill (78%) | ground 10%, ceiling 7% | 38 | 2 | WarehouseZeela 11,6 |
| `$80BB` | `$0BB` | - | solid |  | fill (91%) | wall facing left 5%, wall facing right 2% | 35 | 4 | XrayScope 2,13 |
| `$806F` | `$06F` | - | solid |  | fill (100%) |  | 31 | 4 | RedBrinstarFirefleas 0,10 |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 4,0 |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 5,0 |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 10,0 |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 11,0 |
| `$8136` | `$136` | - | solid |  | fill (76%) | ground 13%, ceiling 10% | 30 | 2 | WarehouseZeela 12,9 |
| `$807A` | `$07A` | - | solid |  | fill (44%) | ceiling 20%, ground 17% | 29 | 8 | XrayScope 1,3 |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 28 | 5 | RedTower 15,3 |
| `$807C` | `$07C` | - | solid |  | fill (53%) | ceiling 23%, ground, right end 15% | 26 | 7 | XrayScope 7,3 |
| `$807E` | `$07E` | - | solid |  | fill (38%) | ground 34%, thin ledge 15% | 26 | 3 | XrayScope 5,10 |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 22 | 6 | RedTower 0,3 |
| `$8565` | `$165` | h | solid |  | fill (100%) |  | 21 | 2 | RedTower 1,19 |
| `$8134` | `$134` | - | solid |  | fill (100%) |  | 21 | 2 | WarehouseZeela 8,2 |
| `$8135` | `$135` | - | solid |  | fill (95%) | ceiling 4% | 21 | 2 | WarehouseZeela 13,8 |
| `$809D` | `$09D` | - | solid |  | fill (75%) | ground 15%, ceiling 10% | 20 | 4 | XrayScope 1,2 |
| `$8113` | `$113` | - | solid |  | fill (90%) | ceiling 5%, ground 5% | 20 | 2 | WarehouseZeela 11,5 |
| `$8147` | `$147` | - | solid |  | fill (100%) |  | 19 | 2 | RedTower 1,1 |
| `$811C` | `$11C` | - | solid |  | fill (100%) |  | 19 | 2 | WarehouseZeela 13,4 |
| `$813C` | `$13C` | - | solid |  | fill (78%) | ceiling 21% | 19 | 2 | WarehouseZeela 13,5 |
| `$88BD` | `$0BD` | v | solid |  | fill (44%) | wall facing left 27%, wall facing right 22% | 18 | 7 | XrayScope 2,10 |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 18 | 2 | WarehouseZeela 0,2 |
| `$849D` | `$09D` | h | solid |  | fill (75%) | ceiling 18%, ground 6% | 16 | 3 | XrayScope 14,2 |
| `$8167` | `$167` | - | solid |  | fill (100%) |  | 15 | 2 | RedTower 5,1 |
| `$8164` | `$164` | - | solid |  | fill (60%) | wall facing right 40% | 15 | 3 | RedTower 0,66 |
| `$818E` | `$18E` | - | solid |  | fill (93%) | ground 6% | 15 | 5 | RedTower 14,86 |
| `$8114` | `$114` | - | solid |  | fill (80%) | wall facing right 6%, ceiling 6% | 15 | 2 | WarehouseZeela 16,18 |
| `$8127` | `$127` | - | solid |  | fill (92%) | wall facing left 7% | 14 | 1 | RedTower 13,1 |
| `$8194` | `$194` | - | solid |  | fill (64%) | wall facing right 14%, wall facing left 7% | 14 | 2 | Caterpillar 26,52 |
| `$8CAD` | `$0AD` | hv | solid |  | fill (78%) | ceiling 21% | 14 | 1 | KraidEyeDoor 23,19 |
| `$8119` | `$119` | - | solid |  | fill (84%) | ground 15% | 13 | 3 | WarehouseZeela 12,7 |
| `$811E` | `$11E` | - | solid |  | fill (100%) |  | 12 | 2 | WarehouseZeela 9,2 |
| `$813E` | `$13E` | - | solid |  | fill (91%) | ceiling 8% | 12 | 2 | WarehouseZeela 9,3 |
| `$80AD` | `$0AD` | - | solid |  | fill (91%) | wall facing left 8% | 12 | 1 | KraidEyeDoor 30,26 |
| `$8107` | `$107` | - | solid |  | fill (100%) |  | 11 | 3 | RedTower 10,0 |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 11 | 4 | RedTower 0,10 |
| `$8118` | `$118` | - | solid |  | fill (81%) | ground 18% | 11 | 3 | WarehouseZeela 14,19 |
| `$8531` | `$131` | h | solid |  | fill (100%) |  | 11 | 1 | WarehouseKihunter 20,17 |
| `$81E0` | `$1E0` | - | solid |  | fill (100%) |  | 10 | 1 | XrayScope 3,13 |
| `$81E1` | `$1E1` | - | solid |  | fill (100%) |  | 10 | 1 | XrayScope 5,13 |
| `$812B` | `$12B` | - | solid |  | fill (50%) | thin ledge 40%, ground 10% | 10 | 1 | WarehouseZeela 1,10 |
| `$8968` | `$168` | v | solid |  | fill (55%) | ceiling 44% | 9 | 1 | Hellway 40,3 |
| `$8117` | `$117` | - | solid |  | fill (100%) |  | 9 | 2 | WarehouseZeela 14,9 |
| `$8112` | `$112` | - | solid |  | fill (88%) | ceiling 11% | 9 | 3 | WarehouseZeela 7,22 |
| `$815A` | `$15A` | - | solid |  | fill (100%) |  | 9 | 1 | WarehouseKihunter 16,17 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 8 | 3 | RedTower 1,10 |
| `$8160` | `$160` | - | solid |  | fill (100%) |  | 8 | 4 | RedTower 0,11 |
| `$8512` | `$112` | h | solid |  | fill (87%) | ground 12% | 8 | 3 | WarehouseZeela 1,15 |
| `$8541` | `$141` | h | solid |  | fill (85%) | thin ledge 14% | 7 | 4 | RedTower 14,10 |
| `$8540` | `$140` | h | solid |  | fill (100%) |  | 7 | 5 | RedTower 15,10 |
| `$847E` | `$07E` | h | solid |  | fill (42%) | ground 42%, ceiling 14% | 7 | 2 | XrayScope 4,10 |
| `$88BB` | `$0BB` | v | solid |  | fill (83%) | wall facing left 16% | 6 | 2 | XrayScope 30,2 |
| `$847A` | `$07A` | h | solid |  | fill (66%) | ceiling 16%, ground 16% | 6 | 2 | AlphaPowerBomb 14,3 |
| `$8560` | `$160` | h | solid |  | fill (100%) |  | 5 | 4 | RedTower 15,11 |
| `$8D27` | `$127` | hv | solid |  | fill (80%) | wall facing right 20% | 5 | 2 | RedTower 4,107 |
| `$8D12` | `$112` | hv | solid |  | fill (100%) |  | 5 | 3 | WarehouseZeela 1,2 |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 5 | 1 | WarehouseZeela 3,27 |
| `$81B5` | `$1B5` | - | solid |  | fill (60%) | wall facing right 20%, ceiling 20% | 5 | 1 | WarehouseEntrance 17,4 |
| `$8106` | `$106` | - | solid |  | fill (100%) |  | 4 | 1 | RedTower 3,12 |
| `$8D07` | `$107` | hv | solid |  | fill (100%) |  | 4 | 2 | RedTower 7,103 |
| `$8149` | `$149` | - | solid |  | fill (100%) |  | 4 | 3 | XrayScope 31,14 |
| `$8529` | `$129` | h | solid |  | fill (100%) |  | 4 | 4 | Hellway 1,2 |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 4 | 4 | Hellway 39,2 |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 4 | 2 | WarehouseZeela 12,22 |
| `$8126` | `$126` | - | solid |  | fill (100%) |  | 3 | 1 | RedTower 3,13 |
| `$8549` | `$149` | h | solid |  | fill (100%) |  | 3 | 3 | XrayScope 2,14 |
| `$8949` | `$149` | v | solid |  | fill (100%) |  | 3 | 1 | Hellway 41,3 |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 3 | 3 | WarehouseZeela 7,2 |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 3 | 2 | WarehouseZeela 12,4 |
| `$8532` | `$132` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 2 | WarehouseZeela 1,5 |
| `$813B` | `$13B` | - | solid |  | fill (66%) | ceiling 33% | 3 | 2 | WarehouseZeela 12,5 |
| `$8137` | `$137` | - | solid |  | fill (100%) |  | 3 | 2 | WarehouseZeela 29,22 |
| `$81B6` | `$1B6` | - | solid |  | fill (100%) |  | 3 | 1 | WarehouseEntrance 46,4 |
| `$8527` | `$127` | h | solid |  | fill (100%) |  | 2 | 1 | RedTower 12,107 |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 3,8 |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 4,8 |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 3,9 |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 4,9 |
| `$8148` | `$148` | - | solid |  | fill (50%) | ground, left end 50% | 2 | 2 | XrayScope 30,14 |
| `$8507` | `$107` | h | solid |  | fill (100%) |  | 2 | 1 | Caterpillar 4,33 |
| `$8D4B` | `$14B` | hv | solid |  | fill (100%) |  | 2 | 2 | SkreeBoost 15,11 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 2 | 1 | SkreeBoost 15,12 |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseZeela 0,10 |
| `$8932` | `$132` | v | solid |  | fill (50%) | wall facing left 50% | 2 | 2 | WarehouseZeela 26,16 |
| `$8950` | `$150` | v | solid |  | fill (50%) | ceiling 50% | 2 | 2 | WarehouseZeela 3,18 |
| `$8969` | `$169` | v | solid |  | fill (100%) |  | 2 | 1 | WarehouseZeela 2,27 |
| `$8132` | `$132` | - | solid |  | fill (100%) |  | 2 | 2 | WarehouseZeela 6,29 |
| `$85D6` | `$1D6` | h | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 22,2 |
| `$85D5` | `$1D5` | h | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 23,2 |
| `$85D4` | `$1D4` | h | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 24,2 |
| `$8D33` | `$133` | hv | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 20,16 |
| `$815D` | `$15D` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 16,18 |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 2 | 1 | MiniKraid 44,3 |
| `$81CD` | `$1CD` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseEntrance 37,5 |
| `$81CE` | `$1CE` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseEntrance 38,5 |
| `$81DB` | `$1DB` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 37,6 |
| `$81DC` | `$1DC` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 38,6 |
| `$81DD` | `$1DD` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 39,6 |
| `$81DE` | `$1DE` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 40,6 |
| `$8506` | `$106` | h | solid |  | fill (100%) |  | 1 | 1 | RedTower 12,16 |
| `$8526` | `$126` | h | solid |  | fill (100%) |  | 1 | 1 | RedTower 12,17 |
| `$8D47` | `$147` | hv | solid |  | fill (100%) |  | 1 | 1 | RedTower 2,19 |
| `$8547` | `$147` | h | solid |  | fill (100%) |  | 1 | 1 | RedTower 1,50 |
| `$8927` | `$127` | v | solid |  | fill (100%) |  | 1 | 1 | RedTower 1,117 |
| `$8548` | `$148` | h | solid |  | fill (100%) |  | 1 | 1 | XrayScope 3,14 |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 4,31 |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 5,31 |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 6,31 |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 9,31 |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 10,31 |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 11,31 |
| `$847F` | `$07F` | h | solid |  | fill (100%) |  | 1 | 1 | AlphaPowerBomb 17,12 |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 1 | 1 | SkreeBoost 16,11 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 12,10 |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 13,10 |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 12,11 |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 13,11 |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 12,6 |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 13,6 |
| `$8572` | `$172` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 6,23 |
| `$814B` | `$14B` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 0,27 |
| `$896B` | `$16B` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 1,27 |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 1,28 |
| `$894B` | `$14B` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 0,29 |
| `$816B` | `$16B` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 1,29 |
| `$894A` | `$14A` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 0,30 |
| `$8D4A` | `$14A` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 2,30 |
| `$8D69` | `$169` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 2,31 |
| `$893F` | `$13F` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseETank 15,5 |
| `$895D` | `$15D` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseKihunter 16,16 |
| `$85F6` | `$1F6` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseKihunter 21,16 |
| `$815C` | `$15C` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseKihunter 19,18 |
| `$854A` | `$14A` | h | solid |  | fill (100%) |  | 1 | 1 | MiniKraid 92,4 |
| `$8169` | `$169` | - | solid |  | fill (100%) |  | 1 | 1 | MiniKraid 92,11 |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 30,5 |
| `$81AC` | `$1AC` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 31,5 |
| `$81AD` | `$1AD` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 32,5 |
| `$81AE` | `$1AE` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 33,5 |
| `$81B2` | `$1B2` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 42,5 |
| `$81CC` | `$1CC` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 31,6 |
| `$85DF` | `$1DF` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 41,6 |
| `$81D2` | `$1D2` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 42,6 |
| `$8998` | `$198` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 34,18 |
| `$8598` | `$198` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 20,22 |
| `$807B` | `$07B` | - | solid |  | ceiling (38%) | fill 28%, ground 26% | 188 | 8 | XrayScope 2,3 |
| `$8109` | `$109` | - | solid |  | ceiling (50%) | fill 45%, ground 3% | 81 | 4 | Hellway 2,2 |
| `$89E3` | `$1E3` | v | solid |  | ceiling (100%) |  | 22 | 2 | Hellway 14,2 |
| `$8958` | `$158` | v | solid |  | ceiling (100%) |  | 22 | 2 | WarehouseETank 2,4 |
| `$89E2` | `$1E2` | v | solid |  | ceiling (100%) |  | 21 | 2 | Hellway 13,2 |
| `$8911` | `$111` | v | solid |  | ceiling (94%) | fill 5% | 18 | 3 | WarehouseZeela 3,2 |
| `$8959` | `$159` | v | solid |  | ceiling (75%) | fill 25% | 8 | 2 | WarehouseZeela 6,2 |
| `$8952` | `$152` | v | solid |  | ceiling (85%) | fill 14% | 7 | 3 | WarehouseZeela 2,2 |
| `$8195` | `$195` | - | solid |  | ceiling (40%) | ground 40%, tip 20% | 5 | 2 | Caterpillar 27,52 |
| `$8951` | `$151` | v | solid |  | ceiling (100%) |  | 5 | 3 | WarehouseZeela 5,2 |
| `$8D52` | `$152` | hv | solid |  | ceiling (100%) |  | 5 | 1 | WarehouseKihunter 19,3 |
| `$8D51` | `$151` | hv | solid |  | ceiling (75%) | fill 25% | 4 | 1 | WarehouseKihunter 37,3 |
| `$807D` | `$07D` | - | solid |  | ceiling (33%) | fill 33%, ground, left end 33% | 3 | 3 | XrayScope 3,10 |
| `$89A0` | `$1A0` | v | solid |  | ceiling (66%) | ceiling, left end 33% | 3 | 1 | Hellway 5,3 |
| `$85BB` | `$1BB` | h | solid |  | ceiling (100%) |  | 2 | 1 | WarehouseKihunter 21,3 |
| `$85BA` | `$1BA` | h | solid |  | ceiling (100%) |  | 2 | 1 | WarehouseKihunter 22,3 |
| `$85B9` | `$1B9` | h | solid |  | ceiling (100%) |  | 2 | 1 | WarehouseKihunter 23,3 |
| `$88AD` | `$0AD` | v | solid |  | ceiling (100%) |  | 2 | 1 | KraidEyeDoor 24,19 |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | Caterpillar 7,45 |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | Caterpillar 8,45 |
| `$81DA` | `$1DA` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 31,7 |
| `$816A` | `$16A` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 38,7 |
| `$81A9` | `$1A9` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 39,7 |
| `$81E4` | `$1E4` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 40,7 |
| `$8948` | `$148` | v | solid |  | ceiling, left end (100%) |  | 3 | 1 | Hellway 39,3 |
| `$8CAA` | `$0AA` | hv | solid |  | ceiling, left end (100%) |  | 2 | 1 | KraidEyeDoor 27,20 |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | Caterpillar 6,45 |
| `$81D9` | `$1D9` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | WarehouseEntrance 30,7 |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | Caterpillar 9,45 |
| `$85F5` | `$1F5` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | WarehouseKihunter 22,16 |
| `$8501` | `$101` | h | solid |  | wall facing left (64%) | fill 20%, ground, left end 12% | 62 | 6 | RedTower 13,4 |
| `$8521` | `$121` | h | solid |  | wall facing left (67%) | fill 21%, ceiling, left end 9% | 61 | 6 | RedTower 13,5 |
| `$8503` | `$103` | h | solid |  | wall facing left (96%) | fill 3% | 58 | 3 | RedTower 11,13 |
| `$8545` | `$145` | h | solid |  | wall facing left (90%) | fill 10% | 40 | 3 | RedTower 15,71 |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | Caterpillar 9,0 |
| `$8130` | `$130` | - | solid |  | wall facing left (92%) | fill 7% | 27 | 2 | WarehouseZeela 7,5 |
| `$8564` | `$164` | h | solid |  | wall facing left (72%) | fill 27% | 11 | 2 | RedTower 14,155 |
| `$8505` | `$105` | h | solid |  | wall facing left (88%) | fill 11% | 9 | 3 | RedTower 15,70 |
| `$8525` | `$125` | h | solid |  | wall facing left (100%) |  | 8 | 3 | RedTower 15,80 |
| `$8570` | `$170` | h | solid |  | wall facing left (85%) | fill 14% | 7 | 2 | WarehouseZeela 7,3 |
| `$8544` | `$144` | h | solid |  | wall facing left (66%) | fill 33% | 6 | 1 | RedTower 12,23 |
| `$8562` | `$162` | h | solid |  | wall facing left (100%) |  | 5 | 2 | RedTower 11,11 |
| `$8573` | `$173` | h | solid |  | wall facing left (80%) | fill 20% | 5 | 1 | WarehouseZeela 7,4 |
| `$8571` | `$171` | h | solid |  | wall facing left (60%) | fill 40% | 5 | 2 | WarehouseZeela 7,10 |
| `$8561` | `$161` | h | solid |  | wall facing left (75%) | fill 25% | 4 | 3 | RedBrinstarFirefleas 126,12 |
| `$8523` | `$123` | h | solid |  | wall facing left (100%) |  | 2 | 1 | RedTower 14,99 |
| `$895E` | `$15E` | v | solid |  | wall facing left (50%) | ceiling, left end 50% | 2 | 2 | WarehouseETank 14,5 |
| `$856D` | `$16D` | h | solid |  | wall facing left (100%) |  | 1 | 1 | RedTower 12,84 |
| `$8D6D` | `$16D` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | RedTower 12,85 |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Spazer 11,11 |
| `$8D71` | `$171` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | WarehouseKihunter 43,4 |
| `$8910` | `$110` | v | solid |  | wall facing left (100%) |  | 1 | 1 | WarehouseKihunter 62,5 |
| `$81CB` | `$1CB` | - | solid |  | wall facing left (100%) |  | 1 | 1 | WarehouseEntrance 30,6 |
| `$8101` | `$101` | - | solid |  | wall facing right (63%) | fill 25%, ground, right end 8% | 68 | 6 | RedTower 2,4 |
| `$8121` | `$121` | - | solid |  | wall facing right (62%) | fill 28%, ceiling, right end 7% | 66 | 6 | RedTower 2,5 |
| `$8103` | `$103` | - | solid |  | wall facing right (91%) | fill 8% | 48 | 3 | RedTower 1,7 |
| `$8145` | `$145` | - | solid |  | wall facing right (93%) | fill 6% | 32 | 3 | Hellway 1,4 |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | Caterpillar 6,0 |
| `$8530` | `$130` | h | solid |  | wall facing right (86%) | fill 9%, ceiling, right end 4% | 22 | 3 | WarehouseZeela 1,14 |
| `$8162` | `$162` | - | solid |  | wall facing right (61%) | fill 27%, ground, right end 5% | 18 | 3 | RedTower 3,11 |
| `$8105` | `$105` | - | solid |  | wall facing right (66%) | fill 33% | 18 | 4 | RedTower 0,82 |
| `$8125` | `$125` | - | solid |  | wall facing right (83%) | fill 16% | 18 | 4 | RedTower 0,83 |
| `$8161` | `$161` | - | solid |  | wall facing right (77%) | fill 11%, ceiling, right end 11% | 9 | 4 | RedTower 1,11 |
| `$8170` | `$170` | - | solid |  | wall facing right (87%) | fill 12% | 8 | 3 | WarehouseZeela 1,3 |
| `$8173` | `$173` | - | solid |  | wall facing right (87%) | fill 12% | 8 | 2 | WarehouseZeela 1,4 |
| `$8172` | `$172` | - | solid |  | wall facing right (100%) |  | 4 | 2 | WarehouseETank 1,8 |
| `$8123` | `$123` | - | solid |  | wall facing right (66%) | fill 33% | 3 | 2 | RedTower 1,126 |
| `$8171` | `$171` | - | solid |  | wall facing right (100%) |  | 3 | 3 | WarehouseZeela 1,12 |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 2 | 2 | XrayScope 5,9 |
| `$8D32` | `$132` | hv | solid |  | wall facing right (50%) | fill 50% | 2 | 1 | WarehouseZeela 1,11 |
| `$8D10` | `$110` | hv | solid |  | wall facing right (50%) | ceiling, right end 50% | 2 | 1 | WarehouseZeela 5,18 |
| `$816D` | `$16D` | - | solid |  | wall facing right (100%) |  | 1 | 1 | RedTower 1,82 |
| `$896D` | `$16D` | v | solid |  | wall facing right (100%) |  | 1 | 1 | RedTower 1,83 |
| `$8907` | `$107` | v | solid |  | wall facing right (100%) |  | 1 | 1 | RedTower 4,108 |
| `$8973` | `$173` | v | solid |  | wall facing right (100%) |  | 1 | 1 | WarehouseKihunter 5,6 |
| `$8174` | `$174` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WarehouseKihunter 52,7 |
| `$819C` | `$19C` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WarehouseEntrance 43,5 |
| `$806B` | `$06B` | - | solid |  | thin ledge (100%) |  | 1 | 1 | Caterpillar 7,31 |
| `$846B` | `$06B` | h | solid |  | thin ledge (100%) |  | 1 | 1 | Caterpillar 8,31 |
| `$8543` | `$143` | h | solid |  | tip (26%) | wall facing left 24%, fill 21% | 61 | 7 | RedTower 11,3 |
| `$8143` | `$143` | - | solid |  | tip (29%) | fill 21%, wall facing right 16% | 55 | 7 | RedTower 3,3 |
| `$8471` | `$071` | h | solid |  | tip (66%) | fill 33% | 3 | 3 | RedBrinstarFirefleas 122,10 |
| `$8DA0` | `$1A0` | hv | solid |  | tip (66%) | ceiling, left end 33% | 3 | 1 | Hellway 8,3 |
| `$8071` | `$071` | - | solid |  | tip (50%) | ground, right end 50% | 2 | 2 | RedBrinstarFirefleas 6,10 |
| `$8193` | `$193` | - | solid |  | tip (100%) |  | 1 | 1 | Caterpillar 37,53 |
| `$11D3` | `$1D3` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | WarehouseEntrance 43,6 |
| `$0181` | `$181` | - | air |  | decoration on ground (91%) | decoration 8% | 12 | 3 | Hellway 7,12 |
| `$0131` | `$131` | - | air |  | decoration on ground (91%) | decoration under ceiling 8% | 12 | 2 | WarehouseZeela 7,25 |
| `$01B3` | `$1B3` | - | air |  | decoration on ground (50%) | decoration under ceiling 33%, decoration 16% | 12 | 1 | WarehouseEntrance 38,8 |
| `$007B` | `$07B` | - | air |  | decoration on ground (80%) | decoration 20% | 10 | 2 | XrayScope 2,11 |
| `$0D4C` | `$14C` | hv | air |  | decoration on ground (100%) |  | 10 | 2 | Caterpillar 4,89 |
| `$094C` | `$14C` | v | air |  | decoration on ground (100%) |  | 9 | 2 | Caterpillar 2,89 |
| `$094D` | `$14D` | v | air |  | decoration on ground (100%) |  | 8 | 1 | MiniKraid 8,11 |
| `$0524` | `$124` | h | air |  | decoration on ground (66%) | decoration 33% | 6 | 1 | RedTower 5,110 |
| `$010D` | `$10D` | - | air |  | decoration on ground (75%) | decoration 25% | 4 | 2 | RedTower 12,80 |
| `$0115` | `$115` | - | air |  | decoration on ground (100%) |  | 4 | 2 | WarehouseZeela 10,25 |
| `$0136` | `$136` | - | air |  | decoration on ground (100%) |  | 4 | 2 | WarehouseZeela 11,25 |
| `$0108` | `$108` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | BelowSpazer 8,17 |
| `$010B` | `$10B` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | WarehouseZeela 3,12 |
| `$018C` | `$18C` | - | air |  | decoration on ground (100%) |  | 3 | 2 | WarehouseZeela 8,25 |
| `$05E5` | `$1E5` | h | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | BetaPowerBomb 13,9 |
| `$09E5` | `$1E5` | v | air |  | decoration on ground (100%) |  | 2 | 1 | WarehouseKihunter 59,9 |
| `$007A` | `$07A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | XrayScope 1,11 |
| `$007C` | `$07C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | XrayScope 10,11 |
| `$0562` | `$162` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 14,55 |
| `$0564` | `$164` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 15,55 |
| `$01F1` | `$1F1` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 5,120 |
| `$01F2` | `$1F2` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 6,120 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 22,18 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 23,18 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 24,18 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 25,18 |
| `$09E6` | `$1E6` | v | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 40,9 |
| `$0139` | `$139` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 43,12 |
| `$011A` | `$11A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 44,12 |
| `$0119` | `$119` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 48,12 |
| `$0170` | `$170` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 52,12 |
| `$0463` | `$063` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 6,14 |
| `$0462` | `$062` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 7,14 |
| `$0062` | `$062` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 8,14 |
| `$0063` | `$063` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 9,14 |
| `$05F0` | `$1F0` | h | air |  | decoration on ground (100%) |  | 1 | 1 | KraidEyeDoor 19,26 |
| `$05EF` | `$1EF` | h | air |  | decoration on ground (100%) |  | 1 | 1 | KraidEyeDoor 20,26 |
| `$05EE` | `$1EE` | h | air |  | decoration on ground (100%) |  | 1 | 1 | KraidEyeDoor 21,26 |
| `$01CF` | `$1CF` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseEntrance 31,10 |
| `$01D0` | `$1D0` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseEntrance 32,10 |
| `$01D1` | `$1D1` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseEntrance 33,10 |
| `$012D` | `$12D` | - | air |  | decoration under ceiling (91%) | decoration 8% | 46 | 3 | Caterpillar 4,40 |
| `$054C` | `$14C` | h | air |  | decoration under ceiling (61%) | decoration 38% | 13 | 5 | RedTower 5,3 |
| `$014D` | `$14D` | - | air |  | decoration under ceiling (61%) | decoration 38% | 13 | 4 | Caterpillar 3,41 |
| `$014C` | `$14C` | - | air |  | decoration under ceiling (72%) | decoration 27% | 11 | 4 | RedTower 11,4 |
| `$090D` | `$10D` | v | air |  | decoration under ceiling (81%) | decoration 18% | 11 | 4 | RedTower 3,57 |
| `$0314` | `$314` | - | air |  | decoration under ceiling (100%) |  | 7 | 1 | WarehouseKihunter 23,22 |
| `$0104` | `$104` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | RedTower 5,106 |
| `$019C` | `$19C` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | WarehouseEntrance 18,4 |
| `$01B4` | `$1B4` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 6 | 1 | WarehouseEntrance 36,8 |
| `$019D` | `$19D` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | WarehouseEntrance 20,4 |
| `$0981` | `$181` | v | air |  | decoration under ceiling (100%) |  | 3 | 1 | Hellway 6,4 |
| `$012E` | `$12E` | - | air |  | decoration under ceiling (100%) |  | 3 | 2 | Caterpillar 3,40 |
| `$052E` | `$12E` | h | air |  | decoration under ceiling (100%) |  | 3 | 2 | Caterpillar 13,40 |
| `$09C0` | `$1C0` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseKihunter 21,4 |
| `$09C1` | `$1C1` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseKihunter 22,4 |
| `$0714` | `$314` | h | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | WarehouseKihunter 22,17 |
| `$019E` | `$19E` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseEntrance 19,4 |
| `$059C` | `$19C` | h | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseEntrance 45,5 |
| `$0599` | `$199` | h | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | WarehouseEntrance 6,16 |
| `$00BD` | `$0BD` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | XrayScope 1,4 |
| `$0C63` | `$063` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 22,17 |
| `$0C62` | `$062` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 23,17 |
| `$0862` | `$062` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 24,17 |
| `$0863` | `$063` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 25,17 |
| `$0443` | `$043` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 6,13 |
| `$0442` | `$042` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 7,13 |
| `$0042` | `$042` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 8,13 |
| `$0043` | `$043` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 9,13 |
| `$012F` | `$12F` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | MiniKraid 4,4 |
| `$052F` | `$12F` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | MiniKraid 34,4 |
| `$019F` | `$19F` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 30,8 |
| `$01BF` | `$1BF` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 31,8 |
| `$01DF` | `$1DF` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 32,8 |
| `$016A` | `$16A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 33,8 |
| `$01A9` | `$1A9` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 34,8 |
| `$01E4` | `$1E4` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 35,8 |
| `$014E` | `$14E` | - | air |  | decoration (89%) | decoration on ground 6%, decoration under ceiling 3% | 346 | 7 | RedTower 4,3 |
| `$0081` | `$081` | - | air |  | decoration (98%) | decoration under ceiling 1% | 173 | 2 | BelowSpazer 8,8 |
| `$054B` | `$14B` | h | air |  | decoration (72%) | decoration on ground 15%, decoration under ceiling 12% | 80 | 7 | RedTower 10,3 |
| `$0569` | `$169` | h | air |  | decoration (66%) | decoration under ceiling 18%, decoration on ground 15% | 72 | 7 | RedTower 9,3 |
| `$054A` | `$14A` | h | air |  | decoration (89%) | decoration under ceiling 7%, decoration on ground 2% | 69 | 7 | RedTower 9,4 |
| `$0D4B` | `$14B` | hv | air |  | decoration (83%) | decoration on ground 11%, decoration under ceiling 4% | 67 | 4 | RedTower 9,7 |
| `$014B` | `$14B` | - | air |  | decoration (69%) | decoration on ground 18%, decoration under ceiling 12% | 66 | 6 | RedTower 6,3 |
| `$0D4A` | `$14A` | hv | air |  | decoration (81%) | decoration on ground 10%, decoration under ceiling 7% | 64 | 4 | RedTower 9,8 |
| `$0169` | `$169` | - | air |  | decoration (57%) | decoration on ground 22%, decoration under ceiling 20% | 59 | 6 | RedTower 7,3 |
| `$0D69` | `$169` | hv | air |  | decoration (87%) | decoration on ground 6%, decoration under ceiling 5% | 58 | 4 | RedTower 9,9 |
| `$01E7` | `$1E7` | - | air |  | decoration (75%) | decoration on ground 15%, decoration under ceiling 8% | 58 | 2 | BetaPowerBomb 10,4 |
| `$014A` | `$14A` | - | air |  | decoration (85%) | decoration under ceiling 12%, decoration on ground 1% | 54 | 6 | RedTower 7,4 |
| `$094B` | `$14B` | v | air |  | decoration (79%) | decoration on ground 12%, decoration under ceiling 7% | 54 | 4 | RedTower 7,7 |
| `$01E8` | `$1E8` | - | air |  | decoration (80%) | decoration on ground 11%, decoration under ceiling 7% | 52 | 2 | BetaPowerBomb 11,4 |
| `$094A` | `$14A` | v | air |  | decoration (85%) | decoration on ground 10%, decoration under ceiling 4% | 48 | 4 | RedTower 7,8 |
| `$0969` | `$169` | v | air |  | decoration (81%) | decoration under ceiling 10%, decoration on ground 8% | 48 | 4 | RedTower 7,9 |
| `$01E6` | `$1E6` | - | air |  | decoration (66%) | decoration under ceiling 17%, decoration on ground 15% | 45 | 2 | BetaPowerBomb 3,4 |
| `$01E5` | `$1E5` | - | air |  | decoration (65%) | decoration under ceiling 27%, decoration on ground 6% | 43 | 2 | BetaPowerBomb 2,4 |
| `$016C` | `$16C` | - | air |  | decoration (87%) | decoration on ground 12% | 40 | 7 | RedTower 8,6 |
| `$096B` | `$16B` | v | air |  | decoration (94%) | decoration on ground 5% | 39 | 5 | RedTower 8,7 |
| `$016B` | `$16B` | - | air |  | decoration (97%) | decoration under ceiling 2% | 36 | 6 | RedTower 8,5 |
| `$0198` | `$198` | - | air |  | decoration (77%) | decoration under ceiling 22% | 36 | 1 | WarehouseEntrance 0,16 |
| `$005F` | `$05F` | - | air |  | decoration (40%) | decoration under ceiling 31%, decoration on ground 28% | 32 | 1 | XrayScope 11,5 |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | Caterpillar 7,1 |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | Caterpillar 8,1 |
| `$072D` | `$32D` | h | air |  | decoration (89%) | decoration under ceiling 10% | 28 | 1 | RedTower 2,6 |
| `$032D` | `$32D` | - | air |  | decoration (82%) | decoration under ceiling 17% | 23 | 1 | RedTower 10,13 |
| `$0313` | `$313` | - | air |  | decoration (66%) | decoration on ground 33% | 21 | 1 | WarehouseKihunter 23,23 |
| `$0199` | `$199` | - | air |  | decoration (80%) | decoration under ceiling 20% | 20 | 1 | WarehouseEntrance 9,16 |
| `$092D` | `$12D` | v | air |  | decoration (100%) |  | 13 | 1 | SkreeBoost 7,12 |
| `$0581` | `$181` | h | air |  | decoration (100%) |  | 12 | 3 | Hellway 8,12 |
| `$0165` | `$165` | - | air |  | decoration (100%) |  | 11 | 1 | RedTower 5,107 |
| `$0713` | `$313` | h | air |  | decoration (80%) | decoration on ground 20% | 10 | 1 | WarehouseKihunter 22,18 |
| `$010C` | `$10C` | - | air |  | decoration (55%) | decoration on ground 33%, decoration under ceiling 11% | 9 | 1 | WarehouseZeela 3,5 |
| `$09E7` | `$1E7` | v | air |  | decoration (85%) | decoration on ground 14% | 7 | 2 | BetaPowerBomb 15,7 |
| `$019A` | `$19A` | - | air |  | decoration (100%) |  | 7 | 1 | WarehouseEntrance 36,9 |
| `$0DE7` | `$1E7` | hv | air |  | decoration (66%) | decoration on ground 33% | 6 | 2 | BetaPowerBomb 26,5 |
| `$00BE` | `$0BE` | - | air |  | decoration (100%) |  | 5 | 1 | XrayScope 1,5 |
| `$0D6B` | `$16B` | hv | air |  | decoration (100%) |  | 4 | 1 | SkreeBoost 7,7 |
| `$056B` | `$16B` | h | air |  | decoration (100%) |  | 4 | 1 | SkreeBoost 7,9 |
| `$096C` | `$16C` | v | air |  | decoration (100%) |  | 3 | 1 | RedTower 9,126 |
| `$0D81` | `$181` | hv | air |  | decoration (100%) |  | 3 | 1 | Hellway 7,4 |
| `$0B2D` | `$32D` | v | air |  | decoration (100%) |  | 2 | 1 | RedTower 10,42 |
| `$0DE8` | `$1E8` | hv | air |  | decoration (100%) |  | 2 | 2 | BetaPowerBomb 25,5 |
| `$09E8` | `$1E8` | v | air |  | decoration (100%) |  | 2 | 2 | BetaPowerBomb 16,7 |
| `$05E8` | `$1E8` | h | air |  | decoration (100%) |  | 2 | 1 | WarehouseKihunter 7,5 |
| `$05E6` | `$1E6` | h | air |  | decoration (100%) |  | 2 | 1 | WarehouseKihunter 42,7 |
| `$0598` | `$198` | h | air |  | decoration (100%) |  | 2 | 1 | WarehouseEntrance 6,18 |
| `$0507` | `$107` | h | air |  | decoration (100%) |  | 1 | 1 | RedTower 6,107 |
| `$0107` | `$107` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 9,107 |
| `$0D07` | `$107` | hv | air |  | decoration (100%) |  | 1 | 1 | RedTower 10,107 |
| `$0167` | `$167` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 5,108 |
| `$0147` | `$147` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 6,108 |
| `$0166` | `$166` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 9,108 |
| `$0127` | `$127` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 9,109 |
| `$08BD` | `$0BD` | v | air |  | decoration (100%) |  | 1 | 1 | XrayScope 1,10 |
| `$007E` | `$07E` | - | air |  | decoration (100%) |  | 1 | 1 | XrayScope 11,10 |
| `$01F3` | `$1F3` | - | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 7,104 |
| `$01F4` | `$1F4` | - | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 7,105 |
| `$05F3` | `$1F3` | h | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 1,109 |
| `$05F4` | `$1F4` | h | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 1,110 |
| `$01A1` | `$1A1` | - | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 7,14 |
| `$05A1` | `$1A1` | h | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 8,14 |
| `$05E3` | `$1E3` | h | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 7,15 |
| `$01E3` | `$1E3` | - | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 8,15 |
| `$0DE6` | `$1E6` | hv | air |  | decoration (100%) |  | 1 | 1 | WarehouseKihunter 41,5 |
| `$0133` | `$133` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseKihunter 23,15 |
| `$0444` | `$044` | h | air |  | decoration (100%) |  | 1 | 1 | WarehouseKihunter 23,16 |
| `$05ED` | `$1ED` | h | air |  | decoration (100%) |  | 1 | 1 | KraidEyeDoor 19,25 |
| `$05EC` | `$1EC` | h | air |  | decoration (100%) |  | 1 | 1 | KraidEyeDoor 20,25 |
| `$01AF` | `$1AF` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseEntrance 31,9 |
| `$01B0` | `$1B0` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseEntrance 32,9 |
| `$01B1` | `$1B1` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseEntrance 33,9 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 19 | 14 | RedTower 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 19 | 14 | RedTower 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 19 | 14 | RedTower 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 19 | 14 | RedTower 15,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 17 | 12 | RedTower 0,70 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 17 | 12 | RedTower 0,71 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 17 | 12 | RedTower 0,72 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 17 | 12 | RedTower 0,73 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 6 | 2 | Caterpillar 7,44 |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | Caterpillar 7,0 |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | Caterpillar 8,0 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 22,16 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 23,16 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 24,16 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 25,16 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 6,15 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 7,15 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 8,15 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 9,15 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 19 | 14 | RedTower 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 19 | 14 | RedTower 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 19 | 14 | RedTower 14,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 17 | 12 | RedTower 1,71 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | RedTower 1,72 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | RedTower 1,73 |
| `$51A1` | `$1A1` | - | horizontal extension |  | extension (100%) |  | 11 | 3 | Hellway 7,13 |
| `$D0FF` | `$0FF` | - | vertical extension |  | extension (100%) |  | 11 | 2 | WarehouseZeela 2,19 |
| `$5143` | `$143` | - | horizontal extension |  | extension (100%) |  | 4 | 1 | RedTower 8,10 |
| `$5101` | `$101` | - | horizontal extension |  | extension (100%) |  | 4 | 3 | RedTower 13,100 |
| `$D521` | `$121` | h | vertical extension |  | extension (100%) |  | 4 | 3 | RedTower 12,101 |
| `$D121` | `$121` | - | vertical extension |  | extension (100%) |  | 4 | 3 | RedTower 13,101 |
| `$5542` | `$142` | h | horizontal extension |  | extension (100%) |  | 3 | 1 | RedTower 8,47 |
| `$5142` | `$142` | - | horizontal extension |  | extension (100%) |  | 3 | 2 | RedTower 6,56 |
| `$59A1` | `$1A1` | v | horizontal extension |  | extension (100%) |  | 3 | 1 | Hellway 6,3 |
| `$510C` | `$10C` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | WarehouseZeela 3,19 |
| `$D524` | `$124` | h | vertical extension |  | extension (100%) |  | 2 | 1 | RedTower 9,105 |
| `$50FF` | `$0FF` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | WarehouseZeela 4,25 |
| `$5504` | `$104` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | RedTower 10,102 |
| `$D527` | `$127` | h | vertical extension |  | extension (100%) |  | 1 | 1 | RedTower 9,103 |
| `$D165` | `$165` | - | vertical extension |  | extension (100%) |  | 1 | 1 | RedTower 10,103 |
| `$5165` | `$165` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | RedTower 10,104 |
| `$514B` | `$14B` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 4,19 |
| `$596B` | `$16B` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 5,19 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 23,19 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 24,19 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 25,19 |
| `$D16C` | `$16C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 5,20 |
| `$594B` | `$14B` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 4,21 |
| `$D16B` | `$16B` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 5,21 |
| `$510B` | `$10B` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 3,23 |
| `$5969` | `$169` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 4,23 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 7,12 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 8,12 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 9,12 |
| `$D1EA` | `$1EA` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 23,13 |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | KraidEyeDoor 4,19 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 5595 | 17 | RedTower 8,3 |
| `$29E1` | `$1E1` | v | spike air |  | spike air, tip (90%) | spike air, ceiling, left end 9% | 21 | 2 | Hellway 14,3 |
| `$21E0` | `$1E0` | - | spike air |  | spike air, tip (61%) | spike air, ground, right end 23%, spike air, thin wall 9% | 21 | 5 | Hellway 4,12 |
| `$21E1` | `$1E1` | - | spike air |  | spike air, tip (66%) | spike air, ground, left end 19%, spike air, ground, right end 4% | 21 | 5 | Hellway 5,12 |
| `$29E0` | `$1E0` | v | spike air |  | spike air, tip (80%) | spike air, ceiling, right end 20% | 20 | 2 | Hellway 13,3 |
| `$2180` | `$180` | - | spike air |  | spike air, tip (91%) | spike air, ground, right end 8% | 12 | 3 | Hellway 6,12 |
| `$2580` | `$180` | h | spike air |  | spike air, tip (91%) | spike air, ground, left end 8% | 12 | 3 | Hellway 9,12 |
| `$2980` | `$180` | v | spike air |  | spike air, tip (100%) |  | 3 | 1 | Hellway 5,4 |
| `$2D80` | `$180` | hv | spike air |  | spike air, tip (100%) |  | 3 | 1 | Hellway 8,4 |
| `$25E1` | `$1E1` | h | spike air |  | spike air, tip (100%) |  | 2 | 1 | Hellway 36,12 |
| `$25E0` | `$1E0` | h | spike air |  | spike air, tip (50%) | spike air, ground, left end 50% | 2 | 1 | Hellway 37,12 |
| `$2DE1` | `$1E1` | hv | spike air |  | spike air, tip (100%) |  | 1 | 1 | Hellway 33,3 |
| `$2DE0` | `$1E0` | hv | spike air |  | spike air, tip (100%) |  | 1 | 1 | Hellway 34,3 |
| `$3DA1` | `$1A1` | hv | special air |  | special air, ceiling (100%) |  | 3 | 1 | Hellway 7,3 |
| `$35A1` | `$1A1` | h | special air |  | special air, ground (100%) |  | 11 | 3 | Hellway 8,13 |
| `$A592` | `$192` | h | spike |  | spike, ceiling (57%) | spike, ceiling, left end 21%, spike, ceiling, right end 21% | 14 | 2 | MiniKraid 52,5 |
| `$A192` | `$192` | - | spike |  | spike, ceiling, left end (33%) | spike, ceiling 33%, spike, ceiling, right end 33% | 6 | 1 | MiniKraid 39,5 |
| `$A856` | `$056` | v | spike |  | spike, ceiling, left end (50%) | spike, ceiling, right end 50% | 4 | 1 | RedBrinstarFirefleas 98,3 |
| `$A056` | `$056` | - | spike |  | spike, ground (77%) | spike, fill 10%, spike, ground, left end 9% | 108 | 1 | RedBrinstarFirefleas 26,12 |
| `$AD92` | `$192` | hv | spike |  | spike, ground (100%) |  | 6 | 1 | KraidEyeDoor 11,28 |
| `$B18C` | `$18C` | - | special block |  | special block, fill (50%) | special block, ceiling 50% | 2 | 1 | WarehouseKihunter 46,10 |
| `$B18E` | `$18E` | - | special block |  | special block, ground (100%) |  | 1 | 1 | WarehouseKihunter 46,9 |
| `$B05F` | `$05F` | - | special block |  | special block, ground, right end (100%) |  | 1 | 1 | XrayScope 20,9 |
| `$B142` | `$142` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | BelowSpazer 8,19 |
| `$B07A` | `$07A` | - | special block |  | special block, tip (100%) |  | 1 | 1 | XrayScope 9,4 |
| `$CD52` | `$152` | hv | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | WarehouseKihunter 42,3 |
| `$C131` | `$131` | - | shootable block |  | shootable block, fill (85%) | shootable block, ceiling 14% | 7 | 1 | WarehouseKihunter 44,3 |
| `$C504` | `$104` | h | shootable block |  | shootable block, fill (50%) | shootable block, ground 50% | 2 | 1 | RedTower 5,99 |
| `$C165` | `$165` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | RedTower 5,100 |
| `$C524` | `$124` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | RedTower 5,101 |
| `$C167` | `$167` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | RedTower 9,104 |
| `$C8BD` | `$0BD` | v | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | AlphaPowerBomb 17,11 |
| `$C912` | `$112` | v | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | WarehouseKihunter 43,3 |
| `$C471` | `$071` | h | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | BetaPowerBomb 3,10 |
| `$C071` | `$071` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | BetaPowerBomb 28,10 |
| `$C1E9` | `$1E9` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | WarehouseKihunter 23,12 |
| `$C070` | `$070` | - | shootable block |  | shootable block, thin ledge (83%) | shootable block, ground 16% | 24 | 1 | BetaPowerBomb 4,10 |
| `$C543` | `$143` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | RedTower 7,10 |
| `$C142` | `$142` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Caterpillar 5,102 |
| `$C12B` | `$12B` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WarehouseZeela 2,10 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WarehouseZeela 22,19 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WarehouseKihunter 6,12 |
| `$C07A` | `$07A` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | KraidEyeDoor 3,19 |
| `$C1EB` | `$1EB` | - | shootable block |  | shootable block, thin wall (50%) | shootable block, thin ledge 50% | 2 | 1 | BelowSpazer 9,6 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 19 | 14 | RedTower 14,6 |
| `$C05F` | `$05F` | - | shootable block |  | shootable block, wall facing left (90%) | shootable block, thin wall 9% | 11 | 2 | AlphaPowerBomb 16,4 |
| `$C501` | `$101` | h | shootable block |  | shootable block, wall facing left (25%) | shootable block, ground, left end 25%, shootable block, ground 25% | 4 | 2 | RedTower 4,99 |
| `$C503` | `$103` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | RedTower 4,100 |
| `$C521` | `$121` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | RedTower 4,101 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (94%) | shootable block, fill 5% | 17 | 12 | RedTower 1,70 |
| `$C0BE` | `$0BE` | - | shootable block |  | shootable block, wall facing right (66%) | shootable block, fill 33% | 6 | 1 | AlphaPowerBomb 17,5 |
| `$C101` | `$101` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | RedTower 6,99 |
| `$C103` | `$103` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | RedTower 6,100 |
| `$C121` | `$121` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | RedTower 6,101 |
| `$C0BD` | `$0BD` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | AlphaPowerBomb 17,4 |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (98%) | grapple, ceiling, right end 1% | 87 | 1 | RedBrinstarFirefleas 5,3 |
| `$F501` | `$101` | h | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | BelowSpazer 2,26 |
| `$F142` | `$142` | - | bomb block |  | bomb block, thin ledge (100%) |  | 4 | 2 | RedTower 5,38 |
| `$F542` | `$142` | h | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | RedTower 9,47 |
| `$F0BD` | `$0BD` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | XrayScope 2,4 |
| `$F144` | `$144` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | BelowSpazer 6,6 |
| `$F570` | `$170` | h | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | WarehouseKihunter 38,12 |
| `$F543` | `$143` | h | bomb block |  | bomb block, tip (66%) | bomb block, thin ledge 33% | 3 | 1 | RedTower 7,47 |
| `$F130` | `$130` | - | bomb block |  | bomb block, wall facing right (100%) |  | 1 | 1 | WarehouseZeela 6,25 |
