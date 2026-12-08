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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8196` | `$196` | - | solid |  | ground (58%) | ceiling 36%, thin ledge 3% | 65 | 2 | Caterpillar 28,52 | `$00FF` `$8199` | `$8199` `$00FF` | `$8196` `$8195` | `$8196` `$8197` |
| `$81AA` | `$1AA` | - | solid |  | ground (35%) | wall facing left 25%, wall facing right 23% | 39 | 1 | WarehouseEntrance 16,10 | `$81AA` `$00FF` | `$81AA` `$8199` | `$81AA` `$00FF` | `$81AA` `$00FF` |
| `$81E2` | `$1E2` | - | solid |  | ground (63%) | fill 36% | 36 | 6 | XrayScope 4,14 | `$21E0` `$81E0` | `$8081` `$8168` | `$81E3` `$85A0` | `$81E3` `$8142` |
| `$81E3` | `$1E3` | - | solid |  | ground (63%) | fill 36% | 36 | 6 | XrayScope 5,14 | `$21E1` `$81E1` | `$8081` `$8168` | `$81E2` `$8142` | `$81E2` `$81A0` |
| `$8158` | `$158` | - | solid |  | ground (85%) | fill 14% | 14 | 2 | WarehouseETank 2,10 | `$00FF` `$0313` | `$8133` `$8131` | `$8158` `$8512` | `$8152` `$8158` |
| `$8070` | `$070` | - | solid |  | ground (46%) | fill 30%, thin ledge 23% | 13 | 3 | RedBrinstarFirefleas 1,10 | `$00FF` `$DC0C` | `$00FF` `$80BD` | `$8070` `$806F` | `$8070` `$8071` |
| `$8111` | `$111` | - | solid |  | ground (100%) |  | 13 | 2 | WarehouseZeela 2,15 | `$00FF` `$0313` | `$8131` `$8133` | `$8111` `$8158` | `$8111` `$8158` |
| `$81A0` | `$1A0` | - | solid |  | ground (91%) | ground, right end 8% | 12 | 3 | Hellway 6,13 | `$2180` | `$8168` `$805F` | `$81E3` `$85A0` | `$51A1` `$01A1` |
| `$8152` | `$152` | - | solid |  | ground (72%) | fill 18%, thin ledge 9% | 11 | 2 | WarehouseETank 3,10 | `$00FF` `$9840` | `$8131` `$8133` | `$8158` `$8512` | `$8153` `$8158` |
| `$8179` | `$179` | - | solid |  | ground (100%) |  | 8 | 1 | WarehouseKihunter 18,12 | `$00FF` `$01E7` | `$8131` | `$8179` `$8154` | `$8179` `$8155` |
| `$8154` | `$154` | - | solid |  | ground (100%) |  | 6 | 2 | WarehouseETank 10,11 | `$00FF` `$0313` | `$8133` `$8131` | `$8153` `$8154` | `$8155` `$8154` |
| `$8197` | `$197` | - | solid |  | ground (60%) | ceiling 40% | 5 | 2 | Caterpillar 45,52 | `$00FF` `$8199` | `$8199` `$00FF` | `$8196` | `$8194` `$8199` |
| `$8155` | `$155` | - | solid |  | ground (80%) | fill 20% | 5 | 2 | WarehouseETank 12,11 | `$00FF` `$D80C` | `$8131` `$8133` | `$8154` `$8179` | `$8158` `$8552` |
| `$8153` | `$153` | - | solid |  | ground (100%) |  | 4 | 1 | WarehouseKihunter 16,12 | `$00FF` `$01E7` | `$8131` `$8133` | `$8152` `$8158` | `$8154` `$8179` |
| `$84AD` | `$0AD` | h | solid |  | ground (75%) | fill 25% | 4 | 1 | KraidEyeDoor 29,26 | `$00FF` `$84AA` | `$80AD` | `$84AA` `$84AD` | `$80AD` `$84AD` |
| `$8110` | `$110` | - | solid |  | ground (66%) | ground, left end 33% | 3 | 2 | WarehouseZeela 6,22 | `$0D4B` `$09E6` | `$8572` `$8112` | `$D0FF` `$01E7` | `$8112` `$8151` |
| `$8151` | `$151` | - | solid |  | ground (100%) |  | 3 | 1 | WarehouseKihunter 42,9 | `$0DE7` `$014E` | `$8131` | `$815E` `$8110` | `$8158` `$8112` |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 2 | 2 | XrayScope 3,7 | `$00FF` | `$8466` | `$80BE` `$C0BE` | `$8445` |
| `$847D` | `$07D` | h | solid |  | ground (50%) | ground, right end 50% | 2 | 2 | XrayScope 21,10 | `$00FF` | `$849D` `$847A` | `$807E` `$847E` | `$805F` `$21E0` |
| `$807F` | `$07F` | - | solid |  | ground (50%) | fill 50% | 2 | 2 | BetaPowerBomb 12,21 | `$00FF` `$8049` | `$807B` `$807C` | `$807E` | `$88BD` `$80BD` |
| `$8150` | `$150` | - | solid |  | ground (100%) |  | 2 | 1 | WarehouseKihunter 60,10 | `$01E6` `$09E7` | `$8113` `$8131` | `$815F` `$8158` | `$8152` `$8112` |
| `$8046` | `$046` | - | solid |  | ground (100%) |  | 1 | 1 | Spazer 13,9 | `$00FF` | `$8066` | `$8045` | `$80BE` |
| `$8555` | `$155` | h | solid |  | ground (100%) |  | 1 | 1 | WarehouseETank 9,11 | `$014B` | `$818E` | `$8152` | `$8154` |
| `$8552` | `$152` | h | solid |  | ground (100%) |  | 1 | 1 | WarehouseKihunter 22,12 | `$00FF` | `$8131` | `$8155` | `$C1E9` |
| `$8146` | `$146` | - | solid |  | ground (100%) |  | 1 | 1 | KraidEyeDoor 8,28 | `$0569` | `$818F` | `$818F` | `$8546` |
| `$8546` | `$146` | h | solid |  | ground (100%) |  | 1 | 1 | KraidEyeDoor 9,28 | `$054B` | `$818F` | `$8146` | `$80BE` |
| `$85A0` | `$1A0` | h | solid |  | ground, left end (100%) |  | 12 | 3 | Hellway 9,13 | `$2580` | `$8168` `$805F` | `$35A1` `$05A1` | `$81E2` `$81A0` |
| `$815F` | `$15F` | - | solid |  | ground, left end (66%) | wall facing left 33% | 3 | 2 | WarehouseETank 14,10 | `$D80C` `$09E5` | `$8112` `$8571` | `$00FF` `$0DE7` | `$8158` `$8150` |
| `$8085` | `$085` | - | solid |  | ground, left end (50%) | ground, right end 50% | 2 | 1 | Caterpillar 6,44 | `$054A` `$00FF` | `$8088` `$8488` | `$096B` `$90FF` | `$90FF` `$014E` |
| `$815E` | `$15E` | - | solid |  | ground, left end (100%) |  | 2 | 1 | WarehouseKihunter 41,9 | `$00FF` `$0713` | `$8112` `$895E` | `$09E6` `$0713` | `$8151` `$8112` |
| `$84AA` | `$0AA` | h | solid |  | ground, left end (100%) |  | 2 | 1 | KraidEyeDoor 28,26 | `$00FF` | `$84AD` `$80AD` | `$00FF` | `$84AD` |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Spazer 12,9 | `$00FF` | `$8065` | `$00FF` | `$8046` |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Spazer 11,10 | `$00FF` | `$8047` | `$00FF` | `$8065` |
| `$805D` | `$05D` | - | solid |  | ground, right end (66%) | tip 33% | 3 | 3 | BetaPowerBomb 4,20 | `$00FF` | `$807D` `$80BD` | `$80BE` `$00FF` | `$00FF` |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 2 | 2 | XrayScope 4,7 | `$00FF` | `$8465` | `$8446` | `$00FF` |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 2 | 2 | XrayScope 5,8 | `$00FF` | `$8447` | `$8465` | `$00FF` |
| `$855F` | `$15F` | h | solid |  | ground, right end (100%) |  | 2 | 2 | WarehouseZeela 3,15 | `$010C` `$00FF` | `$8512` | `$8111` `$8152` | `$00FF` |
| `$855E` | `$15E` | h | solid |  | ground, right end (100%) |  | 2 | 1 | WarehouseZeela 4,16 | `$00FF` | `$8512` `$8D10` | `$8512` | `$00FF` `$0569` |
| `$8510` | `$110` | h | solid |  | ground, right end (100%) |  | 1 | 1 | WarehouseETank 7,10 | `$054A` | `$8512` | `$8158` | `$00FF` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 5632 | 4 | RedBrinstarFirefleas 32,16 | `$83FF` `$80FF` | `$83FF` `$8081` | `$83FF` `$8081` | `$83FF` `$80FF` |
| `$8081` | `$081` | - | solid |  | fill (98%) | wall facing left 0%, wall facing right 0% | 2840 | 16 | RedTower 0,154 | `$8081` `$8198` | `$8081` `$805F` | `$8081` `$8198` | `$8081` `$83FF` |
| `$80FF` | `$0FF` | - | solid |  | fill (91%) | ceiling 2%, wall facing right 2% | 1264 | 4 | RedBrinstarFirefleas 0,0 | `$80FF` `$A056` | `$80FF` `$E09B` | `$80FF` `$00FF` | `$80FF` `$00FF` |
| `$818F` | `$18F` | - | solid |  | fill (73%) | ceiling 11%, ground 10% | 766 | 2 | MiniKraid 0,2 | `$818F` `$8190` | `$818F` `$8190` | `$818F` `$8190` | `$818F` `$8190` |
| `$805F` | `$05F` | - | solid |  | fill (77%) | ceiling 7%, ground 4% | 591 | 10 | XrayScope 0,2 | `$805F` `$8081` | `$805F` `$807B` | `$805F` `$00FF` | `$805F` `$00FF` |
| `$8131` | `$131` | - | solid |  | fill (96%) | ground 1%, ceiling 1% | 310 | 3 | WarehouseZeela 0,3 | `$8131` `$8933` | `$8131` `$8133` | `$8131` `$818C` | `$8131` `$8115` |
| `$8190` | `$190` | - | solid |  | fill (100%) |  | 268 | 2 | MiniKraid 5,2 | `$8190` `$818F` | `$8190` `$818F` | `$8190` `$818F` | `$8190` `$818F` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 260 | 2 | RedBrinstarFirefleas 0,11 | `$8044` `$806F` | `$8044` `$80FF` | `$8044` `$8467` | `$8044` `$83FF` |
| `$8142` | `$142` | - | solid |  | fill (45%) | ground 23%, ceiling 16% | 196 | 6 | RedTower 1,3 | `$00FF` `$8124` | `$00FF` `$8081` | `$8142` `$8543` | `$8142` `$8143` |
| `$818C` | `$18C` | - | solid |  | fill (96%) | ground 2%, ceiling 1% | 141 | 5 | RedTower 14,87 | `$818C` `$818E` | `$818C` `$83FF` | `$8081` `$8131` | `$8081` `$8131` |
| `$8198` | `$198` | - | solid |  | fill (97%) | ceiling 2% | 118 | 2 | Caterpillar 27,50 | `$8081` `$8199` | `$8081` `$8199` | `$8081` `$8198` | `$8081` `$8198` |
| `$8199` | `$199` | - | solid |  | fill (98%) | ceiling 1% | 107 | 2 | Caterpillar 26,51 | `$8196` `$8081` | `$8198` `$8081` | `$8199` `$8081` | `$8199` `$8198` |
| `$8104` | `$104` | - | solid |  | fill (82%) | ground 15%, wall facing right 0% | 105 | 4 | RedTower 1,4 | `$8142` `$8124` | `$8124` `$8165` | `$8104` `$8100` | `$8104` `$8101` |
| `$8124` | `$124` | - | solid |  | fill (87%) | ceiling 12% | 104 | 4 | RedTower 1,2 | `$8104` `$8165` | `$8142` `$8104` | `$8124` `$8120` | `$8124` `$8121` |
| `$8133` | `$133` | - | solid |  | fill (98%) | wall facing right 0%, wall facing left 0% | 103 | 3 | WarehouseZeela 0,5 | `$8131` `$8134` | `$8081` `$83FF` | `$8133` `$818C` | `$8133` `$818C` |
| `$809E` | `$09E` | - | solid |  | fill (64%) | ceiling 21%, ground 14% | 99 | 4 | XrayScope 2,2 | `$8081` `$809E` | `$00FF` `$809E` | `$809E` `$809D` | `$809E` `$849D` |
| `$8933` | `$133` | v | solid |  | fill (100%) |  | 98 | 3 | WarehouseZeela 12,2 | `$8081` `$83FF` | `$8131` `$8958` | `$8933` `$85D4` | `$8933` `$83FF` |
| `$8165` | `$165` | - | solid |  | fill (97%) | wall facing right 1%, wall facing left 1% | 90 | 2 | RedTower 1,0 | `$8165` `$8104` | `$8165` `$8124` | `$8165` `$8166` | `$8165` `$8502` |
| `$8524` | `$124` | h | solid |  | fill (86%) | ceiling 11%, wall facing right 1% | 79 | 4 | RedTower 14,5 | `$8504` `$8165` | `$8504` `$8542` | `$8524` `$8521` | `$8524` `$8520` |
| `$8504` | `$104` | h | solid |  | fill (79%) | ground 20% | 67 | 4 | RedTower 14,4 | `$8524` `$00FF` | `$8524` `$8166` | `$8504` `$8501` | `$8504` `$8500` |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 64 | 3 | RedTower 15,0 | `$8502` `$8500` | `$8502` `$8520` | `$8503` `$8165` | `$8081` `$83FF` |
| `$80BE` | `$0BE` | - | solid |  | fill (37%) | wall facing left 35%, wall facing right 22% | 62 | 9 | XrayScope 2,5 | `$80BE` `$80BD` | `$80BE` `$88BD` | `$00FF` `$805F` | `$00FF` `$805F` |
| `$8144` | `$144` | - | solid |  | fill (72%) | wall facing right 18%, tip 5% | 59 | 3 | RedTower 2,22 | `$8081` `$8108` | `$8108` `$8144` | `$8081` `$8108` | `$00FF` `$8108` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 58 | 6 | RedTower 0,2 | `$8100` `$8102` | `$8100` `$8122` | `$8081` | `$8121` `$8124` |
| `$8100` | `$100` | - | solid |  | fill (100%) |  | 58 | 6 | RedTower 0,4 | `$8120` `$8122` | `$8120` `$8102` | `$8081` | `$8101` `$8104` |
| `$8520` | `$120` | h | solid |  | fill (98%) | ceiling 1% | 56 | 6 | RedTower 15,2 | `$8500` `$8502` | `$8500` `$8522` | `$8521` `$8524` | `$8081` `$83FF` |
| `$8500` | `$100` | h | solid |  | fill (98%) | ground 1% | 55 | 6 | RedTower 15,4 | `$8520` `$8522` | `$8520` `$8502` | `$8501` `$8504` | `$8081` `$83FF` |
| `$8102` | `$102` | - | solid |  | fill (100%) |  | 54 | 3 | RedTower 0,0 | `$8102` `$8100` | `$8102` `$8120` | `$8081` | `$8103` `$8166` |
| `$8542` | `$142` | h | solid |  | fill (46%) | ceiling 20%, thin ledge 16% | 54 | 5 | RedTower 12,3 | `$8524` `$8124` | `$8104` `$8501` | `$8542` `$8543` | `$8542` `$8522` |
| `$8108` | `$108` | - | solid |  | fill (92%) | wall facing left 6%, wall facing right 2% | 50 | 2 | RedTower 2,11 | `$8144` `$8081` | `$8144` `$8108` | `$8108` `$8144` | `$8108` `$8144` |
| `$80BD` | `$0BD` | - | solid |  | fill (58%) | wall facing right 18%, wall facing left 16% | 48 | 8 | BetaPowerBomb 3,17 | `$805F` `$80BB` | `$80BE` `$88BD` | `$80BD` `$00FF` | `$80BD` `$00FF` |
| `$846F` | `$06F` | h | solid |  | fill (100%) |  | 47 | 6 | RedBrinstarFirefleas 127,10 | `$846F` `$9840` | `$846F` `$8540` | `$805F` `$80BE` | `$8081` |
| `$8168` | `$168` | - | solid |  | fill (72%) | ground 27% | 43 | 2 | Hellway 4,14 | `$81E2` `$81E3` | `$8081` | `$8168` `$8549` | `$8168` `$8149` |
| `$81B4` | `$1B4` | - | solid |  | fill (53%) | ceiling 32%, ceiling, left end 4% | 43 | 1 | WarehouseEntrance 17,3 | `$8198` `$8199` | `$81B4` `$019C` | `$81B4` `$8199` | `$81B4` `$81B5` |
| `$8166` | `$166` | - | solid |  | fill (97%) | wall facing left 2% | 39 | 2 | RedTower 13,0 | `$8504` `$8104` | `$8124` `$8524` | `$8503` `$8165` | `$8165` `$8103` |
| `$8115` | `$115` | - | solid |  | fill (78%) | ground 10%, ceiling 7% | 38 | 2 | WarehouseZeela 11,6 | `$8115` `$8113` | `$8115` `$8134` | `$8131` `$8130` | `$8136` `$8131` |
| `$80BB` | `$0BB` | - | solid |  | fill (91%) | wall facing left 5%, wall facing right 2% | 35 | 4 | XrayScope 2,13 | `$805F` `$809E` | `$80BD` `$805F` | `$80BB` `$81E0` | `$80BB` `$81E1` |
| `$806F` | `$06F` | - | solid |  | fill (100%) |  | 31 | 4 | RedBrinstarFirefleas 0,10 | `$806F` `$9C40` | `$806F` `$9440` | `$8081` | `$805F` `$80BE` |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 4,0 | `$8067` | `$8067` `$886C` | `$8044` | `$8068` |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 5,0 | `$8068` | `$8068` `$886D` | `$8067` | `$8069` |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 10,0 | `$8468` | `$8468` `$8C6D` | `$8469` | `$8467` |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | Caterpillar 11,0 | `$8467` | `$8467` `$8C6C` | `$8468` | `$8044` |
| `$8136` | `$136` | - | solid |  | fill (76%) | ground 13%, ceiling 10% | 30 | 2 | WarehouseZeela 12,9 | `$8136` `$8114` | `$8136` `$8116` | `$8115` `$8131` | `$8131` `$8115` |
| `$807A` | `$07A` | - | solid |  | fill (44%) | ceiling 20%, ground 17% | 29 | 8 | XrayScope 1,3 | `$805F` `$00FF` | `$805F` `$00FF` | `$805F` `$00FF` | `$807B` `$807C` |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 28 | 5 | RedTower 15,3 | `$8520` `$8522` | `$8500` `$8081` | `$8542` `$8543` | `$8081` |
| `$807C` | `$07C` | - | solid |  | fill (53%) | ceiling 23%, ground, right end 15% | 26 | 7 | XrayScope 7,3 | `$00FF` `$805F` | `$00FF` `$805F` | `$807B` `$807A` | `$805F` `$00FF` |
| `$807E` | `$07E` | - | solid |  | fill (38%) | ground 34%, thin ledge 15% | 26 | 3 | XrayScope 5,10 | `$00FF` `$805F` | `$807B` `$007B` | `$807E` `$807D` | `$807E` `$807F` |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 22 | 6 | RedTower 0,3 | `$8120` `$8122` | `$8100` `$8122` | `$8081` | `$8142` `$8143` |
| `$8565` | `$165` | h | solid |  | fill (100%) |  | 21 | 2 | RedTower 1,19 | `$8104` `$8504` | `$8124` `$8524` | `$8166` `$8565` | `$8502` `$8167` |
| `$8134` | `$134` | - | solid |  | fill (100%) |  | 21 | 2 | WarehouseZeela 8,2 | `$8115` `$8113` | `$8133` `$8131` | `$8131` `$8130` | `$8116` `$811E` |
| `$8135` | `$135` | - | solid |  | fill (95%) | ceiling 4% | 21 | 2 | WarehouseZeela 13,8 | `$8131` `$8118` | `$8133` `$8113` | `$8135` `$818C` | `$8135` `$8116` |
| `$809D` | `$09D` | - | solid |  | fill (75%) | ground 15%, ceiling 10% | 20 | 4 | XrayScope 1,2 | `$8081` `$805F` | `$818F` `$809E` | `$805F` `$818F` | `$809E` `$805F` |
| `$8113` | `$113` | - | solid |  | fill (90%) | ceiling 5%, ground 5% | 20 | 2 | WarehouseZeela 11,5 | `$8131` `$8134` | `$8115` `$8134` | `$8131` `$8136` | `$8114` `$813B` |
| `$8147` | `$147` | - | solid |  | fill (100%) |  | 19 | 2 | RedTower 1,1 | `$8104` `$8165` | `$8124` `$8524` | `$8165` `$8102` | `$8165` `$8127` |
| `$811C` | `$11C` | - | solid |  | fill (100%) |  | 19 | 2 | WarehouseZeela 13,4 | `$8131` `$8134` | `$813C` | `$811C` `$8131` | `$811C` `$8131` |
| `$813C` | `$13C` | - | solid |  | fill (78%) | ceiling 21% | 19 | 2 | WarehouseZeela 13,5 | `$811C` | `$8131` `$8119` | `$813C` `$8117` | `$813C` `$8114` |
| `$88BD` | `$0BD` | v | solid |  | fill (44%) | wall facing left 27%, wall facing right 22% | 18 | 7 | XrayScope 2,10 | `$80BE` `$80BD` | `$807B` `$805F` | `$00FF` `$88BD` | `$805F` `$88BD` |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 18 | 2 | WarehouseZeela 0,2 | `$8136` `$8114` | `$8131` `$8133` | `$8134` `$811E` | `$8131` `$8115` |
| `$849D` | `$09D` | h | solid |  | fill (75%) | ceiling 18%, ground 6% | 16 | 3 | XrayScope 14,2 | `$8081` `$805F` | `$00FF` `$809E` | `$809E` `$809D` | `$805F` |
| `$8167` | `$167` | - | solid |  | fill (100%) |  | 15 | 2 | RedTower 5,1 | `$8104` `$8504` | `$8124` `$8165` | `$8565` `$8165` | `$8165` `$8502` |
| `$8164` | `$164` | - | solid |  | fill (60%) | wall facing right 40% | 15 | 3 | RedTower 0,66 | `$8164` `$8120` | `$8164` `$8105` | `$8081` `$8144` | `$8162` `$00FF` |
| `$818E` | `$18E` | - | solid |  | fill (93%) | ground 6% | 15 | 5 | RedTower 14,86 | `$8142` `$8081` | `$818C` | `$8131` `$8081` | `$8131` `$8500` |
| `$8114` | `$114` | - | solid |  | fill (80%) | wall facing right 6%, ceiling 6% | 15 | 2 | WarehouseZeela 16,18 | `$8131` `$8116` | `$8136` `$8116` | `$8113` `$813C` | `$8131` `$8115` |
| `$8127` | `$127` | - | solid |  | fill (92%) | wall facing left 7% | 14 | 1 | RedTower 13,1 | `$8166` `$8504` | `$8165` `$8524` | `$8165` `$8147` | `$8166` `$8167` |
| `$8194` | `$194` | - | solid |  | fill (64%) | wall facing right 14%, wall facing left 7% | 14 | 2 | Caterpillar 26,52 | `$8194` `$8198` | `$8194` `$8199` | `$8198` `$8197` | `$00FF` `$8194` |
| `$8CAD` | `$0AD` | hv | solid |  | fill (78%) | ceiling 21% | 14 | 1 | KraidEyeDoor 23,19 | `$8CAD` `$807B` | `$8CAD` `$00FF` | `$8CAD` `$8CAA` | `$8CAD` `$88AD` |
| `$8119` | `$119` | - | solid |  | fill (84%) | ground 15% | 13 | 3 | WarehouseZeela 12,7 | `$813C` `$8139` | `$811E` `$8135` | `$8115` `$8119` | `$8119` `$8131` |
| `$811E` | `$11E` | - | solid |  | fill (100%) |  | 12 | 2 | WarehouseZeela 9,2 | `$8119` `$8081` | `$813E` | `$8134` `$811E` | `$811E` `$8116` |
| `$813E` | `$13E` | - | solid |  | fill (91%) | ceiling 8% | 12 | 2 | WarehouseZeela 9,3 | `$811E` | `$8131` `$8959` | `$8131` `$813E` | `$813E` `$8131` |
| `$80AD` | `$0AD` | - | solid |  | fill (91%) | wall facing left 8% | 12 | 1 | KraidEyeDoor 30,26 | `$80AD` `$84AD` | `$80AD` `$807B` | `$80AD` `$84AD` | `$80AD` |
| `$8107` | `$107` | - | solid |  | fill (100%) |  | 11 | 3 | RedTower 10,0 | `$8504` `$8165` | `$8166` `$8524` | `$8102` `$8107` | `$8165` `$8107` |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 11 | 4 | RedTower 0,10 | `$8120` `$9C40` | `$8160` `$8140` | `$8044` `$8081` | `$8141` `$8142` |
| `$8118` | `$118` | - | solid |  | fill (81%) | ground 18% | 11 | 3 | WarehouseZeela 14,19 | `$8119` `$8135` | `$8135` `$8958` | `$818C` `$8118` | `$8131` `$8118` |
| `$8531` | `$131` | h | solid |  | fill (100%) |  | 11 | 1 | WarehouseKihunter 20,17 | `$8531` `$8D33` | `$8531` `$8113` | `$815A` `$8131` | `$8530` `$8170` |
| `$81E0` | `$1E0` | - | solid |  | fill (100%) |  | 10 | 1 | XrayScope 3,13 | `$809E` `$849D` | `$81E2` `$8548` | `$81E1` `$80BB` | `$81E1` `$80BB` |
| `$81E1` | `$1E1` | - | solid |  | fill (100%) |  | 10 | 1 | XrayScope 5,13 | `$809E` | `$81E3` | `$81E0` `$80BB` | `$81E0` `$80BB` |
| `$812B` | `$12B` | - | solid |  | fill (50%) | thin ledge 40%, ground 10% | 10 | 1 | WarehouseZeela 1,10 | `$00FF` `$DC0C` | `$00FF` `$80FF` | `$812B` `$812A` | `$812B` `$C12B` |
| `$8968` | `$168` | v | solid |  | fill (55%) | ceiling 44% | 9 | 1 | Hellway 40,3 | `$8081` `$8949` | `$00FF` `$8948` | `$8968` `$8948` | `$8968` `$8949` |
| `$8117` | `$117` | - | solid |  | fill (100%) |  | 9 | 2 | WarehouseZeela 14,9 | `$8131` `$8135` | `$8131` `$8135` | `$8113` `$8117` | `$813C` `$8117` |
| `$8112` | `$112` | - | solid |  | fill (88%) | ceiling 11% | 9 | 3 | WarehouseZeela 7,22 | `$8130` `$8570` | `$8131` `$8133` | `$8110` `$8152` | `$8131` `$818C` |
| `$815A` | `$15A` | - | solid |  | fill (100%) |  | 9 | 1 | WarehouseKihunter 16,17 | `$815A` `$895D` | `$815A` `$815D` | `$8081` `$83FF` | `$8531` `$8131` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 8 | 3 | RedTower 1,10 | `$DC0C` `$8121` | `$8161` `$8141` | `$8140` | `$8142` `$8161` |
| `$8160` | `$160` | - | solid |  | fill (100%) |  | 8 | 4 | RedTower 0,11 | `$8140` `$8142` | `$8100` `$8164` | `$8081` `$8044` | `$8161` |
| `$8512` | `$112` | h | solid |  | fill (87%) | ground 12% | 8 | 3 | WarehouseZeela 1,15 | `$8530` `$855F` | `$8131` `$8133` | `$8131` `$8118` | `$8152` `$855E` |
| `$8541` | `$141` | h | solid |  | fill (85%) | thin ledge 14% | 7 | 4 | RedTower 14,10 | `$D80C` `$8070` | `$8561` `$8543` | `$8542` `$8142` | `$8540` `$8541` |
| `$8540` | `$140` | h | solid |  | fill (100%) |  | 7 | 5 | RedTower 15,10 | `$9840` `$8520` | `$8560` `$8500` | `$8541` `$8543` | `$83FF` `$8198` |
| `$847E` | `$07E` | h | solid |  | fill (42%) | ground 42%, ceiling 14% | 7 | 2 | XrayScope 4,10 | `$00FF` `$8448` | `$807B` `$007B` | `$847E` `$807D` | `$847E` `$807E` |
| `$88BB` | `$0BB` | v | solid |  | fill (83%) | wall facing left 16% | 6 | 2 | XrayScope 30,2 | `$88BB` `$818F` | `$805F` `$88BB` | `$805F` `$00FF` | `$846F` `$88BB` |
| `$847A` | `$07A` | h | solid |  | fill (66%) | ceiling 16%, ground 16% | 6 | 2 | AlphaPowerBomb 14,3 | `$805F` `$00FF` | `$805F` `$00FF` | `$807B` `$807A` | `$805F` `$81E2` |
| `$8560` | `$160` | h | solid |  | fill (100%) |  | 5 | 4 | RedTower 15,11 | `$8540` `$8542` | `$8500` `$80FF` | `$8561` `$8543` | `$8081` `$83FF` |
| `$8D27` | `$127` | hv | solid |  | fill (80%) | wall facing right 20% | 5 | 2 | RedTower 4,107 | `$8104` `$8504` | `$8124` `$8524` | `$8166` `$8507` | `$8103` `$8D07` |
| `$8D12` | `$112` | hv | solid |  | fill (100%) |  | 5 | 3 | WarehouseZeela 1,2 | `$8131` `$8933` | `$8170` `$8530` | `$8131` `$8116` | `$8911` `$8958` |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 5 | 1 | WarehouseZeela 3,27 | `$810B` `$812B` | `$810B` | `$8969` `$80FF` | `$80FF` |
| `$81B5` | `$1B5` | - | solid |  | fill (60%) | wall facing right 20%, ceiling 20% | 5 | 1 | WarehouseEntrance 17,4 | `$81B4` `$8194` | `$81B4` `$85DF` | `$81B4` `$8199` | `$81B4` `$019C` |
| `$8106` | `$106` | - | solid |  | fill (100%) |  | 4 | 1 | RedTower 3,12 | `$8124` `$8162` | `$8126` | `$8101` | `$8101` `$8104` |
| `$8D07` | `$107` | hv | solid |  | fill (100%) |  | 4 | 2 | RedTower 7,103 | `$8504` `$8167` | `$8524` `$8147` | `$8165` `$8D27` | `$8565` `$8166` |
| `$8149` | `$149` | - | solid |  | fill (100%) |  | 4 | 3 | XrayScope 31,14 | `$846F` `$8521` | `$8081` | `$8168` `$8148` | `$8081` |
| `$8529` | `$129` | h | solid |  | fill (100%) |  | 4 | 4 | Hellway 1,2 | `$8081` `$807B` | `$8105` `$8100` | `$8081` `$805F` | `$8109` |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 4 | 4 | Hellway 39,2 | `$8081` `$81E3` | `$8948` `$8500` | `$8109` | `$8081` `$805F` |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 4 | 2 | WarehouseZeela 12,22 | `$813E` `$8131` | `$8138` `$8131` | `$8114` `$8115` | `$818C` `$8137` |
| `$8126` | `$126` | - | solid |  | fill (100%) |  | 3 | 1 | RedTower 3,13 | `$8106` | `$8104` `$8108` | `$8121` | `$8121` |
| `$8549` | `$149` | h | solid |  | fill (100%) |  | 3 | 3 | XrayScope 2,14 | `$80BB` `$8121` | `$8081` | `$8081` | `$8168` `$8548` |
| `$8949` | `$149` | v | solid |  | fill (100%) |  | 3 | 1 | Hellway 41,3 | `$8081` | `$8968` `$9040` | `$8968` | `$8081` |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 3 | 3 | WarehouseZeela 7,2 | `$8081` `$8131` | `$8570` `$895E` | `$8959` `$8951` | `$8131` `$8134` |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 3 | 2 | WarehouseZeela 12,4 | `$8131` `$8112` | `$813B` | `$8131` `$811C` | `$811C` `$83FF` |
| `$8532` | `$132` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 2 | WarehouseZeela 1,5 | `$8173` `$8170` | `$C40C` `$83FF` | `$8133` | `$00FF` `$D0FF` |
| `$813B` | `$13B` | - | solid |  | fill (66%) | ceiling 33% | 3 | 2 | WarehouseZeela 12,5 | `$811B` | `$8139` `$0139` | `$8113` `$813C` | `$813C` `$83FF` |
| `$8137` | `$137` | - | solid |  | fill (100%) |  | 3 | 2 | WarehouseZeela 29,22 | `$8131` `$8512` | `$8133` `$818E` | `$8138` `$8131` | `$8131` `$8119` |
| `$81B6` | `$1B6` | - | solid |  | fill (100%) |  | 3 | 1 | WarehouseEntrance 46,4 | `$81B4` `$8081` | `$81DD` `$81B4` | `$81CE` `$81B4` | `$81B4` `$8199` |
| `$8527` | `$127` | h | solid |  | fill (100%) |  | 2 | 1 | RedTower 12,107 | `$8104` `$8147` | `$8165` `$8124` | `$8166` | `$8165` `$8103` |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 3,8 | `$8446` | `$8449` | `$80BE` `$C0BE` | `$8465` |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 4,8 | `$8445` | `$8448` | `$8466` | `$8464` |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 3,9 | `$8466` | `$807D` `$847E` | `$80BE` `$C8BD` | `$8448` |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 2 | 2 | XrayScope 4,9 | `$8465` | `$847E` | `$8449` | `$8447` |
| `$8148` | `$148` | - | solid |  | fill (50%) | ground, left end 50% | 2 | 2 | XrayScope 30,14 | `$80BB` `$01F1` | `$8081` `$8149` | `$81E3` `$0D4C` | `$8149` `$8168` |
| `$8507` | `$107` | h | solid |  | fill (100%) |  | 2 | 1 | Caterpillar 4,33 | `$8104` | `$8124` | `$8147` | `$8D27` |
| `$8D4B` | `$14B` | hv | solid |  | fill (100%) |  | 2 | 2 | SkreeBoost 15,11 | `$805F` `$80FF` | `$892D` `$8D4A` | `$80BD` `$816B` | `$810D` `$810B` |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 2 | 1 | SkreeBoost 15,12 | `$8D4B` `$810D` | `$80FF` | `$80BE` `$892D` | `$892D` `$80BE` |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseZeela 0,10 | `$9C40` | `$8933` `$814B` |  | `$812B` |
| `$8932` | `$132` | v | solid |  | fill (50%) | wall facing left 50% | 2 | 2 | WarehouseZeela 26,16 | `$83FF` `$8133` | `$8130` | `$9863` `$0444` | `$8933` `$8D33` |
| `$8950` | `$150` | v | solid |  | fill (50%) | ceiling 50% | 2 | 2 | WarehouseZeela 3,18 | `$8131` `$8933` | `$510C` `$01E6` | `$8911` | `$8952` |
| `$8969` | `$169` | v | solid |  | fill (100%) |  | 2 | 1 | WarehouseZeela 2,27 | `$812B` `$894A` | `$80FF` | `$896B` | `$810B` `$80FF` |
| `$8132` | `$132` | - | solid |  | fill (100%) |  | 2 | 2 | WarehouseZeela 6,29 | `$8571` `$8130` | `$8081` `$83FF` | `$80FF` `$9063` | `$8133` |
| `$85D6` | `$1D6` | h | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 22,2 | `$8081` | `$85BA` | `$8933` | `$85D5` |
| `$85D5` | `$1D5` | h | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 23,2 | `$8081` | `$85B9` | `$85D6` | `$85D4` |
| `$85D4` | `$1D4` | h | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 24,2 | `$8081` | `$8958` | `$85D5` | `$8933` |
| `$8D33` | `$133` | hv | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 20,16 | `$8133` | `$8531` | `$8933` `$8932` | `$85F6` `$8933` |
| `$815D` | `$15D` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseKihunter 16,18 | `$815A` | `$8081` | `$83FF` `$8081` | `$8133` |
| `$8191` | `$191` | - | solid |  | fill (100%) |  | 2 | 1 | MiniKraid 44,3 | `$818F` | `$8190` | `$818F` `$8190` | `$8190` `$818F` |
| `$81CD` | `$1CD` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseEntrance 37,5 | `$81B4` `$81AD` | `$81DB` | `$81B4` `$81CC` | `$81CE` |
| `$81CE` | `$1CE` | - | solid |  | fill (100%) |  | 2 | 1 | WarehouseEntrance 38,5 | `$81B4` `$81AE` | `$81DC` | `$81CD` | `$81B6` |
| `$81DB` | `$1DB` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 37,6 | `$81CD` | `$81B5` `$01DF` | `$81B4` `$81DA` | `$81DC` |
| `$81DC` | `$1DC` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 38,6 | `$81CE` | `$816A` `$016A` | `$81DB` | `$81DD` |
| `$81DD` | `$1DD` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 39,6 | `$81B6` | `$81A9` `$01A9` | `$81DC` | `$81DE` |
| `$81DE` | `$1DE` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | WarehouseEntrance 40,6 | `$81B4` | `$81E4` `$01E4` | `$81DD` | `$85DF` `$81B4` |
| `$8506` | `$106` | h | solid |  | fill (100%) |  | 1 | 1 | RedTower 12,16 | `$8108` | `$8526` | `$8501` | `$8501` |
| `$8526` | `$126` | h | solid |  | fill (100%) |  | 1 | 1 | RedTower 12,17 | `$8506` | `$8543` | `$8521` | `$8521` |
| `$8D47` | `$147` | hv | solid |  | fill (100%) |  | 1 | 1 | RedTower 2,19 | `$8104` | `$8124` | `$8565` | `$8167` |
| `$8547` | `$147` | h | solid |  | fill (100%) |  | 1 | 1 | RedTower 1,50 | `$8504` | `$8524` | `$8102` | `$8166` |
| `$8927` | `$127` | v | solid |  | fill (100%) |  | 1 | 1 | RedTower 1,117 | `$8167` | `$8124` | `$8102` | `$8166` |
| `$8548` | `$148` | h | solid |  | fill (100%) |  | 1 | 1 | XrayScope 3,14 | `$81E0` | `$8081` | `$8549` | `$81E2` |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 4,31 | `$8067` | `$8104` | `$8044` | `$886D` |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 5,31 | `$8068` | `$8104` | `$886C` | `$886E` |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 6,31 | `$8069` | `$8101` | `$886D` | `$806B` |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 9,31 | `$8469` | `$8501` | `$846B` | `$8C6D` |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 10,31 | `$8468` | `$8504` | `$8C6E` | `$8C6C` |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | Caterpillar 11,31 | `$8467` | `$8504` | `$8C6D` | `$8044` |
| `$847F` | `$07F` | h | solid |  | fill (100%) |  | 1 | 1 | AlphaPowerBomb 17,12 | `$C8BD` | `$807B` | `$805F` | `$847E` |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 1 | 1 | SkreeBoost 16,11 | `$805F` | `$892D` | `$8D4B` | `$80BD` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 12,10 | `$8045` | `$8048` | `$8064` | `$8066` |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 13,10 | `$8046` | `$8049` | `$8065` | `$88BD` |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 12,11 | `$8065` | `$807E` | `$8047` | `$8049` |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 1 | 1 | Spazer 13,11 | `$8066` | `$807F` | `$8048` | `$805F` |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 12,6 | `$813B` | `$8119` | `$8115` | `$811A` |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 13,6 | `$813C` | `$8119` | `$8139` | `$8131` |
| `$8572` | `$172` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 6,23 | `$8110` | `$8573` | `$D0FF` | `$8131` |
| `$814B` | `$14B` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 0,27 | `$812A` | `$80FF` |  | `$896B` |
| `$896B` | `$16B` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 1,27 | `$812B` | `$816C` | `$814B` | `$8969` |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 1,28 | `$896B` | `$816B` | `$80FF` | `$80FF` |
| `$894B` | `$14B` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 0,29 | `$80FF` | `$894A` |  | `$816B` |
| `$816B` | `$16B` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 1,29 | `$816C` | `$80FF` | `$894B` | `$8D4B` |
| `$894A` | `$14A` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 0,30 | `$894B` | `$8969` |  | `$80FF` |
| `$8D4A` | `$14A` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 2,30 | `$8D4B` | `$8D69` | `$80FF` | `$810B` |
| `$8D69` | `$169` | hv | solid |  | fill (100%) |  | 1 | 1 | WarehouseZeela 2,31 | `$8D4A` |  | `$80FF` | `$810B` |
| `$893F` | `$13F` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseETank 15,5 | `$8131` | `$9040` | `$895E` |  |
| `$895D` | `$15D` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseKihunter 16,16 | `$8133` | `$815A` | `$83FF` | `$8933` |
| `$85F6` | `$1F6` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseKihunter 21,16 | `$8133` | `$8530` | `$8D33` | `$85F5` |
| `$815C` | `$15C` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseKihunter 19,18 | `$8131` | `$815A` | `$8133` | `$8531` |
| `$854A` | `$14A` | h | solid |  | fill (100%) |  | 1 | 1 | MiniKraid 92,4 | `$818F` | `$809D` | `$88BB` | `$88BB` |
| `$8169` | `$169` | - | solid |  | fill (100%) |  | 1 | 1 | MiniKraid 92,11 | `$809D` | `$807B` | `$80BB` | `$80BB` |
| `$81AB` | `$1AB` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 30,5 | `$81B4` | `$81CB` | `$81B4` | `$81AC` |
| `$81AC` | `$1AC` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 31,5 | `$81B4` | `$81CC` | `$81AB` | `$81AD` |
| `$81AD` | `$1AD` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 32,5 | `$81B4` | `$81CD` | `$81AC` | `$81AE` |
| `$81AE` | `$1AE` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 33,5 | `$81B4` | `$81CE` | `$81AD` | `$81B4` |
| `$81B2` | `$1B2` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 42,5 | `$81B4` | `$81D2` | `$81B5` | `$819C` |
| `$81CC` | `$1CC` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 31,6 | `$81AC` | `$81DA` | `$81CB` | `$81CD` |
| `$85DF` | `$1DF` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 41,6 | `$81B5` | `$81B4` | `$81DE` | `$81D2` |
| `$81D2` | `$1D2` | - | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 42,6 | `$81B2` | `$81B4` | `$85DF` | `$11D3` |
| `$8998` | `$198` | v | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 34,18 | `$8081` | `$8081` | `$8199` | `$8081` |
| `$8598` | `$198` | h | solid |  | fill (100%) |  | 1 | 1 | WarehouseEntrance 20,22 | `$81AA` | `$8081` | `$8081` | `$8199` |
| `$807B` | `$07B` | - | solid |  | ceiling (38%) | fill 28%, ground 26% | 188 | 8 | XrayScope 2,3 | `$805F` `$00FF` | `$00FF` `$805F` | `$807B` `$807A` | `$807B` `$807C` |
| `$8109` | `$109` | - | solid |  | ceiling (50%) | fill 45%, ground 3% | 81 | 4 | Hellway 2,2 | `$8081` `$807B` | `$805F` `$00FF` | `$8109` `$89E3` | `$8109` `$89E2` |
| `$89E3` | `$1E3` | v | solid |  | ceiling (100%) |  | 22 | 2 | Hellway 14,2 | `$8081` `$8109` | `$29E1` `$2DE0` | `$89E2` `$89E3` | `$89E2` `$8109` |
| `$8958` | `$158` | v | solid |  | ceiling (100%) |  | 22 | 2 | WarehouseETank 2,4 | `$8933` `$8131` | `$01E6` `$01E5` | `$8958` `$8D52` | `$8911` `$8958` |
| `$89E2` | `$1E2` | v | solid |  | ceiling (100%) |  | 21 | 2 | Hellway 13,2 | `$8081` `$8109` | `$29E0` `$2DE1` | `$89E3` `$8109` | `$89E3` |
| `$8911` | `$111` | v | solid |  | ceiling (94%) | fill 5% | 18 | 3 | WarehouseZeela 3,2 | `$8131` `$8933` | `$00FF` `$01E5` | `$8958` `$8952` | `$8911` `$8952` |
| `$8959` | `$159` | v | solid |  | ceiling (75%) | fill 25% | 8 | 2 | WarehouseZeela 6,2 | `$813E` `$8933` | `$0314` `$052E` | `$8958` `$8959` | `$8958` `$8959` |
| `$8952` | `$152` | v | solid |  | ceiling (85%) | fill 14% | 7 | 3 | WarehouseZeela 2,2 | `$8933` `$8081` | `$00FF` `$012E` | `$8911` `$8950` | `$8911` `$8951` |
| `$8195` | `$195` | - | solid |  | ceiling (40%) | ground 40%, tip 20% | 5 | 2 | Caterpillar 27,52 | `$00FF` `$8199` | `$00FF` `$8199` | `$8194` `$8520` | `$8196` |
| `$8951` | `$151` | v | solid |  | ceiling (100%) |  | 5 | 3 | WarehouseZeela 5,2 | `$8131` `$8933` | `$00FF` `$012D` | `$8911` `$8952` | `$8958` `$8959` |
| `$8D52` | `$152` | hv | solid |  | ceiling (100%) |  | 5 | 1 | WarehouseKihunter 19,3 | `$8933` | `$01E6` `$01E8` | `$8958` `$8911` | `$8958` |
| `$8D51` | `$151` | hv | solid |  | ceiling (75%) | fill 25% | 4 | 1 | WarehouseKihunter 37,3 | `$8933` `$8131` | `$00FF` `$9040` | `$8958` `$8951` | `$85BB` `$8D51` |
| `$807D` | `$07D` | - | solid |  | ceiling (33%) | fill 33%, ground, left end 33% | 3 | 3 | XrayScope 3,10 | `$8449` `$805D` | `$807B` `$007B` | `$88BD` `$00FF` | `$807E` `$847E` |
| `$89A0` | `$1A0` | v | solid |  | ceiling (66%) | ceiling, left end 33% | 3 | 1 | Hellway 5,3 | `$8109` | `$2980` | `$89E3` `$8DA0` | `$59A1` |
| `$85BB` | `$1BB` | h | solid |  | ceiling (100%) |  | 2 | 1 | WarehouseKihunter 21,3 | `$8933` | `$09C0` | `$8958` `$8D51` | `$85BA` |
| `$85BA` | `$1BA` | h | solid |  | ceiling (100%) |  | 2 | 1 | WarehouseKihunter 22,3 | `$85D6` | `$09C1` | `$85BB` | `$85B9` |
| `$85B9` | `$1B9` | h | solid |  | ceiling (100%) |  | 2 | 1 | WarehouseKihunter 23,3 | `$85D5` | `$01E5` `$00FF` | `$85BA` | `$8958` |
| `$88AD` | `$0AD` | v | solid |  | ceiling (100%) |  | 2 | 1 | KraidEyeDoor 24,19 | `$807A` `$807B` | `$00FF` | `$8CAD` `$88AD` | `$88AD` `$8CAD` |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | Caterpillar 7,45 | `$90FF` | `$00FF` | `$8088` | `$8489` |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | Caterpillar 8,45 | `$90FF` | `$00FF` | `$8089` | `$8488` |
| `$81DA` | `$1DA` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 31,7 | `$81CC` | `$01BF` | `$81D9` | `$81DB` |
| `$816A` | `$16A` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 38,7 | `$81DC` | `$01B3` | `$81B5` | `$81A9` |
| `$81A9` | `$1A9` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 39,7 | `$81DD` | `$01B3` | `$816A` | `$81E4` |
| `$81E4` | `$1E4` | - | solid |  | ceiling (100%) |  | 1 | 1 | WarehouseEntrance 40,7 | `$81DE` | `$01B3` | `$81A9` | `$81B4` |
| `$8948` | `$148` | v | solid |  | ceiling, left end (100%) |  | 3 | 1 | Hellway 39,3 | `$8968` `$8129` | `$00FF` | `$00FF` | `$8968` |
| `$8CAA` | `$0AA` | hv | solid |  | ceiling, left end (100%) |  | 2 | 1 | KraidEyeDoor 27,20 | `$8CAD` | `$00FF` | `$00FF` | `$8CAD` |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | Caterpillar 6,45 | `$8085` | `$0D4B` | `$016C` | `$8089` |
| `$81D9` | `$1D9` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | WarehouseEntrance 30,7 | `$81CB` | `$019F` | `$00FF` | `$81DA` |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | Caterpillar 9,45 | `$8085` | `$00FF` | `$8489` | `$014E` |
| `$85F5` | `$1F5` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | WarehouseKihunter 22,16 | `$8133` | `$0714` | `$85F6` | `$0444` |
| `$8501` | `$101` | h | solid |  | wall facing left (64%) | fill 20%, ground, left end 12% | 62 | 6 | RedTower 13,4 | `$8521` `$8543` | `$8521` `$8503` | `$00FF` `$032D` | `$8500` `$8504` |
| `$8521` | `$121` | h | solid |  | wall facing left (67%) | fill 21%, ceiling, left end 9% | 61 | 6 | RedTower 13,5 | `$8501` `$8503` | `$8501` `$8543` | `$00FF` `$032D` | `$8520` `$8524` |
| `$8503` | `$103` | h | solid |  | wall facing left (96%) | fill 3% | 58 | 3 | RedTower 11,13 | `$8503` `$8501` | `$8503` `$8521` | `$00FF` `$032D` | `$8502` `$8166` |
| `$8545` | `$145` | h | solid |  | wall facing left (90%) | fill 10% | 40 | 3 | RedTower 15,71 | `$8545` `$8505` | `$8545` `$8525` | `$00FF` `$032D` | `$8081` `$8108` |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | Caterpillar 9,0 | `$8469` | `$8469` `$8C6E` | `$046B` `$946B` | `$8468` |
| `$8130` | `$130` | - | solid |  | wall facing left (92%) | fill 7% | 27 | 2 | WarehouseZeela 7,5 | `$8130` `$8571` | `$8130` `$8573` | `$00FF` `$0D4B` | `$8115` `$818C` |
| `$8564` | `$164` | h | solid |  | wall facing left (72%) | fill 27% | 11 | 2 | RedTower 14,155 | `$8564` `$8521` | `$8564` `$8500` | `$00FF` `$8562` | `$8081` `$83FF` |
| `$8505` | `$105` | h | solid |  | wall facing left (88%) | fill 11% | 9 | 3 | RedTower 15,70 | `$8520` `$8525` | `$8545` `$8525` | `$00FF` `$032D` | `$8081` `$8144` |
| `$8525` | `$125` | h | solid |  | wall facing left (100%) |  | 8 | 3 | RedTower 15,80 | `$8545` `$8505` | `$8500` `$8505` | `$00FF` `$032D` | `$8081` `$8108` |
| `$8570` | `$170` | h | solid |  | wall facing left (85%) | fill 14% | 7 | 2 | WarehouseZeela 7,3 | `$8130` `$8912` | `$8130` `$8112` | `$00FF` `$052E` | `$818C` `$8131` |
| `$8544` | `$144` | h | solid |  | wall facing left (66%) | fill 33% | 6 | 1 | RedTower 12,23 | `$8521` `$8524` | `$8501` `$8108` | `$00FF` `$8108` | `$8543` `$8108` |
| `$8562` | `$162` | h | solid |  | wall facing left (100%) |  | 5 | 2 | RedTower 11,11 | `$8521` `$8542` | `$8501` `$8562` | `$00FF` `$0D69` | `$8108` `$8564` |
| `$8573` | `$173` | h | solid |  | wall facing left (80%) | fill 20% | 5 | 1 | WarehouseZeela 7,4 | `$8130` `$8570` | `$8130` `$8570` | `$00FF` `$0D4A` | `$818C` `$8131` |
| `$8571` | `$171` | h | solid |  | wall facing left (60%) | fill 40% | 5 | 2 | WarehouseZeela 7,10 | `$8130` `$8573` | `$8130` `$8132` | `$812B` `$0569` | `$818C` `$8131` |
| `$8561` | `$161` | h | solid |  | wall facing left (75%) | fill 25% | 4 | 3 | RedBrinstarFirefleas 126,12 | `$8541` `$8542` | `$8501` `$80FF` | `$00FF` `$A056` | `$8560` |
| `$8523` | `$123` | h | solid |  | wall facing left (100%) |  | 2 | 1 | RedTower 14,99 | `$818C` `$8543` | `$8501` | `$00FF` `$032D` | `$8522` |
| `$895E` | `$15E` | v | solid |  | wall facing left (50%) | ceiling, left end 50% | 2 | 2 | WarehouseETank 14,5 | `$8912` `$815E` | `$C00C` `$0314` | `$00FF` `$0713` | `$893F` `$8959` |
| `$856D` | `$16D` | h | solid |  | wall facing left (100%) |  | 1 | 1 | RedTower 12,84 | `$8521` | `$8D6D` | `$00FF` | `$8501` |
| `$8D6D` | `$16D` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | RedTower 12,85 | `$856D` | `$8501` | `$00FF` | `$8521` |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Spazer 11,11 | `$8064` | `$807E` | `$00FF` | `$8048` |
| `$8D71` | `$171` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | WarehouseKihunter 43,4 | `$C912` | `$8130` | `$01E8` | `$8113` |
| `$8910` | `$110` | v | solid |  | wall facing left (100%) |  | 1 | 1 | WarehouseKihunter 62,5 | `$8130` | `$C00C` | `$00FF` | `$8D51` |
| `$81CB` | `$1CB` | - | solid |  | wall facing left (100%) |  | 1 | 1 | WarehouseEntrance 30,6 | `$81AB` | `$81D9` | `$059C` | `$81CC` |
| `$8101` | `$101` | - | solid |  | wall facing right (63%) | fill 25%, ground, right end 8% | 68 | 6 | RedTower 2,4 | `$8121` `$8124` | `$8121` `$8103` | `$8100` `$8104` | `$00FF` `$072D` |
| `$8121` | `$121` | - | solid |  | wall facing right (62%) | fill 28%, ceiling, right end 7% | 66 | 6 | RedTower 2,5 | `$8101` `$8103` | `$8101` `$8143` | `$8120` `$8124` | `$00FF` `$072D` |
| `$8103` | `$103` | - | solid |  | wall facing right (91%) | fill 8% | 48 | 3 | RedTower 1,7 | `$8101` `$8103` | `$8103` `$8121` | `$8102` `$8166` | `$00FF` `$072D` |
| `$8145` | `$145` | - | solid |  | wall facing right (93%) | fill 6% | 32 | 3 | Hellway 1,4 | `$8145` `$8105` | `$8145` `$8125` | `$8081` `$8144` | `$00FF` `$80BE` |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | Caterpillar 6,0 | `$8069` | `$8069` `$886E` | `$8068` | `$006B` `$906B` |
| `$8530` | `$130` | h | solid |  | wall facing right (86%) | fill 9%, ceiling, right end 4% | 22 | 3 | WarehouseZeela 1,14 | `$8530` `$8170` | `$8530` `$8170` | `$8131` `$8531` | `$00FF` `$0713` |
| `$8162` | `$162` | - | solid |  | wall facing right (61%) | fill 27%, ground, right end 5% | 18 | 3 | RedTower 3,11 | `$8162` `$8121` | `$8162` `$8101` | `$8164` `$8108` | `$00FF` `$072D` |
| `$8105` | `$105` | - | solid |  | wall facing right (66%) | fill 33% | 18 | 4 | RedTower 0,82 | `$8125` `$8164` | `$8125` `$8145` | `$8108` `$8081` | `$00FF` `$80BD` |
| `$8125` | `$125` | - | solid |  | wall facing right (83%) | fill 16% | 18 | 4 | RedTower 0,83 | `$8105` `$8145` | `$8105` `$8100` | `$8108` `$8081` | `$00FF` `$88BD` |
| `$8161` | `$161` | - | solid |  | wall facing right (77%) | fill 11%, ceiling, right end 11% | 9 | 4 | RedTower 1,11 | `$8141` `$8142` | `$8101` `$8104` | `$8160` `$8141` | `$00FF` `$8108` |
| `$8170` | `$170` | - | solid |  | wall facing right (87%) | fill 12% | 8 | 3 | WarehouseZeela 1,3 | `$8530` `$8D12` | `$8530` `$8173` | `$8131` `$8531` | `$0713` `$012E` |
| `$8173` | `$173` | - | solid |  | wall facing right (87%) | fill 12% | 8 | 2 | WarehouseZeela 1,4 | `$8172` `$8170` | `$8532` `$8530` | `$8131` `$8114` | `$00FF` `$0D4B` |
| `$8172` | `$172` | - | solid |  | wall facing right (100%) |  | 4 | 2 | WarehouseETank 1,8 | `$8171` `$8530` | `$8173` `$8530` | `$8131` | `$00FF` `$0DE7` |
| `$8123` | `$123` | - | solid |  | wall facing right (66%) | fill 33% | 3 | 2 | RedTower 1,126 | `$8121` `$8123` | `$8123` `$8101` | `$8122` | `$00FF` `$0D4B` |
| `$8171` | `$171` | - | solid |  | wall facing right (100%) |  | 3 | 3 | WarehouseZeela 1,12 | `$8D32` `$8170` | `$8172` `$8173` | `$8131` | `$00FF` `$054B` |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 2 | 2 | XrayScope 5,9 | `$8464` | `$807E` `$847E` | `$8448` | `$00FF` |
| `$8D32` | `$132` | hv | solid |  | wall facing right (50%) | fill 50% | 2 | 1 | WarehouseZeela 1,11 | `$812B` `$83FF` | `$8171` `$8530` | `$8933` | `$054B` `$9C63` |
| `$8D10` | `$110` | hv | solid |  | wall facing right (50%) | ceiling, right end 50% | 2 | 1 | WarehouseZeela 5,18 | `$855E` `$8530` | `$596B` `$00FF` | `$8952` `$8911` | `$054A` `$00FF` |
| `$816D` | `$16D` | - | solid |  | wall facing right (100%) |  | 1 | 1 | RedTower 1,82 | `$8121` | `$896D` | `$8105` | `$00FF` |
| `$896D` | `$16D` | v | solid |  | wall facing right (100%) |  | 1 | 1 | RedTower 1,83 | `$816D` | `$8101` | `$8125` | `$00FF` |
| `$8907` | `$107` | v | solid |  | wall facing right (100%) |  | 1 | 1 | RedTower 4,108 | `$8D27` | `$8165` | `$8127` | `$0167` |
| `$8973` | `$173` | v | solid |  | wall facing right (100%) |  | 1 | 1 | WarehouseKihunter 5,6 | `$8173` | `$8530` | `$8136` | `$05E5` |
| `$8174` | `$174` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WarehouseKihunter 52,7 | `$8173` | `$8530` | `$8131` | `$00FF` |
| `$819C` | `$19C` | - | solid |  | wall facing right (100%) |  | 1 | 1 | WarehouseEntrance 43,5 | `$81B4` | `$11D3` | `$81B2` | `$019D` |
| `$806B` | `$06B` | - | solid |  | thin ledge (100%) |  | 1 | 1 | Caterpillar 7,31 | `$006B` | `$00FF` | `$886E` | `$846B` |
| `$846B` | `$06B` | h | solid |  | thin ledge (100%) |  | 1 | 1 | Caterpillar 8,31 | `$046B` | `$00FF` | `$806B` | `$8C6E` |
| `$8543` | `$143` | h | solid |  | tip (26%) | wall facing left 24%, fill 21% | 61 | 7 | RedTower 11,3 | `$00FF` `$8521` | `$00FF` `$8142` | `$00FF` `$8143` | `$8142` `$8542` |
| `$8143` | `$143` | - | solid |  | tip (29%) | fill 21%, wall facing right 16% | 55 | 7 | RedTower 3,3 | `$00FF` `$8121` | `$00FF` `$8101` | `$8142` `$8543` | `$00FF` `$8543` |
| `$8471` | `$071` | h | solid |  | tip (66%) | fill 33% | 3 | 3 | RedBrinstarFirefleas 122,10 | `$00FF` `$D80C` | `$00FF` `$805F` | `$00FF` `$805F` | `$8070` `$846F` |
| `$8DA0` | `$1A0` | hv | solid |  | tip (66%) | ceiling, left end 33% | 3 | 1 | Hellway 8,3 | `$8109` | `$2D80` | `$3DA1` | `$29E0` `$89A0` |
| `$8071` | `$071` | - | solid |  | tip (50%) | ground, right end 50% | 2 | 2 | RedBrinstarFirefleas 6,10 | `$00FF` | `$00FF` `$805F` | `$8070` | `$00FF` |
| `$8193` | `$193` | - | solid |  | tip (100%) |  | 1 | 1 | Caterpillar 37,53 | `$8196` | `$00FF` | `$00FF` | `$00FF` |
| `$11D3` | `$1D3` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | WarehouseEntrance 43,6 | `$819C` | `$00FF` | `$81D2` | `$00FF` |
| `$0181` | `$181` | - | air |  | decoration on ground (91%) | decoration 8% | 12 | 3 | Hellway 7,12 | `$00FF` | `$51A1` `$01A1` | `$2180` | `$0581` |
| `$0131` | `$131` | - | air |  | decoration on ground (91%) | decoration under ceiling 8% | 12 | 2 | WarehouseZeela 7,25 | `$8131` `$813C` | `$8131` `$8119` | `$018C` `$0131` | `$018C` `$0115` |
| `$01B3` | `$1B3` | - | air |  | decoration on ground (50%) | decoration under ceiling 33%, decoration 16% | 12 | 1 | WarehouseEntrance 38,8 | `$019A` `$01B3` | `$8196` `$019A` | `$01B3` `$01B4` | `$01B3` `$01B4` |
| `$007B` | `$07B` | - | air |  | decoration on ground (80%) | decoration 20% | 10 | 2 | XrayScope 2,11 | `$807E` `$88BD` | `$809E` `$00FF` | `$007B` `$007A` | `$007B` `$007C` |
| `$0D4C` | `$14C` | hv | air |  | decoration on ground (100%) |  | 10 | 2 | Caterpillar 4,89 | `$00FF` | `$818F` `$807B` | `$094D` `$014E` | `$0569` `$00FF` |
| `$094C` | `$14C` | v | air |  | decoration on ground (100%) |  | 9 | 2 | Caterpillar 2,89 | `$00FF` | `$818F` `$807B` | `$0169` `$DC0C` | `$094D` `$014E` |
| `$094D` | `$14D` | v | air |  | decoration on ground (100%) |  | 8 | 1 | MiniKraid 8,11 | `$014E` | `$818F` `$807B` | `$094C` `$0169` | `$0D4C` |
| `$0524` | `$124` | h | air |  | decoration on ground (66%) | decoration 33% | 6 | 1 | RedTower 5,110 | `$0165` `$0127` | `$8542` `$072D` | `$0524` `$8524` | `$0524` `$8524` |
| `$010D` | `$10D` | - | air |  | decoration on ground (75%) | decoration 25% | 4 | 2 | RedTower 12,80 | `$014E` | `$8501` `$8104` | `$00FF` `$0D4B` | `$00FF` `$094B` |
| `$0115` | `$115` | - | air |  | decoration on ground (100%) |  | 4 | 2 | WarehouseZeela 10,25 | `$8115` `$8113` | `$8115` | `$0131` `$0136` | `$0136` `$0131` |
| `$0136` | `$136` | - | air |  | decoration on ground (100%) |  | 4 | 2 | WarehouseZeela 11,25 | `$8136` `$8114` | `$8136` | `$0115` `$0131` | `$0131` `$00FF` |
| `$0108` | `$108` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | BelowSpazer 8,17 | `$0081` `$00FF` | `$0108` `$C1EB` | `$8108` `$8164` | `$8144` `$8543` |
| `$010B` | `$10B` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 1 | WarehouseZeela 3,12 | `$010C` `$510C` | `$010C` `$510B` | `$D0FF` `$00FF` | `$00FF` `$094A` |
| `$018C` | `$18C` | - | air |  | decoration on ground (100%) |  | 3 | 2 | WarehouseZeela 8,25 | `$818C` `$B18C` | `$818C` | `$0131` | `$0131` |
| `$05E5` | `$1E5` | h | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | BetaPowerBomb 13,9 | `$01E8` `$01E7` | `$C070` `$01E7` | `$00FF` `$8973` | `$00FF` `$01E6` |
| `$09E5` | `$1E5` | v | air |  | decoration on ground (100%) |  | 2 | 1 | WarehouseKihunter 59,9 | `$01E8` `$00FF` | `$815F` `$8158` | `$01E5` `$00FF` | `$01E6` `$09E7` |
| `$007A` | `$07A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | XrayScope 1,11 | `$08BD` | `$809D` | `$805F` | `$007B` |
| `$007C` | `$07C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | XrayScope 10,11 | `$807E` | `$809E` | `$007B` | `$00FF` |
| `$0562` | `$162` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 14,55 | `$8543` | `$8501` | `$00FF` | `$0564` |
| `$0564` | `$164` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 15,55 | `$8520` | `$8500` | `$0562` | `$00FF` |
| `$01F1` | `$1F1` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 5,120 | `$00FF` | `$8148` | `$00FF` | `$01F2` |
| `$01F2` | `$1F2` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Caterpillar 6,120 | `$00FF` | `$8168` | `$01F1` | `$0D69` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 22,18 | `$0C63` | `$CC1D` | `$8530` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 23,18 | `$0C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 24,18 | `$0862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseZeela 25,18 | `$0863` | `$581D` | `$0842` | `$8130` |
| `$09E6` | `$1E6` | v | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 40,9 | `$00FF` | `$8110` | `$05E6` | `$815E` |
| `$0139` | `$139` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 43,12 | `$813B` | `$8118` | `$0115` | `$011A` |
| `$011A` | `$11A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 44,12 | `$813C` | `$8118` | `$0139` | `$0131` |
| `$0119` | `$119` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 48,12 | `$813C` | `$8119` | `$0131` | `$0136` |
| `$0170` | `$170` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 52,12 | `$8530` | `$8512` | `$0136` | `$00FF` |
| `$0463` | `$063` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 6,14 | `$0443` | `$9463` | `$8173` | `$0462` |
| `$0462` | `$062` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 7,14 | `$0442` | `$9462` | `$0463` | `$0062` |
| `$0062` | `$062` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 8,14 | `$0042` | `$9062` | `$0462` | `$0063` |
| `$0063` | `$063` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseKihunter 9,14 | `$0043` | `$9063` | `$0062` | `$8130` |
| `$05F0` | `$1F0` | h | air |  | decoration on ground (100%) |  | 1 | 1 | KraidEyeDoor 19,26 | `$05ED` | `$807A` | `$80BE` | `$05EF` |
| `$05EF` | `$1EF` | h | air |  | decoration on ground (100%) |  | 1 | 1 | KraidEyeDoor 20,26 | `$05EC` | `$807B` | `$05F0` | `$05EE` |
| `$05EE` | `$1EE` | h | air |  | decoration on ground (100%) |  | 1 | 1 | KraidEyeDoor 21,26 | `$00FF` | `$807B` | `$05EF` | `$00FF` |
| `$01CF` | `$1CF` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseEntrance 31,10 | `$01AF` | `$8196` | `$00FF` | `$01D0` |
| `$01D0` | `$1D0` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseEntrance 32,10 | `$01B0` | `$8196` | `$01CF` | `$01D1` |
| `$01D1` | `$1D1` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WarehouseEntrance 33,10 | `$01B1` | `$8196` | `$01D0` | `$01B3` |
| `$012D` | `$12D` | - | air |  | decoration under ceiling (91%) | decoration 8% | 46 | 3 | Caterpillar 4,40 | `$818F` `$00FF` | `$00FF` `$054C` | `$012D` `$012E` | `$012D` `$052E` |
| `$054C` | `$14C` | h | air |  | decoration under ceiling (61%) | decoration 38% | 13 | 5 | RedTower 5,3 | `$012D` `$818F` | `$00FF` `$0169` | `$014D` `$014E` | `$014B` `$00FF` |
| `$014D` | `$14D` | - | air |  | decoration under ceiling (61%) | decoration 38% | 13 | 4 | Caterpillar 3,41 | `$818F` `$012D` | `$014E` | `$014C` `$8101` | `$054C` `$012D` |
| `$014C` | `$14C` | - | air |  | decoration under ceiling (72%) | decoration 27% | 11 | 4 | RedTower 11,4 | `$818F` `$012D` | `$00FF` | `$054B` `$00FF` | `$014D` `$090D` |
| `$090D` | `$10D` | v | air |  | decoration under ceiling (81%) | decoration 18% | 11 | 4 | RedTower 3,57 | `$8109` `$8911` | `$014E` `$010C` | `$0569` `$00FF` | `$0169` `$00FF` |
| `$0314` | `$314` | - | air |  | decoration under ceiling (100%) |  | 7 | 1 | WarehouseKihunter 23,22 | `$8959` `$8958` | `$0313` | `$0314` `$0713` | `$0314` `$C00C` |
| `$0104` | `$104` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | RedTower 5,106 | `$8524` `$D524` | `$0165` `$0507` | `$0104` `$8104` | `$0104` `$8104` |
| `$019C` | `$19C` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | WarehouseEntrance 18,4 | `$81B4` | `$00FF` | `$019D` `$81B5` | `$019D` `$81B4` |
| `$01B4` | `$1B4` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 6 | 1 | WarehouseEntrance 36,8 | `$019A` `$81B4` | `$019A` `$8196` | `$01B3` `$01B4` | `$01B4` `$01B3` |
| `$019D` | `$19D` | - | air |  | decoration under ceiling (100%) |  | 4 | 1 | WarehouseEntrance 20,4 | `$81B4` | `$00FF` | `$019C` `$019E` | `$019C` `$059C` |
| `$0981` | `$181` | v | air |  | decoration under ceiling (100%) |  | 3 | 1 | Hellway 6,4 | `$59A1` | `$00FF` | `$2980` | `$0D81` |
| `$012E` | `$12E` | - | air |  | decoration under ceiling (100%) |  | 3 | 2 | Caterpillar 3,40 | `$8142` `$8124` | `$014D` `$0D4A` | `$8161` `$8105` | `$012D` |
| `$052E` | `$12E` | h | air |  | decoration under ceiling (100%) |  | 3 | 2 | Caterpillar 13,40 | `$8542` `$8124` | `$00FF` `$054A` | `$012D` | `$8561` `$8505` |
| `$09C0` | `$1C0` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseKihunter 21,4 | `$85BB` | `$00FF` | `$00FF` | `$09C1` |
| `$09C1` | `$1C1` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseKihunter 22,4 | `$85BA` | `$00FF` | `$09C0` | `$01E5` `$00FF` |
| `$0714` | `$314` | h | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | WarehouseKihunter 22,17 | `$85F5` `$0444` | `$0713` | `$8530` `$0714` | `$0714` `$8130` |
| `$019E` | `$19E` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseEntrance 19,4 | `$81B4` | `$00FF` | `$019C` `$00FF` | `$019D` `$019C` |
| `$059C` | `$19C` | h | air |  | decoration under ceiling (100%) |  | 2 | 1 | WarehouseEntrance 45,5 | `$81B4` | `$00FF` | `$019D` `$00FF` | `$81B4` `$81CB` |
| `$0599` | `$199` | h | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | WarehouseEntrance 6,16 | `$805F` `$0199` | `$0199` `$0081` | `$0198` `$00FF` | `$00FF` `$0081` |
| `$00BD` | `$0BD` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | XrayScope 1,4 | `$807A` | `$00BE` | `$805F` | `$F0BD` |
| `$0C63` | `$063` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 22,17 | `$9C63` | `$0C43` | `$8530` | `$0C62` |
| `$0C62` | `$062` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 23,17 | `$9C62` | `$0C42` | `$0C63` | `$0862` |
| `$0862` | `$062` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 24,17 | `$9862` | `$0842` | `$0C62` | `$0863` |
| `$0863` | `$063` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseZeela 25,17 | `$9863` | `$0843` | `$0862` | `$8130` |
| `$0443` | `$043` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 6,13 | `$C41D` | `$0463` | `$8172` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 7,13 | `$541C` | `$0462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 8,13 | `$501C` | `$0062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseKihunter 9,13 | `$501D` | `$0063` | `$0042` | `$8130` |
| `$012F` | `$12F` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | MiniKraid 4,4 | `$818F` | `$00FF` | `$818F` | `$012D` |
| `$052F` | `$12F` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | MiniKraid 34,4 | `$818F` | `$00FF` | `$012D` | `$818F` |
| `$019F` | `$19F` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 30,8 | `$81D9` | `$00FF` | `$00FF` | `$01BF` |
| `$01BF` | `$1BF` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 31,8 | `$81DA` | `$01AF` | `$019F` | `$01DF` |
| `$01DF` | `$1DF` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 32,8 | `$81DB` | `$01B0` | `$01BF` | `$016A` |
| `$016A` | `$16A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 33,8 | `$81DC` | `$01B1` | `$01DF` | `$01A9` |
| `$01A9` | `$1A9` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 34,8 | `$81DD` | `$01B3` | `$016A` | `$01E4` |
| `$01E4` | `$1E4` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WarehouseEntrance 35,8 | `$81DE` | `$01B3` | `$01A9` | `$01B4` |
| `$014E` | `$14E` | - | air |  | decoration (89%) | decoration on ground 6%, decoration under ceiling 3% | 346 | 7 | RedTower 4,3 | `$014E` `$014D` | `$014E` `$094D` | `$00FF` `$0D4B` | `$00FF` `$014B` |
| `$0081` | `$081` | - | air |  | decoration (98%) | decoration under ceiling 1% | 173 | 2 | BelowSpazer 8,8 | `$0081` `$0198` | `$0081` `$0198` | `$0081` `$0198` | `$0081` `$8081` |
| `$054B` | `$14B` | h | air |  | decoration (72%) | decoration on ground 15%, decoration under ceiling 12% | 80 | 7 | RedTower 10,3 | `$054A` `$818F` | `$00FF` `$818F` | `$0569` `$096B` | `$00FF` `$014E` |
| `$0569` | `$169` | h | air |  | decoration (66%) | decoration under ceiling 18%, decoration on ground 15% | 72 | 7 | RedTower 9,3 | `$00FF` `$818F` | `$054A` `$818F` | `$00FF` `$0D4C` | `$054B` `$016B` |
| `$054A` | `$14A` | h | air |  | decoration (89%) | decoration under ceiling 7%, decoration on ground 2% | 69 | 7 | RedTower 9,4 | `$0569` `$094B` | `$054B` `$8085` | `$00FF` `$014E` | `$00FF` `$014E` |
| `$0D4B` | `$14B` | hv | air |  | decoration (83%) | decoration on ground 11%, decoration under ceiling 4% | 67 | 4 | RedTower 9,7 | `$00FF` `$5542` | `$0D4A` `$805F` | `$0D69` `$016B` | `$00FF` `$014E` |
| `$014B` | `$14B` | - | air |  | decoration (69%) | decoration on ground 18%, decoration under ceiling 12% | 66 | 6 | RedTower 6,3 | `$014A` `$818F` | `$00FF` `$818F` | `$00FF` `$014E` | `$0169` `$096B` |
| `$0D4A` | `$14A` | hv | air |  | decoration (81%) | decoration on ground 10%, decoration under ceiling 7% | 64 | 4 | RedTower 9,8 | `$0D4B` `$8142` | `$0D69` `$014B` | `$00FF` `$014E` | `$00FF` `$014E` |
| `$0169` | `$169` | - | air |  | decoration (57%) | decoration on ground 22%, decoration under ceiling 20% | 59 | 6 | RedTower 7,3 | `$00FF` `$818F` | `$014A` `$818F` | `$014B` `$016B` | `$00FF` `$094C` |
| `$0D69` | `$169` | hv | air |  | decoration (87%) | decoration on ground 6%, decoration under ceiling 5% | 58 | 4 | RedTower 9,9 | `$0D4A` `$8542` | `$00FF` `$092D` | `$00FF` `$014E` | `$0D4B` `$014E` |
| `$01E7` | `$1E7` | - | air |  | decoration (75%) | decoration on ground 15%, decoration under ceiling 8% | 58 | 2 | BetaPowerBomb 10,4 | `$00FF` `$01E8` | `$00FF` `$01E5` | `$00FF` `$01E8` | `$01E8` `$00FF` |
| `$014A` | `$14A` | - | air |  | decoration (85%) | decoration under ceiling 12%, decoration on ground 1% | 54 | 6 | RedTower 7,4 | `$0169` `$F142` | `$014B` `$807A` | `$00FF` `$014E` | `$00FF` `$8545` |
| `$094B` | `$14B` | v | air |  | decoration (79%) | decoration on ground 12%, decoration under ceiling 7% | 54 | 4 | RedTower 7,7 | `$00FF` `$8142` | `$094A` `$8143` | `$00FF` `$014E` | `$0969` `$016B` |
| `$01E8` | `$1E8` | - | air |  | decoration (80%) | decoration on ground 11%, decoration under ceiling 7% | 52 | 2 | BetaPowerBomb 11,4 | `$00FF` `$01E6` | `$01E7` `$00FF` | `$01E7` `$00FF` | `$00FF` `$01E7` |
| `$094A` | `$14A` | v | air |  | decoration (85%) | decoration on ground 10%, decoration under ceiling 4% | 48 | 4 | RedTower 7,8 | `$094B` `$8142` | `$0969` `$8543` | `$00FF` `$014E` | `$00FF` `$014E` |
| `$0969` | `$169` | v | air |  | decoration (81%) | decoration under ceiling 10%, decoration on ground 8% | 48 | 4 | RedTower 7,9 | `$094A` `$8143` | `$00FF` `$092D` | `$094B` `$096B` | `$00FF` `$014E` |
| `$01E6` | `$1E6` | - | air |  | decoration (66%) | decoration under ceiling 17%, decoration on ground 15% | 45 | 2 | BetaPowerBomb 3,4 | `$00FF` `$01E7` | `$00FF` `$01E8` | `$01E5` `$00FF` | `$00FF` `$01E7` |
| `$01E5` | `$1E5` | - | air |  | decoration (65%) | decoration under ceiling 27%, decoration on ground 6% | 43 | 2 | BetaPowerBomb 2,4 | `$00FF` `$01E7` | `$00FF` `$01E6` | `$00FF` `$01E6` | `$01E6` `$01E7` |
| `$016C` | `$16C` | - | air |  | decoration (87%) | decoration on ground 12% | 40 | 7 | RedTower 8,6 | `$096B` `$016B` | `$016B` `$096B` | `$00FF` `$014E` | `$00FF` `$8521` |
| `$096B` | `$16B` | v | air |  | decoration (94%) | decoration on ground 5% | 39 | 5 | RedTower 8,7 | `$00FF` `$016C` | `$016C` `$00FF` | `$014B` `$014E` | `$054B` `$0969` |
| `$016B` | `$16B` | - | air |  | decoration (97%) | decoration under ceiling 2% | 36 | 6 | RedTower 8,5 | `$016C` `$00FF` | `$00FF` `$016C` | `$0569` `$094B` | `$0D4B` `$0169` |
| `$0198` | `$198` | - | air |  | decoration (77%) | decoration under ceiling 22% | 36 | 1 | WarehouseEntrance 0,16 | `$0199` `$0198` | `$0081` `$0198` | `$0081` `$0198` | `$0081` `$0198` |
| `$005F` | `$05F` | - | air |  | decoration (40%) | decoration under ceiling 31%, decoration on ground 28% | 32 | 1 | XrayScope 11,5 | `$005F` `$807B` | `$005F` `$805F` | `$005F` `$805F` | `$005F` `$805F` |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | Caterpillar 7,1 | `$006B` `$906B` | `$006B` `$806B` | `$8069` | `$046B` |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | Caterpillar 8,1 | `$046B` `$946B` | `$046B` `$846B` | `$006B` | `$8469` |
| `$072D` | `$32D` | h | air |  | decoration (89%) | decoration under ceiling 10% | 28 | 1 | RedTower 2,6 | `$00FF` `$072D` | `$00FF` `$072D` | `$8103` `$8101` | `$00FF` `$014E` |
| `$032D` | `$32D` | - | air |  | decoration (82%) | decoration under ceiling 17% | 23 | 1 | RedTower 10,13 | `$00FF` `$032D` | `$00FF` `$032D` | `$00FF` `$014E` | `$8501` `$8503` |
| `$0313` | `$313` | - | air |  | decoration (66%) | decoration on ground 33% | 21 | 1 | WarehouseKihunter 23,23 | `$0313` `$0314` | `$0313` `$8111` | `$0313` `$0713` | `$0313` `$D02C` |
| `$0199` | `$199` | - | air |  | decoration (80%) | decoration under ceiling 20% | 20 | 1 | WarehouseEntrance 9,16 | `$0198` `$0199` | `$0198` `$0199` | `$00FF` `$0198` | `$00FF` `$0198` |
| `$092D` | `$12D` | v | air |  | decoration (100%) |  | 13 | 1 | SkreeBoost 7,12 | `$00FF` `$0969` | `$00FF` `$21E0` | `$092D` `$8101` | `$092D` `$80BE` |
| `$0581` | `$181` | h | air |  | decoration (100%) |  | 12 | 3 | Hellway 8,12 | `$00FF` | `$35A1` `$05A1` | `$0181` | `$2580` |
| `$0165` | `$165` | - | air |  | decoration (100%) |  | 11 | 1 | RedTower 5,107 | `$0165` `$0104` | `$0165` `$0524` | `$0165` `$8D27` | `$0165` `$0507` |
| `$0713` | `$313` | h | air |  | decoration (80%) | decoration on ground 20% | 10 | 1 | WarehouseKihunter 22,18 | `$0713` `$0714` | `$0713` `$815E` | `$8530` `$8170` | `$0313` `$0713` |
| `$010C` | `$10C` | - | air |  | decoration (55%) | decoration on ground 33%, decoration under ceiling 11% | 9 | 1 | WarehouseZeela 3,5 | `$010C` `$090D` | `$010C` `$812B` | `$00FF` `$094B` | `$00FF` `$094B` |
| `$09E7` | `$1E7` | v | air |  | decoration (85%) | decoration on ground 14% | 7 | 2 | BetaPowerBomb 15,7 | `$00FF` `$01E7` | `$00FF` `$01E8` | `$00FF` `$01E6` | `$09E8` `$01E8` |
| `$019A` | `$19A` | - | air |  | decoration (100%) |  | 7 | 1 | WarehouseEntrance 36,9 | `$01B3` `$01B4` | `$01B3` `$01B4` | `$019A` `$01B3` | `$019A` `$00FF` |
| `$0DE7` | `$1E7` | hv | air |  | decoration (66%) | decoration on ground 33% | 6 | 2 | BetaPowerBomb 26,5 | `$00FF` `$01E5` | `$01E6` `$01E5` | `$00FF` `$0DE8` | `$01E7` `$00FF` |
| `$00BE` | `$0BE` | - | air |  | decoration (100%) |  | 5 | 1 | XrayScope 1,5 | `$00BE` `$00BD` | `$00BE` `$08BD` | `$805F` | `$80BE` |
| `$0D6B` | `$16B` | hv | air |  | decoration (100%) |  | 4 | 1 | SkreeBoost 7,7 | `$00FF` | `$016C` | `$014B` | `$054B` |
| `$056B` | `$16B` | h | air |  | decoration (100%) |  | 4 | 1 | SkreeBoost 7,9 | `$016C` | `$00FF` | `$094B` | `$0D4B` |
| `$096C` | `$16C` | v | air |  | decoration (100%) |  | 3 | 1 | RedTower 9,126 | `$096B` `$016B` | `$016B` `$096B` | `$00FF` `$014E` | `$00FF` `$8521` |
| `$0D81` | `$181` | hv | air |  | decoration (100%) |  | 3 | 1 | Hellway 7,4 | `$3DA1` | `$00FF` | `$0981` | `$2D80` |
| `$0B2D` | `$32D` | v | air |  | decoration (100%) |  | 2 | 1 | RedTower 10,42 | `$00FF` `$0B2D` | `$0B2D` `$00FF` | `$00FF` | `$8501` `$8503` |
| `$0DE8` | `$1E8` | hv | air |  | decoration (100%) |  | 2 | 2 | BetaPowerBomb 25,5 | `$01E6` `$01E7` | `$01E5` `$05E6` | `$00FF` `$01E5` | `$0DE7` `$8130` |
| `$09E8` | `$1E8` | v | air |  | decoration (100%) |  | 2 | 2 | BetaPowerBomb 16,7 | `$01E7` `$01E5` | `$00FF` | `$09E7` | `$00FF` |
| `$05E8` | `$1E8` | h | air |  | decoration (100%) |  | 2 | 1 | WarehouseKihunter 7,5 | `$01E6` `$01E7` | `$01E6` `$01E7` | `$01E7` `$09E7` | `$09E7` `$00FF` |
| `$05E6` | `$1E6` | h | air |  | decoration (100%) |  | 2 | 1 | WarehouseKihunter 42,7 | `$0DE8` `$01E5` | `$0DE7` `$01E7` | `$00FF` `$01E7` | `$8130` `$09E6` |
| `$0598` | `$198` | h | air |  | decoration (100%) |  | 2 | 1 | WarehouseEntrance 6,18 | `$0199` `$0081` | `$0199` | `$0198` `$00FF` | `$00FF` `$0081` |
| `$0507` | `$107` | h | air |  | decoration (100%) |  | 1 | 1 | RedTower 6,107 | `$0104` | `$0147` | `$0165` | `$0165` |
| `$0107` | `$107` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 9,107 | `$0104` | `$0166` | `$0165` | `$0D07` |
| `$0D07` | `$107` | hv | air |  | decoration (100%) |  | 1 | 1 | RedTower 10,107 | `$0104` | `$0165` | `$0107` | `$8166` |
| `$0167` | `$167` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 5,108 | `$0165` | `$0165` | `$8907` | `$0147` |
| `$0147` | `$147` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 6,108 | `$0507` | `$0165` | `$0167` | `$0165` |
| `$0166` | `$166` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 9,108 | `$0107` | `$0127` | `$0165` | `$0165` |
| `$0127` | `$127` | - | air |  | decoration (100%) |  | 1 | 1 | RedTower 9,109 | `$0166` | `$0524` | `$0165` | `$0165` |
| `$08BD` | `$0BD` | v | air |  | decoration (100%) |  | 1 | 1 | XrayScope 1,10 | `$00BE` | `$007A` | `$805F` | `$88BD` |
| `$007E` | `$07E` | - | air |  | decoration (100%) |  | 1 | 1 | XrayScope 11,10 | `$005F` | `$00FF` | `$807E` | `$807E` |
| `$01F3` | `$1F3` | - | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 7,104 | `$00FF` | `$01F4` | `$0D4B` | `$8503` |
| `$01F4` | `$1F4` | - | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 7,105 | `$01F3` | `$096B` | `$0D4A` | `$8503` |
| `$05F3` | `$1F3` | h | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 1,109 | `$016B` | `$05F4` | `$8125` | `$0D4A` |
| `$05F4` | `$1F4` | h | air |  | decoration (100%) |  | 1 | 1 | Caterpillar 1,110 | `$05F3` | `$00FF` | `$8105` | `$0D69` |
| `$01A1` | `$1A1` | - | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 7,14 | `$0181` | `$05E3` | `$81A0` | `$05A1` |
| `$05A1` | `$1A1` | h | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 8,14 | `$0581` | `$01E3` | `$01A1` | `$85A0` |
| `$05E3` | `$1E3` | h | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 7,15 | `$01A1` | `$007B` | `$805F` | `$01E3` |
| `$01E3` | `$1E3` | - | air |  | decoration (100%) |  | 1 | 1 | BetaPowerBomb 8,15 | `$05A1` | `$007B` | `$05E3` | `$805F` |
| `$0DE6` | `$1E6` | hv | air |  | decoration (100%) |  | 1 | 1 | WarehouseKihunter 41,5 | `$01E5` | `$01E5` | `$00FF` | `$01E7` |
| `$0133` | `$133` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseKihunter 23,15 | `$0131` | `$0444` | `$8133` | `$8133` |
| `$0444` | `$044` | h | air |  | decoration (100%) |  | 1 | 1 | WarehouseKihunter 23,16 | `$0133` | `$0714` | `$85F5` | `$8932` |
| `$05ED` | `$1ED` | h | air |  | decoration (100%) |  | 1 | 1 | KraidEyeDoor 19,25 | `$00FF` | `$05F0` | `$80BD` | `$05EC` |
| `$05EC` | `$1EC` | h | air |  | decoration (100%) |  | 1 | 1 | KraidEyeDoor 20,25 | `$00FF` | `$05EF` | `$05ED` | `$00FF` |
| `$01AF` | `$1AF` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseEntrance 31,9 | `$01BF` | `$01CF` | `$00FF` | `$01B0` |
| `$01B0` | `$1B0` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseEntrance 32,9 | `$01DF` | `$01D0` | `$01AF` | `$01B1` |
| `$01B1` | `$1B1` | - | air |  | decoration (100%) |  | 1 | 1 | WarehouseEntrance 33,9 | `$016A` | `$01D1` | `$01B0` | `$01B3` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 19 | 14 | RedTower 15,6 | `$8520` `$8522` | `$9060` | `$C00C` | `$83FF` `$818F` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 19 | 14 | RedTower 15,7 | `$9040` | `$9860` | `$D02C` | `$83FF` `$818F` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 19 | 14 | RedTower 15,8 | `$9060` | `$9840` | `$D82C` | `$83FF` `$818F` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 19 | 14 | RedTower 15,9 | `$9860` | `$8540` `$846F` | `$D80C` | `$83FF` `$818F` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 17 | 12 | RedTower 0,70 | `$8120` `$806F` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 17 | 12 | RedTower 0,71 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 17 | 12 | RedTower 0,72 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 17 | 12 | RedTower 0,73 | `$9C60` | `$8140` `$8100` |  | `$DC0C` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 6 | 2 | Caterpillar 7,44 | `$00FF` | `$00FF` `$8089` | `$90FF` `$805F` | `$90FF` `$805F` |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | Caterpillar 7,0 |  | `$006B` | `$8069` | `$946B` |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | Caterpillar 8,0 |  | `$046B` | `$906B` | `$8469` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 22,16 | `$83FF` | `$0C63` | `$8D32` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 23,16 | `$83FF` | `$0C62` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 24,16 | `$83FF` | `$0862` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | WarehouseZeela 25,16 | `$83FF` | `$0863` | `$9862` | `$8932` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 6,15 | `$0463` | `$83FF` | `$8532` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 7,15 | `$0462` | `$83FF` | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 8,15 | `$0062` | `$83FF` | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | WarehouseKihunter 9,15 | `$0063` | `$83FF` | `$9062` | `$8132` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 19 | 14 | RedTower 14,7 | `$C00C` | `$D82C` | `$00FF` `$0313` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 19 | 14 | RedTower 14,8 | `$D02C` | `$D80C` | `$00FF` `$0D4B` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 19 | 14 | RedTower 14,9 | `$D82C` | `$8541` `$8070` | `$00FF` `$0D4A` | `$9840` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 17 | 12 | RedTower 1,71 | `$C40C` | `$DC2C` | `$9460` | `$00FF` `$D0FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | RedTower 1,72 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$D0FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | RedTower 1,73 | `$DC2C` | `$8141` `$8104` | `$9C40` | `$00FF` `$094C` |
| `$51A1` | `$1A1` | - | horizontal extension |  | extension (100%) |  | 11 | 3 | Hellway 7,13 | `$0181` | `$8168` `$8109` | `$81A0` | `$35A1` |
| `$D0FF` | `$0FF` | - | vertical extension |  | extension (100%) |  | 11 | 2 | WarehouseZeela 2,19 | `$D0FF` `$8911` | `$D0FF` `$094B` | `$C05F` `$8173` | `$510C` `$010B` |
| `$5143` | `$143` | - | horizontal extension |  | extension (100%) |  | 4 | 1 | RedTower 8,10 | `$00FF` | `$00FF` `$0169` | `$F142` `$C543` | `$8543` `$00FF` |
| `$5101` | `$101` | - | horizontal extension |  | extension (100%) |  | 4 | 3 | RedTower 13,100 | `$00FF` `$D121` | `$D121` | `$C501` `$F501` | `$8501` `$8503` |
| `$D521` | `$121` | h | vertical extension |  | extension (100%) |  | 4 | 3 | RedTower 12,101 | `$C501` `$F501` | `$8504` `$C501` | `$8121` `$00FF` | `$D121` |
| `$D121` | `$121` | - | vertical extension |  | extension (100%) |  | 4 | 3 | RedTower 13,101 | `$5101` | `$8504` `$5101` | `$D521` | `$8521` `$8503` |
| `$5542` | `$142` | h | horizontal extension |  | extension (100%) |  | 3 | 1 | RedTower 8,47 | `$00FF` | `$00FF` `$0D4A` | `$F543` `$F542` | `$8542` `$F542` |
| `$5142` | `$142` | - | horizontal extension |  | extension (100%) |  | 3 | 2 | RedTower 6,56 | `$00FF` | `$00FF` `$0169` | `$F142` `$F543` | `$F142` `$F542` |
| `$59A1` | `$1A1` | v | horizontal extension |  | extension (100%) |  | 3 | 1 | Hellway 6,3 | `$8109` | `$0981` | `$89A0` | `$3DA1` |
| `$510C` | `$10C` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | WarehouseZeela 3,19 | `$8950` `$010C` | `$010C` `$010B` | `$D0FF` `$094B` | `$514B` `$594B` |
| `$D524` | `$124` | h | vertical extension |  | extension (100%) |  | 2 | 1 | RedTower 9,105 | `$C167` `$5165` | `$0104` | `$8524` `$D524` | `$D524` `$8524` |
| `$50FF` | `$0FF` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | WarehouseZeela 4,25 | `$00FF` `$D0FF` | `$812B` | `$510C` `$50FF` | `$50FF` `$F130` |
| `$5504` | `$104` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | RedTower 10,102 | `$0D4A` | `$D165` | `$C504` | `$8504` |
| `$D527` | `$127` | h | vertical extension |  | extension (100%) |  | 1 | 1 | RedTower 9,103 | `$C504` | `$C167` | `$8166` | `$D165` |
| `$D165` | `$165` | - | vertical extension |  | extension (100%) |  | 1 | 1 | RedTower 10,103 | `$5504` | `$5165` | `$D527` | `$8165` |
| `$5165` | `$165` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | RedTower 10,104 | `$D165` | `$D524` | `$C167` | `$8165` |
| `$514B` | `$14B` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 4,19 | `$8952` | `$00FF` | `$510C` | `$596B` |
| `$596B` | `$16B` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 5,19 | `$8D10` | `$D16C` | `$514B` | `$054B` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 23,19 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 24,19 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 25,19 | `$0843` | `$00FF` | `$581C` | `$8130` |
| `$D16C` | `$16C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 5,20 | `$596B` | `$D16B` | `$00FF` | `$00FF` |
| `$594B` | `$14B` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 4,21 | `$00FF` | `$094A` | `$510C` | `$D16B` |
| `$D16B` | `$16B` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 5,21 | `$D16C` | `$D0FF` | `$594B` | `$0D4B` |
| `$510B` | `$10B` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 3,23 | `$010B` | `$010B` | `$D0FF` | `$5969` |
| `$5969` | `$169` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseZeela 4,23 | `$094A` | `$00FF` | `$510B` | `$D0FF` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 7,12 | `$00FF` | `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 8,12 | `$00FF` | `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 9,12 | `$00FF` | `$0043` | `$501C` | `$8110` |
| `$D1EA` | `$1EA` | - | vertical extension |  | extension (100%) |  | 1 | 1 | WarehouseKihunter 23,13 | `$C1E9` | `$0131` | `$8131` | `$8131` |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | KraidEyeDoor 4,19 | `$00FF` | `$00FF` | `$C07A` | `$805F` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 5595 | 17 | RedTower 8,3 | `$00FF` `$E09B` | `$00FF` `$A056` | `$00FF` `$014E` | `$00FF` `$014E` |
| `$29E1` | `$1E1` | v | spike air |  | spike air, tip (90%) | spike air, ceiling, left end 9% | 21 | 2 | Hellway 14,3 | `$89E3` | `$00FF` `$01E6` | `$29E0` `$29E1` | `$29E0` `$00FF` |
| `$21E0` | `$1E0` | - | spike air |  | spike air, tip (61%) | spike air, ground, right end 23%, spike air, thin wall 9% | 21 | 5 | Hellway 4,12 | `$00FF` `$092D` | `$81E2` | `$21E1` `$2580` | `$21E1` `$80BD` |
| `$21E1` | `$1E1` | - | spike air |  | spike air, tip (66%) | spike air, ground, left end 19%, spike air, ground, right end 4% | 21 | 5 | Hellway 5,12 | `$00FF` `$092D` | `$81E3` | `$21E0` `$80BD` | `$21E0` `$2180` |
| `$29E0` | `$1E0` | v | spike air |  | spike air, tip (80%) | spike air, ceiling, right end 20% | 20 | 2 | Hellway 13,3 | `$89E2` | `$00FF` `$01E5` | `$29E1` `$8DA0` | `$29E1` |
| `$2180` | `$180` | - | spike air |  | spike air, tip (91%) | spike air, ground, right end 8% | 12 | 3 | Hellway 6,12 | `$00FF` | `$81A0` | `$21E1` `$2580` | `$0181` |
| `$2580` | `$180` | h | spike air |  | spike air, tip (91%) | spike air, ground, left end 8% | 12 | 3 | Hellway 9,12 | `$00FF` | `$85A0` | `$0581` | `$21E0` `$2180` |
| `$2980` | `$180` | v | spike air |  | spike air, tip (100%) |  | 3 | 1 | Hellway 5,4 | `$89A0` | `$00FF` | `$29E1` `$2D80` | `$0981` |
| `$2D80` | `$180` | hv | spike air |  | spike air, tip (100%) |  | 3 | 1 | Hellway 8,4 | `$8DA0` | `$00FF` | `$0D81` | `$00FF` `$2980` |
| `$25E1` | `$1E1` | h | spike air |  | spike air, tip (100%) |  | 2 | 1 | Hellway 36,12 | `$00FF` | `$81E2` | `$2580` `$25E0` | `$25E0` |
| `$25E0` | `$1E0` | h | spike air |  | spike air, tip (50%) | spike air, ground, left end 50% | 2 | 1 | Hellway 37,12 | `$00FF` | `$81E3` | `$25E1` | `$25E1` `$8501` |
| `$2DE1` | `$1E1` | hv | spike air |  | spike air, tip (100%) |  | 1 | 1 | Hellway 33,3 | `$89E2` | `$00FF` | `$00FF` | `$2DE0` |
| `$2DE0` | `$1E0` | hv | spike air |  | spike air, tip (100%) |  | 1 | 1 | Hellway 34,3 | `$89E3` | `$00FF` | `$2DE1` | `$00FF` |
| `$3DA1` | `$1A1` | hv | special air |  | special air, ceiling (100%) |  | 3 | 1 | Hellway 7,3 | `$8109` | `$0D81` | `$59A1` | `$8DA0` |
| `$35A1` | `$1A1` | h | special air |  | special air, ground (100%) |  | 11 | 3 | Hellway 8,13 | `$0581` | `$8168` `$8109` | `$51A1` | `$85A0` |
| `$A592` | `$192` | h | spike |  | spike, ceiling (57%) | spike, ceiling, left end 21%, spike, ceiling, right end 21% | 14 | 2 | MiniKraid 52,5 | `$818F` `$805F` | `$00FF` `$0569` | `$A592` `$00FF` | `$A592` `$00FF` |
| `$A192` | `$192` | - | spike |  | spike, ceiling, left end (33%) | spike, ceiling 33%, spike, ceiling, right end 33% | 6 | 1 | MiniKraid 39,5 | `$818F` | `$00FF` | `$A192` `$054C` | `$A192` `$00FF` |
| `$A856` | `$056` | v | spike |  | spike, ceiling, left end (50%) | spike, ceiling, right end 50% | 4 | 1 | RedBrinstarFirefleas 98,3 | `$80FF` | `$00FF` | `$00FF` `$A856` | `$A856` `$00FF` |
| `$A056` | `$056` | - | spike |  | spike, ground (77%) | spike, fill 10%, spike, ground, left end 9% | 108 | 1 | RedBrinstarFirefleas 26,12 | `$00FF` `$80FF` | `$80FF` | `$A056` `$00FF` | `$A056` `$80FF` |
| `$AD92` | `$192` | hv | spike |  | spike, ground (100%) |  | 6 | 1 | KraidEyeDoor 11,28 | `$00FF` `$014B` | `$807A` `$807C` | `$80BE` `$AD92` | `$AD92` `$80BE` |
| `$B18C` | `$18C` | - | special block |  | special block, fill (50%) | special block, ceiling 50% | 2 | 1 | WarehouseKihunter 46,10 | `$B18E` `$B18C` | `$B18C` `$018C` | `$811C` `$813C` | `$811C` `$813C` |
| `$B18E` | `$18E` | - | special block |  | special block, ground (100%) |  | 1 | 1 | WarehouseKihunter 46,9 | `$0131` | `$B18C` | `$8116` | `$8134` |
| `$B05F` | `$05F` | - | special block |  | special block, ground, right end (100%) |  | 1 | 1 | XrayScope 20,9 | `$005F` | `$807E` | `$805F` | `$00FF` |
| `$B142` | `$142` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | BelowSpazer 8,19 | `$0108` | `$00FF` | `$8142` | `$8142` |
| `$B07A` | `$07A` | - | special block |  | special block, tip (100%) |  | 1 | 1 | XrayScope 9,4 | `$00FF` | `$00FF` | `$00FF` | `$807B` |
| `$CD52` | `$152` | hv | shootable block |  | shootable block, ceiling (100%) |  | 1 | 1 | WarehouseKihunter 42,3 | `$8933` | `$01E8` | `$8958` | `$C912` |
| `$C131` | `$131` | - | shootable block |  | shootable block, fill (85%) | shootable block, ceiling 14% | 7 | 1 | WarehouseKihunter 44,3 | `$C131` `$8933` | `$C131` `$8113` | `$C131` `$8136` | `$C131` `$8113` |
| `$C504` | `$104` | h | shootable block |  | shootable block, fill (50%) | shootable block, ground 50% | 2 | 1 | RedTower 5,99 | `$8124` `$00FF` | `$C165` `$D527` | `$C501` `$8504` | `$C101` `$5504` |
| `$C165` | `$165` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | RedTower 5,100 | `$C504` | `$C524` | `$C503` | `$C103` |
| `$C524` | `$124` | h | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | RedTower 5,101 | `$C165` | `$8504` | `$C521` | `$C121` |
| `$C167` | `$167` | - | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | RedTower 9,104 | `$D527` | `$D524` | `$8127` | `$5165` |
| `$C8BD` | `$0BD` | v | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | AlphaPowerBomb 17,11 | `$C0BE` | `$847F` | `$C05F` | `$8449` |
| `$C912` | `$112` | v | shootable block |  | shootable block, fill (100%) |  | 1 | 1 | WarehouseKihunter 43,3 | `$8933` | `$8D71` | `$CD52` | `$C131` |
| `$C471` | `$071` | h | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | BetaPowerBomb 3,10 | `$00FF` | `$805F` | `$8101` | `$C070` |
| `$C071` | `$071` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | BetaPowerBomb 28,10 | `$01E6` | `$805F` | `$C070` | `$8543` |
| `$C1E9` | `$1E9` | - | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | WarehouseKihunter 23,12 | `$00FF` | `$D1EA` | `$8552` | `$8152` |
| `$C070` | `$070` | - | shootable block |  | shootable block, thin ledge (83%) | shootable block, ground 16% | 24 | 1 | BetaPowerBomb 4,10 | `$00FF` `$01E6` | `$00FF` `$805F` | `$C070` `$C471` | `$C070` `$C071` |
| `$C543` | `$143` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | RedTower 7,10 | `$0969` | `$00FF` | `$8143` | `$5143` |
| `$C142` | `$142` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Caterpillar 5,102 | `$00FF` | `$0D4A` | `$8142` | `$5142` |
| `$C12B` | `$12B` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WarehouseZeela 2,10 | `$094B` | `$054B` | `$812B` | `$812B` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WarehouseZeela 22,19 | `$0C43` | `$00FF` | `$8530` | `$5C1C` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WarehouseKihunter 6,12 | `$00FF` | `$0443` | `$8530` | `$541C` |
| `$C07A` | `$07A` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | KraidEyeDoor 3,19 | `$00FF` | `$00FF` | `$805F` | `$507C` |
| `$C1EB` | `$1EB` | - | shootable block |  | shootable block, thin wall (50%) | shootable block, thin ledge 50% | 2 | 1 | BelowSpazer 9,6 | `$8142` `$0108` | `$8142` `$00FF` | `$00FF` `$8164` | `$00FF` `$8543` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 19 | 14 | RedTower 14,6 | `$8543` `$805F` | `$D02C` | `$00FF` `$0314` | `$9040` |
| `$C05F` | `$05F` | - | shootable block |  | shootable block, wall facing left (90%) | shootable block, thin wall 9% | 11 | 2 | AlphaPowerBomb 16,4 | `$C05F` `$805F` | `$C05F` `$805F` | `$00FF` | `$C0BE` `$D0FF` |
| `$C501` | `$101` | h | shootable block |  | shootable block, wall facing left (25%) | shootable block, ground, left end 25%, shootable block, ground 25% | 4 | 2 | RedTower 4,99 | `$00FF` `$8124` | `$D521` `$C503` | `$014E` `$00FF` | `$5101` `$C504` |
| `$C503` | `$103` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | RedTower 4,100 | `$C501` | `$C521` | `$014E` | `$C165` |
| `$C521` | `$121` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | RedTower 4,101 | `$C503` | `$8501` | `$014E` | `$C524` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (94%) | shootable block, fill 5% | 17 | 12 | RedTower 1,70 | `$8121` `$8125` | `$D42C` | `$9440` | `$00FF` `$D0FF` |
| `$C0BE` | `$0BE` | - | shootable block |  | shootable block, wall facing right (66%) | shootable block, fill 33% | 6 | 1 | AlphaPowerBomb 17,5 | `$C0BE` `$C0BD` | `$C0BE` `$C8BD` | `$C05F` | `$00FF` `$8446` |
| `$C101` | `$101` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | RedTower 6,99 | `$8121` | `$C103` | `$C504` | `$00FF` |
| `$C103` | `$103` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | RedTower 6,100 | `$C101` | `$C121` | `$C165` | `$00FF` |
| `$C121` | `$121` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | RedTower 6,101 | `$C103` | `$8504` | `$C524` | `$00FF` |
| `$C0BD` | `$0BD` | - | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | AlphaPowerBomb 17,4 | `$807A` | `$C0BE` | `$C05F` | `$00FF` |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (98%) | grapple, ceiling, right end 1% | 87 | 1 | RedBrinstarFirefleas 5,3 | `$80FF` | `$00FF` | `$E09B` `$80FF` | `$E09B` `$00FF` |
| `$F501` | `$101` | h | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | BelowSpazer 2,26 | `$00FF` | `$D521` | `$8101` | `$5101` |
| `$F142` | `$142` | - | bomb block |  | bomb block, thin ledge (100%) |  | 4 | 2 | RedTower 5,38 | `$00FF` `$0169` | `$014B` `$014A` | `$8142` `$5142` | `$5143` `$5142` |
| `$F542` | `$142` | h | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | RedTower 9,47 | `$0D4A` `$00FF` | `$00FF` | `$5542` `$5142` | `$5542` `$5143` |
| `$F0BD` | `$0BD` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | XrayScope 2,4 | `$807B` | `$80BE` | `$00BD` | `$00FF` |
| `$F144` | `$144` | - | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | BelowSpazer 6,6 | `$8543` | `$8142` | `$00FF` | `$00FF` |
| `$F570` | `$170` | h | bomb block |  | bomb block, thin wall (100%) |  | 1 | 1 | WarehouseKihunter 38,12 | `$815F` | `$8112` | `$00FF` | `$0131` |
| `$F543` | `$143` | h | bomb block |  | bomb block, tip (66%) | bomb block, thin ledge 33% | 3 | 1 | RedTower 7,47 | `$00FF` `$0D4B` | `$00FF` `$0D69` | `$00FF` `$8143` | `$5542` `$5142` |
| `$F130` | `$130` | - | bomb block |  | bomb block, wall facing right (100%) |  | 1 | 1 | WarehouseZeela 6,25 | `$8573` | `$8130` | `$50FF` | `$0131` |
