# Tileset 10

Rooms: BusinessCenter (`$A7DE`), IceBeamGate (`$A815`), IceBeam (`$A890`), HiJumpBoots (`$A9E5`), HiJumpETank (`$AA41`), PostCrocShaft (`$AB07`), PostCrocMissile (`$AB3B`), GrappleTutorial3 (`$AB64`), PostCrocJump (`$AB8F`), GrappleTutorial2 (`$ABD2`), GrappleTutorial1 (`$AC00`), GrappleBeam (`$AC2B`), FrogSpeedway (`$B106`), LNFireflea (`$B6EE`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$811D` (125), `$811C` (124), `$851D` (105), `$851C` (88), `$807E` (20), `$8100` (6)
- ground, left end: `$8085` (1), `$8045` (1), `$8064` (1)
- ground, right end: `$8445` (2), `$8464` (2), `$8485` (1)
- fill: `$83FF` (8192), `$810D` (2768), `$80FF` (1117), `$850D` (1094), `$80BB` (440), `$8044` (384)
- ceiling: `$810C` (113), `$850C` (54), `$849E` (3), `$83E7` (2), `$80D6` (2), `$8089` (1)
- ceiling, left end: `$8D06` (4), `$8088` (1), `$879B` (1)
- ceiling, right end: `$8488` (1), `$839B` (1)
- wall facing left: `$8505` (93), `$8507` (90), `$8506` (45), `$8469` (31), `$8D07` (3), `$8047` (1)
- wall facing right: `$8105` (81), `$8107` (74), `$8106` (49), `$8069` (31), `$8906` (3), `$8447` (2)
- thin ledge: `$807B` (94), `$8101` (15), `$836B` (13), `$807A` (12), `$8501` (9)
- thin wall: `$8126` (8), `$885F` (6)
- tip: `$8502` (43), `$8102` (40), `$810A` (20), `$812B` (6), `$805D` (5), `$852B` (5)
- slope, ground: `$10FF` BTS `$13` (31), `$1120` BTS `$57` (18), `$120D` BTS `$00` (18), `$1521` BTS `$16` (17), `$1121` BTS `$56` (17), `$1520` BTS `$17` (16)
- slope, ceiling: `$1123` BTS `$97` (74), `$1523` BTS `$D7` (74), `$10FF` BTS `$93` (43), `$1122` BTS `$96` (35), `$1522` BTS `$D6` (33), `$1103` BTS `$80` (27)
- slope: `$1108` BTS `$93` (43), `$1508` BTS `$93` (31), `$111F` BTS `$9C` (13), `$151F` BTS `$DC` (10), `$1508` BTS `$D3` (7), `$151A` BTS `$13` (4)
- decoration on ground: `$009D` (12), `$009E` (12), `$049D` (12), `$00BB` (6), `$02E2` (4), `$0072` (3)
- decoration under ceiling: `$0109` (57), `$010B` (21), `$0509` (8), `$050B` (4), `$010A` (1)
- decoration: `$02C0` (89), `$02C6` (43), `$02C1` (37), `$02C7` (35), `$06C7` (31), `$006B` (30)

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
| `$811D` | `$11D` | - | solid |  | ground (56%) | fill 44% | 125 | 9 | BusinessCenter 11,100 | `$00FF` `$02C0` | `$8113` `$851A` | `$811C` `$8514` | `$811C` `$8106` |
| `$811C` | `$11C` | - | solid |  | ground (54%) | fill 44%, ground, right end 0% | 124 | 9 | BusinessCenter 5,32 | `$00FF` `$9C40` | `$8113` `$8513` | `$811D` `$851D` | `$811D` `$8114` |
| `$851D` | `$11D` | h | solid |  | ground (67%) | fill 32% | 105 | 10 | BusinessCenter 1,46 | `$00FF` `$8107` | `$8513` `$851A` | `$851C` `$8514` | `$851C` `$811C` |
| `$851C` | `$11C` | h | solid |  | ground (73%) | fill 26% | 88 | 6 | BusinessCenter 10,32 | `$00FF` `$9C40` | `$8513` `$8113` | `$851D` `$8506` | `$851D` `$811A` |
| `$807E` | `$07E` | - | solid |  | ground (75%) | fill 25% | 20 | 3 | IceBeam 3,10 | `$00FF` `$8448` | `$80BB` `$8113` | `$807E` `$807D` | `$807E` `$807F` |
| `$8100` | `$100` | - | solid |  | ground (83%) | fill 16% | 6 | 2 | BusinessCenter 2,46 | `$00FF` `$1121` | `$1522` `$1525` | `$851D` `$810E` | `$8102` `$8101` |
| `$8500` | `$100` | h | solid |  | ground (80%) | fill 20% | 5 | 1 | BusinessCenter 12,49 | `$00FF` `$1521` | `$1122` `$1125` | `$8501` `$8502` | `$851D` `$810E` |
| `$807F` | `$07F` | - | solid |  | ground (80%) | fill 20% | 5 | 3 | IceBeam 4,10 | `$00FF` `$8049` | `$80BB` `$8113` | `$807E` | `$805F` |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 2 | 2 | HiJumpBoots 1,10 | `$00FF` | `$8466` | `$805F` `$80BD` | `$8445` |
| `$8361` | `$361` | - | solid |  | ground (100%) |  | 2 | 1 | PostCrocJump 80,42 | `$00FF` | `$811C` `$811D` | `$8360` `$8361` | `$8361` `$8763` |
| `$8071` | `$071` | - | solid |  | ground (50%) | tip 50% | 2 | 1 | LNFireflea 41,57 | `$00FF` | `$80FF` `$00FF` | `$8070` | `$80FF` `$00FF` |
| `$806B` | `$06B` | - | solid |  | ground (100%) |  | 1 | 1 | BusinessCenter 7,31 | `$006B` | `$83C6` | `$886E` | `$846B` |
| `$846B` | `$06B` | h | solid |  | ground (100%) |  | 1 | 1 | BusinessCenter 8,31 | `$046B` | `$87C6` | `$806B` | `$8C6E` |
| `$8046` | `$046` | - | solid |  | ground (100%) |  | 1 | 1 | IceBeam 14,7 | `$00FF` | `$8066` | `$8045` | `$80BE` |
| `$835E` | `$35E` | - | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 74,42 | `$00FF` | `$811C` | `$8766` | `$835F` |
| `$835F` | `$35F` | - | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 75,42 | `$02C9` | `$811A` | `$835E` | `$811C` |
| `$8360` | `$360` | - | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 79,42 | `$00FF` | `$811D` | `$8106` | `$8361` |
| `$8763` | `$363` | h | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 82,42 | `$02E0` | `$811C` | `$8361` | `$8506` |
| `$8B43` | `$343` | v | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 90,42 | `$06C9` | `$811D` | `$8106` | `$8F44` |
| `$8F44` | `$344` | hv | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 91,42 | `$00FF` | `$811C` | `$8B43` | `$8506` |
| `$8085` | `$085` | - | solid |  | ground, left end (100%) |  | 1 | 1 | BusinessCenter 6,44 | `$00FF` | `$8088` | `$00FF` | `$90FF` |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | IceBeam 13,7 | `$00FF` | `$8065` | `$0072` | `$8046` |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | IceBeam 12,8 | `$0072` | `$8047` | `$00FF` | `$8065` |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 2 | 2 | HiJumpBoots 2,10 | `$00FF` | `$8465` | `$8446` | `$0072` |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 2 | 2 | HiJumpBoots 3,11 | `$0072` | `$8447` | `$8465` | `$00FF` |
| `$8485` | `$085` | h | solid |  | ground, right end (100%) |  | 1 | 1 | BusinessCenter 9,44 | `$00FF` | `$8488` | `$90FF` | `$00FF` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 8192 | 3 | IceBeamGate 0,0 | `$83FF` `$8113` | `$83FF` `$810D` | `$83FF` `$810D` | `$83FF` `$80FF` |
| `$810D` | `$10D` | - | solid |  | fill (98%) | wall facing left 0%, wall facing right 0% | 2768 | 11 | BusinessCenter 0,32 | `$810D` `$8113` | `$810D` `$8913` | `$810D` `$8114` | `$810D` `$83FF` |
| `$80FF` | `$0FF` | - | solid |  | fill (85%) | wall facing right 5%, wall facing left 4% | 1117 | 2 | IceBeamGate 58,3 | `$80FF` `$10FF` | `$80FF` `$10FF` | `$80FF` `$83FF` | `$80FF` `$00FF` |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 1094 | 9 | BusinessCenter 0,92 | `$850D` `$8513` | `$850D` `$8044` | `$850D` `$810D` | `$850D` `$8514` |
| `$80BB` | `$0BB` | - | solid |  | fill (88%) | wall facing right 6%, wall facing left 4% | 440 | 6 | IceBeamGate 48,3 | `$80BB` `$805F` | `$80BB` `$805F` | `$80BB` `$80BD` | `$80BB` `$80BD` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 384 | 2 | BusinessCenter 0,0 | `$8044` `$850D` | `$8044` `$850D` | `$8044` `$8467` | `$8044` `$8067` |
| `$8113` | `$113` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 346 | 11 | BusinessCenter 13,91 | `$811C` `$811D` | `$810D` `$83FF` | `$8113` `$8516` | `$8113` `$8116` |
| `$8913` | `$113` | v | solid |  | fill (99%) | wall facing left 0% | 333 | 12 | BusinessCenter 12,37 | `$810D` `$850D` | `$810C` `$8508` | `$8913` `$8D16` | `$8913` `$8916` |
| `$805F` | `$05F` | - | solid |  | fill (56%) | wall facing right 11%, wall facing left 10% | 304 | 7 | IceBeamGate 49,2 | `$80BB` `$88BD` | `$80BB` `$80BD` | `$805F` `$00FF` | `$805F` `$00FF` |
| `$8114` | `$114` | - | solid |  | fill (97%) | wall facing right 2% | 239 | 9 | BusinessCenter 10,34 | `$8114` `$8916` | `$8114` `$891A` | `$8507` `$8505` | `$810D` `$83FF` |
| `$8513` | `$113` | h | solid |  | fill (100%) |  | 192 | 7 | BusinessCenter 0,91 | `$851C` `$851D` | `$850D` `$810D` | `$8513` `$8516` | `$8513` `$8113` |
| `$8514` | `$114` | h | solid |  | fill (100%) |  | 170 | 9 | BusinessCenter 5,34 | `$8514` `$851A` | `$8514` `$8D1A` | `$810D` `$850D` | `$8107` `$8105` |
| `$8D13` | `$113` | hv | solid |  | fill (100%) |  | 156 | 9 | BusinessCenter 3,37 | `$850D` `$810D` | `$850C` `$1523` | `$8D13` `$8913` | `$8D13` `$8D1A` |
| `$8508` | `$108` | h | solid |  | fill (90%) | ceiling 8%, wall facing right 0% | 111 | 12 | BusinessCenter 10,37 | `$8913` `$891A` | `$1122` `$8505` | `$810C` `$8108` | `$891A` `$8114` |
| `$8108` | `$108` | - | solid |  | fill (90%) | ceiling 9% | 81 | 12 | BusinessCenter 5,37 | `$8913` `$8D1A` | `$1522` `$810A` | `$8D1A` `$8514` | `$8508` `$810C` |
| `$891A` | `$11A` | v | solid |  | fill (98%) | wall facing right 1% | 75 | 12 | BusinessCenter 10,36 | `$8916` `$8114` | `$8508` `$1123` | `$8508` `$111F` | `$8916` `$8913` |
| `$8916` | `$116` | v | solid |  | fill (98%) | wall facing right 1% | 75 | 12 | BusinessCenter 11,36 | `$810D` `$850D` | `$891A` `$8114` | `$8913` `$891A` | `$810D` `$850D` |
| `$8D1A` | `$11A` | hv | solid |  | fill (100%) |  | 69 | 12 | BusinessCenter 5,36 | `$8D16` `$8514` | `$8108` `$1523` | `$8913` `$8D16` | `$8108` `$1108` |
| `$8D16` | `$116` | hv | solid |  | fill (100%) |  | 65 | 12 | BusinessCenter 4,36 | `$810D` `$850D` | `$8D1A` `$8514` | `$810D` `$850D` | `$8913` `$8D1A` |
| `$851A` | `$11A` | h | solid |  | fill (100%) |  | 55 | 9 | BusinessCenter 4,32 | `$811D` `$1120` | `$8516` `$8514` | `$8113` `$8516` | `$8105` `$8908` |
| `$80BD` | `$0BD` | - | solid |  | fill (60%) | wall facing left 21%, wall facing right 18% | 55 | 5 | IceBeamGate 49,3 | `$805F` `$80BB` | `$88BD` `$80BE` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$88BD` | `$0BD` | v | solid |  | fill (61%) | wall facing left 20%, wall facing right 18% | 55 | 5 | IceBeamGate 49,4 | `$80BD` `$80BE` | `$805F` `$80BB` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$80BE` | `$0BE` | - | solid |  | fill (40%) | wall facing left 31%, wall facing right 27% | 54 | 3 | IceBeamGate 56,7 | `$805F` `$80BD` | `$805F` `$80BE` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$8516` | `$116` | h | solid |  | fill (100%) |  | 51 | 9 | BusinessCenter 3,32 | `$851A` `$8514` | `$810D` `$850D` | `$810D` `$850D` | `$8113` `$851A` |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 46 | 9 | BusinessCenter 12,32 | `$811A` `$8114` | `$810D` `$83FF` | `$8113` `$811A` | `$810D` `$890D` |
| `$8070` | `$070` | - | solid |  | fill (47%) | ground 32%, ceiling 17% | 46 | 3 | IceBeam 2,1 | `$80BB` `$00FF` | `$80BB` `$80FF` | `$805F` `$8070` | `$805F` `$8070` |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 44 | 9 | BusinessCenter 11,32 | `$811D` `$1520` | `$8116` `$8114` | `$8D08` `$8507` | `$8113` `$8116` |
| `$810E` | `$10E` | - | solid |  | fill (95%) | ceiling 2%, ground 2% | 42 | 4 | BusinessCenter 13,49 | `$810E` `$8D08` | `$810E` `$8113` | `$810E` `$8D08` | `$810E` `$8105` |
| `$849D` | `$09D` | h | solid |  | fill (80%) | thin ledge 11%, ground 5% | 35 | 3 | IceBeamGate 48,2 | `$00FF` `$80BB` | `$80BB` `$00FF` | `$809D` `$83FF` | `$805F` `$8508` |
| `$8148` | `$148` | - | solid |  | fill (75%) | wall facing right 12%, wall facing left 12% | 32 | 1 | IceBeamGate 51,43 | `$8148` `$805F` | `$8148` `$805F` | `$810D` `$814E` | `$814E` `$00FF` |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 4,0 | `$8067` | `$8067` `$886C` | `$8044` | `$8068` |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 5,0 | `$8068` | `$8068` `$886D` | `$8067` | `$8069` |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 10,0 | `$8468` | `$8468` `$8C6D` | `$8469` | `$8467` |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 11,0 | `$8467` | `$8467` `$8C6C` | `$8468` | `$8044` |
| `$8D08` | `$108` | hv | solid |  | fill (90%) | ground 10% | 30 | 6 | BusinessCenter 12,97 | `$1521` `$8505` | `$8113` `$810E` | `$805F` `$811D` | `$811A` `$810E` |
| `$809D` | `$09D` | - | solid |  | fill (72%) | thin ledge 16%, ground 8% | 25 | 2 | IceBeamGate 50,2 | `$00FF` `$80BB` | `$00FF` `$80BB` | `$805F` | `$849D` `$809E` |
| `$8908` | `$108` | v | solid |  | fill (86%) | ground 13% | 22 | 6 | BusinessCenter 3,97 | `$1121` `$00FF` | `$8113` `$851A` | `$851A` `$811D` | `$811D` `$811C` |
| `$807C` | `$07C` | - | solid |  | fill (52%) | thin ledge 28%, ground 19% | 21 | 2 | IceBeamGate 51,36 | `$807C` `$00FF` | `$807C` `$00FF` | `$807B` `$807A` | `$805F` `$80BE` |
| `$809E` | `$09E` | - | solid |  | fill (62%) | ground 25%, ceiling 6% | 16 | 3 | IceBeamGate 51,2 | `$00FF` `$811A` | `$814E` `$80FF` | `$805F` `$809D` | `$805F` `$809E` |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 10 | 1 | IceBeamGate 50,43 | `$80FF` `$809E` | `$8113` `$810E` | `$8128` `$8120` | `$8128` `$8148` |
| `$8127` | `$127` | - | solid |  | fill (70%) | thin wall 30% | 10 | 1 | PostCrocMissile 46,12 | `$8126` `$8127` | `$8513` `$8127` | `$1529` `$00FF` | `$1529` `$00FF` |
| `$814E` | `$14E` | - | solid |  | fill (100%) |  | 8 | 1 | IceBeamGate 52,46 | `$809E` `$814E` | `$814E` `$809D` | `$8148` `$814E` | `$814E` `$8148` |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 7 | 1 | IceBeamGate 49,43 | `$80FF` `$807B` | `$8113` `$810E` | `$811D` `$811C` | `$8129` `$8128` |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 7 | 1 | IceBeamGate 74,46 | `$80FF` | `$8113` | `$8129` `$8120` | `$8129` `$8520` |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 6 | 1 | IceBeamGate 58,33 | `$80FF` `$849D` | `$8113` `$810C` | `$8521` `$8128` | `$8D08` `$811C` |
| `$811F` | `$11F` | - | solid |  | fill (100%) |  | 5 | 1 | IceBeamGate 59,3 | `$8508` `$8505` | `$853E` `$813F` | `$80FF` `$80BB` | `$8114` `$891A` |
| `$853E` | `$13E` | h | solid |  | fill (100%) |  | 5 | 1 | IceBeamGate 59,4 | `$811F` `$851E` | `$8505` `$8508` | `$80FF` `$80BB` | `$8114` `$811A` |
| `$807D` | `$07D` | - | solid |  | fill (60%) | ground 40% | 5 | 3 | IceBeam 2,10 | `$00FF` `$8449` | `$80BB` `$8113` | `$805F` | `$807E` |
| `$850E` | `$10E` | h | solid |  | fill (100%) |  | 4 | 1 | HiJumpETank 1,16 | `$850E` `$1124` | `$850E` `$8108` | `$8514` `$851A` | `$8101` `$8105` |
| `$851E` | `$11E` | h | solid |  | fill (100%) |  | 3 | 1 | IceBeamGate 58,13 | `$80FF` | `$813F` `$853E` | `$80BB` | `$8D08` |
| `$813F` | `$13F` | - | solid |  | fill (100%) |  | 3 | 1 | IceBeamGate 58,14 | `$851E` `$811F` | `$849D` `$809E` | `$80BB` | `$8508` |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 3 | 1 | IceBeamGate 62,43 | `$807B` `$805F` | `$811C` `$811D` | `$8129` `$8120` | `$80FF` |
| `$839E` | `$39E` | - | solid |  | fill (100%) |  | 3 | 1 | PostCrocJump 68,40 | `$1765` | `$839F` `$811C` | `$8908` | `$1768` `$8766` |
| `$8BC7` | `$3C7` | v | solid |  | fill (100%) |  | 2 | 1 | BusinessCenter 7,33 | `$83C6` `$87C6` | `$8080` | `$8107` `$8BC7` | `$8BC7` `$8507` |
| `$8080` | `$080` | - | solid |  | fill (100%) |  | 2 | 1 | BusinessCenter 7,34 | `$8BC7` | `$83C7` | `$8105` `$8080` | `$8080` `$8505` |
| `$83C7` | `$3C7` | - | solid |  | fill (100%) |  | 2 | 1 | BusinessCenter 7,35 | `$8080` | `$83E7` | `$8107` `$83C7` | `$83C7` `$8507` |
| `$8112` | `$112` | - | solid |  | fill (100%) |  | 2 | 2 | BusinessCenter 14,49 | `$851D` `$810E` | `$8114` `$8116` | `$810E` `$811D` | `$8116` `$8113` |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 2 | 1 | IceBeamGate 57,33 | `$809D` `$807B` | `$8502` `$811C` | `$80BD` `$80FF` | `$8520` |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 1,11 | `$8446` | `$8449` | `$80BD` `$88BD` | `$8465` |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 2,11 | `$8445` | `$8448` | `$8466` | `$8464` |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 1,12 | `$8466` | `$807D` | `$88BD` `$80BB` | `$8448` |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 2,12 | `$8465` | `$807E` | `$8449` | `$8447` |
| `$839F` | `$39F` | - | solid |  | fill (100%) |  | 2 | 1 | PostCrocJump 68,41 | `$839E` | `$8113` | `$810E` `$851A` | `$8908` |
| `$8936` | `$136` | v | solid |  | fill (100%) |  | 2 | 1 | GrappleTutorial2 5,2 | `$810D` | `$810C` | `$8132` `$8936` | `$8936` `$8532` |
| `$813C` | `$13C` | - | solid |  | fill (100%) |  | 2 | 1 | FrogSpeedway 35,4 | `$850D` | `$8138` | `$8D13` `$8913` | `$8913` `$8D13` |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 2 | 1 | FrogSpeedway 35,5 | `$813C` | `$1103` | `$8508` | `$8108` |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 4,31 | `$8067` | `$851A` | `$8044` | `$886D` |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 5,31 | `$8068` | `$811C` | `$886C` | `$886E` |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 6,31 | `$8069` | `$8106` | `$886D` | `$806B` |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 9,31 | `$8469` | `$8506` | `$846B` | `$8C6D` |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 10,31 | `$8468` | `$851C` | `$8C6E` | `$8C6C` |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 11,31 | `$8467` | `$811A` | `$8C6D` | `$8044` |
| `$83C6` | `$3C6` | - | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 7,32 | `$806B` | `$8BC7` | `$8106` | `$87C6` |
| `$87C6` | `$3C6` | h | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 8,32 | `$846B` | `$8BC7` | `$83C6` | `$8506` |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 111,36 | `$8916` | `$810C` | `$8508` |  |
| `$8938` | `$138` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 61,44 | `$8129` | `$8513` | `$8148` | `$811C` |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 65,44 | `$80FF` | `$8908` | `$811D` | `$8148` |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 102,45 | `$807B` | `$8D08` | `$80FF` | `$8D08` |
| `$851F` | `$11F` | h | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 53,49 | `$849D` | `$813E` | `$851A` | `$8148` |
| `$893A` | `$13A` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 29,50 | `$8916` | `$1503` | `$1508` | `$893B` |
| `$893B` | `$13B` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 30,50 | `$810D` | `$1502` | `$893A` | `$8913` |
| `$813E` | `$13E` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 53,50 | `$851F` | `$849D` | `$8D1A` | `$8148` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 13,8 | `$8045` | `$8048` | `$8064` | `$8066` |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 14,8 | `$8046` | `$8049` | `$8065` | `$80BE` |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 13,9 | `$8065` | `$807E` | `$8047` | `$8049` |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 14,9 | `$8066` | `$807F` | `$8048` | `$88BD` |
| `$8118` | `$118` | - | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 5,11 | `$811D` | `$1108` | `$8113` | `$8537` |
| `$8537` | `$137` | h | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 6,11 | `$811C` | `$1523` | `$8118` | `$1108` |
| `$8D3B` | `$13B` | hv | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 3,12 | `$8113` | `$1523` | `$8913` | `$8D3A` |
| `$8D3A` | `$13A` | hv | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 4,12 | `$8113` | `$1103` | `$8D3B` | `$1108` |
| `$8766` | `$366` | h | solid |  | fill (100%) |  | 1 | 1 | PostCrocJump 73,42 | `$1764` | `$851D` | `$839E` | `$835E` |
| `$8132` | `$132` | - | solid |  | fill (100%) |  | 1 | 1 | GrappleTutorial2 4,2 | `$810D` | `$8108` | `$8D16` | `$8936` |
| `$8532` | `$132` | h | solid |  | fill (100%) |  | 1 | 1 | GrappleTutorial2 7,2 | `$810D` | `$8508` | `$8936` | `$8916` |
| `$890D` | `$10D` | v | solid |  | fill (100%) |  | 1 | 1 | GrappleTutorial1 24,15 | `$850D` |  | `$8116` | `$850D` |
| `$8149` | `$149` | - | solid |  | fill (100%) |  | 1 | 1 | LNFireflea 28,50 | `$80FF` | `$80FF` | `$80FF` | `$80FF` |
| `$810C` | `$10C` | - | solid |  | ceiling (72%) | fill 27% | 113 | 11 | BusinessCenter 0,53 | `$8913` `$8D1A` | `$00FF` `$009D` | `$810C` `$8108` | `$810C` `$8508` |
| `$850C` | `$10C` | h | solid |  | ceiling (55%) | fill 44% | 54 | 8 | BusinessCenter 15,85 | `$8D13` `$8913` | `$00FF` `$9040` | `$850C` `$810C` | `$850C` `$810C` |
| `$849E` | `$09E` | h | solid |  | ceiling (100%) |  | 3 | 1 | IceBeamGate 52,2 | `$8D13` | `$00FF` | `$849E` `$809E` | `$849E` `$849D` |
| `$83E7` | `$3E7` | - | solid |  | ceiling (100%) |  | 2 | 1 | BusinessCenter 7,36 | `$83C7` | `$00FF` | `$8105` `$83E7` | `$83E7` `$8505` |
| `$80D6` | `$0D6` | - | solid |  | ceiling (100%) |  | 2 | 1 | IceBeamGate 64,37 | `$805F` | `$00FF` | `$805F` | `$805F` |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | BusinessCenter 7,45 | `$90FF` | `$00FF` | `$8088` | `$8489` |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | BusinessCenter 8,45 | `$90FF` | `$00FF` | `$8089` | `$8488` |
| `$8D06` | `$106` | hv | solid |  | ceiling, left end (75%) | wall facing left 25% | 4 | 1 | HiJumpETank 5,4 | `$8508` `$8505` | `$00FF` `$8502` | `$00FF` | `$850C` `$810E` |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | BusinessCenter 6,45 | `$8085` | `$00FF` | `$00FF` | `$8089` |
| `$879B` | `$39B` | h | solid |  | ceiling, left end (100%) |  | 1 | 1 | HiJumpETank 28,11 | `$836B` | `$0AC3` | `$00FF` | `$810C` |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | BusinessCenter 9,45 | `$8485` | `$00FF` | `$8489` | `$00FF` |
| `$839B` | `$39B` | - | solid |  | ceiling, right end (100%) |  | 1 | 1 | HiJumpETank 18,11 | `$836B` | `$0EC3` | `$850C` | `$00FF` |
| `$8505` | `$105` | h | solid |  | wall facing left (90%) | fill 9% | 93 | 9 | BusinessCenter 9,34 | `$8507` `$8508` | `$8507` `$8506` | `$00FF` `$80FF` | `$8114` `$891A` |
| `$8507` | `$107` | h | solid |  | wall facing left (87%) | fill 12% | 90 | 10 | BusinessCenter 9,33 | `$8505` `$8506` | `$8505` `$8507` | `$00FF` `$80FF` | `$8114` `$811A` |
| `$8506` | `$106` | h | solid |  | wall facing left (57%) | ground, left end 20%, ground 15% | 45 | 10 | BusinessCenter 9,32 | `$8505` `$00FF` | `$8507` `$8505` | `$00FF` `$805F` | `$8114` `$811D` |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | BusinessCenter 9,0 | `$8469` | `$8469` `$8C6E` | `$046B` `$946B` | `$8468` |
| `$8D07` | `$107` | hv | solid |  | wall facing left (100%) |  | 3 | 2 | HiJumpETank 5,8 | `$8501` `$8505` | `$8D05` `$811D` | `$00FF` | `$811A` `$810E` |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | IceBeam 12,9 | `$8064` | `$807D` | `$00FF` | `$8048` |
| `$8D05` | `$105` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | HiJumpETank 5,9 | `$8D07` | `$111F` | `$00FF` | `$8114` |
| `$8105` | `$105` | - | solid |  | wall facing right (93%) | fill 6% | 81 | 7 | BusinessCenter 6,34 | `$8107` `$8106` | `$8107` `$8106` | `$8514` `$851A` | `$00FF` `$9C63` |
| `$8107` | `$107` | - | solid |  | wall facing right (93%) | fill 5%, ground, right end 1% | 74 | 7 | BusinessCenter 6,33 | `$8105` `$8106` | `$8105` `$851D` | `$8514` `$851A` | `$00FF` `$8BC7` |
| `$8106` | `$106` | - | solid |  | wall facing right (53%) | ground, right end 32%, ground 10% | 49 | 8 | BusinessCenter 6,32 | `$00FF` `$8105` | `$8107` `$8105` | `$8514` `$811D` | `$00FF` `$83C6` |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | BusinessCenter 6,0 | `$8069` | `$8069` `$886E` | `$8068` | `$006B` `$906B` |
| `$8906` | `$106` | v | solid |  | wall facing right (66%) | ceiling, right end 33% | 3 | 2 | HiJumpETank 7,4 | `$8105` `$8108` | `$8102` `$00FF` | `$810E` `$810C` | `$00FF` |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 2 | 2 | HiJumpBoots 3,12 | `$8464` | `$807E` | `$8448` | `$00FF` |
| `$807B` | `$07B` | - | solid |  | thin ledge (38%) | ground 35%, fill 25% | 94 | 1 | IceBeamGate 48,36 | `$00FF` `$009E` | `$00FF` `$80FF` | `$807B` `$807A` | `$807B` `$807C` |
| `$8101` | `$101` | - | solid |  | thin ledge (60%) | ground 40% | 15 | 3 | BusinessCenter 5,50 | `$00FF` | `$0109` `$1122` | `$8502` `$8100` | `$8102` `$8101` |
| `$836B` | `$36B` | - | solid |  | thin ledge (61%) | ground 30%, ceiling 7% | 13 | 2 | IceBeamGate 54,56 | `$00FF` `$02C0` | `$02C0` `$00FF` | `$836B` `$8908` | `$836B` `$8D08` |
| `$807A` | `$07A` | - | solid |  | thin ledge (50%) | ground 33%, fill 16% | 12 | 1 | IceBeamGate 54,36 | `$00FF` `$009D` | `$00FF` `$805F` | `$805F` `$505F` | `$807B` `$807C` |
| `$8501` | `$101` | h | solid |  | thin ledge (66%) | ground 33% | 9 | 3 | BusinessCenter 11,49 | `$00FF` | `$00FF` `$0109` | `$8502` `$851D` | `$8102` `$8500` |
| `$8126` | `$126` | - | solid |  | thin wall (50%) | tip 37%, ground, left end 12% | 8 | 1 | PostCrocMissile 59,10 | `$00FF` `$885F` | `$8127` `$8507` | `$00FF` | `$00FF` `$805D` |
| `$885F` | `$05F` | v | solid |  | thin wall (66%) | ground 33% | 6 | 2 | HiJumpETank 8,7 | `$A056` `$00FF` | `$8126` `$851C` | `$00FF` `$8106` | `$00FF` `$805D` |
| `$8502` | `$102` | h | solid |  | tip (48%) | ceiling 20%, ceiling, left end 16% | 43 | 11 | BusinessCenter 10,49 | `$00FF` `$8508` | `$00FF` `$C00C` | `$00FF` `$E89B` | `$8101` `$810C` |
| `$8102` | `$102` | - | solid |  | tip (52%) | wall facing right 17%, ceiling 17% | 40 | 10 | BusinessCenter 3,46 | `$00FF` `$8108` | `$00FF` `$C40C` | `$8101` `$810C` | `$00FF` `$E89B` |
| `$810A` | `$10A` | - | solid |  | tip (70%) | ceiling, right end 20%, ceiling 10% | 20 | 5 | BusinessCenter 7,69 | `$8108` `$8508` | `$010B` `$0109` | `$0109` `$00FF` | `$00FF` `$0109` |
| `$812B` | `$12B` | - | solid |  | tip (83%) | wall facing right 16% | 6 | 2 | HiJumpETank 1,21 | `$00FF` `$8108` | `$00FF` `$C40C` | `$852B` `$810C` | `$02C6` `$02C1` |
| `$805D` | `$05D` | - | solid |  | tip (60%) | ground 40% | 5 | 4 | HiJumpETank 9,7 | `$00FF` | `$811D` `$851D` | `$00FF` `$885F` | `$00FF` `$885F` |
| `$852B` | `$12B` | h | solid |  | tip (100%) |  | 5 | 1 | PostCrocJump 34,41 | `$00FF` | `$00FF` | `$02C1` `$06C6` | `$812B` |
| `$850A` | `$10A` | h | solid |  | tip (75%) | ceiling, left end 25% | 4 | 3 | IceBeamGate 38,52 | `$8508` `$8108` | `$050B` | `$0509` `$0109` | `$00FF` `$8508` |
| `$10FF` | `$0FF` | - | slope | `$13` | slope, ground (80%) | slope 19% | 31 | 1 | LNFireflea 1,10 | `$00FF` `$10FF` | `$80FF` `$10FF` | `$10FF` `$80FF` | `$10FF` `$80FF` |
| `$1120` | `$120` | - | slope | `$57` | slope, ground (100%) |  | 18 | 6 | BusinessCenter 2,58 | `$00FF` | `$851A` `$151A` | `$111C` `$111D` | `$1121` `$1529` |
| `$120D` | `$20D` | - | slope | `$00` | slope, ground (100%) |  | 18 | 1 | PostCrocJump 11,45 | `$00FF` | `$8113` | `$1210` `$120E` | `$1210` `$120E` |
| `$1521` | `$121` | h | slope | `$16` | slope, ground (100%) |  | 17 | 5 | BusinessCenter 12,48 | `$00FF` | `$8D08` `$811C` | `$00FF` `$02C6` | `$1520` `$1129` |
| `$1121` | `$121` | - | slope | `$56` | slope, ground (100%) |  | 17 | 5 | BusinessCenter 3,58 | `$00FF` | `$8908` `$811D` | `$1120` `$1129` | `$00FF` `$02C6` |
| `$1520` | `$120` | h | slope | `$17` | slope, ground (100%) |  | 16 | 6 | BusinessCenter 13,48 | `$00FF` | `$811A` `$810E` | `$1521` `$1529` | `$111D` `$111C` |
| `$111D` | `$11D` | - | slope | `$13` | slope, ground (81%) | slope 18% | 16 | 4 | IceBeamGate 3,58 | `$00FF` `$C506` | `$8113` `$810D` | `$1520` `$111C` | `$1120` `$111C` |
| `$111C` | `$11C` | - | slope | `$13` | slope, ground (78%) | slope 21% | 14 | 5 | BusinessCenter 1,58 | `$00FF` `$02C0` | `$8113` `$810E` | `$811D` `$111D` | `$1120` `$111D` |
| `$120E` | `$20E` | - | slope | `$00` | slope, ground (100%) |  | 14 | 1 | PostCrocJump 14,45 | `$00FF` | `$8113` | `$120D` `$120F` | `$120F` `$120D` |
| `$1210` | `$210` | - | slope | `$00` | slope, ground (100%) |  | 9 | 1 | PostCrocJump 12,45 | `$02C7` `$06C7` | `$8113` | `$120D` | `$120D` |
| `$10FF` | `$0FF` | - | slope | `$07` | slope, ground (100%) |  | 9 | 1 | LNFireflea 3,10 | `$00FF` | `$80FF` | `$10FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$57` | slope, ground (100%) |  | 8 | 1 | LNFireflea 2,10 | `$00FF` | `$80FF` | `$10FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$17` | slope, ground (100%) |  | 8 | 1 | LNFireflea 4,10 | `$00FF` | `$80FF` | `$10FF` | `$10FF` `$80FF` |
| `$120F` | `$20F` | - | slope | `$00` | slope, ground (100%) |  | 7 | 1 | PostCrocJump 15,45 | `$02C7` `$06C7` | `$8113` | `$120E` | `$120E` |
| `$10FF` | `$0FF` | - | slope | `$12` | slope, ground (100%) |  | 6 | 1 | LNFireflea 28,29 | `$00FF` | `$80FF` `$10FF` | `$00FF` | `$10FF` |
| `$1529` | `$129` | h | slope | `$00` | slope, ground (100%) |  | 5 | 1 | PostCrocMissile 43,13 | `$00FF` | `$8513` `$8113` | `$8127` `$1120` | `$8127` `$1520` |
| `$10FF` | `$0FF` | - | slope | `$52` | slope, ground (100%) |  | 5 | 1 | LNFireflea 19,19 | `$00FF` | `$80FF` | `$10FF` `$80FF` | `$00FF` |
| `$10FF` | `$0FF` | - | slope | `$56` | slope, ground (100%) |  | 5 | 1 | LNFireflea 25,21 | `$00FF` | `$80FF` `$10FF` | `$10FF` | `$00FF` |
| `$10FF` | `$0FF` | - | slope | `$16` | slope, ground (100%) |  | 5 | 1 | LNFireflea 22,31 | `$00FF` | `$80FF` `$10FF` | `$00FF` | `$10FF` |
| `$1124` | `$124` | - | slope | `$52` | slope, ground (100%) |  | 4 | 3 | BusinessCenter 4,97 | `$00FF` | `$1908` `$8107` | `$1908` `$8908` | `$00FF` |
| `$1524` | `$124` | h | slope | `$12` | slope, ground (100%) |  | 3 | 2 | BusinessCenter 11,97 | `$00FF` | `$1D08` `$8507` | `$00FF` | `$1D08` `$8D08` |
| `$1129` | `$129` | - | slope | `$00` | slope, ground (100%) |  | 3 | 1 | PostCrocMissile 47,13 | `$00FF` | `$8513` | `$8127` | `$8127` |
| `$1765` | `$365` | h | slope | `$57` | slope, ground (100%) |  | 3 | 1 | PostCrocJump 68,39 | `$00FF` `$02EC` | `$839E` | `$1768` `$135D` | `$1764` |
| `$1764` | `$364` | h | slope | `$56` | slope, ground (100%) |  | 3 | 1 | PostCrocJump 69,39 | `$00FF` | `$1768` `$8766` | `$1765` | `$00FF` |
| `$1129` | `$129` | - | slope | `$07` | slope, ground (100%) |  | 2 | 1 | IceBeamGate 50,60 | `$00FF` | `$810E` `$811A` | `$1521` | `$1121` `$8D08` |
| `$111C` | `$11C` | - | slope | `$53` | slope, ground (100%) |  | 2 | 1 | PostCrocMissile 16,10 | `$00FF` | `$810D` `$8113` | `$1520` | `$111D` |
| `$111D` | `$11D` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | PostCrocMissile 31,10 | `$00FF` | `$8113` | `$111C` | `$851D` |
| `$1197` | `$197` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | GrappleTutorial3 12,21 | `$00FF` | `$8908` | `$1120` | `$1198` |
| `$1198` | `$198` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | GrappleTutorial3 13,21 | `$00FF` | `$8D08` | `$1197` | `$1520` |
| `$1128` | `$128` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | PostCrocJump 71,10 | `$00FF` | `$811A` | `$1521` | `$8D08` |
| `$135D` | `$35D` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | PostCrocJump 67,39 | `$02CA` | `$8908` | `$8506` | `$1765` |
| `$120E` | `$20E` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | PostCrocJump 62,44 | `$00FF` | `$810E` | `$1521` | `$1520` |
| `$1471` | `$071` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LNFireflea 32,57 | `$00FF` | `$80FF` | `$10FF` | `$8070` |
| `$1123` | `$123` | - | slope | `$97` | slope, ceiling (100%) |  | 74 | 12 | BusinessCenter 12,101 | `$8913` `$8D13` | `$00FF` | `$1523` `$1103` | `$1508` `$1108` |
| `$1523` | `$123` | h | slope | `$D7` | slope, ceiling (100%) |  | 74 | 11 | IceBeamGate 10,50 | `$8913` `$8D13` | `$00FF` | `$1108` `$150C` | `$1123` `$1103` |
| `$10FF` | `$0FF` | - | slope | `$93` | slope, ceiling (58%) | slope 41% | 43 | 1 | LNFireflea 21,4 | `$80FF` | `$00FF` `$10FF` | `$10FF` `$80FF` | `$10FF` `$80FF` |
| `$1122` | `$122` | - | slope | `$96` | slope, ceiling (100%) |  | 35 | 12 | BusinessCenter 12,39 | `$8508` `$1508` | `$00FF` | `$00FF` `$0109` | `$1123` `$1103` |
| `$1522` | `$122` | h | slope | `$D6` | slope, ceiling (100%) |  | 33 | 12 | BusinessCenter 3,39 | `$8108` `$1108` | `$00FF` | `$1523` `$1103` | `$00FF` `$0109` |
| `$1103` | `$103` | - | slope | `$80` | slope, ceiling (100%) |  | 27 | 8 | IceBeamGate 11,50 | `$8913` `$8D13` | `$00FF` | `$1523` `$1103` | `$1123` `$1103` |
| `$1525` | `$125` | h | slope | `$D2` | slope, ceiling (100%) |  | 22 | 10 | BusinessCenter 2,42 | `$8108` `$1108` | `$00FF` | `$1108` `$8108` | `$00FF` `$0109` |
| `$10FF` | `$0FF` | - | slope | `$97` | slope, ceiling (100%) |  | 20 | 1 | LNFireflea 25,4 | `$80FF` | `$00FF` | `$10FF` | `$10FF` `$80FF` |
| `$1125` | `$125` | - | slope | `$92` | slope, ceiling (100%) |  | 17 | 7 | BusinessCenter 13,42 | `$1508` `$8508` | `$00FF` | `$00FF` `$0109` | `$8508` `$1508` |
| `$150C` | `$10C` | h | slope | `$93` | slope, ceiling (87%) | slope 12% | 16 | 5 | BusinessCenter 11,38 | `$8D13` `$891A` | `$00FF` `$0109` | `$1123` `$850C` | `$1523` `$850C` |
| `$10FF` | `$0FF` | - | slope | `$D7` | slope, ceiling (100%) |  | 16 | 1 | LNFireflea 22,4 | `$80FF` | `$00FF` | `$10FF` `$80FF` | `$10FF` |
| `$110C` | `$10C` | - | slope | `$93` | slope, ceiling (92%) | slope 7% | 13 | 6 | BusinessCenter 4,38 | `$8913` `$8D1A` | `$00FF` `$0109` | `$1123` `$110C` | `$1523` `$810C` |
| `$113F` | `$13F` | - | slope | `$9B` | slope, ceiling (100%) |  | 13 | 5 | BusinessCenter 11,93 | `$111F` | `$00FF` | `$00FF` | `$8508` `$1508` |
| `$1103` | `$103` | - | slope | `$87` | slope, ceiling (100%) |  | 13 | 4 | BusinessCenter 11,101 | `$8D1A` `$891A` | `$00FF` | `$1122` `$1523` | `$1522` `$1123` |
| `$10FF` | `$0FF` | - | slope | `$87` | slope, ceiling (100%) |  | 13 | 1 | LNFireflea 23,4 | `$80FF` | `$00FF` | `$10FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$96` | slope, ceiling (100%) |  | 11 | 1 | LNFireflea 27,5 | `$80FF` `$10FF` | `$00FF` | `$00FF` `$80FF` | `$10FF` |
| `$153F` | `$13F` | h | slope | `$DB` | slope, ceiling (100%) |  | 10 | 6 | BusinessCenter 4,93 | `$151F` | `$00FF` | `$8108` `$1108` | `$00FF` |
| `$10FF` | `$0FF` | - | slope | `$D6` | slope, ceiling (100%) |  | 10 | 1 | LNFireflea 20,5 | `$80FF` `$10FF` | `$00FF` | `$10FF` `$80FF` | `$00FF` `$10FF` |
| `$1108` | `$108` | - | slope | `$D3` | slope, ceiling (66%) | slope 33% | 9 | 3 | IceBeamGate 50,53 | `$8913` `$8D13` | `$0109` `$151F` | `$1123` `$8508` | `$1523` `$1525` |
| `$10FF` | `$0FF` | - | slope | `$92` | slope, ceiling (100%) |  | 7 | 1 | LNFireflea 29,18 | `$10FF` `$80FF` | `$00FF` | `$00FF` | `$10FF` `$80FF` |
| `$10FF` | `$0FF` | - | slope | `$D2` | slope, ceiling (100%) |  | 6 | 1 | LNFireflea 20,25 | `$80FF` `$10FF` | `$00FF` | `$10FF` `$80FF` | `$00FF` |
| `$1502` | `$102` | h | slope | `$97` | slope, ceiling (100%) |  | 4 | 2 | BusinessCenter 10,38 | `$8913` `$8508` | `$00FF` | `$1103` `$1504` | `$150C` `$8108` |
| `$1503` | `$103` | h | slope | `$80` | slope, ceiling (100%) |  | 4 | 3 | PostCrocJump 83,35 | `$8913` `$8D13` | `$00FF` | `$1523` `$1103` | `$1123` |
| `$1102` | `$102` | - | slope | `$D7` | slope, ceiling (100%) |  | 3 | 2 | BusinessCenter 5,38 | `$8913` `$8108` | `$00FF` | `$110C` `$1108` | `$1103` `$1104` |
| `$1104` | `$104` | - | slope | `$D6` | slope, ceiling (100%) |  | 3 | 2 | IceBeamGate 8,51 | `$8108` `$8101` | `$00FF` | `$1103` `$1523` | `$00FF` `$0109` |
| `$1503` | `$103` | h | slope | `$87` | slope, ceiling (100%) |  | 3 | 2 | IceBeamGate 29,51 | `$893A` `$805F` | `$00FF` | `$1504` `$1523` | `$1502` `$1522` |
| `$110C` | `$10C` | - | slope | `$D3` | slope, ceiling (100%) |  | 3 | 2 | IceBeamGate 52,52 | `$809D` `$849D` | `$06C7` `$00FF` | `$1123` `$8108` | `$1523` `$8508` |
| `$10FF` | `$0FF` | - | slope | `$D5` | slope, ceiling (100%) |  | 3 | 1 | LNFireflea 31,63 | `$80FF` | `$00FF` | `$10FF` | `$10FF` |
| `$1104` | `$104` | - | slope | `$80` | slope, ceiling (50%) | slope 50% | 2 | 2 | BusinessCenter 6,38 | `$8107` `$00FF` | `$00FF` | `$1102` `$8102` | `$00FF` |
| `$1504` | `$104` | h | slope | `$96` | slope, ceiling (100%) |  | 2 | 2 | IceBeamGate 28,51 | `$1508` | `$00FF` | `$00FF` | `$1503` `$8502` |
| `$1103` | `$103` | - | slope | `$C0` | slope, ceiling (100%) |  | 2 | 2 | PostCrocJump 50,3 | `$891A` `$8913` | `$00FF` | `$1122` `$1523` | `$1123` `$1503` |
| `$10FF` | `$0FF` | - | slope | `$9B` | slope, ceiling (100%) |  | 2 | 1 | LNFireflea 30,20 | `$10FF` | `$00FF` | `$00FF` | `$80FF` `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$DB` | slope, ceiling (100%) |  | 2 | 1 | LNFireflea 19,27 | `$10FF` | `$00FF` | `$10FF` | `$00FF` |
| `$10FF` | `$0FF` | - | slope | `$95` | slope, ceiling (100%) |  | 2 | 1 | LNFireflea 43,76 | `$80FF` | `$00FF` | `$00FF` `$10FF` | `$10FF` `$80FF` |
| `$1504` | `$104` | h | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | BusinessCenter 9,38 | `$8507` | `$00FF` | `$00FF` | `$1502` |
| `$1502` | `$102` | h | slope | `$95` | slope, ceiling (100%) |  | 1 | 1 | HiJumpBoots 12,3 | `$1508` | `$00FF` | `$00FF` | `$8108` |
| `$1102` | `$102` | - | slope | `$D5` | slope, ceiling (100%) |  | 1 | 1 | PostCrocJump 23,2 | `$8913` | `$00FF` | `$8508` | `$1103` |
| `$1251` | `$251` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | PostCrocJump 69,4 | `$8913` | `$02C0` | `$1523` | `$1123` |
| `$1125` | `$125` | - | slope | `$8F` | slope, ceiling (100%) |  | 1 | 1 | PostCrocJump 76,36 | `$8508` | `$00FF` | `$00FF` | `$1508` |
| `$1503` | `$103` | h | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | GrappleTutorial1 27,3 | `$8D13` | `$00FF` | `$1103` | `$1123` |
| `$10FF` | `$0FF` | - | slope | `$C7` | slope, ceiling (100%) |  | 1 | 1 | LNFireflea 28,5 | `$80FF` | `$00FF` | `$10FF` | `$10FF` |
| `$1108` | `$108` | - | slope | `$93` | slope (51%) | slope, ceiling 48% | 43 | 8 | BusinessCenter 13,59 | `$8913` `$8D1A` | `$0109` `$1525` | `$1123` `$8D1A` | `$1523` `$1525` |
| `$1508` | `$108` | h | slope | `$93` | slope (58%) | slope, ceiling 41% | 31 | 10 | BusinessCenter 2,60 | `$8913` `$891A` | `$0109` `$1125` | `$1123` `$1125` | `$891A` `$1523` |
| `$111F` | `$11F` | - | slope | `$9C` | slope (100%) |  | 13 | 5 | BusinessCenter 11,92 | `$1508` `$8507` | `$113F` | `$00FF` | `$891A` `$8508` |
| `$151F` | `$11F` | h | slope | `$DC` | slope (100%) |  | 10 | 6 | BusinessCenter 4,92 | `$1108` `$8107` | `$153F` | `$8D1A` `$850E` | `$00FF` |
| `$1508` | `$108` | h | slope | `$D3` | slope (71%) | slope, ceiling 28% | 7 | 4 | IceBeamGate 61,53 | `$8913` `$8D13` | `$111F` `$0109` | `$1123` `$8108` | `$8114` `$1523` |
| `$151A` | `$11A` | h | slope | `$13` | slope (100%) |  | 4 | 1 | PostCrocMissile 4,11 | `$1120` `$1908` | `$8516` | `$8516` `$8113` | `$1908` |
| `$1908` | `$108` | v | slope | `$13` | slope (100%) |  | 4 | 1 | PostCrocMissile 5,11 | `$1121` `$1124` | `$151A` `$8113` | `$151A` | `$1124` `$1120` |
| `$1D08` | `$108` | hv | slope | `$53` | slope (100%) |  | 4 | 1 | PostCrocMissile 14,11 | `$1521` `$1524` | `$111A` `$8113` | `$1524` `$1520` | `$111A` |
| `$111A` | `$11A` | - | slope | `$53` | slope (100%) |  | 4 | 1 | PostCrocMissile 15,11 | `$1520` `$1D08` | `$8116` | `$1D08` | `$8116` `$810D` |
| `$191A` | `$11A` | v | slope | `$93` | slope (100%) |  | 3 | 1 | PostCrocMissile 7,5 | `$8916` | `$1123` `$1508` | `$1508` | `$8913` `$8916` |
| `$1D1A` | `$11A` | hv | slope | `$93` | slope (100%) |  | 3 | 1 | PostCrocMissile 26,5 | `$8D16` | `$1523` `$1108` | `$8913` `$8D16` | `$1108` |
| `$10FF` | `$0FF` | - | slope | `$C3` | slope (100%) |  | 3 | 1 | LNFireflea 22,10 | `$00FF` | `$00FF` | `$80FF` | `$00FF` |
| `$10FF` | `$0FF` | - | slope | `$83` | slope (66%) | slope, ceiling 33% | 3 | 1 | LNFireflea 25,10 | `$00FF` `$10FF` | `$00FF` | `$00FF` | `$80FF` |
| `$10FF` | `$0FF` | - | slope | `$80` | slope (100%) |  | 3 | 1 | LNFireflea 22,15 | `$00FF` | `$00FF` | `$00FF` | `$80FF` |
| `$1768` | `$368` | h | slope | `$13` | slope (100%) |  | 2 | 1 | PostCrocJump 69,40 | `$1764` | `$8908` | `$839E` | `$1765` |
| `$10FF` | `$0FF` | - | slope | `$9C` | slope (100%) |  | 2 | 1 | LNFireflea 30,19 | `$10FF` | `$10FF` | `$00FF` | `$80FF` |
| `$10FF` | `$0FF` | - | slope | `$DC` | slope (100%) |  | 2 | 1 | LNFireflea 19,26 | `$10FF` | `$10FF` | `$80FF` | `$00FF` |
| `$136A` | `$36A` | - | slope | `$01` | slope (100%) |  | 1 | 1 | IceBeamGate 53,56 | `$00FF` | `$00FF` | `$02C6` | `$836B` |
| `$176A` | `$36A` | h | slope | `$41` | slope (100%) |  | 1 | 1 | IceBeamGate 58,56 | `$00FF` | `$00FF` | `$836B` | `$02C1` |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 12 | 1 | IceBeamGate 69,35 | `$810C` `$807A` | `$807B` `$807A` | `$00FF` `$00BB` | `$009E` |
| `$009E` | `$09E` | - | air |  | decoration on ground (100%) |  | 12 | 1 | IceBeamGate 70,35 | `$810C` `$807C` | `$807B` `$805F` | `$009D` | `$049D` |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 12 | 1 | IceBeamGate 71,35 | `$810C` `$805F` | `$807B` `$807C` | `$009E` | `$00FF` `$00BB` |
| `$00BB` | `$0BB` | - | air |  | decoration on ground (100%) |  | 6 | 1 | IceBeamGate 62,35 | `$810C` `$805F` | `$805F` | `$00FF` `$049D` | `$00FF` `$009D` |
| `$02E2` | `$2E2` | - | air |  | decoration on ground (100%) |  | 4 | 2 | PostCrocJump 83,41 | `$00FF` | `$8506` `$811D` | `$02E0` `$02E2` | `$00FF` `$02E2` |
| `$0072` | `$072` | - | air |  | decoration on ground (100%) |  | 3 | 3 | IceBeam 12,7 | `$00FF` | `$8464` `$8064` | `$8445` `$00FF` | `$00FF` `$8045` |
| `$02E0` | `$2E0` | - | air |  | decoration on ground (100%) |  | 3 | 2 | PostCrocJump 82,41 | `$00FF` | `$8763` `$851C` | `$00FF` | `$02E2` |
| `$0AC6` | `$2C6` | v | air |  | decoration on ground (100%) |  | 2 | 1 | IceBeamGate 6,58 | `$00FF` | `$111D` `$811C` | `$1121` | `$00FF` |
| `$0AC3` | `$2C3` | v | air |  | decoration on ground (100%) |  | 2 | 1 | HiJumpETank 17,12 | `$850C` `$879B` | `$811C` `$811D` | `$00FF` | `$0EC3` |
| `$0EC3` | `$2C3` | hv | air |  | decoration on ground (100%) |  | 2 | 1 | HiJumpETank 18,12 | `$839B` `$810C` | `$811D` `$811C` | `$0AC3` | `$00FF` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 6,1 | `$9C63` | `$CC1D` | `$8105` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 7,1 | `$9C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 8,1 | `$9862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 9,1 | `$9863` | `$581D` | `$0842` | `$8505` |
| `$02CC` | `$2CC` | - | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocJump 66,38 | `$00FF` | `$8506` `$851D` | `$00FF` | `$02CA` |
| `$02CA` | `$2CA` | - | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocJump 67,38 | `$02C9` | `$135D` `$851C` | `$02CC` | `$02EC` `$02CE` |
| `$02CE` | `$2CE` | - | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocJump 89,41 | `$02CD` | `$8106` `$851D` | `$02CB` `$02CA` | `$06C9` |
| `$0505` | `$105` | h | air |  | decoration on ground (100%) |  | 1 | 1 | HiJumpETank 15,5 | `$8508` | `$811D` | `$5105` | `$010E` |
| `$010E` | `$10E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | HiJumpETank 16,5 | `$810E` | `$810E` | `$0505` | `$0105` |
| `$0105` | `$105` | - | air |  | decoration on ground (100%) |  | 1 | 1 | HiJumpETank 17,5 | `$8108` | `$8107` | `$010E` | `$00FF` |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 6,78 | `$C41D` | `$9463` | `$8105` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 7,78 | `$541C` | `$9462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 8,78 | `$501C` | `$9062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 9,78 | `$501D` | `$9063` | `$0042` | `$8505` |
| `$091A` | `$11A` | v | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 75,34 | `$0916` | `$B50C` | `$8508` | `$8913` |
| `$06CC` | `$2CC` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 78,41 | `$BD06` | `$8106` | `$06CB` | `$00FF` |
| `$06E2` | `$2E2` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 93,41 | `$00FF` | `$811C` | `$00FF` | `$06E0` |
| `$06E0` | `$2E0` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 94,41 | `$00FF` | `$811C` | `$06E2` | `$00FF` |
| `$0109` | `$109` | - | air |  | decoration under ceiling (100%) |  | 57 | 7 | BusinessCenter 4,39 | `$1108` `$1508` | `$00FF` | `$00FF` `$810A` | `$00FF` `$1122` |
| `$010B` | `$10B` | - | air |  | decoration under ceiling (95%) | decoration 4% | 21 | 6 | BusinessCenter 7,70 | `$810A` `$1508` | `$00FF` | `$00FF` | `$00FF` |
| `$0509` | `$109` | h | air |  | decoration under ceiling (100%) |  | 8 | 5 | BusinessCenter 2,61 | `$1108` `$1508` | `$00FF` | `$00FF` `$8107` | `$00FF` `$850A` |
| `$050B` | `$10B` | h | air |  | decoration under ceiling (100%) |  | 4 | 3 | IceBeamGate 38,53 | `$850A` | `$00FF` `$02EB` | `$00FF` | `$00FF` `$8502` |
| `$010A` | `$10A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | PostCrocJump 52,4 | `$1108` | `$010B` | `$00FF` | `$00FF` |
| `$02C0` | `$2C0` | - | air |  | decoration (71%) | decoration on ground 16%, decoration under ceiling 11% | 89 | 4 | IceBeamGate 52,55 | `$02C0` `$02C6` | `$02C0` `$02C6` | `$00FF` `$1522` | `$00FF` `$1521` |
| `$02C6` | `$2C6` | - | air |  | decoration (83%) | decoration on ground 16% | 43 | 3 | IceBeamGate 59,54 | `$02C0` `$06C7` | `$02C0` `$06C7` | `$00FF` `$1121` | `$00FF` `$1521` |
| `$02C1` | `$2C1` | - | air |  | decoration (89%) | decoration on ground 8%, decoration under ceiling 2% | 37 | 3 | IceBeamGate 52,54 | `$06C7` `$02C0` | `$02C7` `$02C0` | `$00FF` `$812B` | `$00FF` `$1521` |
| `$02C7` | `$2C7` | - | air |  | decoration (65%) | decoration on ground 31%, decoration under ceiling 2% | 35 | 3 | IceBeamGate 45,57 | `$02C1` `$00FF` | `$02C1` `$02C6` | `$00FF` | `$00FF` |
| `$06C7` | `$2C7` | h | air |  | decoration (77%) | decoration on ground 12%, decoration under ceiling 9% | 31 | 3 | IceBeamGate 52,53 | `$02C6` `$00FF` | `$02C1` `$02C6` | `$00FF` `$1525` | `$00FF` `$1125` |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | BusinessCenter 7,1 | `$006B` `$906B` | `$006B` `$806B` | `$8069` | `$046B` |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | BusinessCenter 8,1 | `$046B` `$946B` | `$046B` `$846B` | `$006B` | `$8469` |
| `$06C6` | `$2C6` | h | air |  | decoration (90%) | decoration on ground 9% | 22 | 3 | IceBeamGate 45,58 | `$02C0` `$02C7` | `$02C0` `$02C7` | `$00FF` | `$00FF` `$852B` |
| `$010D` | `$10D` | - | air |  | decoration (100%) |  | 22 | 1 | PostCrocJump 75,11 | `$010D` `$0113` | `$010D` `$0916` | `$810D` `$8114` | `$810D` |
| `$06C9` | `$2C9` | h | air |  | decoration (80%) | decoration on ground 20% | 10 | 2 | PostCrocJump 70,33 | `$00FF` `$02EC` | `$06CB` `$06CD` | `$06CB` `$06CD` | `$00FF` `$BD06` |
| `$02C9` | `$2C9` | - | air |  | decoration (75%) | decoration on ground 25% | 8 | 2 | PostCrocJump 69,35 | `$00FF` `$06EC` | `$02CB` `$02CA` | `$00FF` | `$02CB` `$06CE` |
| `$06EC` | `$2EC` | h | air |  | decoration (100%) |  | 7 | 1 | PostCrocJump 68,33 | `$06CB` `$06CA` | `$00FF` `$02C9` | `$00FF` `$02EC` | `$06CB` `$06CD` |
| `$02EC` | `$2EC` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 2 | PostCrocJump 70,36 | `$02CB` `$02EB` | `$00FF` `$06C9` | `$02CB` `$02CD` | `$00FF` `$06EC` |
| `$06CB` | `$2CB` | h | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | PostCrocJump 69,33 | `$06C9` `$06C8` | `$06EC` `$811D` | `$06EC` `$06CE` | `$06C9` `$06CC` |
| `$02CB` | `$2CB` | - | air |  | decoration (75%) | decoration on ground 25% | 4 | 1 | PostCrocJump 69,36 | `$02C9` `$02C8` | `$02EC` `$811D` | `$02C9` | `$02EC` `$02CE` |
| `$06CD` | `$2CD` | h | air |  | decoration (100%) |  | 2 | 1 | PostCrocJump 70,34 | `$06C9` | `$06CE` | `$06EC` | `$06C9` |
| `$06CE` | `$2CE` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | PostCrocJump 70,35 | `$06CD` | `$02EC` `$811C` | `$02C9` | `$06CB` |
| `$06CA` | `$2CA` | h | air |  | decoration (100%) |  | 2 | 1 | PostCrocJump 72,36 | `$06C9` | `$06EC` | `$06EC` | `$06C9` |
| `$02C8` | `$2C8` | - | air |  | decoration (100%) |  | 2 | 2 | PostCrocJump 90,38 | `$00FF` | `$02CB` `$02CD` | `$00FF` | `$02EB` |
| `$02EB` | `$2EB` | - | air |  | decoration (100%) |  | 2 | 2 | PostCrocJump 91,38 | `$00FF` `$050B` | `$02EC` | `$02C8` | `$00FF` |
| `$02CD` | `$2CD` | - | air |  | decoration (100%) |  | 2 | 2 | PostCrocJump 89,40 | `$02C9` `$02C8` | `$02CE` | `$02C9` | `$02EC` |
| `$0EC6` | `$2C6` | hv | air |  | decoration (100%) |  | 1 | 1 | IceBeamGate 17,59 | `$00FF` | `$02C6` | `$00FF` | `$00FF` |
| `$011D` | `$11D` | - | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 75,9 | `$00FF` | `$0113` | `$811C` | `$811C` |
| `$0113` | `$113` | - | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 75,10 | `$011D` | `$010D` | `$8113` | `$8113` |
| `$06EB` | `$2EB` | h | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 68,32 | `$00FF` | `$06EC` | `$00FF` | `$06C8` |
| `$06C8` | `$2C8` | h | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 69,32 | `$00FF` | `$06CB` | `$06EB` | `$00FF` |
| `$0916` | `$116` | v | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 75,33 | `$010D` | `$091A` | `$891A` | `$810D` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,54 | `$810C` `$8108` | `$9460` | `$83FF` | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,55 | `$9440` | `$9C60` | `$83FF` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,56 | `$9460` | `$9C40` | `$83FF` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,57 | `$9C60` | `$811C` `$851C` | `$83FF` | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,54 | `$810C` `$8508` | `$9060` | `$C00C` | `$83FF` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,55 | `$9040` | `$9860` | `$D02C` | `$83FF` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,56 | `$9060` | `$9840` | `$D82C` | `$83FF` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,57 | `$9860` | `$811D` `$805F` | `$D80C` | `$83FF` |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 2 | 1 | BusinessCenter 7,44 | `$00FF` | `$8089` `$8489` | `$8085` `$90FF` | `$90FF` `$8485` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 6,0 | `$83FF` | `$0C43` | `$8105` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 7,0 | `$83FF` | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 8,0 | `$83FF` | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 9,0 | `$83FF` | `$0843` | `$9862` | `$8505` `$8507` |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | BusinessCenter 7,0 |  | `$006B` | `$8069` | `$946B` |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | BusinessCenter 8,0 |  | `$046B` | `$906B` | `$8469` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 6,79 | `$0443` |  | `$8107` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 7,79 | `$0442` |  | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 8,79 | `$0042` |  | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 9,79 | `$0043` |  | `$9062` | `$8507` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 17 | 12 | BusinessCenter 1,55 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | BusinessCenter 1,56 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | BusinessCenter 1,57 | `$DC2C` | `$851D` `$811D` | `$9C40` | `$00FF` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 14 | 11 | BusinessCenter 14,55 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 14 | 11 | BusinessCenter 14,56 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 14 | 11 | BusinessCenter 14,57 | `$D82C` | `$811C` `$805F` | `$00FF` | `$9840` |
| `$549D` | `$09D` | h | horizontal extension |  | extension (100%) |  | 10 | 1 | IceBeamGate 51,15 | `$00FF` | `$D49D` `$C057` | `$B09D` `$F09D` | `$B09D` `$805F` |
| `$D09D` | `$09D` | - | vertical extension |  | extension (100%) |  | 9 | 1 | IceBeamGate 50,16 | `$B09D` | `$00FF` | `$D49D` `$805F` | `$D49D` |
| `$D49D` | `$09D` | h | vertical extension |  | extension (100%) |  | 9 | 1 | IceBeamGate 51,16 | `$549D` | `$00FF` | `$D09D` | `$D09D` `$805F` |
| `$505F` | `$05F` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | IceBeamGate 53,36 | `$00FF` | `$00FF` | `$C05F` `$F05F` | `$807A` |
| `$5101` | `$101` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | BusinessCenter 7,90 | `$00FF` | `$00FF` | `$C101` | `$C101` `$8500` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | PostCrocShaft 7,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | PostCrocShaft 8,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | PostCrocShaft 9,2 | `$0843` | `$00FF` | `$581C` | `$8502` |
| `$D8BD` | `$0BD` | v | vertical extension |  | extension (100%) |  | 1 | 1 | HiJumpBoots 8,3 | `$C0BD` | `$C05F` | `$00FF` | `$00FF` |
| `$5105` | `$105` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | HiJumpETank 14,5 | `$810C` | `$811C` | `$F505` | `$0505` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | PostCrocShaft 7,77 | `$00FF` | `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | PostCrocShaft 8,77 | `$00FF` | `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | PostCrocShaft 9,77 | `$00FF` | `$0043` | `$501C` | `$8506` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 8905 | 14 | BusinessCenter 7,37 | `$00FF` `$10FF` | `$00FF` `$10FF` | `$00FF` `$02C0` | `$00FF` `$02C0` |
| `$A056` | `$056` | - | spike |  | spike, ground (87%) | spike, tip 10%, spike, fill 2% | 39 | 2 | PostCrocMissile 44,10 | `$00FF` `$80FF` | `$80FF` `$885F` | `$A056` `$00FF` | `$A056` `$00FF` |
| `$BD06` | `$106` | hv | special block |  | special block, ceiling, left end (100%) |  | 2 | 2 | PostCrocJump 78,40 | `$B505` | `$06CC` `$00FF` | `$06C9` `$00FF` | `$B508` `$B108` |
| `$B906` | `$106` | v | special block |  | special block, ceiling, right end (100%) |  | 2 | 2 | PostCrocJump 80,40 | `$B105` `$850C` | `$00FF` | `$B508` `$B108` | `$00FF` |
| `$B108` | `$108` | - | special block |  | special block, fill (100%) |  | 12 | 2 | PostCrocJump 79,39 | `$850C` `$B908` | `$851D` `$B508` | `$B507` `$B508` | `$B105` `$B107` |
| `$B508` | `$108` | h | special block |  | special block, fill (87%) | special block, ceiling 12% | 8 | 2 | PostCrocJump 79,40 | `$B108` `$850C` | `$B508` `$B108` | `$B908` `$BD06` | `$B108` `$B908` |
| `$B908` | `$108` | v | special block |  | special block, fill (100%) |  | 8 | 1 | FrogSpeedway 59,7 | `$850C` `$B107` | `$B108` `$851C` | `$B506` `$B508` | `$B106` `$B508` |
| `$BD08` | `$108` | hv | special block |  | special block, fill (100%) |  | 4 | 1 | FrogSpeedway 66,7 | `$850C` `$B908` | `$851C` `$B108` | `$B505` `$B108` | `$B508` `$B105` |
| `$B09D` | `$09D` | - | special block |  | special block, ground (100%) |  | 9 | 1 | IceBeamGate 50,15 | `$00FF` | `$D09D` | `$549D` `$805F` | `$549D` |
| `$B506` | `$106` | h | special block |  | special block, ground, left end (60%) | special block, wall facing left 40% | 5 | 1 | FrogSpeedway 58,7 | `$00FF` `$850C` | `$B505` `$B507` | `$00FF` | `$B908` `$B508` |
| `$B106` | `$106` | - | special block |  | special block, ground, right end (100%) |  | 3 | 1 | FrogSpeedway 55,8 | `$00FF` | `$B105` `$851C` | `$B908` | `$00FF` |
| `$B36B` | `$36B` | - | special block |  | special block, thin ledge (100%) |  | 2 | 1 | HiJumpETank 19,10 | `$00FF` | `$00FF` | `$836B` | `$836B` |
| `$B07C` | `$07C` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | IceBeamGate 108,36 | `$00FF` | `$00FF` | `$807B` | `$8507` |
| `$B50C` | `$10C` | h | special block |  | special block, thin ledge (100%) |  | 1 | 1 | PostCrocJump 75,35 | `$091A` | `$00FF` | `$8502` | `$8508` |
| `$B505` | `$105` | h | special block |  | special block, wall facing left (100%) |  | 3 | 2 | PostCrocJump 78,39 | `$8508` `$850C` | `$BD06` `$B507` | `$00FF` | `$B108` `$BD08` |
| `$B507` | `$107` | h | special block |  | special block, wall facing left (100%) |  | 3 | 1 | FrogSpeedway 52,7 | `$850C` `$B506` | `$B908` `$BD08` | `$00FF` | `$B108` `$BD08` |
| `$BD05` | `$105` | hv | special block |  | special block, wall facing left (100%) |  | 1 | 1 | FrogSpeedway 66,9 | `$B108` | `$851C` | `$00FF` | `$B108` |
| `$B105` | `$105` | - | special block |  | special block, wall facing right (100%) |  | 4 | 2 | PostCrocJump 80,39 | `$B106` `$8906` | `$B906` `$B908` | `$B108` `$BD08` | `$00FF` |
| `$B107` | `$107` | - | special block |  | special block, wall facing right (100%) |  | 3 | 1 | FrogSpeedway 54,7 | `$850C` | `$B908` `$B105` | `$B108` `$B508` | `$00FF` |
| `$B907` | `$107` | v | special block |  | special block, wall facing right (100%) |  | 1 | 1 | FrogSpeedway 68,8 | `$B108` | `$B905` | `$B508` | `$00FF` |
| `$B905` | `$105` | v | special block |  | special block, wall facing right (100%) |  | 1 | 1 | FrogSpeedway 68,9 | `$B907` | `$851C` | `$B108` | `$00FF` |
| `$C057` | `$057` | - | shootable block |  | shootable block, fill (50%) | shootable block, ceiling 50% | 4 | 1 | IceBeamGate 55,43 | `$C057` `$F09D` | `$C057` `$00FF` | `$8148` `$C057` | `$C057` `$8148` |
| `$C908` | `$108` | v | shootable block |  | shootable block, fill (100%) |  | 3 | 1 | PostCrocJump 100,41 | `$C106` `$CD08` | `$811C` `$811D` | `$C508` `$C908` | `$C908` `$C107` |
| `$C508` | `$108` | h | shootable block |  | shootable block, fill (100%) |  | 2 | 1 | PostCrocJump 99,41 | `$C506` | `$811D` | `$C506` | `$C908` |
| `$CD08` | `$108` | hv | shootable block |  | shootable block, ground (100%) |  | 2 | 1 | PostCrocJump 100,40 | `$00FF` | `$C908` `$111C` | `$C506` | `$C106` |
| `$C506` | `$106` | h | shootable block |  | shootable block, ground, left end (100%) |  | 6 | 1 | PostCrocJump 118,39 | `$00FF` | `$111D` `$C508` | `$00FF` | `$C106` `$CD08` |
| `$C106` | `$106` | - | shootable block |  | shootable block, ground, right end (80%) | shootable block, ground 20% | 5 | 1 | PostCrocJump 119,39 | `$00FF` | `$C908` `$811D` | `$C506` `$CD08` | `$00FF` `$1521` |
| `$C107` | `$107` | - | shootable block |  | shootable block, ground, right end (100%) |  | 1 | 1 | PostCrocJump 102,41 | `$00FF` | `$811C` | `$C908` | `$00FF` |
| `$C05F` | `$05F` | - | shootable block |  | shootable block, thin ledge (66%) | shootable block, thin wall 33% | 3 | 2 | IceBeamGate 91,42 | `$00FF` `$D8BD` | `$00FF` `$80BB` | `$807C` `$00FF` | `$505F` `$00FF` |
| `$C101` | `$101` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | BusinessCenter 6,90 | `$00FF` | `$00FF` | `$8100` `$5101` | `$5101` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | PostCrocShaft 6,2 | `$0C43` | `$00FF` | `$8102` | `$5C1C` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | PostCrocShaft 6,77 | `$00FF` | `$0443` | `$8106` | `$541C` |
| `$C0BD` | `$0BD` | - | shootable block |  | shootable block, thin wall (100%) |  | 1 | 1 | HiJumpBoots 8,2 | `$810C` | `$D8BD` | `$00FF` | `$00FF` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 14 | 11 | BusinessCenter 14,54 | `$8502` `$810C` | `$D02C` | `$00FF` `$0109` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 17 | 12 | BusinessCenter 1,54 | `$8102` `$805F` | `$D42C` | `$9440` | `$00FF` |
| `$E89B` | `$09B` | v | grapple |  | grapple, ceiling (100%) |  | 13 | 2 | GrappleTutorial3 10,2 | `$810C` `$8508` | `$00FF` | `$E89B` `$8102` | `$E89B` `$8502` |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 4 | 2 | GrappleTutorial2 5,4 | `$810C` | `$00FF` | `$8102` `$E09B` | `$E09B` `$8502` |
| `$F09D` | `$09D` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | IceBeamGate 55,42 | `$00FF` | `$C057` | `$805F` | `$549D` |
| `$F36B` | `$36B` | - | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | HiJumpETank 25,10 | `$00FF` | `$00FF` | `$836B` | `$836B` |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, thin wall (50%) | bomb block, thin ledge 50% | 2 | 1 | IceBeamGate 56,35 | `$88BD` `$00FF` | `$807B` `$00FF` | `$00FF` `$807C` | `$00FF` `$505F` |
| `$F505` | `$105` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | HiJumpETank 13,5 | `$850C` | `$811D` | `$00FF` | `$5105` |
