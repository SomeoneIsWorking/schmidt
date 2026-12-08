# Tileset 13

Rooms: TourianFirst (`$DAAE`), Metroids1 (`$DAE1`), Metroids2 (`$DB31`), Metroids3 (`$DB7D`), Metroids4 (`$DBCD`), BlueHopper (`$DC19`), DustTorizo (`$DC65`), BigBoy (`$DCB1`), Seaweed (`$DCFF`), TourianEyeDoor (`$DDC4`), RinkaShaft (`$DDF3`), TourianEscape1 (`$DE4D`), TourianEscape2 (`$DE7A`), TourianEscape3 (`$DEA7`), TourianEscape4 (`$DEDE`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$82EF` (596), `$8322` (75), `$818A` (42), `$818B` (36), `$82E1` (35), `$818C` (31)
- ground, left end: `$8716` (24), `$8085` (2)
- fill: `$8044` (1641), `$8169` (321), `$82ED` (262), `$82EA` (170), `$8331` (154), `$82E2` (150)
- ceiling: `$8AEF` (206), `$8350` (118), `$8901` (79), `$8128` (40), `$8902` (18), `$8900` (16)
- ceiling, left end: `$8F16` (7), `$8088` (1)
- ceiling, right end: `$8488` (1)
- wall facing left: `$86EE` (152), `$8710` (40), `$8469` (31), `$8160` (31), `$8165` (13), `$8126` (5)
- wall facing right: `$8069` (31), `$894B` (10), `$8540` (8), `$8506` (7), `$8580` (6), `$8526` (5)
- thin ledge: `$830B` (37), `$86EF` (13), `$8B50` (5), `$8504` (4), `$8104` (4), `$831A` (3)
- thin wall: `$82EE` (370), `$8310` (146)
- tip: `$8751` (61), `$8351` (59), `$8F51` (2), `$8EE8` (1)
- slope, ground: `$1146` BTS `$00` (13), `$1145` BTS `$00` (12), `$1716` BTS `$0F` (3), `$1546` BTS `$00` (2), `$1545` BTS `$00` (2), `$12ED` BTS `$13` (1)
- slope, ceiling: `$1187` BTS `$80` (10), `$1188` BTS `$80` (10), `$1307` BTS `$96` (4), `$1308` BTS `$97` (4), `$1309` BTS `$93` (4), `$1945` BTS `$80` (2)
- slope: `$1EE9` BTS `$13` (2), `$1307` BTS `$13` (1), `$1716` BTS `$13` (1)
- decoration on ground: `$0322` (83), `$0105` (17), `$0505` (11), `$0523` (8), `$0123` (7), `$0184` (7)
- decoration under ceiling: `$0318` (11), `$0903` (6), `$0982` (4), `$0944` (4), `$0983` (3), `$0C63` (2)
- decoration: `$034F` (633), `$0355` (280), `$0732` (158), `$0733` (157), `$0333` (157), `$0332` (157)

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
| `$82EF` | `$2EF` | - | solid |  | ground (41%) | thin ledge 29%, ceiling 19% | 596 | 10 | TourianFirst 2,39 | `$00FF` `$8044` | `$00FF` `$034F` | `$82EF` `$82ED` | `$82EF` `$82ED` |
| `$8322` | `$322` | - | solid |  | ground (100%) |  | 75 | 2 | Metroids1 35,15 | `$0322` |  | `$8322` `$82EE` | `$8322` `$86EE` |
| `$818A` | `$18A` | - | solid |  | ground (100%) |  | 42 | 5 | BlueHopper 25,10 | `$00FF` `$0105` | `$8169` | `$8189` `$818C` | `$818B` `$818A` |
| `$818B` | `$18B` | - | solid |  | ground (100%) |  | 36 | 5 | BlueHopper 26,10 | `$00FF` `$0105` | `$8169` | `$818A` `$8166` | `$818C` `$818A` |
| `$82E1` | `$2E1` | - | solid |  | ground (37%) | ceiling 34%, fill 28% | 35 | 3 | Metroids3 26,5 | `$0317` `$8331` | `$0318` `$82ED` | `$82E1` `$82ED` | `$82E1` `$82EE` |
| `$818C` | `$18C` | - | solid |  | ground (100%) |  | 31 | 5 | BlueHopper 29,10 | `$00FF` `$0105` | `$8169` | `$818B` `$818C` | `$818A` `$8189` |
| `$8101` | `$101` | - | solid |  | ground (81%) | fill 18% | 22 | 1 | BigBoy 2,13 | `$0184` `$00FF` | `$8121` `$8122` | `$8101` `$8100` | `$8101` `$8102` |
| `$8189` | `$189` | - | solid |  | ground (100%) |  | 15 | 3 | BigBoy 6,13 | `$00FF` `$0105` | `$8169` | `$818C` `$894B` | `$818A` |
| `$8100` | `$100` | - | solid |  | ground (80%) | fill 20% | 5 | 1 | BigBoy 3,13 | `$00FF` `$C924` | `$8120` | `$818C` `$8101` | `$8101` |
| `$84AD` | `$0AD` | h | solid |  | ground (60%) | ground, left end 20%, fill 20% | 5 | 1 | TourianEyeDoor 59,10 | `$00FF` `$0CAA` | `$8081` `$8126` | `$84AD` `$00FF` | `$84AD` |
| `$8342` | `$342` | - | solid |  | ground (100%) |  | 5 | 1 | TourianEscape1 12,10 | `$00FF` | `$8341` | `$8350` `$8316` | `$8350` `$82E8` |
| `$8102` | `$102` | - | solid |  | ground (75%) | fill 25% | 4 | 1 | BigBoy 5,13 | `$00FF` `$C104` | `$8122` | `$8101` | `$8165` `$8189` |
| `$8A26` | `$226` | v | solid |  | ground (50%) | fill 50% | 2 | 1 | TourianFirst 7,32 | `$006B` `$8226` | `$8226` | `$8044` `$81E7` | `$8A27` |
| `$8A27` | `$227` | v | solid |  | ground (50%) | fill 50% | 2 | 1 | TourianFirst 8,32 | `$046B` `$8227` | `$8227` | `$8A26` | `$8044` `$85E7` |
| `$8D04` | `$104` | hv | solid |  | ground (100%) |  | 1 | 1 | Seaweed 2,26 | `$00FF` | `$8104` | `$8526` | `$C125` |
| `$8716` | `$316` | h | solid |  | ground, left end (50%) | fill 41%, ground 8% | 24 | 8 | Metroids1 92,10 | `$00FF` `$8044` | `$86EE` `$8710` | `$00FF` `$034F` | `$82EF` `$82ED` |
| `$8085` | `$085` | - | solid |  | ground, left end (50%) | ground, right end 50% | 2 | 1 | TourianFirst 6,44 | `$0753` `$0353` | `$8088` `$8488` | `$00FF` `$9332` | `$9732` `$00FF` |
| `$8044` | `$044` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 1641 | 15 | TourianFirst 0,0 | `$8044` `$8169` | `$8044` `$8AEF` | `$8044` `$8467` | `$8044` `$8067` |
| `$8169` | `$169` | - | solid |  | fill (100%) |  | 321 | 5 | BlueHopper 25,11 | `$8169` `$818A` | `$8169` `$8044` | `$8169` `$8549` | `$8169` `$8149` |
| `$82ED` | `$2ED` | - | solid |  | fill (53%) | thin ledge 17%, ground 16% | 262 | 10 | TourianFirst 1,59 | `$00FF` `$82EF` | `$00FF` `$82ED` | `$82ED` `$82EF` | `$82EF` `$82ED` |
| `$82EA` | `$2EA` | - | solid |  | fill (100%) |  | 170 | 8 | Metroids1 79,3 | `$82EA` `$82EF` | `$82EA` `$82E4` | `$82EA` `$8331` | `$82EA` `$830D` |
| `$8331` | `$331` | - | solid |  | fill (99%) | ceiling 0% | 154 | 10 | TourianFirst 0,38 | `$82E6` `$82EF` | `$82E6` `$830F` | `$82E6` `$86EE` | `$82EE` `$82E6` |
| `$82E2` | `$2E2` | - | solid |  | fill (47%) | thin ledge 36%, ground 4% | 150 | 6 | Metroids1 0,2 | `$00FF` `$034F` | `$00FF` `$82E2` | `$82E2` `$8351` | `$82E2` `$8751` |
| `$82E6` | `$2E6` | - | solid |  | fill (88%) | thin ledge 5%, ceiling, right end 1% | 88 | 10 | TourianFirst 6,36 | `$8331` `$82EF` | `$8331` `$00FF` | `$8331` `$86EE` | `$8331` `$82EE` |
| `$830F` | `$30F` | - | solid |  | fill (100%) |  | 88 | 9 | TourianFirst 0,47 | `$830F` `$8331` | `$830F` `$8331` | `$8310` `$86EE` | `$82EE` `$86EE` |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 79 | 5 | BlueHopper 2,2 | `$8044` | `$8901` | `$8921` `$8108` | `$8921` `$8108` |
| `$82EC` | `$2EC` | - | solid |  | fill (100%) |  | 72 | 9 | TourianFirst 15,51 | `$82EC` `$8350` | `$82EC` `$8044` | `$86EE` `$82EE` | `$82EE` `$82EC` |
| `$8312` | `$312` | - | solid |  | fill (95%) | ceiling 2%, thin ledge 1% | 72 | 8 | Metroids1 19,14 | `$82EF` `$8044` | `$82EA` `$82ED` | `$82ED` `$8331` | `$8313` `$82ED` |
| `$82EB` | `$2EB` | - | solid |  | fill (100%) |  | 68 | 7 | TourianFirst 0,40 | `$82EF` `$82EA` | `$8044` `$82EC` | `$82EB` `$86EE` | `$82EB` `$8310` |
| `$82E8` | `$2E8` | - | solid |  | fill (100%) |  | 65 | 7 | Metroids2 15,3 | `$8358` `$8343` | `$8044` `$830F` | `$82E8` `$82EE` | `$82E8` `$82EE` |
| `$82E4` | `$2E4` | - | solid |  | fill (100%) |  | 61 | 4 | TourianFirst 0,63 | `$82E4` `$82EA` | `$82E4` `$8AEF` | `$82E4` `$82EA` | `$82E4` `$8300` |
| `$830D` | `$30D` | - | solid |  | fill (100%) |  | 60 | 7 | TourianFirst 0,39 | `$830C` `$830F` | `$830E` `$8331` | `$82EE` `$86EE` | `$82EA` `$8313` |
| `$8309` | `$309` | - | solid |  | fill (96%) | ceiling 3% | 60 | 9 | TourianFirst 11,63 | `$82EF` `$8044` | `$82EA` `$9440` | `$8308` `$8B09` | `$8300` `$82ED` |
| `$830C` | `$30C` | - | solid |  | fill (100%) |  | 51 | 9 | TourianFirst 0,44 | `$8331` `$830D` | `$830D` `$8331` | `$82EE` `$86EE` | `$82EE` `$82E8` |
| `$8AE8` | `$2E8` | v | solid |  | fill (100%) |  | 51 | 7 | Metroids2 15,15 | `$8331` `$82E8` | `$8357` `$82E8` | `$8AE8` `$8331` | `$82EE` `$8AE8` |
| `$8305` | `$305` | - | solid |  | fill (91%) | ceiling 8% | 49 | 8 | TourianFirst 7,63 | `$82EF` `$82ED` | `$82ED` `$8044` | `$8304` `$82ED` | `$8306` `$8304` |
| `$8315` | `$315` | - | solid |  | fill (65%) | ceiling, right end 15%, wall facing right 9% | 44 | 10 | TourianFirst 12,62 | `$82EE` `$8310` | `$00FF` `$82ED` | `$82EF` `$8350` | `$00FF` `$830E` |
| `$8300` | `$300` | - | solid |  | fill (93%) | ceiling 6% | 44 | 8 | TourianFirst 3,63 | `$8044` `$82EF` | `$82EF` `$82EA` | `$8309` `$8304` | `$8301` `$8304` |
| `$8304` | `$304` | - | solid |  | fill (90%) | ceiling 9% | 43 | 8 | TourianFirst 4,63 | `$82EF` `$8044` | `$82EA` `$8312` | `$8303` `$8305` | `$8305` `$82ED` |
| `$8313` | `$313` | - | solid |  | fill (90%) | thin ledge 4%, ceiling 4% | 43 | 7 | Metroids1 19,13 | `$82EF` `$8044` | `$82EF` `$8AEF` | `$8312` `$8311` | `$8312` `$8331` |
| `$82E5` | `$2E5` | - | solid |  | fill (100%) |  | 41 | 3 | Metroids1 73,2 | `$8044` `$82ED` | `$82EA` `$8331` | `$82E5` `$82E8` | `$82E5` `$82E8` |
| `$8108` | `$108` | - | solid |  | fill (97%) | wall facing right 2% | 40 | 4 | BlueHopper 5,2 | `$8044` | `$8128` | `$8108` `$8921` | `$8108` `$8921` |
| `$830E` | `$30E` | - | solid |  | fill (100%) |  | 39 | 9 | TourianFirst 13,62 | `$830D` `$830E` | `$830F` `$8331` | `$82EE` `$86EE` | `$82EE` `$82EA` |
| `$8357` | `$357` | - | solid |  | fill (100%) |  | 38 | 4 | RinkaShaft 15,4 | `$8AE8` `$8358` | `$8358` `$8343` | `$82E2` `$82EA` | `$8310` `$82E2` |
| `$82E9` | `$2E9` | - | solid |  | fill (80%) | ground, left end 14%, ground 2% | 35 | 9 | TourianFirst 1,36 | `$8044` `$00FF` | `$82EE` `$8315` | `$00FF` `$8331` | `$8AEF` `$8B0B` |
| `$8308` | `$308` | - | solid |  | fill (94%) | ceiling 5% | 34 | 8 | Metroids1 14,14 | `$82EF` `$8044` | `$8044` `$82EA` | `$8307` `$82E2` | `$8309` `$8312` |
| `$8306` | `$306` | - | solid |  | fill (100%) |  | 33 | 5 | Metroids1 2,12 | `$82EF` `$82ED` | `$8044` `$8307` | `$8305` `$8B05` | `$8307` `$8303` |
| `$82E3` | `$2E3` | - | solid |  | fill (100%) |  | 33 | 3 | TourianEscape2 0,28 | `$82EF` `$82E3` | `$82E3` `$82EB` | `$82E3` `$82EC` | `$82E3` `$8310` |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | TourianFirst 4,0 | `$8067` | `$8067` `$886C` | `$8044` | `$8068` |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | TourianFirst 5,0 | `$8068` | `$8068` `$886D` | `$8067` | `$8069` |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | TourianFirst 10,0 | `$8468` | `$8468` `$8C6D` | `$8469` | `$8467` |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | TourianFirst 11,0 | `$8467` | `$8467` `$8C6C` | `$8468` | `$8044` |
| `$8316` | `$316` | - | solid |  | fill (64%) | ground, right end 22%, ground 6% | 31 | 8 | Metroids1 34,12 | `$00FF` `$8044` | `$82EE` `$8310` | `$82EF` `$8350` | `$00FF` `$82EC` |
| `$8301` | `$301` | - | solid |  | fill (93%) | ceiling 6% | 31 | 6 | Metroids1 92,13 | `$8044` `$82ED` | `$82EF` `$82EA` | `$8300` `$8312` | `$8302` `$82E6` |
| `$8161` | `$161` | - | solid |  | fill (100%) |  | 31 | 5 | BlueHopper 31,4 | `$8161` `$8943` | `$8161` `$8107` | `$8160` | `$8081` |
| `$8358` | `$358` | - | solid |  | fill (100%) |  | 31 | 4 | RinkaShaft 0,3 | `$8357` `$8AE8` | `$82E8` `$8358` | `$82EE` `$8358` | `$86EE` `$82EE` |
| `$8341` | `$341` | - | solid |  | fill (100%) |  | 31 | 1 | TourianEscape1 12,2 | `$8341` `$8342` | `$8341` `$8B42` | `$82ED` `$82EF` | `$82ED` `$8316` |
| `$8149` | `$149` | - | solid |  | fill (90%) | wall facing left 10% | 30 | 3 | BigBoy 17,15 | `$8149` `$814A` | `$8149` `$894A` | `$8169` `$8044` | `$8549` |
| `$8549` | `$149` | h | solid |  | fill (86%) | wall facing right 13% | 30 | 3 | BigBoy 18,15 | `$8549` `$814B` | `$8549` `$894B` | `$8149` | `$8169` `$8044` |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 30 | 1 | TourianEyeDoor 61,0 | `$8081` `$84AD` | `$8081` `$8CAD` | `$8081` `$8161` | `$8081` |
| `$8AE9` | `$2E9` | v | solid |  | fill (70%) | ceiling, left end 14%, ceiling 7% | 27 | 7 | TourianFirst 1,53 | `$82EE` `$8310` | `$00FF` `$8350` | `$00FF` `$8331` | `$82ED` `$8350` |
| `$8311` | `$311` | - | solid |  | fill (92%) | ceiling 3%, thin ledge 3% | 27 | 7 | Metroids1 93,4 | `$82EA` `$8044` | `$82EA` `$8AEF` | `$8312` `$8313` | `$8312` `$8313` |
| `$8561` | `$161` | h | solid |  | fill (100%) |  | 27 | 5 | BlueHopper 0,4 | `$8561` `$8541` | `$8561` `$8507` |  | `$8560` |
| `$8560` | `$160` | h | solid |  | fill (59%) | wall facing right 40% | 27 | 5 | BlueHopper 1,4 | `$8560` `$8540` | `$8560` `$8506` | `$8561` | `$00FF` `$8169` |
| `$8303` | `$303` | - | solid |  | fill (100%) |  | 25 | 5 | Metroids1 27,13 | `$82EF` `$8044` | `$8302` `$1302` | `$8306` `$8302` | `$8304` `$8B04` |
| `$8307` | `$307` | - | solid |  | fill (95%) | ceiling 4% | 24 | 7 | Metroids1 13,14 | `$8306` `$82EF` | `$8044` `$82EF` | `$8306` `$8302` | `$8308` `$830F` |
| `$8EE9` | `$2E9` | hv | solid |  | fill (71%) | ceiling, right end 19%, wall facing right 9% | 21 | 8 | Metroids1 92,12 | `$86EE` `$8710` | `$00FF` `$82EF` | `$82EF` `$82ED` | `$00FF` `$82EC` |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 21 | 1 | BigBoy 2,14 | `$8101` | `$8044` | `$8121` `$8120` | `$8121` `$8122` |
| `$8715` | `$315` | h | solid |  | fill (75%) | wall facing left 10%, ceiling, left end 10% | 20 | 7 | TourianFirst 14,53 | `$86EE` `$8710` | `$8300` `$C00C` | `$00FF` `$8315` | `$82EF` `$82ED` |
| `$8B09` | `$309` | v | solid |  | fill (100%) |  | 20 | 7 | TourianFirst 0,58 | `$9C40` `$82EA` | `$82EA` `$82ED` | `$8309` `$82ED` | `$8309` `$8AEF` |
| `$814A` | `$14A` | - | solid |  | fill (95%) | wall facing left 5% | 20 | 4 | BlueHopper 6,2 | `$814A` `$8165` | `$814A` `$8149` | `$8169` `$8108` | `$814B` |
| `$814B` | `$14B` | - | solid |  | fill (100%) |  | 20 | 4 | BlueHopper 7,2 | `$814B` `$8166` | `$814B` `$8549` | `$814A` | `$8169` `$8108` |
| `$870B` | `$30B` | h | solid |  | fill (44%) | ceiling 27%, ground 22% | 18 | 7 | TourianFirst 10,39 | `$0B54` `$8B16` | `$00FF` `$8309` | `$82EF` `$82E6` | `$82EF` `$8315` |
| `$8302` | `$302` | - | solid |  | fill (94%) | ceiling 5% | 18 | 6 | Metroids1 25,14 | `$8044` `$8303` | `$82EA` `$82ED` | `$8301` `$8341` | `$8303` `$8307` |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 18 | 3 | BigBoy 5,1 | `$8044` | `$8902` | `$8921` `$8108` | `$8920` `$8147` |
| `$8343` | `$343` | - | solid |  | fill (100%) |  | 18 | 3 | TourianEscape2 0,6 | `$8357` `$8AE8` | `$82E8` `$8358` | `$8357` `$86EE` | `$8310` `$8357` |
| `$81AE` | `$1AE` | - | solid |  | fill (100%) |  | 16 | 1 | TourianFirst 2,37 | `$81AE` `$8AEF` | `$81AE` `$82EF` | `$81AE` `$82EE` | `$81AE` `$81C8` |
| `$8920` | `$120` | v | solid |  | fill (100%) |  | 16 | 2 | Seaweed 2,2 | `$8044` | `$8900` | `$8922` `$8D62` | `$8921` `$8108` |
| `$8AED` | `$2ED` | v | solid |  | fill (53%) | ceiling 20%, ground 20% | 15 | 4 | Metroids3 13,3 | `$00FF` `$82EF` | `$00FF` `$8331` | `$8AEF` `$82E9` | `$8AEF` `$8310` |
| `$81A4` | `$1A4` | - | solid |  | fill (100%) |  | 14 | 1 | TourianFirst 0,32 | `$8044` `$81E6` | `$81C4` `$81E5` | `$81A4` `$85A5` | `$81A4` `$81A5` |
| `$86E9` | `$2E9` | h | solid |  | fill (64%) | ground, right end 35% | 14 | 8 | TourianFirst 14,36 | `$8044` `$00FF` | `$86EE` `$8710` | `$8AEF` `$8EEF` | `$00FF` `$82EC` |
| `$8166` | `$166` | - | solid |  | fill (61%) | wall facing right 38% | 13 | 4 | BlueHopper 24,10 | `$1146` | `$814B` `$8549` | `$8165` | `$00FF` `$818A` |
| `$8B04` | `$304` | v | solid |  | fill (100%) |  | 11 | 4 | Metroids1 83,4 | `$82EA` `$8044` | `$8AEF` `$82EA` | `$82ED` `$8B03` | `$8B05` `$8309` |
| `$8147` | `$147` | - | solid |  | fill (100%) |  | 10 | 4 | BlueHopper 15,2 | `$8044` | `$8167` | `$8921` `$8920` | `$8148` |
| `$8148` | `$148` | - | solid |  | fill (100%) |  | 10 | 4 | BlueHopper 16,2 | `$8044` | `$8168` | `$8147` | `$8921` `$8922` |
| `$8167` | `$167` | - | solid |  | fill (100%) |  | 10 | 4 | BlueHopper 15,3 | `$8147` | `$1187` | `$8901` `$8900` | `$8168` |
| `$8168` | `$168` | - | solid |  | fill (100%) |  | 10 | 4 | BlueHopper 16,3 | `$8148` | `$1188` | `$8167` | `$8901` `$8902` |
| `$894A` | `$14A` | v | solid |  | fill (70%) | wall facing left 30% | 10 | 1 | TourianEyeDoor 14,10 | `$894A` `$8149` | `$894A` `$8149` | `$8169` `$818A` | `$894B` |
| `$8B05` | `$305` | v | solid |  | fill (87%) | ceiling 12% | 8 | 3 | Metroids1 84,4 | `$82EA` `$82EF` | `$8AEF` `$82EA` | `$8B04` `$8B09` | `$8B09` `$8311` |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 8 | 3 | BigBoy 0,3 | `$8581` `$8D43` | `$8561` |  | `$8540` |
| `$8335` | `$335` | - | solid |  | fill (50%) | wall facing right 50% | 8 | 3 | RinkaShaft 14,37 | `$82EE` `$8044` | `$82EE` `$8310` | `$8351` `$82EF` | `$00FF` `$82EC` |
| `$8314` | `$314` | - | solid |  | fill (100%) |  | 7 | 4 | TourianFirst 15,50 | `$82ED` `$82E8` | `$82EC` `$8B14` | `$82EE` `$86EE` | `$82E6` `$830E` |
| `$8B14` | `$314` | v | solid |  | fill (100%) |  | 7 | 4 | Metroids1 1,4 | `$82EC` `$8314` | `$830D` `$82EF` | `$82EE` `$8B31` | `$8AE6` `$8B14` |
| `$82E7` | `$2E7` | - | solid |  | fill (100%) |  | 7 | 2 | Metroids3 16,4 | `$8331` `$82EF` | `$8331` `$82EF` | `$8331` `$82EE` | `$8331` `$8AEE` |
| `$8507` | `$107` | h | solid |  | fill (100%) |  | 7 | 5 | BlueHopper 0,5 | `$8561` | `$9440` `$8044` |  | `$8506` |
| `$8106` | `$106` | - | solid |  | fill (42%) | wall facing left 42%, ceiling, left end 14% | 7 | 5 | BlueHopper 30,14 | `$8160` | `$C00C` `$8044` | `$00FF` `$8169` | `$8107` |
| `$8107` | `$107` | - | solid |  | fill (100%) |  | 7 | 5 | BlueHopper 31,14 | `$8161` | `$9040` `$8044` | `$8106` | `$8081` |
| `$8B0B` | `$30B` | v | solid |  | fill (50%) | ceiling 50% | 6 | 4 | TourianFirst 5,36 | `$8044` `$82ED` | `$034F` `$81AE` | `$82E9` `$8AEF` | `$8AEF` `$82E6` |
| `$8709` | `$309` | h | solid |  | fill (100%) |  | 6 | 4 | TourianFirst 12,63 | `$8315` `$8331` | `$9040` `$8304` | `$8309` `$82E2` | `$8309` `$8708` |
| `$8B15` | `$315` | v | solid |  | fill (50%) | wall facing right 33%, ground, right end 16% | 6 | 5 | Metroids1 3,10 | `$DC0C` `$00FF` | `$8310` `$82EE` | `$8AEF` `$8B09` | `$0355` `$8331` |
| `$8F09` | `$309` | hv | solid |  | fill (100%) |  | 6 | 3 | Metroids2 15,26 | `$9840` `$8044` | `$82ED` `$8331` | `$8AEF` `$830F` | `$8F08` `$82E8` |
| `$8711` | `$311` | h | solid |  | fill (83%) | thin ledge 16% | 6 | 3 | Metroids3 95,3 | `$82EF` `$82EA` | `$8311` `$8304` | `$8309` `$8331` | `$82EB` `$8311` |
| `$8581` | `$181` | h | solid |  | fill (100%) |  | 6 | 2 | Seaweed 0,5 | `$8561` | `$8541` |  | `$8580` |
| `$81A5` | `$1A5` | - | solid |  | fill (100%) |  | 5 | 1 | TourianFirst 5,32 | `$81A8` `$886D` | `$81C5` `$81C6` | `$81A4` `$81A5` | `$8044` `$81A5` |
| `$85A5` | `$1A5` | h | solid |  | fill (100%) |  | 5 | 1 | TourianFirst 10,32 | `$8C6D` `$81E5` | `$85C5` `$85C6` | `$8044` `$85E6` | `$81A4` `$85A5` |
| `$8AEC` | `$2EC` | v | solid |  | fill (100%) |  | 5 | 1 | TourianFirst 0,41 | `$8AEC` `$82EB` | `$8AEC` `$82EB` | `$86EE` | `$82EE` |
| `$8705` | `$305` | h | solid |  | fill (80%) | ceiling 20% | 5 | 4 | Metroids1 12,13 | `$82E5` `$82EF` | `$82EA` `$8306` | `$8300` `$8308` | `$82ED` `$8331` |
| `$8B00` | `$300` | v | solid |  | fill (100%) |  | 5 | 2 | Metroids2 6,3 | `$82E5` `$9840` | `$8304` `$82E6` | `$8F05` `$8B15` | `$8B01` `$8312` |
| `$8B16` | `$316` | v | solid |  | fill (60%) | ceiling, right end 40% | 5 | 4 | Metroids2 10,5 | `$82EE` `$8331` | `$870B` `$0355` | `$8EEF` `$8350` | `$0733` `$8715` |
| `$8330` | `$330` | - | solid |  | fill (100%) |  | 5 | 3 | Metroids3 91,13 | `$8331` `$8044` | `$82E4` `$8331` | `$86EE` `$8301` | `$8303` `$82EB` |
| `$8D63` | `$163` | hv | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 0,2 | `$8044` | `$8D43` |  | `$8D62` |
| `$8D62` | `$162` | hv | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 1,2 | `$8044` | `$8D42` | `$8D63` | `$8921` `$8920` |
| `$8962` | `$162` | v | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 30,2 | `$8044` | `$8942` | `$8921` `$8922` | `$8963` |
| `$8963` | `$163` | v | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 31,2 | `$8044` | `$8943` | `$8962` | `$8081` |
| `$8D43` | `$143` | hv | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 0,3 | `$8D63` | `$8561` `$8541` |  | `$8D42` |
| `$8D42` | `$142` | hv | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 1,3 | `$8D62` | `$8560` `$8540` | `$8D43` | `$8901` `$8900` |
| `$8942` | `$142` | v | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 30,3 | `$8962` | `$8160` | `$8901` `$8902` | `$8943` |
| `$8943` | `$143` | v | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 31,3 | `$8963` | `$8161` | `$8942` | `$8081` |
| `$8527` | `$127` | h | solid |  | fill (100%) |  | 5 | 5 | BlueHopper 0,10 | `$9C40` `$90FF` | `$8561` |  | `$8526` |
| `$8127` | `$127` | - | solid |  | fill (100%) |  | 5 | 4 | DustTorizo 31,10 | `$9840` `$90FF` | `$8161` | `$8126` | `$8081` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 5 | 1 | BigBoy 3,14 | `$8100` | `$8044` | `$8169` `$8121` | `$8121` |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 5 | 1 | BigBoy 5,14 | `$8102` `$8101` | `$8044` | `$8121` | `$814A` `$8169` |
| `$81E6` | `$1E6` | - | solid |  | fill (100%) |  | 4 | 1 | TourianFirst 1,33 | `$81A4` `$81C6` | `$81A4` `$81E6` | `$81E5` `$81E6` | `$81E6` `$81A8` |
| `$85E6` | `$1E6` | h | solid |  | fill (100%) |  | 4 | 1 | TourianFirst 12,33 | `$81A4` `$85C6` | `$85A5` `$81A4` | `$81A8` `$85E6` | `$85E6` `$81E5` |
| `$85C5` | `$1C5` | h | solid |  | fill (100%) |  | 4 | 1 | TourianFirst 0,35 | `$85A5` | `$8AEF` `$81A5` | `$85E6` `$85C5` | `$81C4` `$85C5` |
| `$81C4` | `$1C4` | - | solid |  | fill (100%) |  | 4 | 1 | TourianFirst 1,35 | `$81A4` | `$8AEF` `$82E9` | `$85C5` `$81C4` | `$81C4` `$81C5` |
| `$81C5` | `$1C5` | - | solid |  | fill (100%) |  | 4 | 1 | TourianFirst 3,35 | `$81A5` | `$8AEF` `$85A5` | `$81C4` `$81C5` | `$81C5` `$81E6` |
| `$8B0A` | `$30A` | v | solid |  | fill (100%) |  | 4 | 2 | TourianFirst 1,39 | `$82EE` | `$82EE` `$8310` | `$830D` `$8331` | `$8751` `$82EF` |
| `$8B01` | `$301` | v | solid |  | fill (100%) |  | 4 | 2 | Metroids1 20,14 | `$8311` `$8315` | `$82EA` `$8312` | `$8B00` `$8312` | `$8B02` `$82E6` |
| `$8B02` | `$302` | v | solid |  | fill (75%) | wall facing left 25% | 4 | 3 | Metroids1 21,14 | `$82EF` `$8044` | `$82EA` `$8F06` | `$8B01` `$0843` | `$8303` `$82E6` |
| `$8B07` | `$307` | v | solid |  | fill (75%) | wall facing right 25% | 4 | 4 | Metroids3 18,13 | `$8312` `$82EF` | `$8331` `$8304` | `$8F07` `$8EE9` | `$8B08` `$0C43` |
| `$8181` | `$181` | - | solid |  | fill (100%) |  | 4 | 2 | Seaweed 15,13 | `$8161` | `$8141` | `$8180` | `$8081` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 4 | 2 | Seaweed 15,14 | `$8181` | `$8161` | `$8140` | `$8081` |
| `$8D4B` | `$14B` | hv | solid |  | fill (75%) | wall facing left 25% | 4 | 1 | TourianEyeDoor 41,11 | `$8149` `$8D4B` | `$8D4B` `$8149` | `$8169` `$0523` | `$8D4A` |
| `$8D4A` | `$14A` | hv | solid |  | fill (100%) |  | 4 | 1 | TourianEyeDoor 42,11 | `$8549` `$8D4A` | `$8D4A` `$8549` | `$8D4B` | `$8169` `$8189` |
| `$81E5` | `$1E5` | - | solid |  | fill (100%) |  | 3 | 1 | TourianFirst 0,33 | `$81A4` | `$85A5` `$81A4` | `$85E6` `$81E5` | `$81E6` `$81E5` |
| `$81A8` | `$1A8` | - | solid |  | fill (100%) |  | 3 | 1 | TourianFirst 3,33 | `$81A4` | `$81A5` `$85A5` | `$81E6` `$81A8` | `$81A8` `$81C6` |
| `$8226` | `$226` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | TourianFirst 7,33 | `$8A26` `$8226` | `$8A26` `$8226` | `$81C7` `$81A7` | `$8227` |
| `$8227` | `$227` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | TourianFirst 8,33 | `$8A27` `$8227` | `$8A27` `$8227` | `$8226` | `$85C7` `$81A7` |
| `$8F0A` | `$30A` | hv | solid |  | fill (100%) |  | 3 | 2 | TourianFirst 14,39 | `$86EE` | `$86EE` | `$82EF` `$82ED` | `$830D` `$830F` |
| `$8B08` | `$308` | v | solid |  | fill (100%) |  | 3 | 3 | Metroids3 19,13 | `$82ED` `$82EF` | `$8305` `$8300` | `$8B07` `$8710` | `$8B09` |
| `$8965` | `$165` | v | solid |  | fill (100%) |  | 3 | 2 | BlueHopper 6,3 | `$814A` | `$1945` `$1903` | `$8128` | `$8966` |
| `$8966` | `$166` | v | solid |  | fill (100%) |  | 3 | 2 | BlueHopper 7,3 | `$814B` | `$1946` `$1905` | `$8965` | `$8128` |
| `$8B0F` | `$30F` | v | solid |  | fill (100%) |  | 3 | 2 | TourianEscape1 31,3 | `$82E1` `$8B0F` | `$8B0F` `$8AE8` | `$8341` `$8300` | `$1302` |
| `$870A` | `$30A` | h | solid |  | fill (66%) | wall facing right 33% | 3 | 3 | TourianEscape1 21,11 | `$8350` `$8710` | `$8EE9` `$8710` | `$82E2` `$8309` | `$8341` `$00FF` |
| `$830A` | `$30A` | - | solid |  | fill (66%) | wall facing left 33% | 3 | 2 | TourianEscape1 18,12 | `$8316` `$82EE` | `$82EE` `$8350` | `$8341` `$00FF` | `$82E6` `$B311` |
| `$8735` | `$335` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | TourianEscape3 55,11 | `$8350` `$8735` | `$8710` `$8735` | `$8310` `$00FF` | `$82EF` `$82ED` |
| `$81A7` | `$1A7` | - | solid |  | fill (100%) |  | 2 | 1 | TourianFirst 6,35 | `$81E7` `$85E7` | `$82E6` | `$81E6` `$8227` | `$8226` `$85E6` |
| `$8F00` | `$300` | hv | solid |  | fill (100%) |  | 2 | 2 | Metroids1 74,3 | `$82E5` `$9C40` | `$8331` | `$8331` | `$8304` `$8AEF` |
| `$8701` | `$301` | h | solid |  | fill (100%) |  | 2 | 2 | Metroids1 80,4 | `$82EA` `$8044` | `$8AEF` `$8303` | `$82EA` `$8702` | `$8304` `$8700` |
| `$8B03` | `$303` | v | solid |  | fill (100%) |  | 2 | 2 | Metroids1 3,13 | `$8AE9` `$8044` | `$8303` `$8AEF` | `$82E2` `$8302` | `$8B04` |
| `$8F04` | `$304` | hv | solid |  | fill (100%) |  | 2 | 1 | Metroids1 90,13 | `$82EF` `$8B09` | `$82E4` `$82EA` | `$8300` | `$8300` |
| `$8704` | `$304` | h | solid |  | fill (50%) | ceiling 50% | 2 | 2 | Metroids2 4,3 | `$82E5` `$8300` | `$82EA` `$00FF` | `$8705` `$86ED` | `$8F05` `$8306` |
| `$8F05` | `$305` | hv | solid |  | fill (100%) |  | 2 | 2 | Metroids2 5,3 | `$82E5` `$8331` | `$82EB` `$8AED` | `$8704` `$8F06` | `$8B00` `$8331` |
| `$8F15` | `$315` | hv | solid |  | fill (50%) | wall facing left 50% | 2 | 2 | Metroids2 0,5 | `$82EA` `$D80C` | `$86EE` | `$00FF` | `$8EEF` `$8F09` |
| `$8F08` | `$308` | hv | solid |  | fill (100%) |  | 2 | 1 | Metroids3 22,12 | `$8312` `$8304` | `$8312` `$8304` | `$8F09` | `$8F07` |
| `$8F07` | `$307` | hv | solid |  | fill (100%) |  | 2 | 1 | Metroids3 23,12 | `$8312` | `$8305` | `$8F08` | `$830D` `$8B07` |
| `$8B06` | `$306` | v | solid |  | fill (50%) | ceiling 50% | 2 | 2 | Metroids4 10,2 | `$8044` `$8B07` | `$8AEF` `$00FF` | `$8B05` `$8305` | `$8307` `$CC1D` |
| `$8125` | `$125` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | Seaweed 7,16 | `$C924` `$C125` | `$C125` `$00FF` | `$8524` `$8504` | `$8124` `$C124` |
| `$8700` | `$300` | h | solid |  | fill (100%) |  | 2 | 2 | RinkaShaft 12,43 | `$82EF` `$8044` | `$82E2` `$8304` | `$8331` `$8701` | `$8331` `$8711` |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 4,31 | `$8067` | `$81A4` | `$8044` | `$886D` |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 5,31 | `$8068` | `$81A5` | `$886C` | `$886E` |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 10,31 | `$8468` | `$85A5` | `$8C6E` | `$8C6C` |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 11,31 | `$8467` | `$81A4` | `$8C6D` | `$8044` |
| `$81C6` | `$1C6` | - | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 5,33 | `$81A5` | `$81E6` | `$81A8` | `$81C7` |
| `$81C7` | `$1C7` | - | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 6,33 | `$8044` | `$81E7` | `$81C6` | `$8226` |
| `$85C7` | `$1C7` | h | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 9,33 | `$8044` | `$85E7` | `$8227` | `$85C6` |
| `$85C6` | `$1C6` | h | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 10,33 | `$85A5` | `$85E6` | `$85C7` | `$81A8` |
| `$81E7` | `$1E7` | - | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 6,34 | `$81C7` | `$81A7` | `$81E6` | `$8A26` |
| `$85E7` | `$1E7` | h | solid |  | fill (100%) |  | 1 | 1 | TourianFirst 9,34 | `$85C7` | `$81A7` | `$8A27` | `$85E6` |
| `$8B31` | `$331` | v | solid |  | fill (100%) |  | 1 | 1 | Metroids1 0,4 | `$82E2` | `$8309` |  | `$8B14` |
| `$8AE6` | `$2E6` | v | solid |  | fill (100%) |  | 1 | 1 | Metroids1 2,4 | `$82E2` | `$82EF` | `$8B14` | `$8AEE` |
| `$8708` | `$308` | h | solid |  | fill (100%) |  | 1 | 1 | Metroids3 21,2 | `$8044` | `$82ED` | `$8709` | `$8707` |
| `$8707` | `$307` | h | solid |  | fill (100%) |  | 1 | 1 | Metroids3 22,2 | `$8044` | `$82ED` | `$8708` | `$8307` |
| `$8543` | `$143` | h | solid |  | fill (100%) |  | 1 | 1 | BigBoy 0,13 | `$8561` | `$8563` |  | `$8542` |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 1 | 1 | BigBoy 1,13 | `$8560` | `$8562` | `$8543` | `$8101` |
| `$8142` | `$142` | - | solid |  | fill (100%) |  | 1 | 1 | BigBoy 62,13 | `$8160` | `$8162` | `$8101` | `$8143` |
| `$8143` | `$143` | - | solid |  | fill (100%) |  | 1 | 1 | BigBoy 63,13 | `$8161` | `$8163` | `$8142` |  |
| `$8563` | `$163` | h | solid |  | fill (100%) |  | 1 | 1 | BigBoy 0,14 | `$8543` | `$8044` |  | `$8562` |
| `$8562` | `$162` | h | solid |  | fill (100%) |  | 1 | 1 | BigBoy 1,14 | `$8542` | `$8044` | `$8563` | `$8121` |
| `$8162` | `$162` | - | solid |  | fill (100%) |  | 1 | 1 | BigBoy 62,14 | `$8142` | `$8044` | `$8122` | `$8163` |
| `$8163` | `$163` | - | solid |  | fill (100%) |  | 1 | 1 | BigBoy 63,14 | `$8143` | `$8044` | `$8162` |  |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | Seaweed 6,16 | `$C504` | `$C124` | `$C125` | `$8125` |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 1 | 1 | Seaweed 8,16 | `$C125` | `$C124` | `$8125` | `$C904` |
| `$8145` | `$145` | - | solid |  | fill (100%) |  | 1 | 1 | Seaweed 2,28 | `$8104` | `$8165` | `$8560` | `$1146` |
| `$8D22` | `$122` | hv | solid |  | fill (100%) |  | 1 | 1 | TourianEyeDoor 58,1 | `$8044` | `$8D02` | `$8108` | `$8962` |
| `$8702` | `$302` | h | solid |  | fill (100%) |  | 1 | 1 | TourianEscape2 0,2 | `$8044` | `$8306` |  | `$8701` |
| `$8706` | `$306` | h | solid |  | fill (100%) |  | 1 | 1 | TourianEscape2 15,3 | `$8302` | `$82E8` | `$8306` |  |
| `$870C` | `$30C` | h | solid |  | fill (100%) |  | 1 | 1 | TourianEscape2 0,23 | `$8710` | `$8710` |  | `$82EE` |
| `$870D` | `$30D` | h | solid |  | fill (100%) |  | 1 | 1 | TourianEscape2 0,25 | `$8710` | `$8F03` |  | `$82EE` |
| `$8F03` | `$303` | hv | solid |  | fill (100%) |  | 1 | 1 | TourianEscape2 0,26 | `$870D` | `$82E6` |  | `$82EE` |
| `$8B12` | `$312` | v | solid |  | fill (100%) |  | 1 | 1 | TourianEscape4 43,19 | `$82ED` | `$8316` | `$8AED` | `$8331` |
| `$8AEF` | `$2EF` | v | solid |  | ceiling (81%) | fill 13%, ground 4% | 206 | 9 | TourianFirst 2,36 | `$8044` `$00FF` | `$034F` `$00FF` | `$8AEF` `$82E9` | `$8AEF` `$86E9` |
| `$8350` | `$350` | - | solid |  | ceiling (32%) | thin ledge 27%, fill 20% | 118 | 5 | Metroids3 46,11 | `$00FF` `$8044` | `$00FF` `$82EC` | `$82EF` `$8350` | `$82EF` `$8315` |
| `$8901` | `$101` | v | solid |  | ceiling (93%) | fill 6% | 79 | 5 | BlueHopper 2,3 | `$8921` | `$00FF` `$0982` | `$8901` `$8128` | `$8901` `$8128` |
| `$8128` | `$128` | - | solid |  | ceiling (97%) | fill 2% | 40 | 4 | BlueHopper 5,3 | `$8108` | `$00FF` `$0903` | `$8128` `$8901` | `$8128` `$8901` |
| `$8902` | `$102` | v | solid |  | ceiling (88%) | fill 11% | 18 | 3 | BigBoy 5,2 | `$8922` | `$00FF` `$C104` | `$8901` `$8128` | `$8900` `$8167` |
| `$8900` | `$100` | v | solid |  | ceiling (93%) | fill 6% | 16 | 2 | Seaweed 2,3 | `$8920` | `$00FF` `$C104` | `$8902` `$8D42` | `$8901` `$8128` |
| `$8EEF` | `$2EF` | hv | solid |  | ceiling (91%) | fill 8% | 12 | 1 | Metroids2 11,2 | `$82EA` `$8044` | `$00FF` `$034F` | `$8EEF` `$82E9` | `$8EEF` `$86E9` |
| `$8CAD` | `$0AD` | hv | solid |  | ceiling (60%) | ceiling, left end 20%, fill 20% | 5 | 1 | TourianEyeDoor 59,5 | `$8081` `$8106` | `$00FF` `$04AA` | `$8CAD` `$00FF` | `$8CAD` |
| `$8B42` | `$342` | v | solid |  | ceiling (100%) |  | 5 | 1 | TourianEscape1 12,5 | `$8341` `$82E2` | `$00FF` | `$8350` `$8315` | `$8350` `$8AE8` |
| `$8F0B` | `$30B` | hv | solid |  | ceiling (50%) | fill 25%, ground 25% | 4 | 3 | TourianFirst 10,36 | `$8044` `$85E6` | `$034F` `$81AE` | `$8AEF` `$82E6` | `$8AEF` `$86E9` |
| `$8F06` | `$306` | hv | solid |  | ceiling (50%) | fill 50% | 2 | 2 | TourianEscape2 10,3 | `$8B02` `$8AE9` | `$00FF` `$82E2` | `$581D` `$8315` | `$8705` `$8F05` |
| `$86ED` | `$2ED` | h | solid |  | ceiling (50%) | thin ledge 50% | 2 | 2 | TourianEscape2 12,3 | `$8311` `$00FF` | `$00FF` | `$8705` `$8350` | `$8704` `$82EF` |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | TourianFirst 7,45 | `$9732` | `$0332` | `$8088` | `$8489` |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | TourianFirst 8,45 | `$9332` | `$0732` | `$8089` | `$8488` |
| `$8528` | `$128` | h | solid |  | ceiling (100%) |  | 1 | 1 | BlueHopper 26,3 | `$8508` | `$00FF` | `$581D` | `$8901` |
| `$8D02` | `$102` | hv | solid |  | ceiling (100%) |  | 1 | 1 | TourianEyeDoor 58,2 | `$8D22` | `$00FF` | `$8128` | `$8942` |
| `$8F16` | `$316` | hv | solid |  | ceiling, left end (57%) | fill 28%, wall facing left 14% | 7 | 6 | Metroids1 72,5 | `$86EE` | `$034F` `$C00C` | `$0F52` `$0334` | `$8AEF` `$8EEF` |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | TourianFirst 6,45 | `$8085` | `$0753` | `$0734` | `$8089` |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | TourianFirst 9,45 | `$8085` | `$0353` | `$8489` | `$0334` |
| `$86EE` | `$2EE` | h | solid |  | wall facing left (55%) | wall facing right 32%, fill 9% | 152 | 10 | TourianFirst 14,37 | `$86EE` `$8710` | `$86EE` `$8710` | `$00FF` `$830F` | `$00FF` `$8331` |
| `$8710` | `$310` | h | solid |  | wall facing left (42%) | fill 27%, wall facing right 25% | 40 | 6 | Metroids4 14,11 | `$86EE` `$8716` | `$86EE` `$8710` | `$00FF` `$82E8` | `$00FF` `$82E6` |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | TourianFirst 9,0 | `$8469` | `$8469` `$8C6E` | `$046B` `$946B` | `$8468` |
| `$8160` | `$160` | - | solid |  | wall facing left (54%) | fill 45% | 31 | 5 | BlueHopper 30,4 | `$8160` `$8942` | `$8160` `$8106` | `$00FF` `$8169` | `$8161` |
| `$8165` | `$165` | - | solid |  | wall facing left (61%) | fill 38% | 13 | 4 | BlueHopper 23,10 | `$1145` `$8145` | `$814A` `$8149` | `$8102` `$0123` | `$8166` |
| `$8126` | `$126` | - | solid |  | wall facing left (80%) | ground 20% | 5 | 4 | DustTorizo 30,10 | `$D80C` `$00FF` | `$8160` | `$00FF` `$8104` | `$8127` |
| `$8180` | `$180` | - | solid |  | wall facing left (50%) | fill 50% | 4 | 2 | Seaweed 14,13 | `$8160` | `$8140` | `$00FF` `$8169` | `$8181` |
| `$8140` | `$140` | - | solid |  | wall facing left (50%) | fill 50% | 4 | 2 | Seaweed 14,14 | `$8180` | `$8160` | `$00FF` `$8169` | `$8141` |
| `$8566` | `$166` | h | solid |  | wall facing left (50%) | fill 50% | 2 | 1 | TourianEyeDoor 41,9 | `$1546` | `$8149` | `$00FF` `$818B` | `$8565` |
| `$8C6E` | `$06E` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | TourianFirst 9,31 | `$8469` | `$8044` | `$046B` | `$8C6D` |
| `$8508` | `$108` | h | solid |  | wall facing left (100%) |  | 1 | 1 | BlueHopper 26,2 | `$8044` | `$8528` | `$0843` | `$8921` |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | TourianFirst 6,0 | `$8069` | `$8069` `$886E` | `$8068` | `$006B` `$906B` |
| `$894B` | `$14B` | v | solid |  | wall facing right (50%) | fill 50% | 10 | 1 | TourianEyeDoor 15,10 | `$894B` `$8549` | `$894B` `$8549` | `$894A` | `$0523` `$00FF` |
| `$8540` | `$140` | h | solid |  | wall facing right (62%) | fill 37% | 8 | 3 | BigBoy 1,3 | `$8580` `$8D42` | `$8560` | `$8541` | `$00FF` `$C125` |
| `$8506` | `$106` | h | solid |  | wall facing right (42%) | fill 42%, ceiling, right end 14% | 7 | 5 | BlueHopper 1,5 | `$8560` | `$C40C` `$8044` | `$8507` | `$00FF` `$8169` |
| `$8580` | `$180` | h | solid |  | wall facing right (50%) | fill 50% | 6 | 2 | Seaweed 1,5 | `$8560` | `$8540` | `$8581` | `$00FF` `$8504` |
| `$8526` | `$126` | h | solid |  | wall facing right (40%) | fill 40%, ground 20% | 5 | 5 | BlueHopper 1,10 | `$DC0C` `$00FF` | `$8560` | `$8527` | `$00FF` `$CD04` |
| `$81C8` | `$1C8` | - | solid |  | wall facing right (50%) | wall facing left 50% | 4 | 1 | TourianFirst 6,37 | `$82E6` `$81C8` | `$81C8` `$82E6` | `$81AE` `$0333` | `$81AE` `$0733` |
| `$8AEE` | `$2EE` | v | solid |  | wall facing right (75%) | wall facing left 25% | 4 | 3 | Metroids1 3,4 | `$82EE` `$82E9` | `$8315` `$8AEE` | `$8AE6` `$8331` | `$0354` `$034F` |
| `$8565` | `$165` | h | solid |  | wall facing right (100%) |  | 2 | 1 | TourianEyeDoor 42,9 | `$1545` | `$8549` | `$8566` | `$0503` `$0505` |
| `$886E` | `$06E` | v | solid |  | wall facing right (100%) |  | 1 | 1 | TourianFirst 6,31 | `$8069` | `$8044` | `$886D` | `$006B` |
| `$830B` | `$30B` | - | solid |  | thin ledge (35%) | fill 27%, ground 21% | 37 | 7 | TourianFirst 5,39 | `$00FF` `$0B54` | `$00FF` `$0332` | `$82EF` `$8350` | `$82EF` `$8350` |
| `$86EF` | `$2EF` | h | solid |  | thin ledge (38%) | ground 30%, fill 23% | 13 | 3 | TourianFirst 2,53 | `$00FF` `$0733` | `$82E6` `$8331` | `$86EF` `$8715` | `$86EF` `$8751` |
| `$8B50` | `$350` | v | solid |  | thin ledge (40%) | ground 40%, fill 20% | 5 | 4 | Metroids3 40,10 | `$00FF` `$0B54` | `$00FF` `$8AE8` | `$82E9` `$8B50` | `$8F51` `$8B50` |
| `$8504` | `$104` | h | solid |  | thin ledge (50%) | ceiling 50% | 4 | 1 | Seaweed 2,9 | `$00FF` `$CD04` | `$00FF` | `$C104` `$8580` | `$8104` `$8125` |
| `$8104` | `$104` | - | solid |  | thin ledge (50%) | ceiling 25%, wall facing right 25% | 4 | 1 | Seaweed 3,9 | `$00FF` `$C904` | `$00FF` `$8145` | `$8504` `$8560` | `$C504` `$8126` |
| `$831A` | `$31A` | - | solid |  | thin ledge (66%) | fill 33% | 3 | 2 | TourianEscape2 7,8 | `$00FF` `$8350` | `$00FF` `$8B09` | `$8351` `$82ED` | `$831B` |
| `$831B` | `$31B` | - | solid |  | thin ledge (66%) | fill 33% | 3 | 2 | TourianEscape2 8,8 | `$00FF` `$82EC` | `$00FF` `$8310` | `$831A` | `$8751` `$82EF` |
| `$82EE` | `$2EE` | - | solid |  | thin wall (33%) | wall facing right 32%, wall facing left 24% | 370 | 10 | TourianFirst 1,37 | `$82EE` `$8310` | `$82EE` `$8310` | `$00FF` `$830F` | `$00FF` `$830D` |
| `$8310` | `$310` | - | solid |  | thin wall (27%) | wall facing right 25%, wall facing left 23% | 146 | 7 | Metroids3 2,13 | `$82EE` `$8310` | `$82EE` `$8310` | `$00FF` `$8343` | `$00FF` `$830F` |
| `$8751` | `$351` | h | solid |  | tip (90%) | wall facing right 4%, fill 3% | 61 | 9 | TourianFirst 6,53 | `$00FF` `$034F` | `$00FF` `$0320` | `$82E2` `$82EF` | `$00FF` `$034F` |
| `$8351` | `$351` | - | solid |  | tip (94%) | fill 1%, wall facing left 1% | 59 | 9 | TourianFirst 8,49 | `$00FF` `$034F` | `$00FF` `$0320` | `$00FF` `$034F` | `$82E2` `$82EF` |
| `$8F51` | `$351` | hv | solid |  | tip (100%) |  | 2 | 2 | Metroids3 41,10 | `$0333` `$00FF` | `$00FF` | `$8B50` | `$034F` `$00FF` |
| `$8EE8` | `$2E8` | hv | solid |  | tip (100%) |  | 1 | 1 | TourianEscape3 53,5 | `$8B0F` | `$00FF` | `$00FF` | `$00FF` |
| `$1146` | `$146` | - | slope | `$00` | slope, ground (100%) |  | 13 | 4 | BlueHopper 24,9 | `$00FF` | `$8166` | `$1145` `$8145` | `$00FF` `$0103` |
| `$1145` | `$145` | - | slope | `$00` | slope, ground (100%) |  | 12 | 4 | BlueHopper 23,9 | `$00FF` | `$8165` | `$00FF` `$0103` | `$1146` |
| `$1716` | `$316` | h | slope | `$0F` | slope, ground (100%) |  | 3 | 1 | TourianEscape3 59,7 | `$00FF` | `$1EE9` `$8EE9` | `$00FF` | `$1EE9` `$12ED` |
| `$1546` | `$146` | h | slope | `$00` | slope, ground (100%) |  | 2 | 1 | TourianEyeDoor 41,8 | `$00FF` | `$8566` | `$00FF` `$0505` | `$1545` |
| `$1545` | `$145` | h | slope | `$00` | slope, ground (100%) |  | 2 | 1 | TourianEyeDoor 42,8 | `$00FF` | `$8565` | `$1546` | `$00FF` |
| `$12ED` | `$2ED` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | TourianEscape3 60,7 | `$00FF` | `$1307` | `$1716` | `$12EF` |
| `$12EF` | `$2EF` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | TourianEscape3 61,7 | `$00FF` | `$8308` | `$12ED` | `$8350` |
| `$1187` | `$187` | - | slope | `$80` | slope, ceiling (100%) |  | 10 | 4 | BlueHopper 15,4 | `$8167` | `$00FF` | `$00FF` `$0903` | `$1188` |
| `$1188` | `$188` | - | slope | `$80` | slope, ceiling (100%) |  | 10 | 4 | BlueHopper 16,4 | `$8168` | `$00FF` | `$1187` | `$00FF` `$0D44` |
| `$1307` | `$307` | - | slope | `$96` | slope, ceiling (100%) |  | 4 | 2 | TourianEscape3 8,3 | `$8306` `$82ED` | `$00FF` | `$00FF` `$0355` | `$1308` |
| `$1308` | `$308` | - | slope | `$97` | slope, ceiling (100%) |  | 4 | 2 | TourianEscape3 9,3 | `$82E2` `$8300` | `$00FF` | `$1307` | `$1309` |
| `$1309` | `$309` | - | slope | `$93` | slope, ceiling (75%) | slope 25% | 4 | 2 | TourianEscape3 10,3 | `$8300` `$8301` | `$00FF` `$1B03` | `$1308` | `$8305` `$8300` |
| `$1945` | `$145` | v | slope | `$80` | slope, ceiling (100%) |  | 2 | 2 | BlueHopper 6,4 | `$8965` | `$00FF` | `$0903` `$00FF` | `$1946` |
| `$1946` | `$146` | v | slope | `$80` | slope, ceiling (100%) |  | 2 | 2 | BlueHopper 7,4 | `$8966` | `$00FF` | `$1945` | `$0983` `$00FF` |
| `$1300` | `$300` | - | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | TourianEscape3 56,3 | `$82ED` `$82E2` | `$00FF` | `$8304` `$82EF` | `$1301` |
| `$1301` | `$301` | - | slope | `$D7` | slope, ceiling (100%) |  | 2 | 1 | TourianEscape3 57,3 | `$8315` | `$00FF` | `$1300` | `$1302` |
| `$1302` | `$302` | - | slope | `$D6` | slope, ceiling (100%) |  | 2 | 1 | TourianEscape3 58,3 | `$8303` | `$00FF` | `$1301` | `$00FF` |
| `$1903` | `$103` | v | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | DustTorizo 6,4 | `$8965` | `$00FF` | `$0984` | `$1905` |
| `$1905` | `$105` | v | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | DustTorizo 7,4 | `$8966` | `$00FF` | `$1903` | `$00FF` |
| `$1B03` | `$303` | v | slope | `$92` | slope, ceiling (100%) |  | 1 | 1 | TourianEscape3 10,4 | `$1309` | `$00FF` | `$00FF` | `$1B04` |
| `$1B04` | `$304` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | TourianEscape3 11,4 | `$8300` | `$00FF` | `$1B03` | `$8B05` |
| `$1302` | `$302` | - | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | TourianEscape3 54,4 | `$8303` | `$00FF` | `$8B0F` | `$00FF` |
| `$1EE9` | `$2E9` | hv | slope | `$13` | slope (100%) |  | 2 | 1 | TourianEscape3 59,8 | `$1716` | `$1716` `$82EC` | `$1716` | `$1307` `$1716` |
| `$1307` | `$307` | - | slope | `$13` | slope (100%) |  | 1 | 1 | TourianEscape3 60,8 | `$12ED` | `$82EF` | `$1EE9` | `$8308` |
| `$1716` | `$316` | h | slope | `$13` | slope (100%) |  | 1 | 1 | TourianEscape3 59,9 | `$1EE9` | `$8710` | `$1EE9` | `$82EF` |
| `$0322` | `$322` | - | air |  | decoration on ground (100%) |  | 83 | 3 | TourianFirst 4,61 | `$0321` | `$8322` `$82EF` | `$0322` `$82EE` | `$0322` `$86EE` |
| `$0105` | `$105` | - | air |  | decoration on ground (100%) |  | 17 | 4 | BlueHopper 28,9 | `$00FF` | `$818B` `$818A` | `$00FF` `$0105` | `$0123` `$00FF` |
| `$0505` | `$105` | h | air |  | decoration on ground (100%) |  | 11 | 1 | TourianEyeDoor 17,10 | `$00FF` | `$818A` `$818B` | `$0523` `$0505` | `$0505` `$00FF` |
| `$0523` | `$123` | h | air |  | decoration on ground (100%) |  | 8 | 1 | TourianEyeDoor 16,10 | `$0503` | `$818A` `$8189` | `$894B` `$0505` | `$0505` `$8149` |
| `$0123` | `$123` | - | air |  | decoration on ground (100%) |  | 7 | 3 | BlueHopper 29,9 | `$0103` | `$818C` `$818A` | `$0105` `$0182` | `$8160` `$8165` |
| `$0184` | `$184` | - | air |  | decoration on ground (100%) |  | 7 | 1 | BigBoy 28,12 | `$00FF` | `$8101` `$8102` | `$00FF` `$0144` | `$00FF` `$0144` |
| `$0164` | `$164` | - | air |  | decoration on ground (100%) |  | 5 | 3 | BlueHopper 19,10 | `$00FF` | `$8101` `$818B` | `$0144` `$0183` | `$0105` `$0144` |
| `$0144` | `$144` | - | air |  | decoration on ground (100%) |  | 5 | 2 | BlueHopper 20,10 | `$00FF` | `$8101` `$818A` | `$0164` `$0583` | `$00FF` `$0164` |
| `$0182` | `$182` | - | air |  | decoration on ground (100%) |  | 4 | 2 | BlueHopper 16,10 | `$00FF` | `$818C` `$818A` | `$1146` `$0182` | `$0183` `$0182` |
| `$0183` | `$183` | - | air |  | decoration on ground (100%) |  | 3 | 2 | BlueHopper 26,9 | `$00FF` | `$818B` `$8101` | `$0182` `$0103` | `$00FF` `$0164` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | BlueHopper 22,2 | `$0C63` | `$CC1D` | `$8108` `$8B07` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | BlueHopper 23,2 | `$0C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | BlueHopper 24,2 | `$0862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | BlueHopper 25,2 | `$0863` | `$581D` | `$0842` | `$8508` `$8B02` |
| `$0584` | `$184` | h | air |  | decoration on ground (100%) |  | 2 | 1 | BigBoy 12,12 | `$00FF` | `$8101` | `$00FF` | `$0583` `$0144` |
| `$0583` | `$183` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BigBoy 13,12 | `$00FF` | `$8101` | `$0584` | `$0144` |
| `$0544` | `$144` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BigBoy 56,12 | `$00FF` | `$818C` | `$00FF` | `$0103` |
| `$0CAA` | `$0AA` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | TourianEyeDoor 62,9 | `$0CCA` | `$84AD` | `$00FF` | `$9840` |
| `$0463` | `$063` | h | air |  | decoration on ground (100%) |  | 1 | 1 | TourianEscape1 6,14 | `$0443` | `$9463` | `$82E2` | `$0462` |
| `$0462` | `$062` | h | air |  | decoration on ground (100%) |  | 1 | 1 | TourianEscape1 7,14 | `$0442` | `$9462` | `$0463` | `$0062` |
| `$0062` | `$062` | - | air |  | decoration on ground (100%) |  | 1 | 1 | TourianEscape1 8,14 | `$0042` | `$9062` | `$0462` | `$0063` |
| `$0063` | `$063` | - | air |  | decoration on ground (100%) |  | 1 | 1 | TourianEscape1 9,14 | `$0043` | `$9063` | `$0062` | `$82E2` |
| `$0318` | `$318` | - | air |  | decoration under ceiling (100%) |  | 11 | 1 | Metroids3 28,6 | `$82E1` `$870B` | `$0317` | `$0318` `$0317` | `$0318` `$00FF` |
| `$0903` | `$103` | v | air |  | decoration under ceiling (66%) | decoration 33% | 6 | 2 | BlueHopper 5,4 | `$8128` `$8901` | `$00FF` | `$00FF` `$0983` | `$00FF` `$1945` |
| `$0982` | `$182` | v | air |  | decoration under ceiling (100%) |  | 4 | 2 | BlueHopper 3,4 | `$8901` | `$00FF` | `$0D05` `$8560` | `$0983` `$0944` |
| `$0944` | `$144` | v | air |  | decoration under ceiling (100%) |  | 4 | 2 | BlueHopper 27,4 | `$8901` | `$00FF` | `$00FF` `$0982` | `$0905` `$0964` |
| `$0983` | `$183` | v | air |  | decoration under ceiling (100%) |  | 3 | 2 | BlueHopper 4,4 | `$8901` `$8128` | `$00FF` | `$0982` `$1946` | `$0903` `$0984` |
| `$0C63` | `$063` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 22,1 | `$9C63` | `$0C43` | `$8044` | `$0C62` |
| `$0C62` | `$062` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 23,1 | `$9C62` | `$0C42` | `$0C63` | `$0862` |
| `$0862` | `$062` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 24,1 | `$9862` | `$0842` | `$0C62` | `$0863` |
| `$0863` | `$063` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 25,1 | `$9863` | `$0843` | `$0862` | `$8044` |
| `$0984` | `$184` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 9,4 | `$8901` `$8128` | `$00FF` | `$0983` `$0964` | `$0903` `$1903` |
| `$0D84` | `$184` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 12,4 | `$8901` | `$00FF` | `$00FF` | `$0D83` `$0982` |
| `$0D44` | `$144` | hv | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 17,4 | `$8901` | `$00FF` | `$1188` `$00FF` | `$00FF` `$0982` |
| `$0905` | `$105` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 28,4 | `$8901` | `$00FF` | `$0944` | `$0923` |
| `$0923` | `$123` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | BlueHopper 29,4 | `$8901` | `$0903` | `$0905` | `$8160` |
| `$0964` | `$164` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | DustTorizo 4,4 | `$8901` | `$00FF` | `$0944` `$0982` | `$0984` `$0D82` |
| `$0D05` | `$105` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | BlueHopper 2,4 | `$8901` | `$00FF` | `$8560` | `$0982` |
| `$0D83` | `$183` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | BlueHopper 13,4 | `$8901` | `$00FF` | `$0D84` | `$0903` |
| `$0D82` | `$182` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | DustTorizo 12,4 | `$8901` | `$00FF` | `$0964` | `$0944` |
| `$04AA` | `$0AA` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | TourianEyeDoor 62,6 | `$8CAD` | `$04CA` | `$00FF` | `$9040` |
| `$0443` | `$043` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | TourianEscape1 6,13 | `$C41D` | `$0463` | `$82E2` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | TourianEscape1 7,13 | `$541C` | `$0462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | TourianEscape1 8,13 | `$501C` | `$0062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | TourianEscape1 9,13 | `$501D` | `$0063` | `$0042` | `$82E2` |
| `$034F` | `$34F` | - | air |  | decoration (51%) | decoration under ceiling 32%, decoration on ground 15% | 633 | 6 | TourianFirst 2,48 | `$00FF` `$8AEF` | `$00FF` `$0354` | `$034F` `$82EE` | `$034F` `$8351` |
| `$0355` | `$355` | - | air |  | decoration (96%) | decoration under ceiling 2%, decoration on ground 1% | 280 | 6 | TourianFirst 6,50 | `$0355` `$0354` | `$0355` `$0B54` | `$00FF` `$0732` | `$00FF` `$0733` |
| `$0732` | `$332` | h | air |  | decoration (92%) | decoration under ceiling 6%, decoration on ground 1% | 158 | 6 | TourianFirst 8,38 | `$0734` `$034F` | `$0733` `$034F` | `$00FF` `$0332` | `$00FF` `$0332` |
| `$0733` | `$333` | h | air |  | decoration (81%) | decoration on ground 14%, decoration under ceiling 3% | 157 | 6 | TourianFirst 7,37 | `$0732` `$82EF` | `$00FF` `$0332` | `$00FF` `$0333` | `$0734` `$0333` |
| `$0333` | `$333` | - | air |  | decoration (80%) | decoration on ground 14%, decoration under ceiling 5% | 157 | 6 | TourianFirst 8,37 | `$0332` `$8751` | `$00FF` `$0732` | `$0334` `$0733` | `$00FF` `$0733` |
| `$0332` | `$332` | - | air |  | decoration (91%) | decoration under ceiling 7%, decoration on ground 1% | 157 | 6 | TourianFirst 7,38 | `$0334` `$0733` | `$0333` `$034F` | `$00FF` `$0732` | `$00FF` `$0732` |
| `$0320` | `$320` | - | air |  | decoration (79%) | decoration under ceiling 20% | 83 | 3 | TourianFirst 4,59 | `$034F` `$00FF` | `$0321` | `$0320` `$8316` | `$0320` `$8716` |
| `$0321` | `$321` | - | air |  | decoration (100%) |  | 83 | 3 | TourianFirst 4,60 | `$0320` | `$0322` | `$0321` `$82EE` | `$0321` `$86EE` |
| `$0334` | `$334` | - | air |  | decoration (86%) | decoration under ceiling 6%, decoration on ground 6% | 76 | 6 | TourianFirst 4,41 | `$00FF` `$82EF` | `$0332` `$82EF` | `$0734` `$0355` | `$0333` `$0338` |
| `$0734` | `$334` | h | air |  | decoration (86%) | decoration on ground 8%, decoration under ceiling 5% | 73 | 6 | TourianFirst 3,41 | `$00FF` `$82EF` | `$0732` `$82EF` | `$0733` `$0338` | `$0334` `$0355` |
| `$0353` | `$353` | - | air |  | decoration (88%) | decoration under ceiling 6%, decoration on ground 4% | 62 | 5 | TourianFirst 9,41 | `$0353` `$0352` | `$0353` `$0B52` | `$00FF` `$0732` | `$00FF` `$82EE` |
| `$0354` | `$354` | - | air |  | decoration (94%) | decoration under ceiling 5% | 59 | 6 | TourianFirst 6,49 | `$034F` `$82EF` | `$0355` `$0B55` | `$00FF` `$0332` | `$00FF` `$0732` |
| `$0B54` | `$354` | v | air |  | decoration (77%) | decoration on ground 22% | 58 | 6 | TourianFirst 6,56 | `$0355` `$0B55` | `$034F` `$82EF` | `$00FF` `$0733` | `$00FF` `$0333` |
| `$0753` | `$353` | h | air |  | decoration (92%) | decoration on ground 3%, decoration under ceiling 3% | 56 | 5 | TourianFirst 6,41 | `$0753` `$0752` | `$0753` `$0F52` | `$00FF` `$86EE` | `$00FF` `$0332` |
| `$0317` | `$317` | - | air |  | decoration (60%) | decoration on ground 30%, decoration under ceiling 9% | 53 | 1 | Metroids3 20,6 | `$0317` `$0318` | `$0317` `$82E1` | `$0317` `$00FF` | `$0317` `$00FF` |
| `$0B55` | `$355` | v | air |  | decoration (100%) |  | 52 | 1 | TourianEscape4 16,33 | `$0B55` `$0354` | `$0B55` `$0B54` | `$00FF` `$82EE` | `$00FF` `$8351` |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 31 | 1 | TourianFirst 7,1 | `$006B` `$906B` | `$006B` `$8A26` | `$8069` `$886E` | `$046B` |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 31 | 1 | TourianFirst 8,1 | `$046B` `$946B` | `$046B` `$8A27` | `$006B` | `$8469` `$8C6E` |
| `$0B52` | `$352` | v | air |  | decoration (59%) | decoration on ground 40% | 22 | 5 | TourianFirst 9,47 | `$0353` `$0352` | `$034F` `$82EF` | `$0733` `$0338` | `$00FF` `$0F52` |
| `$0352` | `$352` | - | air |  | decoration (61%) | decoration under ceiling 38% | 21 | 5 | TourianFirst 9,40 | `$034F` `$82EF` | `$0353` `$0B52` | `$0332` `$0336` | `$00FF` `$0752` |
| `$0336` | `$336` | - | air |  | decoration (95%) | decoration under ceiling 4% | 21 | 3 | Metroids3 42,6 | `$0337` `$0334` | `$0338` | `$00FF` `$0752` | `$00FF` `$0352` |
| `$0338` | `$338` | - | air |  | decoration (100%) |  | 21 | 3 | Metroids3 42,7 | `$0336` | `$00FF` `$034F` | `$0334` `$0F52` | `$0734` `$0B52` |
| `$0752` | `$352` | h | air |  | decoration (75%) | decoration under ceiling 25% | 20 | 5 | TourianFirst 6,40 | `$034F` `$82EF` | `$0753` `$0F52` | `$00FF` `$0352` | `$0732` `$0336` |
| `$0F52` | `$352` | hv | air |  | decoration (50%) | decoration on ground 50% | 20 | 5 | TourianFirst 6,47 | `$0753` `$0752` | `$034F` `$82EF` | `$00FF` `$0B52` | `$0333` `$0338` |
| `$0103` | `$103` | - | air |  | decoration (50%) | decoration on ground 50% | 14 | 4 | BlueHopper 29,8 | `$00FF` | `$0123` `$818A` | `$00FF` `$1146` | `$1145` `$00FF` |
| `$0337` | `$337` | - | air |  | decoration (100%) |  | 13 | 1 | Metroids3 42,5 | `$00FF` | `$0336` | `$0733` | `$0333` |
| `$0503` | `$103` | h | air |  | decoration (100%) |  | 8 | 1 | TourianEyeDoor 16,9 | `$00FF` | `$0523` | `$00FF` `$8549` | `$00FF` `$8165` |
| `$04CA` | `$0CA` | h | air |  | decoration (100%) |  | 1 | 1 | TourianEyeDoor 62,7 | `$04AA` | `$0CCA` | `$00FF` | `$9060` |
| `$0CCA` | `$0CA` | hv | air |  | decoration (100%) |  | 1 | 1 | TourianEyeDoor 62,8 | `$04CA` | `$0CAA` | `$00FF` | `$9860` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 13 | 11 | TourianFirst 0,54 | `$8309` `$8507` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 13 | 11 | TourianFirst 0,55 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 13 | 11 | TourianFirst 0,56 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 13 | 11 | TourianFirst 0,57 | `$9C60` | `$8B09` `$8527` |  | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 12 | 11 | TourianFirst 15,54 | `$8107` `$8300` | `$9060` | `$C00C` `$04AA` |  |
| `$9060` | `$060` | - | door |  | door (100%) |  | 12 | 11 | TourianFirst 15,55 | `$9040` | `$9860` | `$D02C` `$04CA` |  |
| `$9860` | `$060` | v | door |  | door (100%) |  | 12 | 11 | TourianFirst 15,56 | `$9060` | `$9840` | `$D82C` `$0CCA` |  |
| `$9840` | `$040` | v | door |  | door (100%) |  | 12 | 11 | TourianFirst 15,57 | `$9860` | `$8127` `$82EF` | `$D80C` `$0CAA` |  |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 12 | 3 | BigBoy 0,6 | `$90FF` `$8507` | `$90FF` `$8527` | `$00FF` | `$00FF` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | BlueHopper 22,0 |  | `$0C63` | `$8044` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | BlueHopper 23,0 |  | `$0C62` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | BlueHopper 24,0 |  | `$0862` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | BlueHopper 25,0 |  | `$0863` | `$9862` | `$8044` |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | TourianFirst 7,0 |  | `$006B` | `$8069` | `$946B` |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | TourianFirst 8,0 |  | `$046B` | `$906B` | `$8469` |
| `$9732` | `$332` | h | door |  | door (100%) |  | 1 | 1 | TourianFirst 7,44 | `$0333` | `$8089` | `$8085` | `$9332` |
| `$9332` | `$332` | - | door |  | door (100%) |  | 1 | 1 | TourianFirst 8,44 | `$0733` | `$8489` | `$9732` | `$8085` |
| `$9443` | `$043` | h | door |  | door (100%) |  | 1 | 1 | Metroids4 6,31 | `$C41D` |  | `$8310` | `$9442` |
| `$9442` | `$042` | h | door |  | door (100%) |  | 1 | 1 | Metroids4 7,31 | `$541C` |  | `$9443` | `$9042` |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | Metroids4 8,31 | `$501C` |  | `$9442` | `$9043` |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | Metroids4 9,31 | `$501D` |  | `$9042` | `$8710` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | TourianEscape1 6,15 | `$0463` |  | `$82E2` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | TourianEscape1 7,15 | `$0462` |  | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | TourianEscape1 8,15 | `$0062` |  | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | TourianEscape1 9,15 | `$0063` |  | `$9062` | `$82E2` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 13 | 11 | TourianFirst 1,55 | `$C40C` | `$DC2C` | `$9460` | `$00FF` `$0332` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 13 | 11 | TourianFirst 1,56 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$0333` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 13 | 11 | TourianFirst 1,57 | `$DC2C` | `$8AEF` `$8526` | `$9C40` | `$00FF` `$034F` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 11 | 10 | TourianFirst 14,55 | `$C00C` | `$D82C` | `$00FF` `$0732` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 11 | 10 | TourianFirst 14,56 | `$D02C` | `$D80C` | `$00FF` `$0733` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 11 | 10 | TourianFirst 14,57 | `$D82C` | `$8126` `$8AEF` | `$00FF` `$034F` | `$9840` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 2 | 2 | Metroids4 7,30 | `$00FF` | `$9442` `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | Metroids4 8,30 | `$00FF` | `$9042` `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 2 | 2 | Metroids4 9,30 | `$00FF` | `$9043` `$0043` | `$501C` | `$8716` `$82E2` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | BlueHopper 23,3 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | BlueHopper 24,3 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | BlueHopper 25,3 | `$0843` | `$00FF` | `$581C` | `$8528` `$8F06` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 7328 | 15 | TourianFirst 3,40 | `$00FF` `$034F` | `$00FF` `$82EF` | `$00FF` `$82EE` | `$00FF` `$0355` |
| `$B313` | `$313` | - | special block |  | special block, thin ledge (100%) |  | 2 | 1 | TourianEscape3 92,10 | `$00FF` | `$00FF` | `$B312` `$B313` | `$B313` `$8B15` |
| `$B311` | `$311` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | TourianEscape3 90,10 | `$00FF` | `$00FF` | `$830A` | `$B312` |
| `$B312` | `$312` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | TourianEscape3 91,10 | `$00FF` | `$00FF` | `$B311` | `$B313` |
| `$C504` | `$104` | h | shootable block |  | shootable block, ceiling, left end (56%) | shootable block, wall facing left 18%, shootable block, ceiling 12% | 16 | 2 | BigBoy 59,3 | `$C124` `$C125` | `$00FF` `$CD04` | `$00FF` `$C104` | `$C124` `$C125` |
| `$C104` | `$104` | - | shootable block |  | shootable block, ceiling, right end (57%) | shootable block, wall facing right 19%, shootable block, fill 9% | 21 | 2 | BigBoy 5,3 | `$C124` `$C904` | `$00FF` `$C904` | `$C124` `$C125` | `$00FF` `$C504` |
| `$C124` | `$124` | - | shootable block |  | shootable block, fill (63%) | shootable block, ceiling 16%, shootable block, ground 10% | 30 | 2 | BigBoy 3,3 | `$C124` `$C125` | `$C124` `$C125` | `$C125` `$CD04` | `$C104` `$C125` |
| `$C125` | `$125` | - | shootable block |  | shootable block, fill (56%) | shootable block, ground 20%, shootable block, wall facing right 12% | 25 | 2 | BigBoy 2,3 | `$00FF` `$C124` | `$C124` `$C504` | `$C124` `$C504` | `$C124` `$C904` |
| `$C524` | `$124` | h | shootable block |  | shootable block, fill (66%) | shootable block, ceiling 33% | 6 | 2 | BigBoy 60,3 | `$8901` `$CD04` | `$00FF` `$C504` | `$C504` `$C524` | `$C104` `$C524` |
| `$C925` | `$125` | v | shootable block |  | shootable block, fill (75%) | shootable block, ground 25% | 4 | 2 | BigBoy 2,12 | `$C125` `$00FF` | `$8101` `$C104` | `$8560` `$C924` | `$C924` `$C104` |
| `$C924` | `$124` | v | shootable block |  | shootable block, fill (100%) |  | 2 | 2 | BigBoy 3,12 | `$C124` `$C525` | `$8100` `$8125` | `$C925` `$C504` | `$C925` `$C125` |
| `$C525` | `$125` | h | shootable block |  | shootable block, ground (66%) | shootable block, ceiling 33% | 3 | 1 | Seaweed 9,5 | `$00FF` `$C124` | `$C104` `$C924` | `$CD04` `$C504` | `$C104` `$C524` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, ground (50%) | shootable block, thin ledge 50% | 2 | 2 | Metroids4 6,30 | `$00FF` | `$9443` `$0443` | `$8316` `$82E2` | `$541C` |
| `$CD24` | `$124` | hv | shootable block |  | shootable block, ground (100%) |  | 1 | 1 | BigBoy 61,12 | `$00FF` | `$8101` | `$CD04` | `$8160` |
| `$CD04` | `$104` | hv | shootable block |  | shootable block, ground, left end (56%) | shootable block, wall facing left 25%, shootable block, ground 18% | 16 | 2 | BigBoy 4,9 | `$00FF` `$C504` | `$C124` `$C504` | `$00FF` `$8560` | `$C124` `$C125` |
| `$C904` | `$104` | v | shootable block |  | shootable block, ground, right end (57%) | shootable block, wall facing right 28%, shootable block, ground 14% | 14 | 2 | BigBoy 5,4 | `$00FF` `$C104` | `$C125` `$C124` | `$C125` `$C124` | `$00FF` `$8160` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | BlueHopper 22,3 | `$0C43` | `$00FF` | `$8128` `$8B06` | `$5C1C` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 11 | 10 | TourianFirst 14,54 | `$8106` `$8715` | `$D02C` | `$00FF` `$0734` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 13 | 11 | TourianFirst 1,54 | `$8506` `$82EF` | `$D42C` | `$9440` | `$00FF` `$0334` |
