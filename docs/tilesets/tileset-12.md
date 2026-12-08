# Tileset 12

Rooms: Toilet (`$D408`), BugSandHole (`$D433`), WestSandHall (`$D461`), Oasis (`$D48E`), EastSandHall (`$D4C2`), WestSandHole (`$D4EF`), EastSandHole (`$D51E`), WestAqueductQuicksand (`$D54D`), EastAqueductQuicksand (`$D57A`), Aqueduct (`$D5A7`), Butterfly (`$D5EC`), BotwoonHallway (`$D617`), Pants (`$D646`), EastPants (`$D69A`), Springball (`$D6D0`), BelowBotwoonETank (`$D6FD`), Colosseum (`$D72A`), ThePrecious (`$D78F`), BotwoonETank (`$D7E4`), PlasmaBeachQuicksand (`$D86E`), BotwoonQuicksand (`$D898`), Shaktool (`$D8C5`), HalfieClimb (`$D913`), Botwoon (`$D95E`), SpaceJump (`$D9AA`), WestCactusAlley (`$D9FE`), EastCactusAlley (`$DA2B`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8116` (246), `$8207` (79), `$816D` (74), `$860E` (41), `$820E` (39), `$8D7C` (18)
- ground, left end: `$820B` (28), `$81D6` (25), `$8163` (21), `$805D` (6), `$807D` (2), `$8045` (1)
- ground, right end: `$860B` (27), `$85D6` (25), `$8563` (25), `$807F` (2), `$8046` (1), `$8445` (1)
- fill: `$8210` (2383), `$83FF` (2048), `$809E` (753), `$8179` (573), `$8177` (549), `$80FF` (547)
- ceiling: `$896D` (104), `$815B` (94), `$8A07` (88), `$817C` (52), `$8D6D` (26), `$857C` (18)
- ceiling, left end: `$8963` (31), `$8A0B` (13), `$8149` (10)
- ceiling, right end: `$8E0B` (21), `$8147` (10), `$81E5` (5)
- wall facing left: `$820A` (224), `$8162` (160), `$821A` (138), `$81E6` (67), `$8139` (50), `$81C4` (27)
- wall facing right: `$8E0A` (177), `$861A` (135), `$8562` (133), `$81E7` (60), `$860A` (42), `$8D63` (35)
- thin ledge: `$807B` (144), `$807A` (6), `$807C` (3)
- thin wall: `$80BE` (378), `$80BD` (148), `$811A` (67), `$8119` (32), `$8CBD` (6), `$84BD` (3)
- tip: `$815E` (3), `$813F` (2)
- slope, ground: `$1207` BTS `$13` (13), `$120E` BTS `$13` (6), `$160D` BTS `$57` (5), `$160C` BTS `$56` (5), `$120C` BTS `$16` (5), `$120D` BTS `$17` (5)
- slope, ceiling: `$1E08` BTS `$D2` (23), `$1A08` BTS `$92` (22), `$1960` BTS `$92` (12), `$1D60` BTS `$D2` (10), `$1A07` BTS `$93` (7), `$196D` BTS `$93` (4)
- slope: `$1BA6` BTS `$5C` (1), `$1FA6` BTS `$1C` (1), `$13A6` BTS `$DC` (1), `$17A6` BTS `$9C` (1), `$1609` BTS `$13` (1)
- decoration on ground: `$03C5` (35), `$03C8` (28), `$03C1` (25), `$03C0` (20), `$03C6` (15), `$07C2` (11)
- decoration under ceiling: `$015C` (183), `$02DC` (142), `$02C2` (113), `$02DE` (92), `$06DE` (77), `$02C0` (68)
- decoration: `$026A` (1127), `$026B` (741), `$026D` (309), `$026E` (309), `$0317` (299), `$026C` (150)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8116` | `$116` | - | solid |  | ground (50%) | fill 49% | 246 | 6 | WestSandHall 5,14 |
| `$8207` | `$207` | - | solid |  | ground (79%) | fill 17%, wall facing right 1% | 79 | 8 | Toilet 0,110 |
| `$816D` | `$16D` | - | solid |  | ground (77%) | fill 22% | 74 | 4 | Pants 15,11 |
| `$860E` | `$20E` | h | solid |  | ground (53%) | fill 46% | 41 | 11 | Toilet 5,111 |
| `$820E` | `$20E` | - | solid |  | ground (51%) | fill 48% | 39 | 10 | Toilet 10,111 |
| `$8D7C` | `$17C` | hv | solid |  | ground (50%) | fill 50% | 18 | 1 | Shaktool 18,11 |
| `$8618` | `$218` | h | solid |  | ground (77%) | fill 22% | 9 | 3 | Butterfly 4,12 |
| `$877E` | `$37E` | h | solid |  | ground (66%) | fill 33% | 3 | 2 | Colosseum 5,25 |
| `$837E` | `$37E` | - | solid |  | ground (50%) | fill 50% | 2 | 2 | Colosseum 19,26 |
| `$87B9` | `$3B9` | h | solid |  | ground (100%) |  | 1 | 1 | HalfieClimb 14,42 |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 1 | 1 | SpaceJump 2,8 |
| `$820B` | `$20B` | - | solid |  | ground, left end (53%) | wall facing left 17%, ground 17% | 28 | 7 | Toilet 10,6 |
| `$81D6` | `$1D6` | - | solid |  | ground, left end (96%) | wall facing left 4% | 25 | 11 | BugSandHole 12,13 |
| `$8163` | `$163` | - | solid |  | ground, left end (38%) | wall facing left 38%, fill 19% | 21 | 4 | Pants 14,11 |
| `$805D` | `$05D` | - | solid |  | ground, left end (50%) | tip 33%, ground, right end 16% | 6 | 3 | WestSandHole 6,5 |
| `$807D` | `$07D` | - | solid |  | ground, left end (50%) | fill 50% | 2 | 2 | Springball 21,25 |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Springball 25,22 |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Springball 24,23 |
| `$860B` | `$20B` | h | solid |  | ground, right end (62%) | wall facing right 14%, ground 11% | 27 | 8 | Toilet 6,9 |
| `$85D6` | `$1D6` | h | solid |  | ground, right end (100%) |  | 25 | 11 | BugSandHole 3,13 |
| `$8563` | `$163` | h | solid |  | ground, right end (48%) | wall facing right 40%, ground 8% | 25 | 4 | Pants 16,11 |
| `$807F` | `$07F` | - | solid |  | ground, right end (100%) |  | 2 | 2 | Springball 27,25 |
| `$8046` | `$046` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Springball 26,22 |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 1 | 1 | SpaceJump 3,8 |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 1 | 1 | SpaceJump 4,9 |
| `$8210` | `$210` | - | solid |  | fill (99%) | ceiling 0%, ground 0% | 2383 | 15 | Toilet 12,0 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 2048 | 1 | HalfieClimb 16,0 |
| `$809E` | `$09E` | - | solid |  | fill (34%) | thin ledge 28%, ceiling 24% | 753 | 11 | Toilet 0,50 |
| `$8179` | `$179` | - | solid |  | fill (97%) | ceiling 2% | 573 | 8 | Toilet 10,138 |
| `$8177` | `$177` | - | solid |  | fill (99%) | ceiling 0% | 549 | 8 | Toilet 2,139 |
| `$80FF` | `$0FF` | - | solid |  | fill (80%) | wall facing right 10%, wall facing left 9% | 547 | 1 | Toilet 5,2 |
| `$8178` | `$178` | - | solid |  | fill (98%) | ceiling 1% | 533 | 7 | Toilet 4,138 |
| `$81E1` | `$1E1` | - | solid |  | fill (85%) | ground 4%, wall facing left 3% | 510 | 11 | Toilet 1,47 |
| `$81E3` | `$1E3` | - | solid |  | fill (87%) | wall facing right 3%, ground 3% | 509 | 11 | Toilet 2,47 |
| `$837F` | `$37F` | - | solid |  | fill (34%) | ceiling 26%, thin ledge 24% | 341 | 11 | Toilet 3,50 |
| `$8173` | `$173` | - | solid |  | fill (98%) | ceiling 1% | 267 | 8 | Toilet 11,138 |
| `$8175` | `$175` | - | solid |  | fill (99%) | wall facing left 0% | 263 | 7 | Toilet 3,139 |
| `$81F9` | `$1F9` | - | solid |  | fill (86%) | ground 8%, ceiling 3% | 246 | 11 | Toilet 3,48 |
| `$8176` | `$176` | - | solid |  | fill (97%) | ceiling 2% | 241 | 8 | Toilet 12,139 |
| `$839F` | `$39F` | - | solid |  | fill (34%) | thin wall 29%, wall facing right 18% | 236 | 11 | Toilet 4,55 |
| `$805F` | `$05F` | - | solid |  | fill (45%) | tip 9%, ceiling 8% | 236 | 11 | WestSandHall 61,1 |
| `$8610` | `$210` | h | solid |  | fill (100%) |  | 235 | 2 | Toilet 0,0 |
| `$81F8` | `$1F8` | - | solid |  | fill (82%) | ground 12%, ceiling 3% | 228 | 11 | Toilet 5,49 |
| `$816E` | `$16E` | - | solid |  | fill (91%) | ceiling 8% | 228 | 7 | Toilet 1,144 |
| `$81FB` | `$1FB` | - | solid |  | fill (85%) | ceiling 10%, wall facing left 0% | 206 | 11 | Toilet 11,48 |
| `$81FA` | `$1FA` | - | solid |  | fill (84%) | ceiling 10%, ground 1% | 204 | 11 | Toilet 12,48 |
| `$8156` | `$156` | - | solid |  | fill (98%) | wall facing right 0%, ground 0% | 202 | 3 | Colosseum 6,0 |
| `$8138` | `$138` | - | solid |  | fill (82%) | ceiling 10%, ground 6% | 188 | 11 | Toilet 0,48 |
| `$8136` | `$136` | - | solid |  | fill (79%) | ceiling 11%, ground 7% | 186 | 11 | Toilet 1,48 |
| `$81FC` | `$1FC` | - | solid |  | fill (93%) | ceiling 3%, wall facing right 2% | 173 | 10 | Toilet 6,48 |
| `$81FD` | `$1FD` | - | solid |  | fill (95%) | wall facing left 1%, ceiling 1% | 163 | 11 | Toilet 15,48 |
| `$8158` | `$158` | - | solid |  | fill (93%) | ceiling 4%, wall facing left 0% | 144 | 11 | Toilet 9,48 |
| `$815A` | `$15A` | - | solid |  | fill (95%) | ceiling 4% | 142 | 11 | Toilet 10,48 |
| `$80BB` | `$0BB` | - | solid |  | fill (54%) | thin wall 18%, wall facing right 14% | 137 | 6 | WestSandHall 1,0 |
| `$83B7` | `$3B7` | - | solid |  | fill (56%) | ceiling, right end 25%, ceiling 10% | 125 | 12 | Toilet 6,67 |
| `$8218` | `$218` | - | solid |  | fill (62%) | ground 37% | 121 | 9 | WestSandHole 14,6 |
| `$81E2` | `$1E2` | - | solid |  | fill (82%) | ceiling 10%, ground 4% | 119 | 5 | Colosseum 47,0 |
| `$8FB7` | `$3B7` | hv | solid |  | fill (67%) | ground, left end 23%, wall facing left 5% | 117 | 12 | Toilet 11,50 |
| `$88BD` | `$0BD` | v | solid |  | fill (28%) | thin wall 28%, wall facing left 23% | 117 | 16 | Toilet 11,52 |
| `$8BB7` | `$3B7` | v | solid |  | fill (61%) | ground, right end 25%, ground 6% | 115 | 12 | Toilet 4,50 |
| `$87B7` | `$3B7` | h | solid |  | fill (47%) | ceiling, left end 25%, ceiling 15% | 112 | 11 | Toilet 9,67 |
| `$81E0` | `$1E0` | - | solid |  | fill (82%) | tip 4%, ground 3% | 111 | 11 | Toilet 0,47 |
| `$8118` | `$118` | - | solid |  | fill (50%) | ground 45%, ground, right end 2% | 80 | 2 | WestSandHole 4,30 |
| `$897C` | `$17C` | v | solid |  | fill (52%) | ground 47% | 55 | 2 | Toilet 10,137 |
| `$849D` | `$09D` | h | solid |  | fill (55%) | thin ledge 26%, ceiling 12% | 49 | 9 | Toilet 6,54 |
| `$8961` | `$161` | v | solid |  | fill (97%) | wall facing left 2% | 47 | 8 | Toilet 11,141 |
| `$813A` | `$13A` | - | solid |  | fill (34%) | wall facing right 32%, ceiling 10% | 46 | 8 | Toilet 9,65 |
| `$81EC` | `$1EC` | - | solid |  | fill (78%) | ground 13%, ceiling 4% | 46 | 10 | Toilet 0,69 |
| `$8135` | `$135` | - | solid |  | fill (73%) | ceiling 19%, ground 4% | 46 | 9 | Aqueduct 0,8 |
| `$809D` | `$09D` | - | solid |  | fill (36%) | thin ledge 36%, ceiling 15% | 44 | 8 | Toilet 5,54 |
| `$81EB` | `$1EB` | - | solid |  | fill (81%) | wall facing left 6%, ground, left end 4% | 44 | 9 | Toilet 9,63 |
| `$8D61` | `$161` | hv | solid |  | fill (100%) |  | 44 | 8 | Toilet 5,138 |
| `$8E09` | `$209` | hv | solid |  | fill (97%) | wall facing right 2% | 42 | 8 | Toilet 4,1 |
| `$809B` | `$09B` | - | solid |  | fill (100%) |  | 42 | 1 | Toilet 1,78 |
| `$81EE` | `$1EE` | - | solid |  | fill (82%) | wall facing right 7%, wall facing left 2% | 40 | 10 | Toilet 5,66 |
| `$8137` | `$137` | - | solid |  | fill (75%) | ceiling 20%, ground 5% | 40 | 5 | Aqueduct 28,2 |
| `$8A18` | `$218` | v | solid |  | fill (58%) | ceiling 41% | 39 | 5 | Toilet 1,46 |
| `$83B9` | `$3B9` | - | solid |  | fill (53%) | wall facing left 46% | 39 | 9 | Aqueduct 1,7 |
| `$83B8` | `$3B8` | - | solid |  | fill (51%) | wall facing right 48% | 37 | 8 | Aqueduct 70,6 |
| `$8A09` | `$209` | v | solid |  | fill (97%) | wall facing left 2% | 34 | 6 | Toilet 9,115 |
| `$81DA` | `$1DA` | - | solid |  | fill (100%) |  | 33 | 1 | Toilet 11,0 |
| `$83BE` | `$3BE` | - | solid |  | fill (63%) | ground 36% | 30 | 9 | Aqueduct 86,10 |
| `$8561` | `$161` | h | solid |  | fill (96%) | wall facing right 3% | 29 | 5 | Toilet 5,137 |
| `$81ED` | `$1ED` | - | solid |  | fill (92%) | wall facing left 3%, ceiling, left end 3% | 27 | 9 | Toilet 10,66 |
| `$889E` | `$09E` | v | solid |  | fill (74%) | ground 14%, thin ledge 7% | 27 | 2 | WestCactusAlley 0,1 |
| `$8209` | `$209` | - | solid |  | fill (96%) | wall facing left 4% | 25 | 7 | Toilet 11,6 |
| `$8161` | `$161` | - | solid |  | fill (96%) | wall facing left 4% | 25 | 5 | Toilet 4,137 |
| `$8157` | `$157` | - | solid |  | fill (100%) |  | 24 | 7 | Aqueduct 95,5 |
| `$83BD` | `$3BD` | - | solid |  | fill (77%) | ceiling 22% | 22 | 10 | Toilet 11,58 |
| `$81EF` | `$1EF` | - | solid |  | fill (90%) | wall facing right 4%, wall facing left 4% | 22 | 8 | Aqueduct 31,3 |
| `$8159` | `$159` | - | solid |  | fill (90%) | ceiling 9% | 21 | 4 | BotwoonHallway 20,1 |
| `$85DA` | `$1DA` | h | solid |  | fill (100%) |  | 20 | 1 | Toilet 4,0 |
| `$8609` | `$209` | h | solid |  | fill (95%) | wall facing right 5% | 20 | 6 | Toilet 4,6 |
| `$81F0` | `$1F0` | - | solid |  | fill (73%) | wall facing left 10%, ground 10% | 19 | 8 | Toilet 0,67 |
| `$81F3` | `$1F3` | - | solid |  | fill (68%) | ceiling 31% | 19 | 9 | Toilet 15,67 |
| `$851C` | `$11C` | h | solid |  | fill (57%) | wall facing left 42% | 19 | 6 | WestSandHall 63,14 |
| `$81F2` | `$1F2` | - | solid |  | fill (78%) | wall facing left 5%, ceiling 5% | 19 | 6 | Aqueduct 63,5 |
| `$83BA` | `$3BA` | - | solid |  | fill (100%) |  | 18 | 3 | Toilet 4,54 |
| `$81F1` | `$1F1` | - | solid |  | fill (88%) | ceiling 5%, ground 5% | 17 | 3 | Colosseum 13,1 |
| `$81F5` | `$1F5` | - | solid |  | fill (93%) | wall facing left 6% | 15 | 5 | Toilet 1,63 |
| `$811C` | `$11C` | - | solid |  | fill (66%) | wall facing right 26%, ground 6% | 15 | 4 | WestSandHall 4,14 |
| `$82DF` | `$2DF` | - | solid |  | fill (92%) | wall facing left 7% | 14 | 1 | Toilet 5,52 |
| `$8A0E` | `$20E` | v | solid |  | fill (50%) | ceiling 41%, wall facing right 8% | 12 | 5 | Toilet 0,46 |
| `$82DE` | `$2DE` | - | solid |  | fill (91%) | wall facing left 8% | 12 | 1 | Toilet 5,51 |
| `$8E0E` | `$20E` | hv | solid |  | fill (45%) | ceiling 45%, wall facing left 9% | 11 | 5 | Toilet 3,46 |
| `$81F4` | `$1F4` | - | solid |  | fill (81%) | wall facing right 9%, ceiling 9% | 11 | 6 | Toilet 0,63 |
| `$81F6` | `$1F6` | - | solid |  | fill (100%) |  | 11 | 3 | Aqueduct 66,17 |
| `$82C2` | `$2C2` | - | solid |  | fill (90%) | wall facing right 10% | 10 | 1 | Toilet 3,51 |
| `$82C1` | `$2C1` | - | solid |  | fill (90%) | wall facing right 10% | 10 | 1 | Toilet 10,51 |
| `$89D6` | `$1D6` | v | solid |  | fill (55%) | ceiling, left end 22%, wall facing right 11% | 9 | 4 | Toilet 6,136 |
| `$88AD` | `$0AD` | v | solid |  | fill (66%) | wall facing right 33% | 9 | 1 | ThePrecious 0,32 |
| `$80AD` | `$0AD` | - | solid |  | fill (77%) | wall facing right 22% | 9 | 1 | ThePrecious 0,42 |
| `$8975` | `$175` | v | solid |  | fill (100%) |  | 8 | 3 | Toilet 10,139 |
| `$807E` | `$07E` | - | solid |  | fill (62%) | ground 37% | 8 | 2 | Springball 22,25 |
| `$82DC` | `$2DC` | - | solid |  | fill (100%) |  | 7 | 1 | Toilet 0,51 |
| `$86DE` | `$2DE` | h | solid |  | fill (100%) |  | 7 | 1 | Toilet 1,51 |
| `$82DD` | `$2DD` | - | solid |  | fill (85%) | wall facing left 14% | 7 | 1 | Toilet 0,52 |
| `$823A` | `$23A` | - | solid |  | fill (100%) |  | 7 | 1 | Toilet 5,117 |
| `$8DD6` | `$1D6` | hv | solid |  | fill (71%) | ceiling, right end 28% | 7 | 4 | Toilet 3,136 |
| `$817E` | `$17E` | - | solid |  | fill (71%) | wall facing left 14%, ground 14% | 7 | 2 | Toilet 4,136 |
| `$856E` | `$16E` | h | solid |  | fill (100%) |  | 7 | 3 | WestSandHall 33,0 |
| `$81E4` | `$1E4` | - | solid |  | fill (57%) | wall facing left 28%, ceiling, left end 14% | 7 | 3 | HalfieClimb 0,44 |
| `$86DF` | `$2DF` | h | solid |  | fill (100%) |  | 6 | 1 | Toilet 1,52 |
| `$860F` | `$20F` | h | solid |  | fill (100%) |  | 6 | 4 | Toilet 4,111 |
| `$820F` | `$20F` | - | solid |  | fill (100%) |  | 6 | 4 | Toilet 11,111 |
| `$817F` | `$17F` | - | solid |  | fill (83%) | wall facing right 16% | 6 | 1 | Toilet 5,136 |
| `$8607` | `$207` | h | solid |  | fill (50%) | ground 50% | 6 | 5 | BugSandHole 0,10 |
| `$81F7` | `$1F7` | - | solid |  | fill (83%) | wall facing right 16% | 6 | 4 | Aqueduct 75,34 |
| `$82DB` | `$2DB` | - | solid |  | fill (60%) | wall facing left 20%, wall facing right 20% | 5 | 1 | Toilet 9,51 |
| `$8D75` | `$175` | hv | solid |  | fill (100%) |  | 5 | 3 | Toilet 5,145 |
| `$81E9` | `$1E9` | - | solid |  | fill (100%) |  | 5 | 3 | Colosseum 3,2 |
| `$82C0` | `$2C0` | - | solid |  | fill (100%) |  | 4 | 1 | Toilet 10,55 |
| `$817B` | `$17B` | - | solid |  | fill (100%) |  | 4 | 1 | Toilet 0,140 |
| `$8575` | `$175` | h | solid |  | fill (100%) |  | 4 | 1 | Toilet 5,142 |
| `$86C2` | `$2C2` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | Toilet 1,55 |
| `$86C0` | `$2C0` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 14,55 |
| `$86C1` | `$2C1` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 14,56 |
| `$857B` | `$17B` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 13,139 |
| `$856C` | `$16C` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 5,141 |
| `$81EA` | `$1EA` | - | solid |  | fill (66%) | wall facing left 33% | 3 | 3 | Aqueduct 16,28 |
| `$856D` | `$16D` | h | solid |  | fill (100%) |  | 3 | 1 | Springball 1,11 |
| `$896C` | `$16C` | v | solid |  | fill (100%) |  | 2 | 1 | Toilet 10,140 |
| `$8960` | `$160` | v | solid |  | fill (100%) |  | 2 | 1 | Toilet 10,141 |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 2 | 1 | Toilet 10,145 |
| `$8E07` | `$207` | hv | solid |  | fill (100%) |  | 2 | 2 | BugSandHole 0,5 |
| `$8E0F` | `$20F` | hv | solid |  | fill (100%) |  | 2 | 1 | BelowBotwoonETank 17,2 |
| `$8A0F` | `$20F` | v | solid |  | fill (100%) |  | 2 | 1 | BelowBotwoonETank 23,2 |
| `$8A13` | `$213` | v | solid |  | fill (100%) |  | 1 | 1 | Toilet 11,1 |
| `$8E13` | `$213` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,2 |
| `$8E12` | `$212` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,2 |
| `$8E1A` | `$21A` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,3 |
| `$8E19` | `$219` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,3 |
| `$8619` | `$219` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,4 |
| `$8613` | `$213` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,5 |
| `$8612` | `$212` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,5 |
| `$8608` | `$208` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,6 |
| `$863B` | `$23B` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,45 |
| `$823B` | `$23B` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 10,45 |
| `$860D` | `$20D` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,110 |
| `$860C` | `$20C` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,110 |
| `$820C` | `$20C` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 10,110 |
| `$820D` | `$20D` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 11,110 |
| `$8160` | `$160` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 10,143 |
| `$8D71` | `$171` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,148 |
| `$8D65` | `$165` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,149 |
| `$8D60` | `$160` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,150 |
| `$8560` | `$160` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,155 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | Springball 25,23 |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | Springball 25,24 |
| `$877F` | `$37F` | h | solid |  | fill (100%) |  | 1 | 1 | ThePrecious 13,15 |
| `$81E8` | `$1E8` | - | solid |  | fill (100%) |  | 1 | 1 | HalfieClimb 10,47 |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 2,9 |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 3,9 |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 2,10 |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 3,10 |
| `$896D` | `$16D` | v | solid |  | ceiling (68%) | fill 31% | 104 | 8 | Toilet 4,149 |
| `$815B` | `$15B` | - | solid |  | ceiling (91%) | thin ledge 8% | 94 | 3 | Colosseum 6,2 |
| `$8A07` | `$207` | v | solid |  | ceiling (96%) | fill 3% | 88 | 6 | BugSandHole 3,3 |
| `$817C` | `$17C` | - | solid |  | ceiling (50%) | fill 50% | 52 | 1 | Shaktool 17,4 |
| `$8D6D` | `$16D` | hv | solid |  | ceiling (65%) | fill 34% | 26 | 4 | Pants 29,34 |
| `$857C` | `$17C` | h | solid |  | ceiling (50%) | fill 50% | 18 | 1 | Shaktool 18,4 |
| `$813D` | `$13D` | - | solid |  | ceiling (100%) |  | 3 | 2 | Aqueduct 82,33 |
| `$897E` | `$17E` | v | solid |  | ceiling (50%) | fill 50% | 2 | 1 | Shaktool 16,4 |
| `$8963` | `$163` | v | solid |  | ceiling, left end (38%) | wall facing left 32%, fill 25% | 31 | 6 | WestSandHall 43,3 |
| `$8A0B` | `$20B` | v | solid |  | ceiling, left end (69%) | wall facing left 15%, ceiling 7% | 13 | 5 | BugSandHole 14,5 |
| `$8149` | `$149` | - | solid |  | ceiling, left end (100%) |  | 10 | 2 | WestSandHall 7,2 |
| `$8E0B` | `$20B` | hv | solid |  | ceiling, right end (57%) | wall facing right 19%, ceiling 14% | 21 | 8 | Toilet 5,1 |
| `$8147` | `$147` | - | solid |  | ceiling, right end (100%) |  | 10 | 2 | WestSandHall 5,2 |
| `$81E5` | `$1E5` | - | solid |  | ceiling, right end (80%) | wall facing right 20% | 5 | 2 | Colosseum 13,3 |
| `$820A` | `$20A` | - | solid |  | wall facing left (92%) | fill 7% | 224 | 6 | Toilet 10,0 |
| `$8162` | `$162` | - | solid |  | wall facing left (50%) | fill 49% | 160 | 8 | Toilet 9,138 |
| `$821A` | `$21A` | - | solid |  | wall facing left (81%) | fill 17%, ceiling, left end 0% | 138 | 13 | Toilet 11,2 |
| `$81E6` | `$1E6` | - | solid |  | wall facing left (50%) | ceiling, left end 16%, ground, left end 14% | 67 | 7 | Toilet 3,47 |
| `$8139` | `$139` | - | solid |  | wall facing left (48%) | fill 26%, ceiling, left end 6% | 50 | 8 | Toilet 10,65 |
| `$81C4` | `$1C4` | - | solid |  | wall facing left (55%) | ceiling, left end 29%, fill 14% | 27 | 3 | Colosseum 10,3 |
| `$813B` | `$13B` | - | solid |  | wall facing left (52%) | fill 31%, ceiling 5% | 19 | 4 | Aqueduct 95,7 |
| `$8375` | `$375` | - | solid |  | wall facing left (45%) | fill 27%, wall facing right 27% | 11 | 3 | Toilet 4,51 |
| `$81C5` | `$1C5` | - | solid |  | wall facing left (72%) | ground, left end 18%, ceiling, left end 9% | 11 | 3 | Colosseum 76,3 |
| `$8215` | `$215` | - | solid |  | wall facing left (80%) | fill 20% | 10 | 3 | Toilet 9,10 |
| `$8A15` | `$215` | v | solid |  | wall facing left (77%) | fill 22% | 9 | 2 | Toilet 11,4 |
| `$851B` | `$11B` | h | solid |  | wall facing left (100%) |  | 8 | 6 | WestSandHall 63,13 |
| `$81C6` | `$1C6` | - | solid |  | wall facing left (100%) |  | 4 | 2 | Colosseum 28,3 |
| `$8219` | `$219` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 10,2 |
| `$896B` | `$16B` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,139 |
| `$896A` | `$16A` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,140 |
| `$816A` | `$16A` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,145 |
| `$816B` | `$16B` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,146 |
| `$8A12` | `$212` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 10,1 |
| `$8A14` | `$214` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 10,4 |
| `$8FA4` | `$3A4` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 9,7 |
| `$87A4` | `$3A4` | h | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 9,152 |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Springball 24,24 |
| `$8E0A` | `$20A` | hv | solid |  | wall facing right (93%) | fill 6% | 177 | 2 | WestSandHole 21,3 |
| `$861A` | `$21A` | h | solid |  | wall facing right (83%) | fill 14%, ceiling, right end 0% | 135 | 11 | Toilet 3,4 |
| `$8562` | `$162` | h | solid |  | wall facing right (70%) | fill 29% | 133 | 7 | Toilet 5,139 |
| `$81E7` | `$1E7` | - | solid |  | wall facing right (56%) | ceiling, right end 15%, fill 13% | 60 | 5 | Toilet 4,47 |
| `$860A` | `$20A` | h | solid |  | wall facing right (88%) | fill 11% | 42 | 5 | Toilet 5,0 |
| `$8D63` | `$163` | hv | solid |  | wall facing right (40%) | ceiling, right end 31%, fill 17% | 35 | 7 | Toilet 6,138 |
| `$81C7` | `$1C7` | - | solid |  | wall facing right (56%) | ceiling, right end 26%, fill 17% | 23 | 2 | Colosseum 21,3 |
| `$84BE` | `$0BE` | h | solid |  | wall facing right (40%) | wall facing left 35%, fill 25% | 20 | 1 | ThePrecious 3,15 |
| `$813C` | `$13C` | - | solid |  | wall facing right (50%) | fill 28%, ceiling 7% | 14 | 2 | Aqueduct 30,2 |
| `$81C8` | `$1C8` | - | solid |  | wall facing right (76%) | ground, right end 15%, fill 7% | 13 | 2 | Colosseum 77,3 |
| `$8615` | `$215` | h | solid |  | wall facing right (87%) | fill 12% | 8 | 2 | Toilet 6,12 |
| `$81C9` | `$1C9` | - | solid |  | wall facing right (87%) | ceiling, right end 12% | 8 | 3 | Colosseum 31,3 |
| `$8E15` | `$215` | hv | solid |  | wall facing right (100%) |  | 6 | 1 | Toilet 6,14 |
| `$811B` | `$11B` | - | solid |  | wall facing right (100%) |  | 5 | 3 | Oasis 0,29 |
| `$856B` | `$16B` | h | solid |  | wall facing right (75%) | fill 25% | 4 | 1 | Toilet 6,142 |
| `$856A` | `$16A` | h | solid |  | wall facing right (66%) | fill 33% | 3 | 1 | Toilet 6,141 |
| `$8BA4` | `$3A4` | v | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,7 |
| `$8D6B` | `$16B` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,145 |
| `$8971` | `$171` | v | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,148 |
| `$8965` | `$165` | v | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,149 |
| `$83A4` | `$3A4` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,152 |
| `$8066` | `$066` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Springball 26,23 |
| `$8049` | `$049` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Springball 26,24 |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 1 | 1 | SpaceJump 4,10 |
| `$807B` | `$07B` | - | solid |  | thin ledge (49%) | fill 23%, ceiling 22% | 144 | 7 | WestSandHall 62,1 |
| `$807A` | `$07A` | - | solid |  | thin ledge (83%) | fill 16% | 6 | 4 | Oasis 13,8 |
| `$807C` | `$07C` | - | solid |  | thin ledge (100%) |  | 3 | 2 | Oasis 3,21 |
| `$80BE` | `$0BE` | - | solid |  | thin wall (35%) | fill 29%, wall facing left 17% | 378 | 18 | Toilet 11,55 |
| `$80BD` | `$0BD` | - | solid |  | thin wall (36%) | fill 22%, wall facing left 21% | 148 | 16 | Toilet 11,51 |
| `$811A` | `$11A` | - | solid |  | thin wall (50%) | fill 46%, wall facing right 1% | 67 | 6 | WestSandHall 19,14 |
| `$8119` | `$119` | - | solid |  | thin wall (96%) | wall facing left 3% | 32 | 6 | WestSandHall 19,13 |
| `$8CBD` | `$0BD` | hv | solid |  | thin wall (66%) | wall facing right 16%, wall facing left 16% | 6 | 2 | Colosseum 3,11 |
| `$84BD` | `$0BD` | h | solid |  | thin wall (66%) | wall facing right 33% | 3 | 1 | Colosseum 3,4 |
| `$8377` | `$377` | - | solid |  | thin wall (100%) |  | 2 | 1 | Botwoon 15,9 |
| `$8777` | `$377` | h | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,5 |
| `$8F76` | `$376` | hv | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,6 |
| `$8B77` | `$377` | v | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,7 |
| `$8378` | `$378` | - | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,8 |
| `$8376` | `$376` | - | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,10 |
| `$815E` | `$15E` | - | solid |  | tip (100%) |  | 3 | 2 | WestSandHall 24,2 |
| `$813F` | `$13F` | - | solid |  | tip (50%) | thin ledge 50% | 2 | 1 | Aqueduct 67,29 |
| `$1207` | `$207` | - | slope | `$13` | slope, ground (100%) |  | 13 | 3 | Aqueduct 34,46 |
| `$120E` | `$20E` | - | slope | `$13` | slope, ground (83%) | slope 16% | 6 | 3 | Aqueduct 42,47 |
| `$160D` | `$20D` | h | slope | `$57` | slope, ground (100%) |  | 5 | 3 | Aqueduct 36,46 |
| `$160C` | `$20C` | h | slope | `$56` | slope, ground (100%) |  | 5 | 3 | Aqueduct 37,46 |
| `$120C` | `$20C` | - | slope | `$16` | slope, ground (100%) |  | 5 | 3 | Aqueduct 42,46 |
| `$120D` | `$20D` | - | slope | `$17` | slope, ground (100%) |  | 5 | 3 | Aqueduct 43,46 |
| `$160E` | `$20E` | h | slope | `$13` | slope, ground (75%) | slope 25% | 4 | 3 | Aqueduct 37,47 |
| `$1607` | `$207` | h | slope | `$13` | slope, ground (100%) |  | 2 | 1 | BelowBotwoonETank 35,11 |
| `$1BA8` | `$3A8` | v | slope | `$5B` | slope, ground (100%) |  | 1 | 1 | Toilet 6,5 |
| `$1FA8` | `$3A8` | hv | slope | `$1B` | slope, ground (100%) |  | 1 | 1 | Toilet 9,5 |
| `$121F` | `$21F` | - | slope | `$57` | slope, ground (100%) |  | 1 | 1 | Aqueduct 39,47 |
| `$161F` | `$21F` | h | slope | `$17` | slope, ground (100%) |  | 1 | 1 | Aqueduct 40,47 |
| `$1608` | `$208` | h | slope | `$52` | slope, ground (100%) |  | 1 | 1 | BelowBotwoonETank 17,11 |
| `$1208` | `$208` | - | slope | `$12` | slope, ground (100%) |  | 1 | 1 | BotwoonETank 61,11 |
| `$1E08` | `$208` | hv | slope | `$D2` | slope, ceiling (100%) |  | 23 | 6 | BugSandHole 2,4 |
| `$1A08` | `$208` | v | slope | `$92` | slope, ceiling (100%) |  | 22 | 5 | BugSandHole 13,4 |
| `$1960` | `$160` | v | slope | `$92` | slope, ceiling (100%) |  | 12 | 4 | WestSandHall 35,3 |
| `$1D60` | `$160` | hv | slope | `$D2` | slope, ceiling (100%) |  | 10 | 4 | WestSandHall 4,3 |
| `$1A07` | `$207` | v | slope | `$93` | slope, ceiling (100%) |  | 7 | 1 | BelowBotwoonETank 16,3 |
| `$196D` | `$16D` | v | slope | `$93` | slope, ceiling (100%) |  | 4 | 2 | EastSandHall 44,3 |
| `$1963` | `$163` | v | slope | `$93` | slope, ceiling (100%) |  | 2 | 2 | WestSandHall 3,3 |
| `$1D63` | `$163` | hv | slope | `$93` | slope, ceiling (100%) |  | 2 | 2 | WestSandHall 60,3 |
| `$1D6D` | `$16D` | hv | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | Pants 24,5 |
| `$1E0D` | `$20D` | hv | slope | `$D7` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 17,3 |
| `$1E0C` | `$20C` | hv | slope | `$D6` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 18,3 |
| `$1A0C` | `$20C` | v | slope | `$96` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 22,3 |
| `$1A0D` | `$20D` | v | slope | `$97` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 23,3 |
| `$13A8` | `$3A8` | - | slope | `$DB` | slope, ceiling (100%) |  | 1 | 1 | Toilet 6,154 |
| `$17A8` | `$3A8` | h | slope | `$9B` | slope, ceiling (100%) |  | 1 | 1 | Toilet 9,154 |
| `$1963` | `$163` | v | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | Oasis 4,3 |
| `$1BA6` | `$3A6` | v | slope | `$5C` | slope (100%) |  | 1 | 1 | Toilet 6,6 |
| `$1FA6` | `$3A6` | hv | slope | `$1C` | slope (100%) |  | 1 | 1 | Toilet 9,6 |
| `$13A6` | `$3A6` | - | slope | `$DC` | slope (100%) |  | 1 | 1 | Toilet 6,153 |
| `$17A6` | `$3A6` | h | slope | `$9C` | slope (100%) |  | 1 | 1 | Toilet 9,153 |
| `$1609` | `$209` | h | slope | `$13` | slope (100%) |  | 1 | 1 | BelowBotwoonETank 17,12 |
| `$03C5` | `$3C5` | - | air |  | decoration on ground (100%) |  | 35 | 7 | EastSandHole 21,12 |
| `$03C8` | `$3C8` | - | air |  | decoration on ground (100%) |  | 28 | 8 | WestSandHole 13,5 |
| `$03C1` | `$3C1` | - | air |  | decoration on ground (100%) |  | 25 | 7 | WestSandHole 12,17 |
| `$03C0` | `$3C0` | - | air |  | decoration on ground (100%) |  | 20 | 8 | BugSandHole 2,12 |
| `$03C6` | `$3C6` | - | air |  | decoration on ground (100%) |  | 15 | 6 | WestSandHole 11,8 |
| `$07C2` | `$3C2` | h | air |  | decoration on ground (100%) |  | 11 | 5 | WestSandHole 9,15 |
| `$03C2` | `$3C2` | - | air |  | decoration on ground (100%) |  | 11 | 5 | EastSandHole 26,13 |
| `$07C9` | `$3C9` | h | air |  | decoration on ground (100%) |  | 9 | 5 | Aqueduct 78,25 |
| `$01E3` | `$1E3` | - | air |  | decoration on ground (57%) | decoration 42% | 7 | 3 | Toilet 8,47 |
| `$03C3` | `$3C3` | - | air |  | decoration on ground (100%) |  | 7 | 4 | WestSandHole 8,3 |
| `$01E1` | `$1E1` | - | air |  | decoration on ground (66%) | decoration 16%, decoration under ceiling 16% | 6 | 3 | Toilet 7,47 |
| `$01FA` | `$1FA` | - | air |  | decoration on ground (66%) | decoration 33% | 6 | 2 | Toilet 8,48 |
| `$03CA` | `$3CA` | - | air |  | decoration on ground (100%) |  | 6 | 4 | BugSandHole 12,12 |
| `$03C9` | `$3C9` | - | air |  | decoration on ground (100%) |  | 6 | 3 | EastSandHole 20,12 |
| `$07C5` | `$3C5` | h | air |  | decoration on ground (100%) |  | 5 | 5 | BugSandHole 13,12 |
| `$03C7` | `$3C7` | - | air |  | decoration on ground (100%) |  | 5 | 3 | WestSandHole 7,5 |
| `$07C3` | `$3C3` | h | air |  | decoration on ground (100%) |  | 5 | 3 | WestSandHole 13,17 |
| `$07C1` | `$3C1` | h | air |  | decoration on ground (100%) |  | 5 | 1 | BotwoonETank 4,10 |
| `$07C8` | `$3C8` | h | air |  | decoration on ground (100%) |  | 4 | 3 | BugSandHole 3,12 |
| `$07CA` | `$3CA` | h | air |  | decoration on ground (100%) |  | 4 | 4 | WestSandHole 14,22 |
| `$01FB` | `$1FB` | - | air |  | decoration on ground (75%) | decoration under ceiling 25% | 4 | 1 | BotwoonETank 55,3 |
| `$07C6` | `$3C6` | h | air |  | decoration on ground (100%) |  | 3 | 2 | EastSandHole 20,19 |
| `$01F2` | `$1F2` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 2 | Aqueduct 63,9 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 6,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 7,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 8,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 9,1 |
| `$03C4` | `$3C4` | - | air |  | decoration on ground (100%) |  | 2 | 2 | EastSandHole 14,9 |
| `$01F6` | `$1F6` | - | air |  | decoration on ground (100%) |  | 2 | 1 | BotwoonETank 64,5 |
| `$007B` | `$07B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WestSandHall 3,13 |
| `$011B` | `$11B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WestSandHall 4,13 |
| `$07C4` | `$3C4` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WestSandHole 17,11 |
| `$08BD` | `$0BD` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Aqueduct 62,10 |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 6,14 |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 7,14 |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 8,14 |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 9,14 |
| `$01E6` | `$1E6` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 45,5 |
| `$01F0` | `$1F0` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 47,5 |
| `$0157` | `$157` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 63,5 |
| `$01F7` | `$1F7` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 65,5 |
| `$07C7` | `$3C7` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 20,10 |
| `$021A` | `$21A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonQuicksand 13,9 |
| `$061A` | `$21A` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonQuicksand 18,9 |
| `$03B9` | `$3B9` | - | air |  | decoration on ground (100%) |  | 1 | 1 | HalfieClimb 14,41 |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | HalfieClimb 16,41 |
| `$015C` | `$15C` | - | air |  | decoration under ceiling (98%) | decoration on ground 0%, decoration 0% | 183 | 3 | Colosseum 6,3 |
| `$02DC` | `$2DC` | - | air |  | decoration under ceiling (98%) | decoration on ground 1% | 142 | 9 | Oasis 1,27 |
| `$02C2` | `$2C2` | - | air |  | decoration under ceiling (89%) | decoration on ground 9%, decoration 0% | 113 | 14 | WestSandHall 60,11 |
| `$02DE` | `$2DE` | - | air |  | decoration under ceiling (91%) | decoration on ground 8% | 92 | 11 | WestSandHall 62,11 |
| `$06DE` | `$2DE` | h | air |  | decoration under ceiling (97%) | decoration on ground 2% | 77 | 8 | Oasis 3,27 |
| `$02C0` | `$2C0` | - | air |  | decoration under ceiling (83%) | decoration on ground 16% | 68 | 13 | Oasis 8,9 |
| `$02DB` | `$2DB` | - | air |  | decoration under ceiling (68%) | decoration on ground 31% | 60 | 7 | Aqueduct 22,4 |
| `$0275` | `$275` | - | air |  | decoration under ceiling (100%) |  | 22 | 6 | WestSandHall 61,6 |
| `$0276` | `$276` | - | air |  | decoration under ceiling (100%) |  | 19 | 7 | Oasis 11,15 |
| `$06C0` | `$2C0` | h | air |  | decoration under ceiling (92%) | decoration on ground 7% | 13 | 3 | Aqueduct 45,4 |
| `$0273` | `$273` | - | air |  | decoration under ceiling (100%) |  | 11 | 5 | Oasis 9,9 |
| `$06C2` | `$2C2` | h | air |  | decoration under ceiling (77%) | decoration on ground 22% | 9 | 3 | Aqueduct 54,4 |
| `$0274` | `$274` | - | air |  | decoration under ceiling (100%) |  | 8 | 5 | Oasis 6,15 |
| `$0676` | `$276` | h | air |  | decoration under ceiling (100%) |  | 4 | 2 | Oasis 3,22 |
| `$06DC` | `$2DC` | h | air |  | decoration under ceiling (100%) |  | 4 | 2 | Aqueduct 20,4 |
| `$01E0` | `$1E0` | - | air |  | decoration under ceiling (66%) | decoration on ground 33% | 3 | 2 | Aqueduct 63,7 |
| `$0674` | `$274` | h | air |  | decoration under ceiling (100%) |  | 3 | 2 | HalfieClimb 54,40 |
| `$01FC` | `$1FC` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 1 | BotwoonETank 50,3 |
| `$00BD` | `$0BD` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Aqueduct 62,7 |
| `$0675` | `$275` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pants 0,59 |
| `$026A` | `$26A` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 1127 | 3 | Colosseum 6,4 |
| `$026B` | `$26B` | - | air |  | decoration (95%) | decoration under ceiling 2%, decoration on ground 1% | 741 | 3 | Colosseum 8,4 |
| `$026D` | `$26D` | - | air |  | decoration (94%) | decoration under ceiling 4%, decoration on ground 0% | 309 | 3 | Colosseum 7,4 |
| `$026E` | `$26E` | - | air |  | decoration (94%) | decoration under ceiling 4%, decoration on ground 1% | 309 | 3 | Colosseum 9,4 |
| `$0317` | `$317` | - | air |  | decoration (99%) | decoration on ground 0% | 299 | 2 | Colosseum 8,5 |
| `$026C` | `$26C` | - | air |  | decoration (89%) | decoration under ceiling 7%, decoration on ground 3% | 150 | 3 | Colosseum 56,4 |
| `$01CE` | `$1CE` | - | air |  | decoration (78%) | decoration on ground 21%, decoration under ceiling 0% | 138 | 3 | Colosseum 87,21 |
| `$0265` | `$265` | - | air |  | decoration (86%) | decoration under ceiling 7%, decoration on ground 5% | 130 | 3 | Colosseum 3,6 |
| `$02DD` | `$2DD` | - | air |  | decoration (70%) | decoration under ceiling 17%, decoration on ground 11% | 120 | 10 | Oasis 2,28 |
| `$0264` | `$264` | - | air |  | decoration (90%) | decoration on ground 6%, decoration under ceiling 3% | 116 | 3 | Colosseum 108,6 |
| `$02DF` | `$2DF` | - | air |  | decoration (63%) | decoration under ceiling 29%, decoration on ground 6% | 105 | 13 | WestSandHall 62,12 |
| `$01CF` | `$1CF` | - | air |  | decoration (55%) | decoration on ground 44% | 105 | 3 | Colosseum 83,23 |
| `$022C` | `$22C` | - | air |  | decoration (89%) | decoration on ground 5%, decoration under ceiling 5% | 95 | 3 | Colosseum 4,6 |
| `$02C1` | `$2C1` | - | air |  | decoration (56%) | decoration under ceiling 31%, decoration on ground 12% | 83 | 13 | Oasis 8,10 |
| `$022D` | `$22D` | - | air |  | decoration (90%) | decoration under ceiling 7%, decoration on ground 2% | 80 | 3 | Colosseum 107,6 |
| `$06DF` | `$2DF` | h | air |  | decoration (80%) | decoration under ceiling 9%, decoration on ground 9% | 72 | 9 | Oasis 3,28 |
| `$0267` | `$267` | - | air |  | decoration (86%) | decoration under ceiling 7%, decoration on ground 5% | 69 | 3 | Colosseum 109,5 |
| `$01D0` | `$1D0` | - | air |  | decoration (82%) | decoration on ground 14%, decoration under ceiling 2% | 68 | 3 | Colosseum 86,20 |
| `$01DC` | `$1DC` | - | air |  | decoration (75%) | decoration on ground 25% | 68 | 3 | Colosseum 88,21 |
| `$0266` | `$266` | - | air |  | decoration (95%) | decoration under ceiling 3%, decoration on ground 1% | 65 | 3 | Colosseum 57,7 |
| `$03A3` | `$3A3` | - | air |  | decoration (100%) |  | 60 | 1 | Toilet 7,9 |
| `$07A3` | `$3A3` | h | air |  | decoration (100%) |  | 60 | 1 | Toilet 8,9 |
| `$01D1` | `$1D1` | - | air |  | decoration (91%) | decoration on ground 8% | 58 | 3 | Colosseum 87,20 |
| `$03AB` | `$3AB` | - | air |  | decoration (100%) |  | 45 | 1 | Toilet 7,51 |
| `$07AB` | `$3AB` | h | air |  | decoration (100%) |  | 45 | 1 | Toilet 8,51 |
| `$03BB` | `$3BB` | - | air |  | decoration (80%) | decoration on ground 11%, decoration under ceiling 8% | 45 | 2 | Aqueduct 39,4 |
| `$07BB` | `$3BB` | h | air |  | decoration (80%) | decoration on ground 11%, decoration under ceiling 8% | 45 | 2 | Aqueduct 40,4 |
| `$01CC` | `$1CC` | - | air |  | decoration (85%) | decoration on ground 14% | 35 | 3 | Colosseum 73,25 |
| `$01D4` | `$1D4` | - | air |  | decoration (100%) |  | 19 | 3 | Colosseum 77,22 |
| `$0056` | `$056` | - | air |  | decoration (52%) | decoration on ground 47% | 17 | 1 | ThePrecious 4,12 |
| `$00BB` | `$0BB` | - | air |  | decoration (47%) | decoration on ground 29%, decoration under ceiling 23% | 17 | 1 | ThePrecious 5,13 |
| `$022F` | `$22F` | - | air |  | decoration (93%) | decoration on ground 6% | 15 | 2 | Colosseum 52,10 |
| `$06C1` | `$2C1` | h | air |  | decoration (78%) | decoration under ceiling 14%, decoration on ground 7% | 14 | 2 | Aqueduct 45,5 |
| `$009E` | `$09E` | - | air |  | decoration (90%) | decoration on ground 10% | 10 | 2 | Toilet 7,54 |
| `$0210` | `$210` | - | air |  | decoration (60%) | decoration on ground 40% | 10 | 2 | Toilet 7,112 |
| `$022E` | `$22E` | - | air |  | decoration (100%) |  | 9 | 2 | Colosseum 4,10 |
| `$01DE` | `$1DE` | - | air |  | decoration (100%) |  | 9 | 3 | Colosseum 87,22 |
| `$01DF` | `$1DF` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 3 | Colosseum 10,25 |
| `$01D2` | `$1D2` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 2 | HalfieClimb 66,40 |
| `$0FE1` | `$3E1` | hv | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | Toilet 6,4 |
| `$0BE1` | `$3E1` | v | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | Toilet 9,4 |
| `$07E1` | `$3E1` | h | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | Toilet 7,16 |
| `$03E1` | `$3E1` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | Toilet 8,16 |
| `$01FD` | `$1FD` | - | air |  | decoration (50%) | decoration on ground 50% | 4 | 2 | Toilet 7,48 |
| `$01DD` | `$1DD` | - | air |  | decoration (100%) |  | 4 | 2 | Colosseum 86,21 |
| `$01D3` | `$1D3` | - | air |  | decoration (100%) |  | 4 | 3 | Colosseum 88,23 |
| `$01E2` | `$1E2` | - | air |  | decoration (50%) | decoration on ground 50% | 4 | 1 | BotwoonETank 50,4 |
| `$0665` | `$265` | h | air |  | decoration (100%) |  | 4 | 1 | HalfieClimb 11,39 |
| `$0FE3` | `$3E3` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 6,1 |
| `$0FE2` | `$3E2` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 7,1 |
| `$0BE2` | `$3E2` | v | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 8,1 |
| `$0BE3` | `$3E3` | v | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 9,1 |
| `$0FB2` | `$3B2` | hv | air |  | decoration (100%) |  | 3 | 1 | Toilet 7,55 |
| `$0BB2` | `$3B2` | v | air |  | decoration (100%) |  | 3 | 1 | Toilet 8,55 |
| `$07B2` | `$3B2` | h | air |  | decoration (100%) |  | 3 | 1 | Toilet 7,56 |
| `$03B2` | `$3B2` | - | air |  | decoration (100%) |  | 3 | 1 | Toilet 8,56 |
| `$01EE` | `$1EE` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 3 | Toilet 8,63 |
| `$01F8` | `$1F8` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | Toilet 7,65 |
| `$07E3` | `$3E3` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 6,156 |
| `$07E2` | `$3E2` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 7,156 |
| `$03E2` | `$3E2` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 8,156 |
| `$03E3` | `$3E3` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 9,156 |
| `$0FBC` | `$3BC` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 2 | Aqueduct 39,15 |
| `$0BBC` | `$3BC` | v | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 2 | Aqueduct 40,15 |
| `$07BC` | `$3BC` | h | air |  | decoration (100%) |  | 3 | 2 | Aqueduct 39,16 |
| `$03BC` | `$3BC` | - | air |  | decoration (100%) |  | 3 | 2 | Aqueduct 40,16 |
| `$06DD` | `$2DD` | h | air |  | decoration (100%) |  | 3 | 1 | BotwoonETank 2,4 |
| `$066C` | `$26C` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | HalfieClimb 10,36 |
| `$0A18` | `$218` | v | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,46 |
| `$01F9` | `$1F9` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 2 | Toilet 8,49 |
| `$015A` | `$15A` | - | air |  | decoration (100%) |  | 2 | 1 | Toilet 8,50 |
| `$0136` | `$136` | - | air |  | decoration (100%) |  | 2 | 2 | Toilet 8,65 |
| `$009B` | `$09B` | - | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,67 |
| `$016D` | `$16D` | - | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,147 |
| `$096D` | `$16D` | v | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,149 |
| `$00BE` | `$0BE` | - | air |  | decoration (100%) |  | 2 | 1 | Aqueduct 62,8 |
| `$01D7` | `$1D7` | - | air |  | decoration (100%) |  | 2 | 2 | Colosseum 85,21 |
| `$01D8` | `$1D8` | - | air |  | decoration (100%) |  | 2 | 2 | Colosseum 90,22 |
| `$062C` | `$22C` | h | air |  | decoration (100%) |  | 2 | 1 | HalfieClimb 10,39 |
| `$0FE0` | `$3E0` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,4 |
| `$0BE0` | `$3E0` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,4 |
| `$0BA9` | `$3A9` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,5 |
| `$0FA9` | `$3A9` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,5 |
| `$0BA7` | `$3A7` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,6 |
| `$0FA7` | `$3A7` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,6 |
| `$0BA5` | `$3A5` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,7 |
| `$0FA5` | `$3A5` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,7 |
| `$0BA2` | `$3A2` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,8 |
| `$0FA2` | `$3A2` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,8 |
| `$020E` | `$20E` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,45 |
| `$060E` | `$20E` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,45 |
| `$0138` | `$138` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,49 |
| `$0158` | `$158` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,50 |
| `$037F` | `$37F` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,62 |
| `$03BF` | `$3BF` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,111 |
| `$07BF` | `$3BF` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,111 |
| `$0A0E` | `$20E` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,115 |
| `$0E0E` | `$20E` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,115 |
| `$0173` | `$173` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,148 |
| `$0179` | `$179` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,148 |
| `$03A2` | `$3A2` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,151 |
| `$07A2` | `$3A2` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,151 |
| `$03A5` | `$3A5` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,152 |
| `$07A5` | `$3A5` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,152 |
| `$03A7` | `$3A7` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,153 |
| `$07A7` | `$3A7` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,153 |
| `$03A9` | `$3A9` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,154 |
| `$07A9` | `$3A9` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,154 |
| `$07E0` | `$3E0` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,155 |
| `$03E0` | `$3E0` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,155 |
| `$013A` | `$13A` | - | air |  | decoration (100%) |  | 1 | 1 | Aqueduct 64,8 |
| `$066A` | `$26A` | h | air |  | decoration (100%) |  | 1 | 1 | Colosseum 81,21 |
| `$0135` | `$135` | - | air |  | decoration (100%) |  | 1 | 1 | BotwoonETank 54,4 |
| `$01EC` | `$1EC` | - | air |  | decoration (100%) |  | 1 | 1 | BotwoonETank 67,4 |
| `$9118` | `$118` | - | door |  | door (100%) |  | 54 | 5 | BugSandHole 4,15 |
| `$9280` | `$280` | - | door |  | door (100%) |  | 26 | 4 | WestAqueductQuicksand 6,31 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,9 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,9 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | Oasis 6,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | Oasis 7,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | Oasis 8,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | Oasis 9,0 |
| `$9FE3` | `$3E3` | hv | door |  | door (100%) |  | 1 | 1 | Toilet 6,0 |
| `$9FE2` | `$3E2` | hv | door |  | door (100%) |  | 1 | 1 | Toilet 7,0 |
| `$9BE2` | `$3E2` | v | door |  | door (100%) |  | 1 | 1 | Toilet 8,0 |
| `$9BE3` | `$3E3` | v | door |  | door (100%) |  | 1 | 1 | Toilet 9,0 |
| `$97E3` | `$3E3` | h | door |  | door (100%) |  | 1 | 1 | Toilet 6,159 |
| `$97E2` | `$3E2` | h | door |  | door (100%) |  | 1 | 1 | Toilet 7,159 |
| `$93E2` | `$3E2` | - | door |  | door (100%) |  | 1 | 1 | Toilet 8,159 |
| `$93E3` | `$3E3` | - | door |  | door (100%) |  | 1 | 1 | Toilet 9,159 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 6,15 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 7,15 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 8,15 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 9,15 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 23 | 18 | BugSandHole 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 23 | 18 | BugSandHole 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 23 | 18 | BugSandHole 1,9 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 21 | 17 | BugSandHole 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 21 | 17 | BugSandHole 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 21 | 17 | BugSandHole 14,9 |
| `$549D` | `$09D` | h | horizontal extension |  | extension (100%) |  | 14 | 2 | Aqueduct 3,7 |
| `$D8BD` | `$0BD` | v | vertical extension |  | extension (100%) |  | 11 | 1 | BotwoonHallway 15,4 |
| `$560B` | `$20B` | h | horizontal extension |  | extension (100%) |  | 8 | 2 | WestSandHole 7,9 |
| `$DA0B` | `$20B` | v | vertical extension |  | extension (100%) |  | 8 | 2 | WestSandHole 6,10 |
| `$5E0B` | `$20B` | hv | horizontal extension |  | extension (100%) |  | 8 | 2 | WestSandHole 7,10 |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 6 | 3 | Oasis 5,21 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | Oasis 7,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | Oasis 8,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | Oasis 9,2 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | BotwoonHallway 7,13 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BotwoonHallway 8,13 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BotwoonHallway 9,13 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 7738 | 22 | BugSandHole 3,4 |
| `$3262` | `$262` | - | special air |  | special air, tip (98%) | special air, ceiling, right end 0%, special air, ceiling, left end 0% | 898 | 6 | WestSandHall 6,3 |
| `$3280` | `$280` | - | special air |  | special air, tip (94%) | special air, ground, left end 2%, special air, ground, right end 2% | 840 | 4 | WestAqueductQuicksand 2,0 |
| `$3115` | `$115` | - | special air |  | special air, tip (90%) | special air, thin ledge 3%, special air, ground, left end 2% | 389 | 14 | BugSandHole 4,13 |
| `$3116` | `$116` | - | special air |  | special air, tip (75%) | special air, ground, right end 9%, special air, ground, left end 9% | 252 | 6 | WestSandHall 20,14 |
| `$3118` | `$118` | - | special air |  | special air, tip (85%) | special air, ground, right end 7%, special air, ground, left end 7% | 122 | 4 | BugSandHole 4,14 |
| `$3148` | `$148` | - | special air |  | special air, tip (54%) | special air, ceiling, right end 21%, special air, ceiling, left end 21% | 55 | 2 | WestSandHall 6,2 |
| `$3156` | `$156` | - | special air |  | special air, tip (40%) | special air, ceiling, right end 15%, special air, ceiling, left end 15% | 20 | 2 | Colosseum 98,0 |
| `$3515` | `$115` | h | special air |  | special air, tip (100%) |  | 2 | 1 | BotwoonETank 48,12 |
| `$3518` | `$118` | h | special air |  | special air, tip (100%) |  | 2 | 1 | BotwoonETank 48,13 |
| `$A110` | `$110` | - | spike |  | spike, fill (97%) | spike, wall facing right 2% | 216 | 1 | Shaktool 16,5 |
| `$A116` | `$116` | - | spike |  | spike, ground (100%) |  | 108 | 2 | Oasis 1,30 |
| `$A056` | `$056` | - | spike |  | spike, ground (91%) | spike, ground, left end 2%, spike, ground, right end 2% | 73 | 3 | Colosseum 83,14 |
| `$B7B7` | `$3B7` | h | special block |  | special block, ceiling, left end (100%) |  | 1 | 1 | HalfieClimb 28,42 |
| `$B3B7` | `$3B7` | - | special block |  | special block, ceiling, right end (100%) |  | 1 | 1 | HalfieClimb 30,42 |
| `$B1E8` | `$1E8` | - | special block |  | special block, fill (46%) | special block, ceiling 20%, special block, wall facing right 12% | 54 | 1 | BotwoonETank 50,8 |
| `$B20B` | `$20B` | - | special block |  | special block, ground (100%) |  | 5 | 2 | WestSandHole 6,16 |
| `$B07B` | `$07B` | - | special block |  | special block, thin ledge (100%) |  | 24 | 2 | Pants 21,20 |
| `$B09D` | `$09D` | - | special block |  | special block, thin ledge (100%) |  | 16 | 2 | Aqueduct 87,10 |
| `$B49D` | `$09D` | h | special block |  | special block, thin ledge (100%) |  | 6 | 1 | Aqueduct 72,11 |
| `$B07A` | `$07A` | - | special block |  | special block, thin ledge (100%) |  | 2 | 2 | Pants 21,42 |
| `$B07C` | `$07C` | - | special block |  | special block, thin ledge (100%) |  | 2 | 2 | Pants 22,42 |
| `$B37F` | `$37F` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | HalfieClimb 29,42 |
| `$B0BE` | `$0BE` | - | special block |  | special block, thin wall (100%) |  | 7 | 2 | BotwoonHallway 15,11 |
| `$B0BD` | `$0BD` | - | special block |  | special block, thin wall (100%) |  | 4 | 2 | BotwoonHallway 53,11 |
| `$B8BD` | `$0BD` | v | special block |  | special block, thin wall (100%) |  | 2 | 1 | BotwoonHallway 53,12 |
| `$B39F` | `$39F` | - | special block |  | special block, thin wall (100%) |  | 1 | 1 | BotwoonHallway 15,12 |
| `$C20B` | `$20B` | - | shootable block |  | shootable block, ground (66%) | shootable block, ground, left end 33% | 3 | 2 | WestSandHole 6,9 |
| `$C09D` | `$09D` | - | shootable block |  | shootable block, thin ledge (100%) |  | 5 | 2 | Aqueduct 7,30 |
| `$C07A` | `$07A` | - | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 2 | Pants 21,51 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | Oasis 6,2 |
| `$C49D` | `$09D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | Aqueduct 8,30 |
| `$C07B` | `$07B` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WestSandHall 3,10 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | BotwoonHallway 6,13 |
| `$C0BD` | `$0BD` | - | shootable block |  | shootable block, thin wall (92%) | shootable block, wall facing left 7% | 13 | 3 | BotwoonHallway 15,3 |
| `$C375` | `$375` | - | shootable block |  | shootable block, thin wall (100%) |  | 12 | 1 | BotwoonHallway 5,3 |
| `$C0BE` | `$0BE` | - | shootable block |  | shootable block, thin wall (100%) |  | 2 | 1 | HalfieClimb 64,42 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 21 | 17 | BugSandHole 14,6 |
| `$C377` | `$377` | - | shootable block |  | shootable block, wall facing left (100%) |  | 3 | 1 | Shaktool 15,6 |
| `$C37A` | `$37A` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | Shaktool 15,7 |
| `$C8BD` | `$0BD` | v | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | Shaktool 15,10 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 23 | 18 | BugSandHole 1,6 |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, thin ledge (50%) | grapple, ceiling 50% | 2 | 2 | Pants 7,51 |
| `$E09B` | `$09B` | - | grapple |  | grapple, thin wall (81%) | grapple, ceiling 5%, grapple, wall facing right 3% | 157 | 4 | Aqueduct 23,3 |
| `$F07A` | `$07A` | - | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | Oasis 4,21 |
| `$F09D` | `$09D` | - | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | Aqueduct 2,7 |
