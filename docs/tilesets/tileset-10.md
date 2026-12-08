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

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$811D` | `$11D` | - | solid |  | ground (56%) | fill 44% | 125 | 9 | BusinessCenter 11,100 |
| `$811C` | `$11C` | - | solid |  | ground (54%) | fill 44%, ground, right end 0% | 124 | 9 | BusinessCenter 5,32 |
| `$851D` | `$11D` | h | solid |  | ground (67%) | fill 32% | 105 | 10 | BusinessCenter 1,46 |
| `$851C` | `$11C` | h | solid |  | ground (73%) | fill 26% | 88 | 6 | BusinessCenter 10,32 |
| `$807E` | `$07E` | - | solid |  | ground (75%) | fill 25% | 20 | 3 | IceBeam 3,10 |
| `$8100` | `$100` | - | solid |  | ground (83%) | fill 16% | 6 | 2 | BusinessCenter 2,46 |
| `$8500` | `$100` | h | solid |  | ground (80%) | fill 20% | 5 | 1 | BusinessCenter 12,49 |
| `$807F` | `$07F` | - | solid |  | ground (80%) | fill 20% | 5 | 3 | IceBeam 4,10 |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 2 | 2 | HiJumpBoots 1,10 |
| `$8361` | `$361` | - | solid |  | ground (100%) |  | 2 | 1 | PostCrocJump 80,42 |
| `$8071` | `$071` | - | solid |  | ground (50%) | tip 50% | 2 | 1 | LNFireflea 41,57 |
| `$806B` | `$06B` | - | solid |  | ground (100%) |  | 1 | 1 | BusinessCenter 7,31 |
| `$846B` | `$06B` | h | solid |  | ground (100%) |  | 1 | 1 | BusinessCenter 8,31 |
| `$8046` | `$046` | - | solid |  | ground (100%) |  | 1 | 1 | IceBeam 14,7 |
| `$835E` | `$35E` | - | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 74,42 |
| `$835F` | `$35F` | - | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 75,42 |
| `$8360` | `$360` | - | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 79,42 |
| `$8763` | `$363` | h | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 82,42 |
| `$8B43` | `$343` | v | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 90,42 |
| `$8F44` | `$344` | hv | solid |  | ground (100%) |  | 1 | 1 | PostCrocJump 91,42 |
| `$8085` | `$085` | - | solid |  | ground, left end (100%) |  | 1 | 1 | BusinessCenter 6,44 |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | IceBeam 13,7 |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | IceBeam 12,8 |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 2 | 2 | HiJumpBoots 2,10 |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 2 | 2 | HiJumpBoots 3,11 |
| `$8485` | `$085` | h | solid |  | ground, right end (100%) |  | 1 | 1 | BusinessCenter 9,44 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 8192 | 3 | IceBeamGate 0,0 |
| `$810D` | `$10D` | - | solid |  | fill (98%) | wall facing left 0%, wall facing right 0% | 2768 | 11 | BusinessCenter 0,32 |
| `$80FF` | `$0FF` | - | solid |  | fill (85%) | wall facing right 5%, wall facing left 4% | 1117 | 2 | IceBeamGate 58,3 |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 1094 | 9 | BusinessCenter 0,92 |
| `$80BB` | `$0BB` | - | solid |  | fill (88%) | wall facing right 6%, wall facing left 4% | 440 | 6 | IceBeamGate 48,3 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 384 | 2 | BusinessCenter 0,0 |
| `$8113` | `$113` | - | solid |  | fill (99%) | wall facing right 0%, wall facing left 0% | 346 | 11 | BusinessCenter 13,91 |
| `$8913` | `$113` | v | solid |  | fill (99%) | wall facing left 0% | 333 | 12 | BusinessCenter 12,37 |
| `$805F` | `$05F` | - | solid |  | fill (56%) | wall facing right 11%, wall facing left 10% | 304 | 7 | IceBeamGate 49,2 |
| `$8114` | `$114` | - | solid |  | fill (97%) | wall facing right 2% | 239 | 9 | BusinessCenter 10,34 |
| `$8513` | `$113` | h | solid |  | fill (100%) |  | 192 | 7 | BusinessCenter 0,91 |
| `$8514` | `$114` | h | solid |  | fill (100%) |  | 170 | 9 | BusinessCenter 5,34 |
| `$8D13` | `$113` | hv | solid |  | fill (100%) |  | 156 | 9 | BusinessCenter 3,37 |
| `$8508` | `$108` | h | solid |  | fill (90%) | ceiling 8%, wall facing right 0% | 111 | 12 | BusinessCenter 10,37 |
| `$8108` | `$108` | - | solid |  | fill (90%) | ceiling 9% | 81 | 12 | BusinessCenter 5,37 |
| `$891A` | `$11A` | v | solid |  | fill (98%) | wall facing right 1% | 75 | 12 | BusinessCenter 10,36 |
| `$8916` | `$116` | v | solid |  | fill (98%) | wall facing right 1% | 75 | 12 | BusinessCenter 11,36 |
| `$8D1A` | `$11A` | hv | solid |  | fill (100%) |  | 69 | 12 | BusinessCenter 5,36 |
| `$8D16` | `$116` | hv | solid |  | fill (100%) |  | 65 | 12 | BusinessCenter 4,36 |
| `$851A` | `$11A` | h | solid |  | fill (100%) |  | 55 | 9 | BusinessCenter 4,32 |
| `$80BD` | `$0BD` | - | solid |  | fill (60%) | wall facing left 21%, wall facing right 18% | 55 | 5 | IceBeamGate 49,3 |
| `$88BD` | `$0BD` | v | solid |  | fill (61%) | wall facing left 20%, wall facing right 18% | 55 | 5 | IceBeamGate 49,4 |
| `$80BE` | `$0BE` | - | solid |  | fill (40%) | wall facing left 31%, wall facing right 27% | 54 | 3 | IceBeamGate 56,7 |
| `$8516` | `$116` | h | solid |  | fill (100%) |  | 51 | 9 | BusinessCenter 3,32 |
| `$8116` | `$116` | - | solid |  | fill (100%) |  | 46 | 9 | BusinessCenter 12,32 |
| `$8070` | `$070` | - | solid |  | fill (47%) | ground 32%, ceiling 17% | 46 | 3 | IceBeam 2,1 |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 44 | 9 | BusinessCenter 11,32 |
| `$810E` | `$10E` | - | solid |  | fill (95%) | ceiling 2%, ground 2% | 42 | 4 | BusinessCenter 13,49 |
| `$849D` | `$09D` | h | solid |  | fill (80%) | thin ledge 11%, ground 5% | 35 | 3 | IceBeamGate 48,2 |
| `$8148` | `$148` | - | solid |  | fill (75%) | wall facing right 12%, wall facing left 12% | 32 | 1 | IceBeamGate 51,43 |
| `$8067` | `$067` | - | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 4,0 |
| `$8068` | `$068` | - | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 5,0 |
| `$8468` | `$068` | h | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 10,0 |
| `$8467` | `$067` | h | solid |  | fill (100%) |  | 31 | 1 | BusinessCenter 11,0 |
| `$8D08` | `$108` | hv | solid |  | fill (90%) | ground 10% | 30 | 6 | BusinessCenter 12,97 |
| `$809D` | `$09D` | - | solid |  | fill (72%) | thin ledge 16%, ground 8% | 25 | 2 | IceBeamGate 50,2 |
| `$8908` | `$108` | v | solid |  | fill (86%) | ground 13% | 22 | 6 | BusinessCenter 3,97 |
| `$807C` | `$07C` | - | solid |  | fill (52%) | thin ledge 28%, ground 19% | 21 | 2 | IceBeamGate 51,36 |
| `$809E` | `$09E` | - | solid |  | fill (62%) | ground 25%, ceiling 6% | 16 | 3 | IceBeamGate 51,2 |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 10 | 1 | IceBeamGate 50,43 |
| `$8127` | `$127` | - | solid |  | fill (70%) | thin wall 30% | 10 | 1 | PostCrocMissile 46,12 |
| `$814E` | `$14E` | - | solid |  | fill (100%) |  | 8 | 1 | IceBeamGate 52,46 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 7 | 1 | IceBeamGate 49,43 |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 7 | 1 | IceBeamGate 74,46 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 6 | 1 | IceBeamGate 58,33 |
| `$811F` | `$11F` | - | solid |  | fill (100%) |  | 5 | 1 | IceBeamGate 59,3 |
| `$853E` | `$13E` | h | solid |  | fill (100%) |  | 5 | 1 | IceBeamGate 59,4 |
| `$807D` | `$07D` | - | solid |  | fill (60%) | ground 40% | 5 | 3 | IceBeam 2,10 |
| `$850E` | `$10E` | h | solid |  | fill (100%) |  | 4 | 1 | HiJumpETank 1,16 |
| `$851E` | `$11E` | h | solid |  | fill (100%) |  | 3 | 1 | IceBeamGate 58,13 |
| `$813F` | `$13F` | - | solid |  | fill (100%) |  | 3 | 1 | IceBeamGate 58,14 |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 3 | 1 | IceBeamGate 62,43 |
| `$839E` | `$39E` | - | solid |  | fill (100%) |  | 3 | 1 | PostCrocJump 68,40 |
| `$8BC7` | `$3C7` | v | solid |  | fill (100%) |  | 2 | 1 | BusinessCenter 7,33 |
| `$8080` | `$080` | - | solid |  | fill (100%) |  | 2 | 1 | BusinessCenter 7,34 |
| `$83C7` | `$3C7` | - | solid |  | fill (100%) |  | 2 | 1 | BusinessCenter 7,35 |
| `$8112` | `$112` | - | solid |  | fill (100%) |  | 2 | 2 | BusinessCenter 14,49 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 2 | 1 | IceBeamGate 57,33 |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 1,11 |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 2,11 |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 1,12 |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 2 | 2 | HiJumpBoots 2,12 |
| `$839F` | `$39F` | - | solid |  | fill (100%) |  | 2 | 1 | PostCrocJump 68,41 |
| `$8936` | `$136` | v | solid |  | fill (100%) |  | 2 | 1 | GrappleTutorial2 5,2 |
| `$813C` | `$13C` | - | solid |  | fill (100%) |  | 2 | 1 | FrogSpeedway 35,4 |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 2 | 1 | FrogSpeedway 35,5 |
| `$886C` | `$06C` | v | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 4,31 |
| `$886D` | `$06D` | v | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 5,31 |
| `$886E` | `$06E` | v | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 6,31 |
| `$8C6E` | `$06E` | hv | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 9,31 |
| `$8C6D` | `$06D` | hv | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 10,31 |
| `$8C6C` | `$06C` | hv | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 11,31 |
| `$83C6` | `$3C6` | - | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 7,32 |
| `$87C6` | `$3C6` | h | solid |  | fill (100%) |  | 1 | 1 | BusinessCenter 8,32 |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 111,36 |
| `$8938` | `$138` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 61,44 |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 65,44 |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 102,45 |
| `$851F` | `$11F` | h | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 53,49 |
| `$893A` | `$13A` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 29,50 |
| `$893B` | `$13B` | v | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 30,50 |
| `$813E` | `$13E` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeamGate 53,50 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 13,8 |
| `$8066` | `$066` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 14,8 |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 13,9 |
| `$8049` | `$049` | - | solid |  | fill (100%) |  | 1 | 1 | IceBeam 14,9 |
| `$8118` | `$118` | - | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 5,11 |
| `$8537` | `$137` | h | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 6,11 |
| `$8D3B` | `$13B` | hv | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 3,12 |
| `$8D3A` | `$13A` | hv | solid |  | fill (100%) |  | 1 | 1 | PostCrocShaft 4,12 |
| `$8766` | `$366` | h | solid |  | fill (100%) |  | 1 | 1 | PostCrocJump 73,42 |
| `$8132` | `$132` | - | solid |  | fill (100%) |  | 1 | 1 | GrappleTutorial2 4,2 |
| `$8532` | `$132` | h | solid |  | fill (100%) |  | 1 | 1 | GrappleTutorial2 7,2 |
| `$890D` | `$10D` | v | solid |  | fill (100%) |  | 1 | 1 | GrappleTutorial1 24,15 |
| `$8149` | `$149` | - | solid |  | fill (100%) |  | 1 | 1 | LNFireflea 28,50 |
| `$810C` | `$10C` | - | solid |  | ceiling (72%) | fill 27% | 113 | 11 | BusinessCenter 0,53 |
| `$850C` | `$10C` | h | solid |  | ceiling (55%) | fill 44% | 54 | 8 | BusinessCenter 15,85 |
| `$849E` | `$09E` | h | solid |  | ceiling (100%) |  | 3 | 1 | IceBeamGate 52,2 |
| `$83E7` | `$3E7` | - | solid |  | ceiling (100%) |  | 2 | 1 | BusinessCenter 7,36 |
| `$80D6` | `$0D6` | - | solid |  | ceiling (100%) |  | 2 | 1 | IceBeamGate 64,37 |
| `$8089` | `$089` | - | solid |  | ceiling (100%) |  | 1 | 1 | BusinessCenter 7,45 |
| `$8489` | `$089` | h | solid |  | ceiling (100%) |  | 1 | 1 | BusinessCenter 8,45 |
| `$8D06` | `$106` | hv | solid |  | ceiling, left end (75%) | wall facing left 25% | 4 | 1 | HiJumpETank 5,4 |
| `$8088` | `$088` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | BusinessCenter 6,45 |
| `$879B` | `$39B` | h | solid |  | ceiling, left end (100%) |  | 1 | 1 | HiJumpETank 28,11 |
| `$8488` | `$088` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | BusinessCenter 9,45 |
| `$839B` | `$39B` | - | solid |  | ceiling, right end (100%) |  | 1 | 1 | HiJumpETank 18,11 |
| `$8505` | `$105` | h | solid |  | wall facing left (90%) | fill 9% | 93 | 9 | BusinessCenter 9,34 |
| `$8507` | `$107` | h | solid |  | wall facing left (87%) | fill 12% | 90 | 10 | BusinessCenter 9,33 |
| `$8506` | `$106` | h | solid |  | wall facing left (57%) | ground, left end 20%, ground 15% | 45 | 10 | BusinessCenter 9,32 |
| `$8469` | `$069` | h | solid |  | wall facing left (96%) | fill 3% | 31 | 1 | BusinessCenter 9,0 |
| `$8D07` | `$107` | hv | solid |  | wall facing left (100%) |  | 3 | 2 | HiJumpETank 5,8 |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | IceBeam 12,9 |
| `$8D05` | `$105` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | HiJumpETank 5,9 |
| `$8105` | `$105` | - | solid |  | wall facing right (93%) | fill 6% | 81 | 7 | BusinessCenter 6,34 |
| `$8107` | `$107` | - | solid |  | wall facing right (93%) | fill 5%, ground, right end 1% | 74 | 7 | BusinessCenter 6,33 |
| `$8106` | `$106` | - | solid |  | wall facing right (53%) | ground, right end 32%, ground 10% | 49 | 8 | BusinessCenter 6,32 |
| `$8069` | `$069` | - | solid |  | wall facing right (96%) | fill 3% | 31 | 1 | BusinessCenter 6,0 |
| `$8906` | `$106` | v | solid |  | wall facing right (66%) | ceiling, right end 33% | 3 | 2 | HiJumpETank 7,4 |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 2 | 2 | HiJumpBoots 3,12 |
| `$807B` | `$07B` | - | solid |  | thin ledge (38%) | ground 35%, fill 25% | 94 | 1 | IceBeamGate 48,36 |
| `$8101` | `$101` | - | solid |  | thin ledge (60%) | ground 40% | 15 | 3 | BusinessCenter 5,50 |
| `$836B` | `$36B` | - | solid |  | thin ledge (61%) | ground 30%, ceiling 7% | 13 | 2 | IceBeamGate 54,56 |
| `$807A` | `$07A` | - | solid |  | thin ledge (50%) | ground 33%, fill 16% | 12 | 1 | IceBeamGate 54,36 |
| `$8501` | `$101` | h | solid |  | thin ledge (66%) | ground 33% | 9 | 3 | BusinessCenter 11,49 |
| `$8126` | `$126` | - | solid |  | thin wall (50%) | tip 37%, ground, left end 12% | 8 | 1 | PostCrocMissile 59,10 |
| `$885F` | `$05F` | v | solid |  | thin wall (66%) | ground 33% | 6 | 2 | HiJumpETank 8,7 |
| `$8502` | `$102` | h | solid |  | tip (48%) | ceiling 20%, ceiling, left end 16% | 43 | 11 | BusinessCenter 10,49 |
| `$8102` | `$102` | - | solid |  | tip (52%) | wall facing right 17%, ceiling 17% | 40 | 10 | BusinessCenter 3,46 |
| `$810A` | `$10A` | - | solid |  | tip (70%) | ceiling, right end 20%, ceiling 10% | 20 | 5 | BusinessCenter 7,69 |
| `$812B` | `$12B` | - | solid |  | tip (83%) | wall facing right 16% | 6 | 2 | HiJumpETank 1,21 |
| `$805D` | `$05D` | - | solid |  | tip (60%) | ground 40% | 5 | 4 | HiJumpETank 9,7 |
| `$852B` | `$12B` | h | solid |  | tip (100%) |  | 5 | 1 | PostCrocJump 34,41 |
| `$850A` | `$10A` | h | solid |  | tip (75%) | ceiling, left end 25% | 4 | 3 | IceBeamGate 38,52 |
| `$10FF` | `$0FF` | - | slope | `$13` | slope, ground (80%) | slope 19% | 31 | 1 | LNFireflea 1,10 |
| `$1120` | `$120` | - | slope | `$57` | slope, ground (100%) |  | 18 | 6 | BusinessCenter 2,58 |
| `$120D` | `$20D` | - | slope | `$00` | slope, ground (100%) |  | 18 | 1 | PostCrocJump 11,45 |
| `$1521` | `$121` | h | slope | `$16` | slope, ground (100%) |  | 17 | 5 | BusinessCenter 12,48 |
| `$1121` | `$121` | - | slope | `$56` | slope, ground (100%) |  | 17 | 5 | BusinessCenter 3,58 |
| `$1520` | `$120` | h | slope | `$17` | slope, ground (100%) |  | 16 | 6 | BusinessCenter 13,48 |
| `$111D` | `$11D` | - | slope | `$13` | slope, ground (81%) | slope 18% | 16 | 4 | IceBeamGate 3,58 |
| `$111C` | `$11C` | - | slope | `$13` | slope, ground (78%) | slope 21% | 14 | 5 | BusinessCenter 1,58 |
| `$120E` | `$20E` | - | slope | `$00` | slope, ground (100%) |  | 14 | 1 | PostCrocJump 14,45 |
| `$1210` | `$210` | - | slope | `$00` | slope, ground (100%) |  | 9 | 1 | PostCrocJump 12,45 |
| `$10FF` | `$0FF` | - | slope | `$07` | slope, ground (100%) |  | 9 | 1 | LNFireflea 3,10 |
| `$10FF` | `$0FF` | - | slope | `$57` | slope, ground (100%) |  | 8 | 1 | LNFireflea 2,10 |
| `$10FF` | `$0FF` | - | slope | `$17` | slope, ground (100%) |  | 8 | 1 | LNFireflea 4,10 |
| `$120F` | `$20F` | - | slope | `$00` | slope, ground (100%) |  | 7 | 1 | PostCrocJump 15,45 |
| `$10FF` | `$0FF` | - | slope | `$12` | slope, ground (100%) |  | 6 | 1 | LNFireflea 28,29 |
| `$1529` | `$129` | h | slope | `$00` | slope, ground (100%) |  | 5 | 1 | PostCrocMissile 43,13 |
| `$10FF` | `$0FF` | - | slope | `$52` | slope, ground (100%) |  | 5 | 1 | LNFireflea 19,19 |
| `$10FF` | `$0FF` | - | slope | `$56` | slope, ground (100%) |  | 5 | 1 | LNFireflea 25,21 |
| `$10FF` | `$0FF` | - | slope | `$16` | slope, ground (100%) |  | 5 | 1 | LNFireflea 22,31 |
| `$1124` | `$124` | - | slope | `$52` | slope, ground (100%) |  | 4 | 3 | BusinessCenter 4,97 |
| `$1524` | `$124` | h | slope | `$12` | slope, ground (100%) |  | 3 | 2 | BusinessCenter 11,97 |
| `$1129` | `$129` | - | slope | `$00` | slope, ground (100%) |  | 3 | 1 | PostCrocMissile 47,13 |
| `$1765` | `$365` | h | slope | `$57` | slope, ground (100%) |  | 3 | 1 | PostCrocJump 68,39 |
| `$1764` | `$364` | h | slope | `$56` | slope, ground (100%) |  | 3 | 1 | PostCrocJump 69,39 |
| `$1129` | `$129` | - | slope | `$07` | slope, ground (100%) |  | 2 | 1 | IceBeamGate 50,60 |
| `$111C` | `$11C` | - | slope | `$53` | slope, ground (100%) |  | 2 | 1 | PostCrocMissile 16,10 |
| `$111D` | `$11D` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | PostCrocMissile 31,10 |
| `$1197` | `$197` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | GrappleTutorial3 12,21 |
| `$1198` | `$198` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | GrappleTutorial3 13,21 |
| `$1128` | `$128` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | PostCrocJump 71,10 |
| `$135D` | `$35D` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | PostCrocJump 67,39 |
| `$120E` | `$20E` | - | slope | `$07` | slope, ground (100%) |  | 1 | 1 | PostCrocJump 62,44 |
| `$1471` | `$071` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LNFireflea 32,57 |
| `$1123` | `$123` | - | slope | `$97` | slope, ceiling (100%) |  | 74 | 12 | BusinessCenter 12,101 |
| `$1523` | `$123` | h | slope | `$D7` | slope, ceiling (100%) |  | 74 | 11 | IceBeamGate 10,50 |
| `$10FF` | `$0FF` | - | slope | `$93` | slope, ceiling (58%) | slope 41% | 43 | 1 | LNFireflea 21,4 |
| `$1122` | `$122` | - | slope | `$96` | slope, ceiling (100%) |  | 35 | 12 | BusinessCenter 12,39 |
| `$1522` | `$122` | h | slope | `$D6` | slope, ceiling (100%) |  | 33 | 12 | BusinessCenter 3,39 |
| `$1103` | `$103` | - | slope | `$80` | slope, ceiling (100%) |  | 27 | 8 | IceBeamGate 11,50 |
| `$1525` | `$125` | h | slope | `$D2` | slope, ceiling (100%) |  | 22 | 10 | BusinessCenter 2,42 |
| `$10FF` | `$0FF` | - | slope | `$97` | slope, ceiling (100%) |  | 20 | 1 | LNFireflea 25,4 |
| `$1125` | `$125` | - | slope | `$92` | slope, ceiling (100%) |  | 17 | 7 | BusinessCenter 13,42 |
| `$150C` | `$10C` | h | slope | `$93` | slope, ceiling (87%) | slope 12% | 16 | 5 | BusinessCenter 11,38 |
| `$10FF` | `$0FF` | - | slope | `$D7` | slope, ceiling (100%) |  | 16 | 1 | LNFireflea 22,4 |
| `$110C` | `$10C` | - | slope | `$93` | slope, ceiling (92%) | slope 7% | 13 | 6 | BusinessCenter 4,38 |
| `$113F` | `$13F` | - | slope | `$9B` | slope, ceiling (100%) |  | 13 | 5 | BusinessCenter 11,93 |
| `$1103` | `$103` | - | slope | `$87` | slope, ceiling (100%) |  | 13 | 4 | BusinessCenter 11,101 |
| `$10FF` | `$0FF` | - | slope | `$87` | slope, ceiling (100%) |  | 13 | 1 | LNFireflea 23,4 |
| `$10FF` | `$0FF` | - | slope | `$96` | slope, ceiling (100%) |  | 11 | 1 | LNFireflea 27,5 |
| `$153F` | `$13F` | h | slope | `$DB` | slope, ceiling (100%) |  | 10 | 6 | BusinessCenter 4,93 |
| `$10FF` | `$0FF` | - | slope | `$D6` | slope, ceiling (100%) |  | 10 | 1 | LNFireflea 20,5 |
| `$1108` | `$108` | - | slope | `$D3` | slope, ceiling (66%) | slope 33% | 9 | 3 | IceBeamGate 50,53 |
| `$10FF` | `$0FF` | - | slope | `$92` | slope, ceiling (100%) |  | 7 | 1 | LNFireflea 29,18 |
| `$10FF` | `$0FF` | - | slope | `$D2` | slope, ceiling (100%) |  | 6 | 1 | LNFireflea 20,25 |
| `$1502` | `$102` | h | slope | `$97` | slope, ceiling (100%) |  | 4 | 2 | BusinessCenter 10,38 |
| `$1503` | `$103` | h | slope | `$80` | slope, ceiling (100%) |  | 4 | 3 | PostCrocJump 83,35 |
| `$1102` | `$102` | - | slope | `$D7` | slope, ceiling (100%) |  | 3 | 2 | BusinessCenter 5,38 |
| `$1104` | `$104` | - | slope | `$D6` | slope, ceiling (100%) |  | 3 | 2 | IceBeamGate 8,51 |
| `$1503` | `$103` | h | slope | `$87` | slope, ceiling (100%) |  | 3 | 2 | IceBeamGate 29,51 |
| `$110C` | `$10C` | - | slope | `$D3` | slope, ceiling (100%) |  | 3 | 2 | IceBeamGate 52,52 |
| `$10FF` | `$0FF` | - | slope | `$D5` | slope, ceiling (100%) |  | 3 | 1 | LNFireflea 31,63 |
| `$1104` | `$104` | - | slope | `$80` | slope, ceiling (50%) | slope 50% | 2 | 2 | BusinessCenter 6,38 |
| `$1504` | `$104` | h | slope | `$96` | slope, ceiling (100%) |  | 2 | 2 | IceBeamGate 28,51 |
| `$1103` | `$103` | - | slope | `$C0` | slope, ceiling (100%) |  | 2 | 2 | PostCrocJump 50,3 |
| `$10FF` | `$0FF` | - | slope | `$9B` | slope, ceiling (100%) |  | 2 | 1 | LNFireflea 30,20 |
| `$10FF` | `$0FF` | - | slope | `$DB` | slope, ceiling (100%) |  | 2 | 1 | LNFireflea 19,27 |
| `$10FF` | `$0FF` | - | slope | `$95` | slope, ceiling (100%) |  | 2 | 1 | LNFireflea 43,76 |
| `$1504` | `$104` | h | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | BusinessCenter 9,38 |
| `$1502` | `$102` | h | slope | `$95` | slope, ceiling (100%) |  | 1 | 1 | HiJumpBoots 12,3 |
| `$1102` | `$102` | - | slope | `$D5` | slope, ceiling (100%) |  | 1 | 1 | PostCrocJump 23,2 |
| `$1251` | `$251` | - | slope | `$80` | slope, ceiling (100%) |  | 1 | 1 | PostCrocJump 69,4 |
| `$1125` | `$125` | - | slope | `$8F` | slope, ceiling (100%) |  | 1 | 1 | PostCrocJump 76,36 |
| `$1503` | `$103` | h | slope | `$C0` | slope, ceiling (100%) |  | 1 | 1 | GrappleTutorial1 27,3 |
| `$10FF` | `$0FF` | - | slope | `$C7` | slope, ceiling (100%) |  | 1 | 1 | LNFireflea 28,5 |
| `$1108` | `$108` | - | slope | `$93` | slope (51%) | slope, ceiling 48% | 43 | 8 | BusinessCenter 13,59 |
| `$1508` | `$108` | h | slope | `$93` | slope (58%) | slope, ceiling 41% | 31 | 10 | BusinessCenter 2,60 |
| `$111F` | `$11F` | - | slope | `$9C` | slope (100%) |  | 13 | 5 | BusinessCenter 11,92 |
| `$151F` | `$11F` | h | slope | `$DC` | slope (100%) |  | 10 | 6 | BusinessCenter 4,92 |
| `$1508` | `$108` | h | slope | `$D3` | slope (71%) | slope, ceiling 28% | 7 | 4 | IceBeamGate 61,53 |
| `$151A` | `$11A` | h | slope | `$13` | slope (100%) |  | 4 | 1 | PostCrocMissile 4,11 |
| `$1908` | `$108` | v | slope | `$13` | slope (100%) |  | 4 | 1 | PostCrocMissile 5,11 |
| `$1D08` | `$108` | hv | slope | `$53` | slope (100%) |  | 4 | 1 | PostCrocMissile 14,11 |
| `$111A` | `$11A` | - | slope | `$53` | slope (100%) |  | 4 | 1 | PostCrocMissile 15,11 |
| `$191A` | `$11A` | v | slope | `$93` | slope (100%) |  | 3 | 1 | PostCrocMissile 7,5 |
| `$1D1A` | `$11A` | hv | slope | `$93` | slope (100%) |  | 3 | 1 | PostCrocMissile 26,5 |
| `$10FF` | `$0FF` | - | slope | `$C3` | slope (100%) |  | 3 | 1 | LNFireflea 22,10 |
| `$10FF` | `$0FF` | - | slope | `$83` | slope (66%) | slope, ceiling 33% | 3 | 1 | LNFireflea 25,10 |
| `$10FF` | `$0FF` | - | slope | `$80` | slope (100%) |  | 3 | 1 | LNFireflea 22,15 |
| `$1768` | `$368` | h | slope | `$13` | slope (100%) |  | 2 | 1 | PostCrocJump 69,40 |
| `$10FF` | `$0FF` | - | slope | `$9C` | slope (100%) |  | 2 | 1 | LNFireflea 30,19 |
| `$10FF` | `$0FF` | - | slope | `$DC` | slope (100%) |  | 2 | 1 | LNFireflea 19,26 |
| `$136A` | `$36A` | - | slope | `$01` | slope (100%) |  | 1 | 1 | IceBeamGate 53,56 |
| `$176A` | `$36A` | h | slope | `$41` | slope (100%) |  | 1 | 1 | IceBeamGate 58,56 |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 12 | 1 | IceBeamGate 69,35 |
| `$009E` | `$09E` | - | air |  | decoration on ground (100%) |  | 12 | 1 | IceBeamGate 70,35 |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 12 | 1 | IceBeamGate 71,35 |
| `$00BB` | `$0BB` | - | air |  | decoration on ground (100%) |  | 6 | 1 | IceBeamGate 62,35 |
| `$02E2` | `$2E2` | - | air |  | decoration on ground (100%) |  | 4 | 2 | PostCrocJump 83,41 |
| `$0072` | `$072` | - | air |  | decoration on ground (100%) |  | 3 | 3 | IceBeam 12,7 |
| `$02E0` | `$2E0` | - | air |  | decoration on ground (100%) |  | 3 | 2 | PostCrocJump 82,41 |
| `$0AC6` | `$2C6` | v | air |  | decoration on ground (100%) |  | 2 | 1 | IceBeamGate 6,58 |
| `$0AC3` | `$2C3` | v | air |  | decoration on ground (100%) |  | 2 | 1 | HiJumpETank 17,12 |
| `$0EC3` | `$2C3` | hv | air |  | decoration on ground (100%) |  | 2 | 1 | HiJumpETank 18,12 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 6,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 7,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 8,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocShaft 9,1 |
| `$02CC` | `$2CC` | - | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocJump 66,38 |
| `$02CA` | `$2CA` | - | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocJump 67,38 |
| `$02CE` | `$2CE` | - | air |  | decoration on ground (100%) |  | 2 | 2 | PostCrocJump 89,41 |
| `$0505` | `$105` | h | air |  | decoration on ground (100%) |  | 1 | 1 | HiJumpETank 15,5 |
| `$010E` | `$10E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | HiJumpETank 16,5 |
| `$0105` | `$105` | - | air |  | decoration on ground (100%) |  | 1 | 1 | HiJumpETank 17,5 |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 6,78 |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 7,78 |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 8,78 |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocShaft 9,78 |
| `$091A` | `$11A` | v | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 75,34 |
| `$06CC` | `$2CC` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 78,41 |
| `$06E2` | `$2E2` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 93,41 |
| `$06E0` | `$2E0` | h | air |  | decoration on ground (100%) |  | 1 | 1 | PostCrocJump 94,41 |
| `$0109` | `$109` | - | air |  | decoration under ceiling (100%) |  | 57 | 7 | BusinessCenter 4,39 |
| `$010B` | `$10B` | - | air |  | decoration under ceiling (95%) | decoration 4% | 21 | 6 | BusinessCenter 7,70 |
| `$0509` | `$109` | h | air |  | decoration under ceiling (100%) |  | 8 | 5 | BusinessCenter 2,61 |
| `$050B` | `$10B` | h | air |  | decoration under ceiling (100%) |  | 4 | 3 | IceBeamGate 38,53 |
| `$010A` | `$10A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | PostCrocJump 52,4 |
| `$02C0` | `$2C0` | - | air |  | decoration (71%) | decoration on ground 16%, decoration under ceiling 11% | 89 | 4 | IceBeamGate 52,55 |
| `$02C6` | `$2C6` | - | air |  | decoration (83%) | decoration on ground 16% | 43 | 3 | IceBeamGate 59,54 |
| `$02C1` | `$2C1` | - | air |  | decoration (89%) | decoration on ground 8%, decoration under ceiling 2% | 37 | 3 | IceBeamGate 52,54 |
| `$02C7` | `$2C7` | - | air |  | decoration (65%) | decoration on ground 31%, decoration under ceiling 2% | 35 | 3 | IceBeamGate 45,57 |
| `$06C7` | `$2C7` | h | air |  | decoration (77%) | decoration on ground 12%, decoration under ceiling 9% | 31 | 3 | IceBeamGate 52,53 |
| `$006B` | `$06B` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | BusinessCenter 7,1 |
| `$046B` | `$06B` | h | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 30 | 1 | BusinessCenter 8,1 |
| `$06C6` | `$2C6` | h | air |  | decoration (90%) | decoration on ground 9% | 22 | 3 | IceBeamGate 45,58 |
| `$010D` | `$10D` | - | air |  | decoration (100%) |  | 22 | 1 | PostCrocJump 75,11 |
| `$06C9` | `$2C9` | h | air |  | decoration (80%) | decoration on ground 20% | 10 | 2 | PostCrocJump 70,33 |
| `$02C9` | `$2C9` | - | air |  | decoration (75%) | decoration on ground 25% | 8 | 2 | PostCrocJump 69,35 |
| `$06EC` | `$2EC` | h | air |  | decoration (100%) |  | 7 | 1 | PostCrocJump 68,33 |
| `$02EC` | `$2EC` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 2 | PostCrocJump 70,36 |
| `$06CB` | `$2CB` | h | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | PostCrocJump 69,33 |
| `$02CB` | `$2CB` | - | air |  | decoration (75%) | decoration on ground 25% | 4 | 1 | PostCrocJump 69,36 |
| `$06CD` | `$2CD` | h | air |  | decoration (100%) |  | 2 | 1 | PostCrocJump 70,34 |
| `$06CE` | `$2CE` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | PostCrocJump 70,35 |
| `$06CA` | `$2CA` | h | air |  | decoration (100%) |  | 2 | 1 | PostCrocJump 72,36 |
| `$02C8` | `$2C8` | - | air |  | decoration (100%) |  | 2 | 2 | PostCrocJump 90,38 |
| `$02EB` | `$2EB` | - | air |  | decoration (100%) |  | 2 | 2 | PostCrocJump 91,38 |
| `$02CD` | `$2CD` | - | air |  | decoration (100%) |  | 2 | 2 | PostCrocJump 89,40 |
| `$0EC6` | `$2C6` | hv | air |  | decoration (100%) |  | 1 | 1 | IceBeamGate 17,59 |
| `$011D` | `$11D` | - | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 75,9 |
| `$0113` | `$113` | - | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 75,10 |
| `$06EB` | `$2EB` | h | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 68,32 |
| `$06C8` | `$2C8` | h | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 69,32 |
| `$0916` | `$116` | v | air |  | decoration (100%) |  | 1 | 1 | PostCrocJump 75,33 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,54 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,55 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,56 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 17 | 12 | BusinessCenter 0,57 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,54 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,55 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,56 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 14 | 11 | BusinessCenter 15,57 |
| `$90FF` | `$0FF` | - | door |  | door (100%) |  | 2 | 1 | BusinessCenter 7,44 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 6,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 7,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 8,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | PostCrocShaft 9,0 |
| `$906B` | `$06B` | - | door |  | door (100%) |  | 1 | 1 | BusinessCenter 7,0 |
| `$946B` | `$06B` | h | door |  | door (100%) |  | 1 | 1 | BusinessCenter 8,0 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 6,79 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 7,79 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 8,79 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | PostCrocShaft 9,79 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 17 | 12 | BusinessCenter 1,55 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | BusinessCenter 1,56 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 17 | 12 | BusinessCenter 1,57 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 14 | 11 | BusinessCenter 14,55 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 14 | 11 | BusinessCenter 14,56 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 14 | 11 | BusinessCenter 14,57 |
| `$549D` | `$09D` | h | horizontal extension |  | extension (100%) |  | 10 | 1 | IceBeamGate 51,15 |
| `$D09D` | `$09D` | - | vertical extension |  | extension (100%) |  | 9 | 1 | IceBeamGate 50,16 |
| `$D49D` | `$09D` | h | vertical extension |  | extension (100%) |  | 9 | 1 | IceBeamGate 51,16 |
| `$505F` | `$05F` | - | horizontal extension |  | extension (100%) |  | 3 | 1 | IceBeamGate 53,36 |
| `$5101` | `$101` | - | horizontal extension |  | extension (100%) |  | 2 | 1 | BusinessCenter 7,90 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | PostCrocShaft 7,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | PostCrocShaft 8,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | PostCrocShaft 9,2 |
| `$D8BD` | `$0BD` | v | vertical extension |  | extension (100%) |  | 1 | 1 | HiJumpBoots 8,3 |
| `$5105` | `$105` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | HiJumpETank 14,5 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | PostCrocShaft 7,77 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | PostCrocShaft 8,77 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | PostCrocShaft 9,77 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 8905 | 14 | BusinessCenter 7,37 |
| `$A056` | `$056` | - | spike |  | spike, ground (87%) | spike, tip 10%, spike, fill 2% | 39 | 2 | PostCrocMissile 44,10 |
| `$BD06` | `$106` | hv | special block |  | special block, ceiling, left end (100%) |  | 2 | 2 | PostCrocJump 78,40 |
| `$B906` | `$106` | v | special block |  | special block, ceiling, right end (100%) |  | 2 | 2 | PostCrocJump 80,40 |
| `$B108` | `$108` | - | special block |  | special block, fill (100%) |  | 12 | 2 | PostCrocJump 79,39 |
| `$B508` | `$108` | h | special block |  | special block, fill (87%) | special block, ceiling 12% | 8 | 2 | PostCrocJump 79,40 |
| `$B908` | `$108` | v | special block |  | special block, fill (100%) |  | 8 | 1 | FrogSpeedway 59,7 |
| `$BD08` | `$108` | hv | special block |  | special block, fill (100%) |  | 4 | 1 | FrogSpeedway 66,7 |
| `$B09D` | `$09D` | - | special block |  | special block, ground (100%) |  | 9 | 1 | IceBeamGate 50,15 |
| `$B506` | `$106` | h | special block |  | special block, ground, left end (60%) | special block, wall facing left 40% | 5 | 1 | FrogSpeedway 58,7 |
| `$B106` | `$106` | - | special block |  | special block, ground, right end (100%) |  | 3 | 1 | FrogSpeedway 55,8 |
| `$B36B` | `$36B` | - | special block |  | special block, thin ledge (100%) |  | 2 | 1 | HiJumpETank 19,10 |
| `$B07C` | `$07C` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | IceBeamGate 108,36 |
| `$B50C` | `$10C` | h | special block |  | special block, thin ledge (100%) |  | 1 | 1 | PostCrocJump 75,35 |
| `$B505` | `$105` | h | special block |  | special block, wall facing left (100%) |  | 3 | 2 | PostCrocJump 78,39 |
| `$B507` | `$107` | h | special block |  | special block, wall facing left (100%) |  | 3 | 1 | FrogSpeedway 52,7 |
| `$BD05` | `$105` | hv | special block |  | special block, wall facing left (100%) |  | 1 | 1 | FrogSpeedway 66,9 |
| `$B105` | `$105` | - | special block |  | special block, wall facing right (100%) |  | 4 | 2 | PostCrocJump 80,39 |
| `$B107` | `$107` | - | special block |  | special block, wall facing right (100%) |  | 3 | 1 | FrogSpeedway 54,7 |
| `$B907` | `$107` | v | special block |  | special block, wall facing right (100%) |  | 1 | 1 | FrogSpeedway 68,8 |
| `$B905` | `$105` | v | special block |  | special block, wall facing right (100%) |  | 1 | 1 | FrogSpeedway 68,9 |
| `$C057` | `$057` | - | shootable block |  | shootable block, fill (50%) | shootable block, ceiling 50% | 4 | 1 | IceBeamGate 55,43 |
| `$C908` | `$108` | v | shootable block |  | shootable block, fill (100%) |  | 3 | 1 | PostCrocJump 100,41 |
| `$C508` | `$108` | h | shootable block |  | shootable block, fill (100%) |  | 2 | 1 | PostCrocJump 99,41 |
| `$CD08` | `$108` | hv | shootable block |  | shootable block, ground (100%) |  | 2 | 1 | PostCrocJump 100,40 |
| `$C506` | `$106` | h | shootable block |  | shootable block, ground, left end (100%) |  | 6 | 1 | PostCrocJump 118,39 |
| `$C106` | `$106` | - | shootable block |  | shootable block, ground, right end (80%) | shootable block, ground 20% | 5 | 1 | PostCrocJump 119,39 |
| `$C107` | `$107` | - | shootable block |  | shootable block, ground, right end (100%) |  | 1 | 1 | PostCrocJump 102,41 |
| `$C05F` | `$05F` | - | shootable block |  | shootable block, thin ledge (66%) | shootable block, thin wall 33% | 3 | 2 | IceBeamGate 91,42 |
| `$C101` | `$101` | - | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | BusinessCenter 6,90 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | PostCrocShaft 6,2 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | PostCrocShaft 6,77 |
| `$C0BD` | `$0BD` | - | shootable block |  | shootable block, thin wall (100%) |  | 1 | 1 | HiJumpBoots 8,2 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 14 | 11 | BusinessCenter 14,54 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 17 | 12 | BusinessCenter 1,54 |
| `$E89B` | `$09B` | v | grapple |  | grapple, ceiling (100%) |  | 13 | 2 | GrappleTutorial3 10,2 |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 4 | 2 | GrappleTutorial2 5,4 |
| `$F09D` | `$09D` | - | bomb block |  | bomb block, ground (100%) |  | 1 | 1 | IceBeamGate 55,42 |
| `$F36B` | `$36B` | - | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | HiJumpETank 25,10 |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, thin wall (50%) | bomb block, thin ledge 50% | 2 | 1 | IceBeamGate 56,35 |
| `$F505` | `$105` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | HiJumpETank 13,5 |
