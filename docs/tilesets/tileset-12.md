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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8116` | `$116` | - | solid |  | ground (50%) | fill 49% | 246 | 6 | WestSandHall 5,14 | `$3116` `$A116` | `$8116` | `$8116` `$811A` | `$8116` `$811A` |
| `$8207` | `$207` | - | solid |  | ground (79%) | fill 17%, wall facing right 1% | 79 | 8 | Toilet 0,110 | `$00FF` `$80FF` | `$8210` `$8E09` | `$8207` `$860E` | `$8207` `$820E` |
| `$816D` | `$16D` | - | solid |  | ground (77%) | fill 22% | 74 | 4 | Pants 15,11 | `$00FF` `$805F` | `$8178` `$8179` | `$816D` `$8163` | `$816D` `$8563` |
| `$860E` | `$20E` | h | solid |  | ground (53%) | fill 46% | 41 | 11 | Toilet 5,111 | `$160C` `$837F` | `$8210` `$8A07` | `$8218` `$820E` | `$8209` `$8207` |
| `$820E` | `$20E` | - | solid |  | ground (51%) | fill 48% | 39 | 10 | Toilet 10,111 | `$837F` `$03C8` | `$8210` `$8A07` | `$8609` `$860E` | `$8218` `$860E` |
| `$8D7C` | `$17C` | hv | solid |  | ground (50%) | fill 50% | 18 | 1 | Shaktool 18,11 | `$00FF` `$A110` | `$8178` `$816E` | `$897C` | `$897C` |
| `$8618` | `$218` | h | solid |  | ground (77%) | fill 22% | 9 | 3 | Butterfly 4,12 | `$07C9` `$03C0` | `$8210` | `$81D6` `$8618` | `$860E` `$85D6` |
| `$877E` | `$37E` | h | solid |  | ground (66%) | fill 33% | 3 | 2 | Colosseum 5,25 | `$026A` `$01DC` | `$81E3` `$81E1` | `$8FB7` `$809E` | `$837E` `$8BB7` |
| `$837E` | `$37E` | - | solid |  | ground (50%) | fill 50% | 2 | 2 | Colosseum 19,26 | `$01D1` `$8136` | `$81E3` `$E09B` | `$877E` | `$8BB7` |
| `$87B9` | `$3B9` | h | solid |  | ground (100%) |  | 1 | 1 | HalfieClimb 14,42 | `$03B9` | `$80BE` | `$837F` | `$81E1` |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 1 | 1 | SpaceJump 2,8 | `$00FF` | `$8466` | `$839F` | `$8445` |
| `$820B` | `$20B` | - | solid |  | ground, left end (53%) | wall facing left 17%, ground 17% | 28 | 7 | Toilet 10,6 | `$00FF` `$03C3` | `$820A` `$1A08` | `$00FF` `$560B` | `$860B` `$8209` |
| `$81D6` | `$1D6` | - | solid |  | ground, left end (96%) | wall facing left 4% | 25 | 11 | BugSandHole 12,13 | `$3280` `$03C1` | `$821A` `$8210` | `$3115` `$3280` | `$8210` `$860E` |
| `$8163` | `$163` | - | solid |  | ground, left end (38%) | wall facing left 38%, fill 19% | 21 | 4 | Pants 14,11 | `$00FF` `$805F` | `$8162` `$8161` | `$00FF` `$805F` | `$816D` `$8161` |
| `$805D` | `$05D` | - | solid |  | ground, left end (50%) | tip 33%, ground, right end 16% | 6 | 3 | WestSandHole 6,5 | `$00FF` | `$860E` `$83BD` | `$00FF` `$8E0A` | `$820A` `$00FF` |
| `$807D` | `$07D` | - | solid |  | ground, left end (50%) | fill 50% | 2 | 2 | Springball 21,25 | `$00FF` `$8449` | `$807B` `$83BE` | `$00FF` `$839F` | `$807E` |
| `$8045` | `$045` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Springball 25,22 | `$00FF` | `$8065` | `$00FF` | `$8046` |
| `$8064` | `$064` | - | solid |  | ground, left end (100%) |  | 1 | 1 | Springball 24,23 | `$00FF` | `$8047` | `$00FF` | `$8065` |
| `$860B` | `$20B` | h | solid |  | ground, right end (62%) | wall facing right 14%, ground 11% | 27 | 8 | Toilet 6,9 | `$00FF` `$07C2` | `$8E0A` `$860A` | `$820B` `$8609` | `$00FF` `$81E6` |
| `$85D6` | `$1D6` | h | solid |  | ground, right end (100%) |  | 25 | 11 | BugSandHole 3,13 | `$3280` `$03C5` | `$861A` `$8210` | `$8210` `$820E` | `$3115` `$3280` |
| `$8563` | `$163` | h | solid |  | ground, right end (48%) | wall facing right 40%, ground 8% | 25 | 4 | Pants 16,11 | `$00FF` `$805F` | `$8562` `$8561` | `$816D` `$8561` | `$00FF` `$805F` |
| `$807F` | `$07F` | - | solid |  | ground, right end (100%) |  | 2 | 2 | Springball 27,25 | `$00FF` | `$807B` `$809E` | `$807E` | `$00FF` |
| `$8046` | `$046` | - | solid |  | ground, right end (100%) |  | 1 | 1 | Springball 26,22 | `$00FF` | `$8066` | `$8045` | `$00FF` |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 1 | 1 | SpaceJump 3,8 | `$00FF` | `$8465` | `$8446` | `$00FF` |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 1 | 1 | SpaceJump 4,9 | `$00FF` | `$8447` | `$8465` | `$00FF` |
| `$8210` | `$210` | - | solid |  | fill (99%) | ceiling 0%, ground 0% | 2383 | 15 | Toilet 12,0 | `$8210` `$8218` | `$8210` `$8A07` | `$8210` `$821A` | `$8210` `$861A` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 2048 | 1 | HalfieClimb 16,0 | `$83FF` | `$83FF` `$81E3` | `$83FF` `$81E1` | `$83FF` |
| `$809E` | `$09E` | - | solid |  | fill (34%) | thin ledge 28%, ceiling 24% | 753 | 11 | Toilet 0,50 | `$00FF` `$81E1` | `$02DC` `$81E1` | `$809E` `$837F` | `$809E` `$837F` |
| `$8179` | `$179` | - | solid |  | fill (97%) | ceiling 2% | 573 | 8 | Toilet 10,138 | `$8177` `$8178` | `$8177` `$8178` | `$8178` `$8177` | `$8177` `$8178` |
| `$8177` | `$177` | - | solid |  | fill (99%) | ceiling 0% | 549 | 8 | Toilet 2,139 | `$8179` `$8178` | `$8179` `$8178` | `$8179` `$8178` | `$8178` `$8179` |
| `$80FF` | `$0FF` | - | solid |  | fill (80%) | wall facing right 10%, wall facing left 9% | 547 | 1 | Toilet 5,2 | `$80FF` `$82DF` | `$80FF` `$809E` | `$80FF` `$07AB` | `$80FF` `$03AB` |
| `$8178` | `$178` | - | solid |  | fill (98%) | ceiling 1% | 533 | 7 | Toilet 4,138 | `$8179` `$8177` | `$8179` `$8177` | `$8177` `$8179` | `$8179` `$8177` |
| `$81E1` | `$1E1` | - | solid |  | fill (85%) | ground 4%, wall facing left 3% | 510 | 11 | Toilet 1,47 | `$81E3` `$809E` | `$81E3` `$809E` | `$81E3` `$81E0` | `$81E3` `$81FC` |
| `$81E3` | `$1E3` | - | solid |  | fill (87%) | wall facing right 3%, ground 3% | 509 | 11 | Toilet 2,47 | `$81E1` `$809E` | `$81E1` `$809E` | `$81E1` `$81F9` | `$81E1` `$81E0` |
| `$837F` | `$37F` | - | solid |  | fill (34%) | ceiling 26%, thin ledge 24% | 341 | 11 | Toilet 3,50 | `$00FF` `$80FF` | `$02DC` `$809E` | `$809E` `$8FB7` | `$809E` `$83B7` |
| `$8173` | `$173` | - | solid |  | fill (98%) | ceiling 1% | 267 | 8 | Toilet 11,138 | `$8179` `$8178` | `$8179` `$8178` | `$8178` `$8179` | `$8177` `$8179` |
| `$8175` | `$175` | - | solid |  | fill (99%) | wall facing left 0% | 263 | 7 | Toilet 3,139 | `$8177` `$8178` | `$8177` `$8179` | `$8179` `$8177` | `$8177` `$8178` |
| `$81F9` | `$1F9` | - | solid |  | fill (86%) | ground 8%, ceiling 3% | 246 | 11 | Toilet 3,48 | `$81E3` `$81F8` | `$815A` `$81F8` | `$8138` `$81F8` | `$81E3` `$81F8` |
| `$8176` | `$176` | - | solid |  | fill (97%) | ceiling 2% | 241 | 8 | Toilet 12,139 | `$8178` `$8179` | `$8178` `$8179` | `$8179` `$8178` | `$8178` `$8177` |
| `$839F` | `$39F` | - | solid |  | fill (34%) | thin wall 29%, wall facing right 18% | 236 | 11 | Toilet 4,55 | `$80BE` `$8FB7` | `$80BE` `$83B7` | `$00FF` `$80BE` | `$00FF` `$81E1` |
| `$805F` | `$05F` | - | solid |  | fill (45%) | tip 9%, ceiling 8% | 236 | 11 | WestSandHall 61,1 | `$00FF` `$88BD` | `$80BD` `$00FF` | `$807B` `$00FF` | `$807B` `$00FF` |
| `$8610` | `$210` | h | solid |  | fill (100%) |  | 235 | 2 | Toilet 0,0 | `$8610` `$85DA` | `$8610` `$85DA` | `$8610` `$85DA` | `$8610` `$85DA` |
| `$81F8` | `$1F8` | - | solid |  | fill (82%) | ground 12%, ceiling 3% | 228 | 11 | Toilet 5,49 | `$81F9` `$81E1` | `$8158` `$81F9` | `$81E1` `$81F9` | `$8136` `$81F9` |
| `$816E` | `$16E` | - | solid |  | fill (91%) | ceiling 8% | 228 | 7 | Toilet 1,144 | `$8177` `$8178` | `$8177` `$8179` | `$8177` `$8179` | `$8177` `$8178` |
| `$81FB` | `$1FB` | - | solid |  | fill (85%) | ceiling 10%, wall facing left 0% | 206 | 11 | Toilet 11,48 | `$8138` `$81F8` | `$81E3` `$8138` | `$815A` `$81FA` | `$81FA` `$81E3` |
| `$81FA` | `$1FA` | - | solid |  | fill (84%) | ceiling 10%, ground 1% | 204 | 11 | Toilet 12,48 | `$8136` `$81E1` | `$8136` `$81F9` | `$81FB` `$81E1` | `$8158` `$81FB` |
| `$8156` | `$156` | - | solid |  | fill (98%) | wall facing right 0%, ground 0% | 202 | 3 | Colosseum 6,0 | `$8156` `$3156` | `$8156` `$815B` | `$8156` `$81FC` | `$8156` `$81FD` |
| `$8138` | `$138` | - | solid |  | fill (82%) | ceiling 10%, ground 6% | 188 | 11 | Toilet 0,48 | `$81E1` `$81FB` | `$81FB` `$8158` | `$8136` `$8139` | `$81F9` `$8136` |
| `$8136` | `$136` | - | solid |  | fill (79%) | ceiling 11%, ground 7% | 186 | 11 | Toilet 1,48 | `$81E3` `$81FA` | `$81FA` `$815A` | `$81F8` `$8138` | `$8138` `$813A` |
| `$81FC` | `$1FC` | - | solid |  | fill (93%) | ceiling 3%, wall facing right 2% | 173 | 10 | Toilet 6,48 | `$81E1` `$81F9` | `$81E1` `$8136` | `$81E1` `$81F9` | `$81FD` `$8156` |
| `$81FD` | `$1FD` | - | solid |  | fill (95%) | wall facing left 1%, ceiling 1% | 163 | 11 | Toilet 15,48 | `$81E3` `$81FA` | `$809E` `$81FA` | `$81FC` `$8156` | `$81E3` `$81F8` |
| `$8158` | `$158` | - | solid |  | fill (93%) | ceiling 4%, wall facing left 0% | 144 | 11 | Toilet 9,48 | `$81F8` `$8138` | `$809E` `$81F8` | `$81FA` `$815A` | `$815A` `$8159` |
| `$815A` | `$15A` | - | solid |  | fill (95%) | ceiling 4% | 142 | 11 | Toilet 10,48 | `$81F9` `$8136` | `$809E` `$81F9` | `$8158` `$8159` | `$81FB` `$8158` |
| `$80BB` | `$0BB` | - | solid |  | fill (54%) | thin wall 18%, wall facing right 14% | 137 | 6 | WestSandHall 1,0 | `$80BB` `$807B` | `$80BB` `$807B` | `$80BB` `$88BD` | `$80BB` `$88BD` |
| `$83B7` | `$3B7` | - | solid |  | fill (56%) | ceiling, right end 25%, ceiling 10% | 125 | 12 | Toilet 6,67 | `$839F` `$80BE` | `$00FF` `$837F` | `$837F` `$809E` | `$00FF` `$87B7` |
| `$8218` | `$218` | - | solid |  | fill (62%) | ground 37% | 121 | 9 | WestSandHole 14,6 | `$809E` `$3115` | `$8210` `$8A07` | `$8218` `$820E` | `$8218` `$860E` |
| `$81E2` | `$1E2` | - | solid |  | fill (82%) | ceiling 10%, ground 4% | 119 | 5 | Colosseum 47,0 | `$81F9` `$81E1` | `$81F9` `$81FA` | `$81F9` `$81E2` | `$81F8` `$81E2` |
| `$8FB7` | `$3B7` | hv | solid |  | fill (67%) | ground, left end 23%, wall facing left 5% | 117 | 12 | Toilet 11,50 | `$00FF` `$809E` | `$839F` `$83B7` | `$00FF` `$81E3` | `$837F` `$809E` |
| `$88BD` | `$0BD` | v | solid |  | fill (28%) | thin wall 28%, wall facing left 23% | 117 | 16 | Toilet 11,52 | `$80BE` `$80BD` | `$805F` `$80BB` | `$00FF` `$80BB` | `$00FF` `$80BB` |
| `$8BB7` | `$3B7` | v | solid |  | fill (61%) | ground, right end 25%, ground 6% | 115 | 12 | Toilet 4,50 | `$00FF` `$837F` | `$839F` `$87B7` | `$837F` `$809E` | `$00FF` `$81E1` |
| `$87B7` | `$3B7` | h | solid |  | fill (47%) | ceiling, left end 25%, ceiling 15% | 112 | 11 | Toilet 9,67 | `$839F` `$80BE` | `$00FF` `$837F` | `$00FF` `$83B7` | `$837F` `$809E` |
| `$81E0` | `$1E0` | - | solid |  | fill (82%) | tip 4%, ground 3% | 111 | 11 | Toilet 0,47 | `$81E3` `$81E1` | `$81E3` `$81E1` | `$81E3` `$80BE` | `$81E1` `$80BE` |
| `$8118` | `$118` | - | solid |  | fill (50%) | ground 45%, ground, right end 2% | 80 | 2 | WestSandHole 4,30 | `$3118` `$8118` | `$8118` | `$8118` `$861A` | `$8118` `$3118` |
| `$897C` | `$17C` | v | solid |  | fill (52%) | ground 47% | 55 | 2 | Toilet 10,137 | `$00FF` `$A110` | `$816E` `$8179` | `$897C` `$8D7C` | `$897C` `$8D7C` |
| `$849D` | `$09D` | h | solid |  | fill (55%) | thin ledge 26%, ceiling 12% | 49 | 9 | Toilet 6,54 | `$00FF` `$81E3` | `$81E1` `$80FF` | `$809E` `$809D` | `$805F` `$81E1` |
| `$8961` | `$161` | v | solid |  | fill (97%) | wall facing left 2% | 47 | 8 | Toilet 11,141 | `$8178` `$8179` | `$8162` `$1960` | `$896D` `$8963` | `$8179` `$8173` |
| `$813A` | `$13A` | - | solid |  | fill (34%) | wall facing right 32%, ceiling 10% | 46 | 8 | Toilet 9,65 | `$81E1` `$81E7` | `$8BB7` `$81EE` | `$8136` `$8139` | `$81E1` `$026A` |
| `$81EC` | `$1EC` | - | solid |  | fill (78%) | ground 13%, ceiling 4% | 46 | 10 | Toilet 0,69 | `$81E3` `$809E` | `$81E3` `$809E` | `$8138` `$81F8` | `$81E1` `$839F` |
| `$8135` | `$135` | - | solid |  | fill (73%) | ceiling 19%, ground 4% | 46 | 9 | Aqueduct 0,8 | `$81E2` `$81E3` | `$02DC` `$81FA` | `$81F8` `$8138` | `$81F9` `$8136` |
| `$809D` | `$09D` | - | solid |  | fill (36%) | thin ledge 36%, ceiling 15% | 44 | 8 | Toilet 5,54 | `$00FF` `$80FF` | `$02C0` `$80FF` | `$805F` `$849D` | `$809E` `$849D` |
| `$81EB` | `$1EB` | - | solid |  | fill (81%) | wall facing left 6%, ground, left end 4% | 44 | 9 | Toilet 9,63 | `$81E1` `$809E` | `$81E1` `$809E` | `$81E3` `$839F` | `$8136` `$81F9` |
| `$8D61` | `$161` | hv | solid |  | fill (100%) |  | 44 | 8 | Toilet 5,138 | `$8179` `$8177` | `$8562` `$8D63` | `$8178` `$8177` | `$896D` `$8D63` |
| `$8E09` | `$209` | hv | solid |  | fill (97%) | wall facing right 2% | 42 | 8 | Toilet 4,1 | `$8210` `$8609` | `$8E0A` `$8E0B` | `$8210` `$820A` | `$8A07` `$1E08` |
| `$809B` | `$09B` | - | solid |  | fill (100%) |  | 42 | 1 | Toilet 1,78 | `$809B` `$88BD` | `$809B` `$80BD` | `$80FF` `$849D` | `$80FF` `$809D` |
| `$81EE` | `$1EE` | - | solid |  | fill (82%) | wall facing right 7%, wall facing left 2% | 40 | 10 | Toilet 5,66 | `$81E3` `$813A` | `$81E3` `$837F` | `$815A` `$81FA` | `$8FB7` `$839F` |
| `$8137` | `$137` | - | solid |  | fill (75%) | ceiling 20%, ground 5% | 40 | 5 | Aqueduct 28,2 | `$A056` `$81FC` | `$81FB` `$02DC` | `$8136` `$8137` | `$8138` `$8137` |
| `$8A18` | `$218` | v | solid |  | fill (58%) | ceiling 41% | 39 | 5 | Toilet 1,46 | `$8210` `$8610` | `$3262` `$81E1` | `$8A18` `$8A0E` | `$8A18` `$8E0E` |
| `$83B9` | `$3B9` | - | solid |  | fill (53%) | wall facing left 46% | 39 | 9 | Aqueduct 1,7 | `$80BE` `$839F` | `$839F` `$80BE` | `$00FF` `$839F` | `$809E` `$837F` |
| `$83B8` | `$3B8` | - | solid |  | fill (51%) | wall facing right 48% | 37 | 8 | Aqueduct 70,6 | `$839F` `$80BE` | `$839F` `$80BE` | `$809E` `$837F` | `$00FF` `$87B7` |
| `$8A09` | `$209` | v | solid |  | fill (97%) | wall facing left 2% | 34 | 6 | Toilet 9,115 | `$8210` `$8209` | `$820A` `$1A08` | `$8A07` `$1A08` | `$8210` `$8E0A` |
| `$81DA` | `$1DA` | - | solid |  | fill (100%) |  | 33 | 1 | Toilet 11,0 | `$81DA` `$8210` | `$81DA` `$8210` | `$820A` `$8215` | `$8210` `$8610` |
| `$83BE` | `$3BE` | - | solid |  | fill (63%) | ground 36% | 30 | 9 | Aqueduct 86,10 | `$00FF` `$81FB` | `$839F` `$80BE` | `$837F` `$809E` | `$837F` `$809E` |
| `$8561` | `$161` | h | solid |  | fill (96%) | wall facing right 3% | 29 | 5 | Toilet 5,137 | `$8562` `$8563` | `$8176` `$8179` | `$8178` `$8175` | `$816D` `$8563` |
| `$81ED` | `$1ED` | - | solid |  | fill (92%) | wall facing left 3%, ceiling, left end 3% | 27 | 9 | Toilet 10,66 | `$81E1` `$8139` | `$8136` `$809E` | `$80BE` `$839F` | `$8158` `$81FB` |
| `$889E` | `$09E` | v | solid |  | fill (74%) | ground 14%, thin ledge 7% | 27 | 2 | WestCactusAlley 0,1 | `$8138` `$81FA` | `$81E3` `$81EC` | `$837F` `$889E` | `$837F` `$889E` |
| `$8209` | `$209` | - | solid |  | fill (96%) | wall facing left 4% | 25 | 7 | Toilet 11,6 | `$820A` `$820B` | `$8A09` `$8210` | `$860E` `$820B` | `$8210` `$8E0A` |
| `$8161` | `$161` | - | solid |  | fill (96%) | wall facing left 4% | 25 | 5 | Toilet 4,137 | `$8162` `$817E` | `$8178` `$8175` | `$816D` `$8163` | `$8178` `$8179` |
| `$8157` | `$157` | - | solid |  | fill (100%) |  | 24 | 7 | Aqueduct 95,5 | `$8136` `$809E` | `$81E0` `$81E1` | `$80BE` `$81FA` | `$81FB` `$8158` |
| `$83BD` | `$3BD` | - | solid |  | fill (77%) | ceiling 22% | 22 | 10 | Toilet 11,58 | `$80BE` `$805D` | `$8218` `$02C2` | `$837F` `$809E` | `$837F` `$809E` |
| `$81EF` | `$1EF` | - | solid |  | fill (90%) | wall facing right 4%, wall facing left 4% | 22 | 8 | Aqueduct 31,3 | `$81E1` `$81FC` | `$81FC` `$81E1` | `$81E3` `$80BE` | `$8156` `$81FD` |
| `$8159` | `$159` | - | solid |  | fill (90%) | ceiling 9% | 21 | 4 | BotwoonHallway 20,1 | `$81F9` `$81F8` | `$81FD` `$B1E8` | `$8158` `$8159` | `$815A` `$8159` |
| `$85DA` | `$1DA` | h | solid |  | fill (100%) |  | 20 | 1 | Toilet 4,0 | `$85DA` `$8610` | `$85DA` `$8610` | `$8610` | `$860A` `$8610` |
| `$8609` | `$209` | h | solid |  | fill (95%) | wall facing right 5% | 20 | 6 | Toilet 4,6 | `$8E0A` `$860A` | `$8E09` `$8210` | `$820A` `$8210` | `$820E` `$860B` |
| `$81F0` | `$1F0` | - | solid |  | fill (73%) | wall facing left 10%, ground 10% | 19 | 8 | Toilet 0,67 | `$81FD` `$81FA` | `$81FD` `$81E3` | `$8156` `$81EF` | `$81E1` `$8FB7` |
| `$81F3` | `$1F3` | - | solid |  | fill (68%) | ceiling 31% | 19 | 9 | Toilet 15,67 | `$81E1` `$81FA` | `$8158` `$815A` | `$8138` `$8135` | `$81F9` `$839F` |
| `$851C` | `$11C` | h | solid |  | fill (57%) | wall facing left 42% | 19 | 6 | WestSandHall 63,14 | `$851C` `$851B` | `$851C` | `$3116` `$8116` | `$8162` `$811C` |
| `$81F2` | `$1F2` | - | solid |  | fill (78%) | wall facing left 5%, ceiling 5% | 19 | 6 | Aqueduct 63,5 | `$8136` `$8138` | `$81E1` `$81E3` | `$81FA` `$80BE` | `$81FB` `$80BE` |
| `$83BA` | `$3BA` | - | solid |  | fill (100%) |  | 18 | 3 | Toilet 4,54 | `$80BE` `$839F` | `$80BE` `$839F` | `$837F` `$809E` | `$809E` `$837F` |
| `$81F1` | `$1F1` | - | solid |  | fill (88%) | ceiling 5%, ground 5% | 17 | 3 | Colosseum 13,1 | `$81FC` `$81F9` | `$81FA` `$81F7` | `$81FC` `$81F1` | `$8156` `$81F1` |
| `$81F5` | `$1F5` | - | solid |  | fill (93%) | wall facing left 6% | 15 | 5 | Toilet 1,63 | `$81FD` `$837F` | `$81FB` `$8158` | `$8156` `$81F4` | `$81F9` `$8136` |
| `$811C` | `$11C` | - | solid |  | fill (66%) | wall facing right 26%, ground 6% | 15 | 4 | WestSandHall 4,14 | `$811C` `$811B` | `$811C` | `$81E3` `$851C` | `$8116` `$A116` |
| `$82DF` | `$2DF` | - | solid |  | fill (92%) | wall facing left 7% | 14 | 1 | Toilet 5,52 | `$82DE` `$809E` | `$80FF` `$849D` | `$80FF` `$80BD` | `$80FF` `$82DD` |
| `$8A0E` | `$20E` | v | solid |  | fill (50%) | ceiling 41%, wall facing right 8% | 12 | 5 | Toilet 0,46 | `$8210` `$8610` | `$3262` `$81E7` | `$8E09` `$8E0E` | `$8A18` `$8A0F` |
| `$82DE` | `$2DE` | - | solid |  | fill (91%) | wall facing left 8% | 12 | 1 | Toilet 5,51 | `$809E` `$837F` | `$82DF` `$80FF` | `$82DE` `$80BE` | `$82DC` `$82DE` |
| `$8E0E` | `$20E` | hv | solid |  | fill (45%) | ceiling 45%, wall facing left 9% | 11 | 5 | Toilet 3,46 | `$8210` `$8610` | `$3262` `$81E6` | `$8A18` `$8E0F` | `$8A09` `$8A0E` |
| `$81F4` | `$1F4` | - | solid |  | fill (81%) | wall facing right 9%, ceiling 9% | 11 | 6 | Toilet 0,63 | `$81FC` `$809E` | `$81FA` `$81FC` | `$81F8` `$8138` | `$8156` `$81F5` |
| `$81F6` | `$1F6` | - | solid |  | fill (100%) |  | 11 | 3 | Aqueduct 66,17 | `$81FC` `$81FD` | `$81FA` `$81E6` | `$81FA` `$815B` | `$8156` `$81F1` |
| `$82C2` | `$2C2` | - | solid |  | fill (90%) | wall facing right 10% | 10 | 1 | Toilet 3,51 | `$809E` `$837F` | `$80FF` | `$80FF` `$82DE` | `$80FF` `$8375` |
| `$82C1` | `$2C1` | - | solid |  | fill (90%) | wall facing right 10% | 10 | 1 | Toilet 10,51 | `$82C0` `$81E3` | `$80FF` `$809D` | `$80FF` `$809B` | `$80FF` `$80BD` |
| `$89D6` | `$1D6` | v | solid |  | fill (55%) | ceiling, left end 22%, wall facing right 11% | 9 | 4 | Toilet 6,136 | `$821A` `$8210` | `$817F` `$3280` | `$817F` `$8118` | `$8210` `$8A18` |
| `$88AD` | `$0AD` | v | solid |  | fill (66%) | wall facing right 33% | 9 | 1 | ThePrecious 0,32 | `$88AD` `$809E` | `$88AD` `$9440` | `$88AD` | `$88AD` `$00FF` |
| `$80AD` | `$0AD` | - | solid |  | fill (77%) | wall facing right 22% | 9 | 1 | ThePrecious 0,42 | `$80AD` `$9C40` | `$80AD` `$81E1` | `$80AD` | `$80AD` `$81E1` |
| `$8975` | `$175` | v | solid |  | fill (100%) |  | 8 | 3 | Toilet 10,139 | `$8179` `$8177` | `$896C` `$8176` | `$8175` `$896B` | `$8177` `$8179` |
| `$807E` | `$07E` | - | solid |  | fill (62%) | ground 37% | 8 | 2 | Springball 22,25 | `$00FF` `$8047` | `$805F` `$807B` | `$807E` `$807D` | `$807E` `$807F` |
| `$82DC` | `$2DC` | - | solid |  | fill (100%) |  | 7 | 1 | Toilet 0,51 | `$809E` `$837F` | `$82DD` `$80FF` | `$82DE` `$82DB` | `$86DE` `$839F` |
| `$86DE` | `$2DE` | h | solid |  | fill (100%) |  | 7 | 1 | Toilet 1,51 | `$809E` `$837F` | `$86DF` `$80FF` | `$82DC` `$809B` | `$80FF` `$80BD` |
| `$82DD` | `$2DD` | - | solid |  | fill (85%) | wall facing left 14% | 7 | 1 | Toilet 0,52 | `$82DC` `$837F` | `$80FF` | `$80FF` `$82DF` | `$86DF` `$80FF` |
| `$823A` | `$23A` | - | solid |  | fill (100%) |  | 7 | 1 | Toilet 5,117 | `$823A` `$8210` | `$823A` `$8210` | `$8210` | `$860A` |
| `$8DD6` | `$1D6` | hv | solid |  | fill (71%) | ceiling, right end 28% | 7 | 4 | Toilet 3,136 | `$861A` `$8210` | `$817E` `$3280` | `$8210` `$8A18` | `$817E` `$8118` |
| `$817E` | `$17E` | - | solid |  | fill (71%) | wall facing left 14%, ground 14% | 7 | 2 | Toilet 4,136 | `$8A18` `$8DD6` | `$8161` `$8162` | `$8DD6` `$805F` | `$897C` `$8161` |
| `$856E` | `$16E` | h | solid |  | fill (100%) |  | 7 | 3 | WestSandHall 33,0 | `$816E` `$8178` | `$8147` `$8178` | `$8173` `$8178` | `$8178` `$8175` |
| `$81E4` | `$1E4` | - | solid |  | fill (57%) | wall facing left 28%, ceiling, left end 14% | 7 | 3 | HalfieClimb 0,44 | `$81E6` `$81E7` | `$81E7` `$8137` | `$A056` `$00FF` | `$81E1` `$80BE` |
| `$86DF` | `$2DF` | h | solid |  | fill (100%) |  | 6 | 1 | Toilet 1,52 | `$86DE` | `$80FF` | `$82DD` `$80FF` | `$80FF` `$88BD` |
| `$860F` | `$20F` | h | solid |  | fill (100%) |  | 6 | 4 | Toilet 4,111 | `$160D` `$860D` | `$8210` | `$8210` | `$860E` `$160E` |
| `$820F` | `$20F` | - | solid |  | fill (100%) |  | 6 | 4 | Toilet 11,111 | `$120D` `$820D` | `$8210` | `$820E` `$120E` | `$8210` |
| `$817F` | `$17F` | - | solid |  | fill (83%) | wall facing right 16% | 6 | 1 | Toilet 5,136 | `$89D6` `$8A18` | `$8561` `$857B` | `$8561` `$817E` | `$89D6` `$03A3` |
| `$8607` | `$207` | h | solid |  | fill (50%) | ground 50% | 6 | 5 | BugSandHole 0,10 | `$00FF` `$9C40` | `$8210` `$8A07` | `$820B` `$860E` | `$820E` `$860B` |
| `$81F7` | `$1F7` | - | solid |  | fill (83%) | wall facing right 16% | 6 | 4 | Aqueduct 75,34 | `$8136` `$81FD` | `$81FB` `$81E1` | `$8156` `$81FC` | `$8158` `$81FB` |
| `$82DB` | `$2DB` | - | solid |  | fill (60%) | wall facing left 20%, wall facing right 20% | 5 | 1 | Toilet 9,51 | `$809E` `$81FB` | `$80FF` | `$86C2` `$07AB` | `$82C1` `$82DE` |
| `$8D75` | `$175` | hv | solid |  | fill (100%) |  | 5 | 3 | Toilet 5,145 | `$8176` `$8175` | `$8173` `$8575` | `$8178` `$816E` | `$8177` `$8D6B` |
| `$81E9` | `$1E9` | - | solid |  | fill (100%) |  | 5 | 3 | Colosseum 3,2 | `$81FC` `$81F8` | `$81FB` `$81E3` | `$81F8` `$81F3` | `$81FB` `$81F2` |
| `$82C0` | `$2C0` | - | solid |  | fill (100%) |  | 4 | 1 | Toilet 10,55 | `$837F` `$809D` | `$82C1` | `$86C2` `$809B` | `$80BE` `$82DF` |
| `$817B` | `$17B` | - | solid |  | fill (100%) |  | 4 | 1 | Toilet 0,140 | `$817B` `$817E` | `$817B` `$8177` |  | `$8179` `$8173` |
| `$8575` | `$175` | h | solid |  | fill (100%) |  | 4 | 1 | Toilet 5,142 | `$856C` `$8D75` | `$8176` `$8179` | `$8175` `$816E` | `$856B` |
| `$86C2` | `$2C2` | h | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | Toilet 1,55 | `$809E` `$837F` | `$80FF` | `$80FF` `$0BB2` | `$82DB` `$82C0` |
| `$86C0` | `$2C0` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 14,55 | `$809E` `$837F` | `$86C1` | `$82DB` `$86DE` | `$82DF` `$80BE` |
| `$86C1` | `$2C1` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 14,56 | `$86C0` | `$80FF` | `$80FF` `$86DF` | `$80FF` `$839F` |
| `$857B` | `$17B` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 13,139 | `$817F` `$857B` | `$8561` `$857B` | `$8176` `$8178` | `$89D6` |
| `$856C` | `$16C` | h | solid |  | fill (100%) |  | 3 | 1 | Toilet 5,141 | `$8562` `$8560` | `$8575` | `$8177` `$8173` | `$856A` |
| `$81EA` | `$1EA` | - | solid |  | fill (66%) | wall facing left 33% | 3 | 3 | Aqueduct 16,28 | `$813A` `$837F` | `$81FA` `$81FC` | `$81ED` `$815A` | `$80BE` `$81F9` |
| `$856D` | `$16D` | h | solid |  | fill (100%) |  | 3 | 1 | Springball 1,11 | `$805F` `$807B` | `$8179` `$8177` | `$8561` `$8163` | `$816D` `$856D` |
| `$896C` | `$16C` | v | solid |  | fill (100%) |  | 2 | 1 | Toilet 10,140 | `$8975` | `$8960` `$8162` | `$896A` | `$8175` `$8177` |
| `$8960` | `$160` | v | solid |  | fill (100%) |  | 2 | 1 | Toilet 10,141 | `$896C` `$8162` | `$80FF` | `$80FF` `$17A6` | `$8961` |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 2 | 1 | Toilet 10,145 | `$8162` | `$8175` | `$816A` | `$8175` `$8173` |
| `$8E07` | `$207` | hv | solid |  | fill (100%) |  | 2 | 2 | BugSandHole 0,5 | `$8210` | `$9440` `$9040` | `$8A0B` | `$8E0B` |
| `$8E0F` | `$20F` | hv | solid |  | fill (100%) |  | 2 | 1 | BelowBotwoonETank 17,2 | `$8210` | `$1E0D` | `$8210` | `$8E0E` |
| `$8A0F` | `$20F` | v | solid |  | fill (100%) |  | 2 | 1 | BelowBotwoonETank 23,2 | `$8210` | `$1A0D` | `$8A0E` | `$8210` |
| `$8A13` | `$213` | v | solid |  | fill (100%) |  | 1 | 1 | Toilet 11,1 | `$81DA` | `$821A` | `$8A12` | `$8210` |
| `$8E13` | `$213` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,2 | `$8610` | `$8E1A` | `$8610` | `$8E12` |
| `$8E12` | `$212` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,2 | `$8E09` | `$8E19` | `$8E13` | `$80FF` |
| `$8E1A` | `$21A` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,3 | `$8E13` | `$861A` | `$8610` | `$8E19` |
| `$8E19` | `$219` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,3 | `$8E12` | `$8619` | `$8E1A` | `$80FF` |
| `$8619` | `$219` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,4 | `$8E19` | `$8612` | `$861A` | `$80FF` |
| `$8613` | `$213` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,5 | `$861A` | `$8610` | `$8610` | `$8612` |
| `$8612` | `$212` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,5 | `$8619` | `$8609` | `$8613` | `$80FF` |
| `$8608` | `$208` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,6 | `$80FF` | `$860A` | `$8609` | `$1BA6` |
| `$863B` | `$23B` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,45 | `$8610` | `$8E0E` | `$8610` | `$8609` |
| `$823B` | `$23B` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 10,45 | `$81DA` | `$8A0E` | `$8209` | `$8210` |
| `$860D` | `$20D` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,110 | `$80FF` | `$860F` | `$8207` | `$860C` |
| `$860C` | `$20C` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,110 | `$80FF` | `$860E` | `$860D` | `$80FF` |
| `$820C` | `$20C` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 10,110 | `$80FF` | `$820E` | `$80FF` | `$820D` |
| `$820D` | `$20D` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 11,110 | `$80FF` | `$820F` | `$820C` | `$8207` |
| `$8160` | `$160` | - | solid |  | fill (100%) |  | 1 | 1 | Toilet 10,143 | `$80FF` | `$8162` | `$80FF` | `$8161` |
| `$8D71` | `$171` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,148 | `$8179` | `$8D65` | `$8175` | `$8971` |
| `$8D65` | `$165` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 5,149 | `$8D71` | `$80FF` | `$896D` | `$8965` |
| `$8D60` | `$160` | hv | solid |  | fill (100%) |  | 1 | 1 | Toilet 3,150 | `$8D61` | `$80FF` | `$8D61` | `$80FF` |
| `$8560` | `$160` | h | solid |  | fill (100%) |  | 1 | 1 | Toilet 4,155 | `$80FF` | `$856C` | `$8561` | `$80FF` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 1 | 1 | Springball 25,23 | `$8045` | `$8048` | `$8064` | `$8066` |
| `$8048` | `$048` | - | solid |  | fill (100%) |  | 1 | 1 | Springball 25,24 | `$8065` | `$807E` | `$8047` | `$8049` |
| `$877F` | `$37F` | h | solid |  | fill (100%) |  | 1 | 1 | ThePrecious 13,15 | `$809E` | `$8BB7` | `$83B9` | `$809E` |
| `$81E8` | `$1E8` | - | solid |  | fill (100%) |  | 1 | 1 | HalfieClimb 10,47 | `$837F` |  | `$80BE` | `$88BD` |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 2,9 | `$8446` | `$8449` | `$83B7` | `$8465` |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 3,9 | `$8445` | `$8448` | `$8466` | `$8464` |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 2,10 | `$8466` | `$807D` | `$8BB7` | `$8448` |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 1 | 1 | SpaceJump 3,10 | `$8465` | `$807E` | `$8449` | `$8447` |
| `$896D` | `$16D` | v | solid |  | ceiling (68%) | fill 31% | 104 | 8 | Toilet 4,149 | `$8179` `$8177` | `$00FF` `$805F` | `$896D` `$8D61` | `$896D` `$8961` |
| `$815B` | `$15B` | - | solid |  | ceiling (91%) | thin ledge 8% | 94 | 3 | Colosseum 6,2 | `$8156` `$3156` | `$015C` | `$815B` `$81FA` | `$815B` `$81FB` |
| `$8A07` | `$207` | v | solid |  | ceiling (96%) | fill 3% | 88 | 6 | BugSandHole 3,3 | `$8210` `$860E` | `$00FF` `$9440` | `$8A07` `$8E09` | `$8A07` `$8A09` |
| `$817C` | `$17C` | - | solid |  | ceiling (50%) | fill 50% | 52 | 1 | Shaktool 17,4 | `$8179` `$8176` | `$00FF` `$A110` | `$817C` `$857C` | `$817C` `$857C` |
| `$8D6D` | `$16D` | hv | solid |  | ceiling (65%) | fill 34% | 26 | 4 | Pants 29,34 | `$8179` `$8176` | `$00FF` `$805F` | `$896D` `$8D6D` | `$8D6D` `$8961` |
| `$857C` | `$17C` | h | solid |  | ceiling (50%) | fill 50% | 18 | 1 | Shaktool 18,4 | `$8178` | `$00FF` `$A110` | `$817C` | `$817C` |
| `$813D` | `$13D` | - | solid |  | ceiling (100%) |  | 3 | 2 | Aqueduct 82,33 | `$81E1` `$81EB` | `$02DE` `$02DB` | `$83B7` `$80BD` | `$8158` `$81F7` |
| `$897E` | `$17E` | v | solid |  | ceiling (50%) | fill 50% | 2 | 1 | Shaktool 16,4 | `$8961` | `$00FF` `$A110` | `$805F` | `$817C` |
| `$8963` | `$163` | v | solid |  | ceiling, left end (38%) | wall facing left 32%, fill 25% | 31 | 6 | WestSandHall 43,3 | `$8162` `$8961` | `$00FF` `$805F` | `$00FF` `$88BD` | `$896D` `$8961` |
| `$8A0B` | `$20B` | v | solid |  | ceiling, left end (69%) | wall facing left 15%, ceiling 7% | 13 | 5 | BugSandHole 14,5 | `$820A` `$8A09` | `$00FF` `$C00C` | `$00FF` `$3262` | `$8A07` `$8E0B` |
| `$8149` | `$149` | - | solid |  | ceiling, left end (100%) |  | 10 | 2 | WestSandHall 7,2 | `$8173` `$816E` | `$00FF` | `$3148` | `$8961` `$8147` |
| `$8E0B` | `$20B` | hv | solid |  | ceiling, right end (57%) | wall facing right 19%, ceiling 14% | 21 | 8 | Toilet 5,1 | `$8E09` `$8E0A` | `$00FF` `$C40C` | `$8A07` `$8E09` | `$00FF` `$DA0B` |
| `$8147` | `$147` | - | solid |  | ceiling, right end (100%) |  | 10 | 2 | WestSandHall 5,2 | `$816E` `$8177` | `$00FF` | `$8D61` `$8149` | `$3148` |
| `$81E5` | `$1E5` | - | solid |  | ceiling, right end (80%) | wall facing right 20% | 5 | 2 | Colosseum 13,3 | `$81FA` `$81F2` | `$015C` `$026A` | `$81E3` `$81EC` | `$015C` `$026A` |
| `$820A` | `$20A` | - | solid |  | wall facing left (92%) | fill 7% | 224 | 6 | Toilet 10,0 | `$820A` `$8A09` | `$820A` `$8209` | `$00FF` `$3262` | `$8E0A` `$8210` |
| `$8162` | `$162` | - | solid |  | wall facing left (50%) | fill 49% | 160 | 8 | Toilet 9,138 | `$8162` `$8961` | `$8162` `$8963` | `$00FF` `$805F` | `$8179` `$8178` |
| `$821A` | `$21A` | - | solid |  | wall facing left (81%) | fill 17%, ceiling, left end 0% | 138 | 13 | Toilet 11,2 | `$821A` `$81D6` | `$821A` `$8210` | `$3280` `$07A3` | `$8210` `$81DA` |
| `$81E6` | `$1E6` | - | solid |  | wall facing left (50%) | ceiling, left end 16%, ground, left end 14% | 67 | 7 | Toilet 3,47 | `$8139` `$813B` | `$813B` `$81C4` | `$026A` `$00FF` | `$81E7` `$81F8` |
| `$8139` | `$139` | - | solid |  | wall facing left (48%) | fill 26%, ceiling, left end 6% | 50 | 8 | Toilet 10,65 | `$81E3` `$81E6` | `$81E6` `$81C4` | `$026A` `$813A` | `$8138` `$813A` |
| `$81C4` | `$1C4` | - | solid |  | wall facing left (55%) | ceiling, left end 29%, fill 14% | 27 | 3 | Colosseum 10,3 | `$81E6` `$8139` | `$81E6` `$026A` | `$015C` `$026A` | `$81FB` `$8158` |
| `$813B` | `$13B` | - | solid |  | wall facing left (52%) | fill 31%, ceiling 5% | 19 | 4 | Aqueduct 95,7 | `$81E6` `$81E0` | `$81E6` `$81E0` | `$839F` `$026A` | `$81F9` `$8136` |
| `$8375` | `$375` | - | solid |  | wall facing left (45%) | fill 27%, wall facing right 27% | 11 | 3 | Toilet 4,51 | `$805F` `$88BD` | `$805F` `$80BD` | `$0276` `$8D63` | `$8162` `$80FF` |
| `$81C5` | `$1C5` | - | solid |  | wall facing left (72%) | ground, left end 18%, ceiling, left end 9% | 11 | 3 | Colosseum 76,3 | `$81E6` `$00FF` | `$81E6` `$8139` | `$026A` `$00FF` | `$8136` `$81F9` |
| `$8215` | `$215` | - | solid |  | wall facing left (80%) | fill 20% | 10 | 3 | Toilet 9,10 | `$820A` `$820B` | `$821A` `$89D6` | `$07A3` `$03E1` | `$8210` `$81DA` |
| `$8A15` | `$215` | v | solid |  | wall facing left (77%) | fill 22% | 9 | 2 | Toilet 11,4 | `$821A` | `$820A` `$8A0B` | `$07A3` `$8A14` | `$8210` `$81DA` |
| `$851B` | `$11B` | h | solid |  | wall facing left (100%) |  | 8 | 6 | WestSandHall 63,13 | `$80BE` `$839F` | `$851C` | `$3115` | `$8162` `$81E0` |
| `$81C6` | `$1C6` | - | solid |  | wall facing left (100%) |  | 4 | 2 | Colosseum 28,3 | `$81F6` `$8139` | `$81E6` `$8139` | `$015C` `$026A` | `$81FD` `$81C9` |
| `$8219` | `$219` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 10,2 | `$8A12` `$8219` | `$8219` `$8A14` | `$0BE3` | `$821A` |
| `$896B` | `$16B` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,139 | `$8162` `$8961` | `$896A` | `$07A3` | `$8975` |
| `$896A` | `$16A` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,140 | `$896B` | `$80FF` `$87A4` | `$07A3` `$07A2` | `$896C` |
| `$816A` | `$16A` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,145 | `$80FF` | `$816B` | `$07A3` `$03E1` | `$816C` |
| `$816B` | `$16B` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Toilet 9,146 | `$816A` | `$8161` `$8162` | `$07A3` `$03E3` | `$8175` |
| `$8A12` | `$212` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 10,1 | `$820A` | `$8219` | `$0BE3` | `$8A13` |
| `$8A14` | `$214` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 10,4 | `$8219` | `$80FF` | `$0BE1` | `$8A15` |
| `$8FA4` | `$3A4` | hv | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 9,7 | `$1FA6` | `$820B` | `$0FA5` | `$820A` |
| `$87A4` | `$3A4` | h | solid |  | wall facing left (100%) |  | 1 | 1 | Toilet 9,152 | `$896A` | `$17A6` | `$07A5` | `$8162` |
| `$8047` | `$047` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Springball 24,24 | `$8064` | `$807E` | `$00FF` | `$8048` |
| `$8E0A` | `$20A` | hv | solid |  | wall facing right (93%) | fill 6% | 177 | 2 | WestSandHole 21,3 | `$8E0A` `$8E09` | `$8E0A` `$8609` | `$820A` `$8210` | `$00FF` `$3262` |
| `$861A` | `$21A` | h | solid |  | wall facing right (83%) | fill 14%, ceiling, right end 0% | 135 | 11 | Toilet 3,4 | `$861A` `$85D6` | `$861A` `$8210` | `$8210` `$8610` | `$3280` `$03A3` |
| `$8562` | `$162` | h | solid |  | wall facing right (70%) | fill 29% | 133 | 7 | Toilet 5,139 | `$8562` `$8D61` | `$8562` `$8D63` | `$8179` `$8178` | `$00FF` `$805F` |
| `$81E7` | `$1E7` | - | solid |  | wall facing right (56%) | ceiling, right end 15%, fill 13% | 60 | 5 | Toilet 4,47 | `$81C7` `$81E7` | `$81E7` `$81C8` | `$81E6` `$81F9` | `$026A` `$015C` |
| `$860A` | `$20A` | h | solid |  | wall facing right (88%) | fill 11% | 42 | 5 | Toilet 5,0 | `$860A` `$860B` | `$860A` `$8615` | `$85DA` `$8210` | `$03A3` `$00FF` |
| `$8D63` | `$163` | hv | solid |  | wall facing right (40%) | ceiling, right end 31%, fill 17% | 35 | 7 | Toilet 6,138 | `$8562` `$8D61` | `$00FF` `$805F` | `$8D61` `$896D` | `$00FF` `$805F` |
| `$81C7` | `$1C7` | - | solid |  | wall facing right (56%) | ceiling, right end 26%, fill 17% | 23 | 2 | Colosseum 21,3 | `$81FA` `$813A` | `$81E7` `$015C` | `$81FA` `$815A` | `$015C` `$026A` |
| `$84BE` | `$0BE` | h | solid |  | wall facing right (40%) | wall facing left 35%, fill 25% | 20 | 1 | ThePrecious 3,15 | `$84BE` `$839F` | `$84BE` `$839F` | `$00FF` `$839F` | `$00FF` `$839F` |
| `$813C` | `$13C` | - | solid |  | wall facing right (50%) | fill 28%, ceiling 7% | 14 | 2 | Aqueduct 30,2 | `$81E7` `$81E0` | `$81E7` `$81EE` | `$81F8` `$8138` | `$80BE` `$026A` |
| `$81C8` | `$1C8` | - | solid |  | wall facing right (76%) | ground, right end 15%, fill 7% | 13 | 2 | Colosseum 77,3 | `$81E7` `$81FA` | `$81E7` `$813A` | `$81F8` `$81C5` | `$026A` `$015C` |
| `$8615` | `$215` | h | solid |  | wall facing right (87%) | fill 12% | 8 | 2 | Toilet 6,12 | `$860A` `$860B` | `$861A` | `$8610` `$8210` | `$03A3` `$8FB7` |
| `$81C9` | `$1C9` | - | solid |  | wall facing right (87%) | ceiling, right end 12% | 8 | 3 | Colosseum 31,3 | `$813A` `$81FA` | `$81E7` `$02DB` | `$81FC` `$81C6` | `$015C` `$026A` |
| `$8E15` | `$215` | hv | solid |  | wall facing right (100%) |  | 6 | 1 | Toilet 6,14 | `$861A` | `$860A` | `$8610` `$8210` | `$03A3` `$07E1` |
| `$811B` | `$11B` | - | solid |  | wall facing right (100%) |  | 5 | 3 | Oasis 0,29 | `$80BE` `$8FB7` | `$811C` | `$81EE` `$81E0` | `$3115` |
| `$856B` | `$16B` | h | solid |  | wall facing right (75%) | fill 25% | 4 | 1 | Toilet 6,142 | `$856A` `$8D6B` | `$8562` `$8561` | `$8575` | `$03A3` `$80FF` |
| `$856A` | `$16A` | h | solid |  | wall facing right (66%) | fill 33% | 3 | 1 | Toilet 6,141 | `$80FF` | `$856B` | `$856C` | `$03A3` `$80FF` |
| `$8BA4` | `$3A4` | v | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,7 | `$1BA6` | `$80FF` | `$860A` | `$0BA5` |
| `$8D6B` | `$16B` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,145 | `$8562` | `$856B` | `$8D75` | `$03A3` |
| `$8971` | `$171` | v | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,148 | `$8561` | `$8965` | `$8D71` | `$0173` |
| `$8965` | `$165` | v | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,149 | `$8971` | `$80FF` | `$8D65` | `$096D` |
| `$83A4` | `$3A4` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Toilet 6,152 | `$80FF` | `$13A6` | `$80FF` | `$03A5` |
| `$8066` | `$066` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Springball 26,23 | `$8046` | `$8049` | `$8065` | `$00FF` |
| `$8049` | `$049` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Springball 26,24 | `$8066` | `$807E` | `$8048` | `$00FF` |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 1 | 1 | SpaceJump 4,10 | `$8464` | `$807E` | `$8448` | `$00FF` |
| `$807B` | `$07B` | - | solid |  | thin ledge (49%) | fill 23%, ceiling 22% | 144 | 7 | WestSandHall 62,1 | `$00FF` `$80BB` | `$00FF` `$80BB` | `$805F` `$807B` | `$805F` `$807B` |
| `$807A` | `$07A` | - | solid |  | thin ledge (83%) | fill 16% | 6 | 4 | Oasis 13,8 | `$00FF` `$80BB` | `$0273` `$0275` | `$805F` `$507C` | `$807B` |
| `$807C` | `$07C` | - | solid |  | thin ledge (100%) |  | 3 | 2 | Oasis 3,21 | `$00FF` | `$0676` `$0276` | `$807B` | `$F07A` `$805F` |
| `$80BE` | `$0BE` | - | solid |  | thin wall (35%) | fill 29%, wall facing left 17% | 378 | 18 | Toilet 11,55 | `$839F` `$80BE` | `$80BE` `$839F` | `$00FF` `$81E3` | `$00FF` `$81E1` |
| `$80BD` | `$0BD` | - | solid |  | thin wall (36%) | fill 22%, wall facing left 21% | 148 | 16 | Toilet 11,51 | `$805F` `$80BB` | `$80BE` `$88BD` | `$00FF` `$80BB` | `$00FF` `$80BB` |
| `$811A` | `$11A` | - | solid |  | thin wall (50%) | fill 46%, wall facing right 1% | 67 | 6 | WestSandHall 19,14 | `$811A` `$8119` | `$811A` | `$3116` `$8116` | `$3116` `$8116` |
| `$8119` | `$119` | - | solid |  | thin wall (96%) | wall facing left 3% | 32 | 6 | WestSandHall 19,13 | `$80BE` `$80BD` | `$811A` | `$3115` | `$3115` |
| `$8CBD` | `$0BD` | hv | solid |  | thin wall (66%) | wall facing right 16%, wall facing left 16% | 6 | 2 | Colosseum 3,11 | `$8BB7` `$8FB7` | `$E09B` `$81E0` | `$015C` `$026A` | `$026D` `$026B` |
| `$84BD` | `$0BD` | h | solid |  | thin wall (66%) | wall facing right 33% | 3 | 1 | Colosseum 3,4 | `$81FB` `$E09B` | `$83B7` `$88BD` | `$81F3` `$026D` | `$026B` `$015C` |
| `$8377` | `$377` | - | solid |  | thin wall (100%) |  | 2 | 1 | Botwoon 15,9 | `$8378` `$8376` | `$8376` `$88BD` | `$00FF` | `$00FF` |
| `$8777` | `$377` | h | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,5 | `$80BD` | `$8F76` | `$02C1` | `$00FF` |
| `$8F76` | `$376` | hv | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,6 | `$8777` | `$8B77` | `$00FF` | `$00FF` |
| `$8B77` | `$377` | v | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,7 | `$8F76` | `$8378` | `$00FF` | `$00FF` |
| `$8378` | `$378` | - | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,8 | `$8B77` | `$8377` | `$00FF` | `$00FF` |
| `$8376` | `$376` | - | solid |  | thin wall (100%) |  | 1 | 1 | Botwoon 15,10 | `$8377` | `$8377` | `$00FF` | `$00FF` |
| `$815E` | `$15E` | - | solid |  | tip (100%) |  | 3 | 2 | WestSandHall 24,2 | `$8177` `$8178` | `$00FF` | `$3148` | `$3148` |
| `$813F` | `$13F` | - | solid |  | tip (50%) | thin ledge 50% | 2 | 1 | Aqueduct 67,29 | `$06DF` `$02DB` | `$8138` `$02C0` | `$00FF` `$839F` | `$00FF` `$8139` |
| `$1207` | `$207` | - | slope | `$13` | slope, ground (100%) |  | 13 | 3 | Aqueduct 34,46 | `$00FF` `$03C8` | `$8210` | `$1207` `$8207` | `$1207` `$160D` |
| `$120E` | `$20E` | - | slope | `$13` | slope, ground (83%) | slope 16% | 6 | 3 | Aqueduct 42,47 | `$03C6` `$120C` | `$8210` | `$1207` `$1607` | `$85D6` `$820F` |
| `$160D` | `$20D` | h | slope | `$57` | slope, ground (100%) |  | 5 | 3 | Aqueduct 36,46 | `$00FF` | `$860F` | `$1207` `$1607` | `$160C` |
| `$160C` | `$20C` | h | slope | `$56` | slope, ground (100%) |  | 5 | 3 | Aqueduct 37,46 | `$00FF` | `$860E` `$160E` | `$160D` | `$00FF` `$03C9` |
| `$120C` | `$20C` | - | slope | `$16` | slope, ground (100%) |  | 5 | 3 | Aqueduct 42,46 | `$00FF` | `$820E` `$120E` | `$00FF` `$03C1` | `$120D` |
| `$120D` | `$20D` | - | slope | `$17` | slope, ground (100%) |  | 5 | 3 | Aqueduct 43,46 | `$00FF` | `$820F` | `$120C` | `$1207` `$1607` |
| `$160E` | `$20E` | h | slope | `$13` | slope, ground (75%) | slope 25% | 4 | 3 | Aqueduct 37,47 | `$160C` `$03C5` | `$8210` | `$860F` `$81D6` | `$1207` `$1607` |
| `$1607` | `$207` | h | slope | `$13` | slope, ground (100%) |  | 2 | 1 | BelowBotwoonETank 35,11 | `$00FF` | `$8210` | `$120D` `$160E` | `$120E` `$160D` |
| `$1BA8` | `$3A8` | v | slope | `$5B` | slope, ground (100%) |  | 1 | 1 | Toilet 6,5 | `$0FE1` | `$1BA6` | `$80FF` | `$0BA9` |
| `$1FA8` | `$3A8` | hv | slope | `$1B` | slope, ground (100%) |  | 1 | 1 | Toilet 9,5 | `$0BE1` | `$1FA6` | `$0FA9` | `$80FF` |
| `$121F` | `$21F` | - | slope | `$57` | slope, ground (100%) |  | 1 | 1 | Aqueduct 39,47 | `$03BB` |  | `$1207` | `$161F` |
| `$161F` | `$21F` | h | slope | `$17` | slope, ground (100%) |  | 1 | 1 | Aqueduct 40,47 | `$07BB` |  | `$121F` | `$1207` |
| `$1608` | `$208` | h | slope | `$52` | slope, ground (100%) |  | 1 | 1 | BelowBotwoonETank 17,11 | `$00FF` | `$1609` | `$1207` | `$00FF` |
| `$1208` | `$208` | - | slope | `$12` | slope, ground (100%) |  | 1 | 1 | BotwoonETank 61,11 | `$00FF` | `$820E` | `$07C9` | `$120E` |
| `$1E08` | `$208` | hv | slope | `$D2` | slope, ceiling (100%) |  | 23 | 6 | BugSandHole 2,4 | `$8E0A` `$8E09` | `$00FF` | `$1A08` `$8E09` | `$00FF` `$3262` |
| `$1A08` | `$208` | v | slope | `$92` | slope, ceiling (100%) |  | 22 | 5 | BugSandHole 13,4 | `$820A` `$8A09` | `$00FF` | `$00FF` `$3262` | `$1E08` `$8A09` |
| `$1960` | `$160` | v | slope | `$92` | slope, ceiling (100%) |  | 12 | 4 | WestSandHall 35,3 | `$8961` `$8162` | `$00FF` | `$00FF` | `$196D` `$8D63` |
| `$1D60` | `$160` | hv | slope | `$D2` | slope, ceiling (100%) |  | 10 | 4 | WestSandHall 4,3 | `$8D61` `$8562` | `$00FF` | `$1963` `$8963` | `$00FF` |
| `$1A07` | `$207` | v | slope | `$93` | slope, ceiling (100%) |  | 7 | 1 | BelowBotwoonETank 16,3 | `$8210` | `$00FF` | `$1A0D` `$1A07` | `$1E0D` `$1A07` |
| `$196D` | `$16D` | v | slope | `$93` | slope, ceiling (100%) |  | 4 | 2 | EastSandHall 44,3 | `$8179` `$8175` | `$00FF` | `$1960` | `$8961` `$1D60` |
| `$1963` | `$163` | v | slope | `$93` | slope, ceiling (100%) |  | 2 | 2 | WestSandHall 3,3 | `$8162` | `$00FF` | `$80BD` `$80BE` | `$1D60` |
| `$1D63` | `$163` | hv | slope | `$93` | slope, ceiling (100%) |  | 2 | 2 | WestSandHall 60,3 | `$8562` | `$00FF` | `$1960` | `$80BE` `$80BD` |
| `$1D6D` | `$16D` | hv | slope | `$93` | slope, ceiling (100%) |  | 2 | 1 | Pants 24,5 | `$8177` `$8178` | `$00FF` | `$1960` | `$1D60` |
| `$1E0D` | `$20D` | hv | slope | `$D7` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 17,3 | `$8E0F` | `$00FF` | `$1A07` | `$1E0C` |
| `$1E0C` | `$20C` | hv | slope | `$D6` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 18,3 | `$8E0E` | `$00FF` | `$1E0D` | `$00FF` |
| `$1A0C` | `$20C` | v | slope | `$96` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 22,3 | `$8A0E` | `$00FF` | `$00FF` | `$1A0D` |
| `$1A0D` | `$20D` | v | slope | `$97` | slope, ceiling (100%) |  | 2 | 1 | BelowBotwoonETank 23,3 | `$8A0F` | `$00FF` | `$1A0C` | `$1A07` |
| `$13A8` | `$3A8` | - | slope | `$DB` | slope, ceiling (100%) |  | 1 | 1 | Toilet 6,154 | `$13A6` | `$07E1` | `$80FF` | `$03A9` |
| `$17A8` | `$3A8` | h | slope | `$9B` | slope, ceiling (100%) |  | 1 | 1 | Toilet 9,154 | `$17A6` | `$03E1` | `$07A9` | `$80FF` |
| `$1963` | `$163` | v | slope | `$D3` | slope, ceiling (100%) |  | 1 | 1 | Oasis 4,3 | `$8162` | `$00FF` | `$80BD` | `$1D60` |
| `$1BA6` | `$3A6` | v | slope | `$5C` | slope (100%) |  | 1 | 1 | Toilet 6,6 | `$1BA8` | `$8BA4` | `$8608` | `$0BA7` |
| `$1FA6` | `$3A6` | hv | slope | `$1C` | slope (100%) |  | 1 | 1 | Toilet 9,6 | `$1FA8` | `$8FA4` | `$0FA7` | `$820B` |
| `$13A6` | `$3A6` | - | slope | `$DC` | slope (100%) |  | 1 | 1 | Toilet 6,153 | `$83A4` | `$13A8` | `$80FF` | `$03A7` |
| `$17A6` | `$3A6` | h | slope | `$9C` | slope (100%) |  | 1 | 1 | Toilet 9,153 | `$87A4` | `$17A8` | `$07A7` | `$8960` |
| `$1609` | `$209` | h | slope | `$13` | slope (100%) |  | 1 | 1 | BelowBotwoonETank 17,12 | `$1608` | `$8210` | `$8210` | `$160D` |
| `$03C5` | `$3C5` | - | air |  | decoration on ground (100%) |  | 35 | 7 | EastSandHole 21,12 | `$00FF` `$8E0B` | `$85D6` `$809E` | `$00FF` `$03C8` | `$00FF` `$03C1` |
| `$03C8` | `$3C8` | - | air |  | decoration on ground (100%) |  | 28 | 8 | WestSandHole 13,5 | `$00FF` `$02DF` | `$820E` `$860E` | `$00FF` `$03C5` | `$03C5` `$03C0` |
| `$03C1` | `$3C1` | - | air |  | decoration on ground (100%) |  | 25 | 7 | WestSandHole 12,17 | `$00FF` `$8A07` | `$820B` `$809E` | `$00FF` `$03C5` | `$00FF` `$03C5` |
| `$03C0` | `$3C0` | - | air |  | decoration on ground (100%) |  | 20 | 8 | BugSandHole 2,12 | `$00FF` `$02DD` | `$820E` `$809E` | `$03C8` `$00FF` | `$00FF` `$820A` |
| `$03C6` | `$3C6` | - | air |  | decoration on ground (100%) |  | 15 | 6 | WestSandHole 11,8 | `$00FF` `$06DF` | `$860E` `$820E` | `$00FF` `$8E0A` | `$820A` `$03C1` |
| `$07C2` | `$3C2` | h | air |  | decoration on ground (100%) |  | 11 | 5 | WestSandHole 9,15 | `$00FF` `$8A07` | `$860B` `$820E` | `$8E0A` `$03C3` | `$00FF` `$03C5` |
| `$03C2` | `$3C2` | - | air |  | decoration on ground (100%) |  | 11 | 5 | EastSandHole 26,13 | `$00FF` `$8A07` | `$820B` `$83BE` | `$00FF` `$03C7` | `$07C3` `$00FF` |
| `$07C9` | `$3C9` | h | air |  | decoration on ground (100%) |  | 9 | 5 | Aqueduct 78,25 | `$00FF` `$809E` | `$809E` `$860E` | `$03C8` `$03C5` | `$00FF` `$03C5` |
| `$01E3` | `$1E3` | - | air |  | decoration on ground (57%) | decoration 42% | 7 | 3 | Toilet 8,47 | `$01EE` `$81E1` | `$01FA` `$0136` | `$01E1` `$01FD` | `$81E1` `$00FF` |
| `$03C3` | `$3C3` | - | air |  | decoration on ground (100%) |  | 7 | 4 | WestSandHole 8,3 | `$00FF` `$8A07` | `$820B` `$837F` | `$00FF` `$03C2` | `$820A` `$00FF` |
| `$01E1` | `$1E1` | - | air |  | decoration on ground (66%) | decoration 16%, decoration under ceiling 16% | 6 | 3 | Toilet 7,47 | `$81E3` `$0A18` | `$01FD` `$81E0` | `$81E7` `$08BD` | `$01E3` `$81F8` |
| `$01FA` | `$1FA` | - | air |  | decoration on ground (66%) | decoration 33% | 6 | 2 | Toilet 8,48 | `$8136` `$01E3` | `$81E1` `$01F9` | `$01FD` `$81F9` | `$8158` `$01F2` |
| `$03CA` | `$3CA` | - | air |  | decoration on ground (100%) |  | 6 | 4 | BugSandHole 12,12 | `$00FF` `$8E0B` | `$860E` `$81D6` | `$00FF` `$07C5` | `$820A` `$07C5` |
| `$03C9` | `$3C9` | - | air |  | decoration on ground (100%) |  | 6 | 3 | EastSandHole 20,12 | `$00FF` | `$820E` `$81F8` | `$860B` `$5E0B` | `$03C5` `$805D` |
| `$07C5` | `$3C5` | h | air |  | decoration on ground (100%) |  | 5 | 5 | BugSandHole 13,12 | `$00FF` `$8A07` | `$860E` `$820E` | `$03CA` `$00FF` | `$820A` `$03CA` |
| `$03C7` | `$3C7` | - | air |  | decoration on ground (100%) |  | 5 | 3 | WestSandHole 7,5 | `$00FF` | `$860E` `$837F` | `$03C5` `$805D` | `$03C2` `$820A` |
| `$07C3` | `$3C3` | h | air |  | decoration on ground (100%) |  | 5 | 3 | WestSandHole 13,17 | `$00FF` `$8E0B` | `$860B` `$809E` | `$03C1` `$03C2` | `$00FF` `$80BD` |
| `$07C1` | `$3C1` | h | air |  | decoration on ground (100%) |  | 5 | 1 | BotwoonETank 4,10 | `$00FF` | `$81E1` `$81E3` | `$81E7` `$03C5` | `$03C8` `$03C0` |
| `$07C8` | `$3C8` | h | air |  | decoration on ground (100%) |  | 4 | 3 | BugSandHole 3,12 | `$00FF` | `$85D6` `$860E` | `$03C0` `$03C5` | `$03C5` `$00FF` |
| `$07CA` | `$3CA` | h | air |  | decoration on ground (100%) |  | 4 | 4 | WestSandHole 14,22 | `$00FF` | `$820E` `$81D6` | `$860A` `$00FF` | `$03C6` `$03C5` |
| `$01FB` | `$1FB` | - | air |  | decoration on ground (75%) | decoration under ceiling 25% | 4 | 1 | BotwoonETank 55,3 | `$8138` `$81EC` | `$8135` `$01F8` | `$02DB` `$01F2` | `$81FA` `$01E3` |
| `$07C6` | `$3C6` | h | air |  | decoration on ground (100%) |  | 3 | 2 | EastSandHole 20,19 | `$00FF` | `$820E` `$81F8` | `$860B` `$03C0` | `$03C8` `$03C2` |
| `$01F2` | `$1F2` | - | air |  | decoration on ground (66%) | decoration 33% | 3 | 2 | Aqueduct 63,9 | `$0136` `$8137` | `$01E1` `$81F8` | `$00BE` `$01FA` | `$01EE` `$02DB` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 6,1 | `$9C63` | `$CC1D` | `$8562` `$80BE` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 7,1 | `$9C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 8,1 | `$9862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 2 | 2 | Oasis 9,1 | `$9863` | `$581D` | `$0842` | `$8162` `$839F` |
| `$03C4` | `$3C4` | - | air |  | decoration on ground (100%) |  | 2 | 2 | EastSandHole 14,9 | `$00FF` | `$820B` `$8207` | `$00FF` `$03C6` | `$07C2` `$07C8` |
| `$01F6` | `$1F6` | - | air |  | decoration on ground (100%) |  | 2 | 1 | BotwoonETank 64,5 | `$8136` `$81F9` | `$81E1` `$81E2` | `$0157` `$02C0` | `$01F7` `$01FD` |
| `$007B` | `$07B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WestSandHall 3,13 | `$00FF` | `$80BB` | `$805F` | `$011B` |
| `$011B` | `$11B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WestSandHall 4,13 | `$80BE` | `$811C` | `$007B` | `$3115` |
| `$07C4` | `$3C4` | h | air |  | decoration on ground (100%) |  | 1 | 1 | WestSandHole 17,11 | `$00FF` | `$860B` | `$03C3` | `$00FF` |
| `$08BD` | `$0BD` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Aqueduct 62,10 | `$00BE` | `$805F` | `$00FF` | `$01E1` |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 6,14 | `$C41D` | `$9463` | `$83B8` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 7,14 | `$541C` | `$9462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 8,14 | `$501C` | `$9062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonHallway 9,14 | `$501D` | `$9063` | `$0042` | `$83B9` |
| `$01E6` | `$1E6` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 45,5 | `$81F8` | `$81FA` | `$03C8` | `$01FC` |
| `$01F0` | `$1F0` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 47,5 | `$813A` | `$81FB` | `$01FC` | `$01E1` |
| `$0157` | `$157` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 63,5 | `$81F8` | `$81E3` | `$01FA` | `$01F6` |
| `$01F7` | `$1F7` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 65,5 | `$8137` | `$81FA` | `$01F6` | `$02DE` |
| `$07C7` | `$3C7` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonETank 20,10 | `$00FF` | `$81E3` | `$03C8` | `$07C1` |
| `$021A` | `$21A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonQuicksand 13,9 | `$821A` | `$821A` | `$3280` | `$0210` |
| `$061A` | `$21A` | h | air |  | decoration on ground (100%) |  | 1 | 1 | BotwoonQuicksand 18,9 | `$861A` | `$861A` | `$0210` | `$3280` |
| `$03B9` | `$3B9` | - | air |  | decoration on ground (100%) |  | 1 | 1 | HalfieClimb 14,41 | `$839F` | `$87B9` | `$00FF` | `$009E` |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | HalfieClimb 16,41 | `$813A` | `$81E3` | `$009E` | `$00FF` |
| `$015C` | `$15C` | - | air |  | decoration under ceiling (98%) | decoration on ground 0%, decoration 0% | 183 | 3 | Colosseum 6,3 | `$815B` `$809E` | `$026A` `$026D` | `$015C` `$026A` | `$015C` `$026A` |
| `$02DC` | `$2DC` | - | air |  | decoration under ceiling (98%) | decoration on ground 1% | 142 | 9 | Oasis 1,27 | `$809E` `$837F` | `$02DD` `$00FF` | `$02DC` `$02DE` | `$02DC` `$06DE` |
| `$02C2` | `$2C2` | - | air |  | decoration under ceiling (89%) | decoration on ground 9%, decoration 0% | 113 | 14 | WestSandHall 60,11 | `$809E` `$837F` | `$00FF` `$81E3` | `$00FF` `$06DE` | `$02DE` `$02C0` |
| `$02DE` | `$2DE` | - | air |  | decoration under ceiling (91%) | decoration on ground 8% | 92 | 11 | WestSandHall 62,11 | `$809E` `$837F` | `$02DF` `$00FF` | `$02C2` `$00FF` | `$02DC` `$06DE` |
| `$06DE` | `$2DE` | h | air |  | decoration under ceiling (97%) | decoration on ground 2% | 77 | 8 | Oasis 3,27 | `$809E` `$837F` | `$06DF` `$00FF` | `$02DC` `$02DE` | `$02C2` `$02C1` |
| `$02C0` | `$2C0` | - | air |  | decoration under ceiling (83%) | decoration on ground 16% | 68 | 13 | Oasis 8,9 | `$809E` `$837F` | `$02C1` `$00FF` | `$02C2` `$06DE` | `$02C2` `$02DB` |
| `$02DB` | `$2DB` | - | air |  | decoration under ceiling (68%) | decoration on ground 31% | 60 | 7 | Aqueduct 22,4 | `$809E` `$837F` | `$00FF` `$81E3` | `$02C2` `$02C0` | `$06C0` `$00FF` |
| `$0275` | `$275` | - | air |  | decoration under ceiling (100%) |  | 22 | 6 | WestSandHall 61,6 | `$807B` `$805F` | `$00FF` | `$00FF` `$0274` | `$0276` `$02DF` |
| `$0276` | `$276` | - | air |  | decoration under ceiling (100%) |  | 19 | 7 | Oasis 11,15 | `$807B` `$805F` | `$00FF` | `$0275` `$80BD` | `$80BD` `$8375` |
| `$06C0` | `$2C0` | h | air |  | decoration under ceiling (92%) | decoration on ground 7% | 13 | 3 | Aqueduct 45,4 | `$809E` `$837F` | `$06C1` `$00FF` | `$02DB` `$06DE` | `$02C2` `$839F` |
| `$0273` | `$273` | - | air |  | decoration under ceiling (100%) |  | 11 | 5 | Oasis 9,9 | `$805F` `$807B` | `$00FF` | `$00FF` `$02C0` | `$00FF` `$02C2` |
| `$06C2` | `$2C2` | h | air |  | decoration under ceiling (77%) | decoration on ground 22% | 9 | 3 | Aqueduct 54,4 | `$809E` `$87B7` | `$00FF` `$8136` | `$06DE` `$00FF` | `$00FF` `$80BE` |
| `$0274` | `$274` | - | air |  | decoration under ceiling (100%) |  | 8 | 5 | Oasis 6,15 | `$807B` `$837F` | `$00FF` `$01D4` | `$02C0` `$02DF` | `$00FF` `$0275` |
| `$0676` | `$276` | h | air |  | decoration under ceiling (100%) |  | 4 | 2 | Oasis 3,22 | `$87B7` `$807C` | `$00FF` | `$00FF` `$02C2` | `$00FF` `$02DE` |
| `$06DC` | `$2DC` | h | air |  | decoration under ceiling (100%) |  | 4 | 2 | Aqueduct 20,4 | `$809E` `$837F` | `$06DD` `$00FF` | `$02DC` `$88BD` | `$06DE` `$06DC` |
| `$01E0` | `$1E0` | - | air |  | decoration under ceiling (66%) | decoration on ground 33% | 3 | 2 | Aqueduct 63,7 | `$81E1` `$81E3` | `$0136` `$013A` | `$00BD` `$01E0` | `$01E0` `$02DB` |
| `$0674` | `$274` | h | air |  | decoration under ceiling (100%) |  | 3 | 2 | HalfieClimb 54,40 | `$87B7` `$809E` | `$00FF` `$01D1` | `$02C2` `$839F` | `$02C0` |
| `$01FC` | `$1FC` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 1 | BotwoonETank 50,3 | `$8136` | `$01E2` `$81F2` | `$81FB` `$01E6` | `$01FD` `$01F0` |
| `$00BD` | `$0BD` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Aqueduct 62,7 | `$805F` | `$00BE` | `$00FF` | `$01E0` |
| `$0675` | `$275` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | Pants 0,59 | `$807B` | `$00FF` |  | `$80BD` |
| `$026A` | `$26A` | - | air |  | decoration (93%) | decoration under ceiling 3%, decoration on ground 3% | 1127 | 3 | Colosseum 6,4 | `$026A` `$026B` | `$026A` `$026D` | `$026A` `$026E` | `$026A` `$026D` |
| `$026B` | `$26B` | - | air |  | decoration (95%) | decoration under ceiling 2%, decoration on ground 1% | 741 | 3 | Colosseum 8,4 | `$026B` `$026A` | `$026B` `$026A` | `$026B` `$026D` | `$026B` `$026E` |
| `$026D` | `$26D` | - | air |  | decoration (94%) | decoration under ceiling 4%, decoration on ground 0% | 309 | 3 | Colosseum 7,4 | `$026A` `$026B` | `$026A` `$026B` | `$026A` `$0317` | `$026B` `$026E` |
| `$026E` | `$26E` | - | air |  | decoration (94%) | decoration under ceiling 4%, decoration on ground 1% | 309 | 3 | Colosseum 9,4 | `$026A` `$026B` | `$026A` `$026B` | `$026B` `$026D` | `$026A` `$0317` |
| `$0317` | `$317` | - | air |  | decoration (99%) | decoration on ground 0% | 299 | 2 | Colosseum 8,5 | `$0317` `$026B` | `$0317` `$026B` | `$0317` `$026B` | `$0317` `$026B` |
| `$026C` | `$26C` | - | air |  | decoration (89%) | decoration under ceiling 7%, decoration on ground 3% | 150 | 3 | Colosseum 56,4 | `$026A` `$026B` | `$026A` `$026B` | `$026A` `$0317` | `$026A` `$0317` |
| `$01CE` | `$1CE` | - | air |  | decoration (78%) | decoration on ground 21%, decoration under ceiling 0% | 138 | 3 | Colosseum 87,21 | `$01CF` `$01D1` | `$3115` `$01CF` | `$01CF` `$01CE` | `$01CE` `$01CF` |
| `$0265` | `$265` | - | air |  | decoration (86%) | decoration under ceiling 7%, decoration on ground 5% | 130 | 3 | Colosseum 3,6 | `$026A` `$022C` | `$00FF` `$01D1` | `$00FF` `$0264` | `$022C` `$0264` |
| `$02DD` | `$2DD` | - | air |  | decoration (70%) | decoration under ceiling 17%, decoration on ground 11% | 120 | 10 | Oasis 2,28 | `$02DC` `$809E` | `$00FF` `$809E` | `$00FF` `$02DD` | `$00FF` `$02DD` |
| `$0264` | `$264` | - | air |  | decoration (90%) | decoration on ground 6%, decoration under ceiling 3% | 116 | 3 | Colosseum 108,6 | `$026A` `$022D` | `$00FF` `$01D0` | `$022D` `$0265` | `$00FF` `$01D0` |
| `$02DF` | `$2DF` | - | air |  | decoration (63%) | decoration under ceiling 29%, decoration on ground 6% | 105 | 13 | WestSandHall 62,12 | `$02DE` `$809E` | `$00FF` `$3115` | `$00FF` `$02C0` | `$00FF` `$02DD` |
| `$01CF` | `$1CF` | - | air |  | decoration (55%) | decoration on ground 44% | 105 | 3 | Colosseum 83,23 | `$01CE` `$01CF` | `$01CE` `$A056` | `$01CE` `$01CF` | `$01CE` `$01CF` |
| `$022C` | `$22C` | - | air |  | decoration (89%) | decoration on ground 5%, decoration under ceiling 5% | 95 | 3 | Colosseum 4,6 | `$026A` `$0266` | `$00FF` `$0265` | `$0265` `$022D` | `$026A` `$026D` |
| `$02C1` | `$2C1` | - | air |  | decoration (56%) | decoration under ceiling 31%, decoration on ground 12% | 83 | 13 | Oasis 8,10 | `$02C0` `$809E` | `$00FF` `$3115` | `$00FF` `$06DE` | `$00FF` `$80BE` |
| `$022D` | `$22D` | - | air |  | decoration (90%) | decoration under ceiling 7%, decoration on ground 2% | 80 | 3 | Colosseum 107,6 | `$026A` `$026E` | `$00FF` `$0264` | `$026A` `$026E` | `$0264` `$022C` |
| `$06DF` | `$2DF` | h | air |  | decoration (80%) | decoration under ceiling 9%, decoration on ground 9% | 72 | 9 | Oasis 3,28 | `$06DE` `$83B7` | `$00FF` `$809E` | `$02DD` `$00FF` | `$00FF` `$02C1` |
| `$0267` | `$267` | - | air |  | decoration (86%) | decoration under ceiling 7%, decoration on ground 5% | 69 | 3 | Colosseum 109,5 | `$026A` `$00FF` | `$00FF` `$026A` | `$026A` `$0265` | `$00FF` `$0265` |
| `$01D0` | `$1D0` | - | air |  | decoration (82%) | decoration on ground 14%, decoration under ceiling 2% | 68 | 3 | Colosseum 86,20 | `$0264` `$00FF` | `$01CE` `$01CF` | `$00FF` `$0264` | `$01CE` `$01CF` |
| `$01DC` | `$1DC` | - | air |  | decoration (75%) | decoration on ground 25% | 68 | 3 | Colosseum 88,21 | `$00FF` `$0265` | `$01CE` `$01CF` | `$01DC` `$01CE` | `$01DC` `$01D1` |
| `$0266` | `$266` | - | air |  | decoration (95%) | decoration under ceiling 3%, decoration on ground 1% | 65 | 3 | Colosseum 57,7 | `$026A` `$00FF` | `$026A` `$00FF` | `$00FF` `$0265` | `$026A` `$026D` |
| `$03A3` | `$3A3` | - | air |  | decoration (100%) |  | 60 | 1 | Toilet 7,9 | `$03A3` `$07E1` | `$03A3` `$0FE1` | `$860A` `$861A` | `$07A3` |
| `$07A3` | `$3A3` | h | air |  | decoration (100%) |  | 60 | 1 | Toilet 8,9 | `$07A3` `$03E1` | `$07A3` `$0BE1` | `$03A3` | `$820A` `$821A` |
| `$01D1` | `$1D1` | - | air |  | decoration (91%) | decoration on ground 8% | 58 | 3 | Colosseum 87,20 | `$0265` `$00FF` | `$01CE` `$01CF` | `$01CE` `$01DC` | `$00FF` `$0265` |
| `$03AB` | `$3AB` | - | air |  | decoration (100%) |  | 45 | 1 | Toilet 7,51 | `$03AB` `$07B2` | `$03AB` `$009E` | `$80FF` `$82C2` | `$07AB` |
| `$07AB` | `$3AB` | h | air |  | decoration (100%) |  | 45 | 1 | Toilet 8,51 | `$07AB` `$03B2` | `$07AB` `$009E` | `$03AB` | `$80FF` `$82DB` |
| `$03BB` | `$3BB` | - | air |  | decoration (80%) | decoration on ground 11%, decoration under ceiling 8% | 45 | 2 | Aqueduct 39,4 | `$03BB` `$07BC` | `$03BB` `$809E` | `$00FF` `$02C1` | `$07BB` |
| `$07BB` | `$3BB` | h | air |  | decoration (80%) | decoration on ground 11%, decoration under ceiling 8% | 45 | 2 | Aqueduct 40,4 | `$07BB` `$03BC` | `$07BB` `$809E` | `$03BB` | `$00FF` `$02DE` |
| `$01CC` | `$1CC` | - | air |  | decoration (85%) | decoration on ground 14% | 35 | 3 | Colosseum 73,25 | `$01CE` `$01DC` | `$3115` `$01CE` | `$01CE` `$01CC` | `$01CE` `$01CF` |
| `$01D4` | `$1D4` | - | air |  | decoration (100%) |  | 19 | 3 | Colosseum 77,22 | `$026A` `$00FF` | `$01CE` `$01CF` | `$0264` `$00FF` | `$0265` `$00FF` |
| `$0056` | `$056` | - | air |  | decoration (52%) | decoration on ground 47% | 17 | 1 | ThePrecious 4,12 | `$00FF` | `$00BB` `$81E1` | `$0056` `$80BE` | `$0056` `$80BE` |
| `$00BB` | `$0BB` | - | air |  | decoration (47%) | decoration on ground 29%, decoration under ceiling 23% | 17 | 1 | ThePrecious 5,13 | `$0056` `$00BB` | `$00FF` `$00BB` | `$00BB` `$81E3` | `$00BB` `$81E1` |
| `$022F` | `$22F` | - | air |  | decoration (93%) | decoration on ground 6% | 15 | 2 | Colosseum 52,10 | `$00FF` `$0264` | `$026A` `$022D` | `$026A` `$026E` | `$00FF` `$022E` |
| `$06C1` | `$2C1` | h | air |  | decoration (78%) | decoration under ceiling 14%, decoration on ground 7% | 14 | 2 | Aqueduct 45,5 | `$06C0` `$83B7` | `$00FF` `$81EC` | `$00FF` `$06DF` | `$00FF` `$839F` |
| `$009E` | `$09E` | - | air |  | decoration (90%) | decoration on ground 10% | 10 | 2 | Toilet 7,54 | `$03AB` `$07AB` | `$03AB` `$07AB` | `$009E` `$809E` | `$009E` `$809E` |
| `$0210` | `$210` | - | air |  | decoration (60%) | decoration on ground 40% | 10 | 2 | Toilet 7,112 | `$0210` `$8210` | `$0210` `$8210` | `$0210` `$8210` | `$0210` `$8210` |
| `$022E` | `$22E` | - | air |  | decoration (100%) |  | 9 | 2 | Colosseum 4,10 | `$00FF` `$0265` | `$026A` `$026D` | `$00FF` `$022F` | `$026A` `$026D` |
| `$01DE` | `$1DE` | - | air |  | decoration (100%) |  | 9 | 3 | Colosseum 87,22 | `$01D0` `$01CE` | `$01CE` `$01CF` | `$00FF` `$0264` | `$01CE` `$01CF` |
| `$01DF` | `$1DF` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 3 | Colosseum 10,25 | `$01D1` `$01DC` | `$01CE` `$01CF` | `$01CF` `$01CE` | `$0265` `$87B7` |
| `$01D2` | `$1D2` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 2 | HalfieClimb 66,40 | `$01D0` `$01CF` | `$00FF` `$0264` | `$0264` `$00FF` | `$01CF` `$81E6` |
| `$0FE1` | `$3E1` | hv | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | Toilet 6,4 | `$03A3` `$0FE3` | `$07E1` `$1BA8` | `$860A` `$80FF` | `$0BE1` `$0FE0` |
| `$0BE1` | `$3E1` | v | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | Toilet 9,4 | `$07A3` `$0BE3` | `$03E1` `$1FA8` | `$0FE1` `$0BE0` | `$820A` `$8A14` |
| `$07E1` | `$3E1` | h | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | Toilet 7,16 | `$0FE1` `$13A8` | `$03A3` `$07E3` | `$860A` `$8E15` | `$03E1` `$07E0` |
| `$03E1` | `$3E1` | - | air |  | decoration (80%) | decoration under ceiling 20% | 5 | 1 | Toilet 8,16 | `$0BE1` `$17A8` | `$07A3` `$03E3` | `$07E1` `$03E0` | `$8215` `$820A` |
| `$01FD` | `$1FD` | - | air |  | decoration (50%) | decoration on ground 50% | 4 | 2 | Toilet 7,48 | `$01E1` `$015A` | `$0138` `$01F8` | `$81FC` `$01FC` | `$01FA` `$01E3` |
| `$01DD` | `$1DD` | - | air |  | decoration (100%) |  | 4 | 2 | Colosseum 86,21 | `$01D0` `$01D1` | `$0265` `$0264` | `$01D7` `$01CE` | `$01CE` `$01D8` |
| `$01D3` | `$1D3` | - | air |  | decoration (100%) |  | 4 | 3 | Colosseum 88,23 | `$01CE` `$01D1` | `$00FF` `$0266` | `$01CE` `$01DD` | `$0265` `$0266` |
| `$01E2` | `$1E2` | - | air |  | decoration (50%) | decoration on ground 50% | 4 | 1 | BotwoonETank 50,4 | `$01FC` `$81E2` | `$02DD` `$8136` | `$81E2` `$01FD` | `$81E3` `$01E2` |
| `$0665` | `$265` | h | air |  | decoration (100%) |  | 4 | 1 | HalfieClimb 11,39 | `$026A` `$062C` | `$00FF` `$01D4` | `$062C` `$022D` | `$00FF` `$0265` |
| `$0FE3` | `$3E3` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 6,1 | `$0FE3` `$9FE3` | `$0FE3` `$0FE1` | `$80FF` `$8E0B` | `$0FE2` |
| `$0FE2` | `$3E2` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 7,1 | `$0FE2` `$9FE2` | `$0FE2` `$0FE0` | `$0FE3` | `$0BE2` |
| `$0BE2` | `$3E2` | v | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 8,1 | `$0BE2` `$9BE2` | `$0BE2` `$0BE0` | `$0FE2` | `$0BE3` |
| `$0BE3` | `$3E3` | v | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | Toilet 9,1 | `$0BE3` `$9BE3` | `$0BE3` `$0BE1` | `$0BE2` | `$8219` `$8A12` |
| `$0FB2` | `$3B2` | hv | air |  | decoration (100%) |  | 3 | 1 | Toilet 7,55 | `$03AB` `$009E` | `$07B2` | `$80FF` | `$0BB2` |
| `$0BB2` | `$3B2` | v | air |  | decoration (100%) |  | 3 | 1 | Toilet 8,55 | `$07AB` `$009E` | `$03B2` | `$0FB2` | `$80FF` `$86C2` |
| `$07B2` | `$3B2` | h | air |  | decoration (100%) |  | 3 | 1 | Toilet 7,56 | `$0FB2` | `$03AB` | `$80FF` | `$03B2` |
| `$03B2` | `$3B2` | - | air |  | decoration (100%) |  | 3 | 1 | Toilet 8,56 | `$0BB2` | `$07AB` | `$07B2` | `$80FF` |
| `$01EE` | `$1EE` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 3 | Toilet 8,63 | `$037F` `$013A` | `$01E3` `$81E1` | `$015A` `$01F2` | `$81EB` `$00FF` |
| `$01F8` | `$1F8` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | Toilet 7,65 | `$01FD` `$01FB` | `$009E` `$02C0` | `$81FB` `$81F9` | `$0136` `$81F9` |
| `$07E3` | `$3E3` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 6,156 | `$07E3` `$07E1` | `$07E3` `$97E3` | `$856A` `$856B` | `$07E2` |
| `$07E2` | `$3E2` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 7,156 | `$07E2` `$07E0` | `$07E2` `$97E2` | `$07E3` | `$03E2` |
| `$03E2` | `$3E2` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 8,156 | `$03E2` `$03E0` | `$03E2` `$93E2` | `$07E2` | `$03E3` |
| `$03E3` | `$3E3` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Toilet 9,156 | `$03E3` `$03E1` | `$03E3` `$93E3` | `$03E2` | `$8162` `$816B` |
| `$0FBC` | `$3BC` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 2 | Aqueduct 39,15 | `$03BB` `$809E` | `$07BC` | `$00FF` | `$0BBC` |
| `$0BBC` | `$3BC` | v | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 2 | Aqueduct 40,15 | `$07BB` `$809E` | `$03BC` | `$0FBC` | `$00FF` `$06C2` |
| `$07BC` | `$3BC` | h | air |  | decoration (100%) |  | 3 | 2 | Aqueduct 39,16 | `$0FBC` | `$03BB` | `$00FF` | `$03BC` |
| `$03BC` | `$3BC` | - | air |  | decoration (100%) |  | 3 | 2 | Aqueduct 40,16 | `$0BBC` | `$07BB` | `$07BC` | `$00FF` |
| `$06DD` | `$2DD` | h | air |  | decoration (100%) |  | 3 | 1 | BotwoonETank 2,4 | `$06DC` | `$00FF` | `$80BD` `$06DD` | `$06DD` `$02DF` |
| `$066C` | `$26C` | h | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | HalfieClimb 10,36 | `$0317` `$026B` | `$026B` `$026A` | `$026A` `$0317` | `$0317` `$062C` |
| `$0A18` | `$218` | v | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,46 | `$020E` `$060E` | `$01E1` `$01E3` | `$8A0E` `$0A18` | `$0A18` `$8E0E` |
| `$01F9` | `$1F9` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 2 | Toilet 8,49 | `$01FA` `$81FA` | `$015A` `$81F0` | `$0138` `$01F8` | `$81F8` `$01FA` |
| `$015A` | `$15A` | - | air |  | decoration (100%) |  | 2 | 1 | Toilet 8,50 | `$01F9` `$009E` | `$07AB` `$01FD` | `$0158` `$8158` | `$81FB` `$01EE` |
| `$0136` | `$136` | - | air |  | decoration (100%) |  | 2 | 2 | Toilet 8,65 | `$01E3` `$01E0` | `$009E` `$01F2` | `$01F8` `$00BE` | `$813A` `$013A` |
| `$009B` | `$09B` | - | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,67 | `$009E` | `$03AB` `$07AB` | `$83B7` `$009B` | `$009B` `$87B7` |
| `$016D` | `$16D` | - | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,147 | `$03A3` `$07A3` | `$0173` `$0179` | `$8561` `$016D` | `$016D` `$8161` |
| `$096D` | `$16D` | v | air |  | decoration (100%) |  | 2 | 1 | Toilet 7,149 | `$0173` `$0179` | `$03A3` `$07A3` | `$8965` `$096D` | `$096D` `$8961` |
| `$00BE` | `$0BE` | - | air |  | decoration (100%) |  | 2 | 1 | Aqueduct 62,8 | `$00BD` `$00BE` | `$00BE` `$08BD` | `$00FF` | `$0136` `$01F2` |
| `$01D7` | `$1D7` | - | air |  | decoration (100%) |  | 2 | 2 | Colosseum 85,21 | `$00FF` `$0264` | `$022C` `$022F` | `$0267` `$022F` | `$01DD` `$01CE` |
| `$01D8` | `$1D8` | - | air |  | decoration (100%) |  | 2 | 2 | Colosseum 90,22 | `$00FF` `$0265` | `$022C` `$0265` | `$01DD` `$01DC` | `$00FF` |
| `$062C` | `$22C` | h | air |  | decoration (100%) |  | 2 | 1 | HalfieClimb 10,39 | `$026E` | `$0665` `$0267` | `$026E` `$066C` | `$0665` |
| `$0FE0` | `$3E0` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,4 | `$0FE2` | `$0BA9` | `$0FE1` | `$0BE0` |
| `$0BE0` | `$3E0` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,4 | `$0BE2` | `$0FA9` | `$0FE0` | `$0BE1` |
| `$0BA9` | `$3A9` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,5 | `$0FE0` | `$0BA7` | `$1BA8` | `$0FA9` |
| `$0FA9` | `$3A9` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,5 | `$0BE0` | `$0FA7` | `$0BA9` | `$1FA8` |
| `$0BA7` | `$3A7` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,6 | `$0BA9` | `$0BA5` | `$1BA6` | `$0FA7` |
| `$0FA7` | `$3A7` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,6 | `$0FA9` | `$0FA5` | `$0BA7` | `$1FA6` |
| `$0BA5` | `$3A5` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,7 | `$0BA7` | `$0BA2` | `$8BA4` | `$0FA5` |
| `$0FA5` | `$3A5` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,7 | `$0FA7` | `$0FA2` | `$0BA5` | `$8FA4` |
| `$0BA2` | `$3A2` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,8 | `$0BA5` | `$03A3` | `$80FF` | `$0FA2` |
| `$0FA2` | `$3A2` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,8 | `$0FA5` | `$07A3` | `$0BA2` | `$820B` |
| `$020E` | `$20E` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,45 | `$03A3` | `$0A18` | `$8609` | `$060E` |
| `$060E` | `$20E` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,45 | `$07A3` | `$0A18` | `$020E` | `$8209` |
| `$0138` | `$138` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,49 | `$01FD` | `$0158` | `$8136` | `$01F9` |
| `$0158` | `$158` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,50 | `$0138` | `$03AB` | `$81FA` | `$015A` |
| `$037F` | `$37F` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,62 | `$07AB` | `$01EE` | `$009E` | `$809E` |
| `$03BF` | `$3BF` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,111 | `$03AB` | `$0210` | `$8207` | `$07BF` |
| `$07BF` | `$3BF` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,111 | `$07AB` | `$0210` | `$03BF` | `$8207` |
| `$0A0E` | `$20E` | v | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,115 | `$0210` | `$03A3` | `$8E09` | `$0E0E` |
| `$0E0E` | `$20E` | hv | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,115 | `$0210` | `$07A3` | `$0A0E` | `$8A09` |
| `$0173` | `$173` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,148 | `$016D` | `$096D` | `$8971` | `$0179` |
| `$0179` | `$179` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,148 | `$016D` | `$096D` | `$0173` | `$8175` |
| `$03A2` | `$3A2` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,151 | `$03A3` | `$03A5` | `$80FF` | `$07A2` |
| `$07A2` | `$3A2` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,151 | `$07A3` | `$07A5` | `$03A2` | `$896A` |
| `$03A5` | `$3A5` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,152 | `$03A2` | `$03A7` | `$83A4` | `$07A5` |
| `$07A5` | `$3A5` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,152 | `$07A2` | `$07A7` | `$03A5` | `$87A4` |
| `$03A7` | `$3A7` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,153 | `$03A5` | `$03A9` | `$13A6` | `$07A7` |
| `$07A7` | `$3A7` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,153 | `$07A5` | `$07A9` | `$03A7` | `$17A6` |
| `$03A9` | `$3A9` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,154 | `$03A7` | `$07E0` | `$13A8` | `$07A9` |
| `$07A9` | `$3A9` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,154 | `$07A7` | `$03E0` | `$03A9` | `$17A8` |
| `$07E0` | `$3E0` | h | air |  | decoration (100%) |  | 1 | 1 | Toilet 7,155 | `$03A9` | `$07E2` | `$07E1` | `$03E0` |
| `$03E0` | `$3E0` | - | air |  | decoration (100%) |  | 1 | 1 | Toilet 8,155 | `$07A9` | `$03E2` | `$07E0` | `$03E1` |
| `$013A` | `$13A` | - | air |  | decoration (100%) |  | 1 | 1 | Aqueduct 64,8 | `$01E0` | `$01EE` | `$0136` | `$00FF` |
| `$066A` | `$26A` | h | air |  | decoration (100%) |  | 1 | 1 | Colosseum 81,21 | `$026C` | `$022D` | `$026A` | `$026A` |
| `$0135` | `$135` | - | air |  | decoration (100%) |  | 1 | 1 | BotwoonETank 54,4 | `$02DB` | `$02DC` | `$81F8` | `$8135` |
| `$01EC` | `$1EC` | - | air |  | decoration (100%) |  | 1 | 1 | BotwoonETank 67,4 | `$02DC` | `$01FB` | `$8138` | `$81E1` |
| `$9118` | `$118` | - | door |  | door (100%) |  | 54 | 5 | BugSandHole 4,15 | `$3118` `$3115` |  | `$9118` `$861A` | `$9118` `$821A` |
| `$9280` | `$280` | - | door |  | door (100%) |  | 26 | 4 | WestAqueductQuicksand 6,31 | `$3280` |  | `$9280` `$861A` | `$9280` `$821A` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,6 | `$805F` `$807B` | `$9460` | `$9040` | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,7 | `$9440` | `$9C60` | `$9060` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,8 | `$9460` | `$9C40` | `$9860` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 23 | 18 | BugSandHole 0,9 | `$9C60` | `$805F` `$807B` | `$9840` | `$DC0C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,6 | `$805F` `$837F` | `$9060` | `$C00C` | `$9440` `$83FF` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,7 | `$9040` | `$9860` | `$D02C` | `$9460` `$83FF` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,8 | `$9060` | `$9840` | `$D82C` | `$9C60` `$83FF` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 21 | 17 | BugSandHole 15,9 | `$9860` | `$805F` `$809E` | `$D80C` | `$9C40` `$83FF` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 2 | 2 | Oasis 6,0 |  | `$0C43` | `$8562` `$80BE` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 2 | 2 | Oasis 7,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 2 | 2 | Oasis 8,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 2 | 2 | Oasis 9,0 |  | `$0843` | `$9862` | `$8162` `$80BE` |
| `$9FE3` | `$3E3` | hv | door |  | door (100%) |  | 1 | 1 | Toilet 6,0 |  | `$0FE3` | `$860A` | `$9FE2` |
| `$9FE2` | `$3E2` | hv | door |  | door (100%) |  | 1 | 1 | Toilet 7,0 |  | `$0FE2` | `$9FE3` | `$9BE2` |
| `$9BE2` | `$3E2` | v | door |  | door (100%) |  | 1 | 1 | Toilet 8,0 |  | `$0BE2` | `$9FE2` | `$9BE3` |
| `$9BE3` | `$3E3` | v | door |  | door (100%) |  | 1 | 1 | Toilet 9,0 |  | `$0BE3` | `$9BE2` | `$820A` |
| `$97E3` | `$3E3` | h | door |  | door (100%) |  | 1 | 1 | Toilet 6,159 | `$07E3` |  | `$8562` | `$97E2` |
| `$97E2` | `$3E2` | h | door |  | door (100%) |  | 1 | 1 | Toilet 7,159 | `$07E2` |  | `$97E3` | `$93E2` |
| `$93E2` | `$3E2` | - | door |  | door (100%) |  | 1 | 1 | Toilet 8,159 | `$03E2` |  | `$97E2` | `$93E3` |
| `$93E3` | `$3E3` | - | door |  | door (100%) |  | 1 | 1 | Toilet 9,159 | `$03E3` |  | `$93E2` | `$8162` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 6,15 | `$0443` |  | `$80BE` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 7,15 | `$0442` |  | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 8,15 | `$0042` |  | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 1 | 1 | BotwoonHallway 9,15 | `$0043` |  | `$9062` | `$839F` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 23 | 18 | BugSandHole 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` `$06DF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 23 | 18 | BugSandHole 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 23 | 18 | BugSandHole 1,9 | `$DC2C` | `$805F` `$807B` | `$9C40` | `$00FF` `$03C6` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 21 | 17 | BugSandHole 14,7 | `$C00C` | `$D82C` | `$00FF` `$02C1` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 21 | 17 | BugSandHole 14,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 21 | 17 | BugSandHole 14,9 | `$D82C` | `$8163` `$807B` | `$00FF` `$07C2` | `$9840` |
| `$549D` | `$09D` | h | horizontal extension |  | extension (100%) |  | 14 | 2 | Aqueduct 3,7 | `$00FF` | `$00FF` | `$B09D` `$C09D` | `$805F` `$809D` |
| `$D8BD` | `$0BD` | v | vertical extension |  | extension (100%) |  | 11 | 1 | BotwoonHallway 15,4 | `$C0BD` | `$C375` `$83BA` | `$00FF` `$06C1` | `$00FF` `$02C1` |
| `$560B` | `$20B` | h | horizontal extension |  | extension (100%) |  | 8 | 2 | WestSandHole 7,9 | `$00FF` | `$5E0B` | `$B20B` `$C20B` | `$820A` `$820B` |
| `$DA0B` | `$20B` | v | vertical extension |  | extension (100%) |  | 8 | 2 | WestSandHole 6,10 | `$B20B` `$C20B` | `$00FF` `$820B` | `$8E0A` `$8E0B` | `$5E0B` |
| `$5E0B` | `$20B` | hv | horizontal extension |  | extension (100%) |  | 8 | 2 | WestSandHole 7,10 | `$560B` | `$00FF` `$820E` | `$DA0B` | `$820A` `$03C9` |
| `$507C` | `$07C` | - | horizontal extension |  | extension (100%) |  | 6 | 3 | Oasis 5,21 | `$00FF` | `$00FF` | `$C07A` `$F07A` | `$805F` `$807A` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 2 | 2 | Oasis 7,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | Oasis 8,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 2 | 2 | Oasis 9,2 | `$0843` | `$00FF` | `$581C` | `$8162` `$80BE` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | BotwoonHallway 7,13 | `$00FF` | `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BotwoonHallway 8,13 | `$00FF` | `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | BotwoonHallway 9,13 | `$00FF` | `$0043` | `$501C` | `$80BE` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 7738 | 22 | BugSandHole 3,4 | `$00FF` `$02C2` | `$00FF` `$3115` | `$00FF` `$3262` | `$00FF` `$3262` |
| `$3262` | `$262` | - | special air |  | special air, tip (98%) | special air, ceiling, right end 0%, special air, ceiling, left end 0% | 898 | 6 | WestSandHall 6,3 | `$3262` `$3148` | `$3262` `$3115` | `$3262` `$00FF` | `$3262` `$00FF` |
| `$3280` | `$280` | - | special air |  | special air, tip (94%) | special air, ground, left end 2%, special air, ground, right end 2% | 840 | 4 | WestAqueductQuicksand 2,0 | `$3280` `$8DD6` | `$3280` `$9280` | `$3280` `$861A` | `$3280` `$821A` |
| `$3115` | `$115` | - | special air |  | special air, tip (90%) | special air, thin ledge 3%, special air, ground, left end 2% | 389 | 14 | BugSandHole 4,13 | `$00FF` `$3262` | `$3116` `$3118` | `$3115` `$8119` | `$3115` `$8119` |
| `$3116` | `$116` | - | special air |  | special air, tip (75%) | special air, ground, right end 9%, special air, ground, left end 9% | 252 | 6 | WestSandHall 20,14 | `$3115` `$3116` | `$8116` `$A116` | `$3116` `$811A` | `$3116` `$811A` |
| `$3118` | `$118` | - | special air |  | special air, tip (85%) | special air, ground, right end 7%, special air, ground, left end 7% | 122 | 4 | BugSandHole 4,14 | `$3115` `$3118` | `$8118` `$3118` | `$3118` `$861A` | `$3118` `$821A` |
| `$3148` | `$148` | - | special air |  | special air, tip (54%) | special air, ceiling, right end 21%, special air, ceiling, left end 21% | 55 | 2 | WestSandHall 6,2 | `$816E` `$8179` | `$3262` | `$3148` `$8147` | `$3148` `$8149` |
| `$3156` | `$156` | - | special air |  | special air, tip (40%) | special air, ceiling, right end 15%, special air, ceiling, left end 15% | 20 | 2 | Colosseum 98,0 | `$3156` | `$3156` `$815B` | `$3156` `$81FC` | `$3156` `$81FD` |
| `$3515` | `$115` | h | special air |  | special air, tip (100%) |  | 2 | 1 | BotwoonETank 48,12 | `$00FF` | `$3518` | `$3115` `$3515` | `$3515` `$3115` |
| `$3518` | `$118` | h | special air |  | special air, tip (100%) |  | 2 | 1 | BotwoonETank 48,13 | `$3515` | `$8618` `$85D6` | `$3118` `$3518` | `$3518` `$3118` |
| `$A110` | `$110` | - | spike |  | spike, fill (97%) | spike, wall facing right 2% | 216 | 1 | Shaktool 16,5 | `$A110` `$817C` | `$A110` `$897C` | `$A110` `$C377` | `$A110` `$00FF` |
| `$A116` | `$116` | - | spike |  | spike, ground (100%) |  | 108 | 2 | Oasis 1,30 | `$3116` `$3115` | `$8116` | `$A116` `$811C` | `$A116` `$851C` |
| `$A056` | `$056` | - | spike |  | spike, ground (91%) | spike, ground, left end 2%, spike, ground, right end 2% | 73 | 3 | Colosseum 83,14 | `$01CF` `$00FF` | `$80BB` `$81F8` | `$A056` `$81C7` | `$A056` `$81C4` |
| `$B7B7` | `$3B7` | h | special block |  | special block, ceiling, left end (100%) |  | 1 | 1 | HalfieClimb 28,42 | `$B0BD` | `$01D1` | `$01DF` | `$B37F` |
| `$B3B7` | `$3B7` | - | special block |  | special block, ceiling, right end (100%) |  | 1 | 1 | HalfieClimb 30,42 | `$B0BD` | `$00FF` | `$B37F` | `$00FF` |
| `$B1E8` | `$1E8` | - | special block |  | special block, fill (46%) | special block, ceiling 20%, special block, wall facing right 12% | 54 | 1 | BotwoonETank 50,8 | `$B1E8` `$81FA` | `$B1E8` `$3115` | `$B1E8` `$00FF` | `$B1E8` `$00FF` |
| `$B20B` | `$20B` | - | special block |  | special block, ground (100%) |  | 5 | 2 | WestSandHole 6,16 | `$00FF` | `$DA0B` | `$8E0A` `$860B` | `$560B` |
| `$B07B` | `$07B` | - | special block |  | special block, thin ledge (100%) |  | 24 | 2 | Pants 21,20 | `$00FF` | `$00FF` | `$B07B` `$805F` | `$B07B` `$805F` |
| `$B09D` | `$09D` | - | special block |  | special block, thin ledge (100%) |  | 16 | 2 | Aqueduct 87,10 | `$00FF` | `$00FF` | `$805F` `$83BA` | `$549D` `$B49D` |
| `$B49D` | `$09D` | h | special block |  | special block, thin ledge (100%) |  | 6 | 1 | Aqueduct 72,11 | `$00FF` | `$00FF` | `$B09D` | `$805F` `$83BE` |
| `$B07A` | `$07A` | - | special block |  | special block, thin ledge (100%) |  | 2 | 2 | Pants 21,42 | `$00FF` | `$00FF` | `$805F` | `$B07C` |
| `$B07C` | `$07C` | - | special block |  | special block, thin ledge (100%) |  | 2 | 2 | Pants 22,42 | `$00FF` | `$00FF` | `$B07A` | `$807A` |
| `$B37F` | `$37F` | - | special block |  | special block, thin ledge (100%) |  | 1 | 1 | HalfieClimb 29,42 | `$00FF` | `$00FF` | `$B7B7` | `$B3B7` |
| `$B0BE` | `$0BE` | - | special block |  | special block, thin wall (100%) |  | 7 | 2 | BotwoonHallway 15,11 | `$83BA` `$B0BE` | `$B0BE` `$B39F` | `$00FF` | `$00FF` `$02DE` |
| `$B0BD` | `$0BD` | - | special block |  | special block, thin wall (100%) |  | 4 | 2 | BotwoonHallway 53,11 | `$88BD` `$8BB7` | `$B8BD` `$B7B7` | `$00FF` `$02DE` | `$00FF` `$02C1` |
| `$B8BD` | `$0BD` | v | special block |  | special block, thin wall (100%) |  | 2 | 1 | BotwoonHallway 53,12 | `$B0BD` `$B0BE` | `$B0BE` `$83B7` | `$02DF` `$00FF` | `$00FF` |
| `$B39F` | `$39F` | - | special block |  | special block, thin wall (100%) |  | 1 | 1 | BotwoonHallway 15,12 | `$B0BE` | `$B0BE` | `$00FF` | `$02DF` |
| `$C20B` | `$20B` | - | shootable block |  | shootable block, ground (66%) | shootable block, ground, left end 33% | 3 | 2 | WestSandHole 6,9 | `$00FF` | `$DA0B` | `$8E0A` `$00FF` | `$560B` |
| `$C09D` | `$09D` | - | shootable block |  | shootable block, thin ledge (100%) |  | 5 | 2 | Aqueduct 7,30 | `$00FF` | `$00FF` | `$805F` `$849D` | `$549D` `$C49D` |
| `$C07A` | `$07A` | - | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 2 | Pants 21,51 | `$00FF` | `$00FF` | `$805F` | `$507C` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 2 | Oasis 6,2 | `$0C43` | `$00FF` | `$8562` `$839F` | `$5C1C` |
| `$C49D` | `$09D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 2 | 1 | Aqueduct 8,30 | `$00FF` | `$00FF` | `$C09D` | `$805F` |
| `$C07B` | `$07B` | - | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | WestSandHall 3,10 | `$00FF` | `$00FF` | `$805F` | `$805F` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | BotwoonHallway 6,13 | `$00FF` | `$0443` | `$80BE` | `$541C` |
| `$C0BD` | `$0BD` | - | shootable block |  | shootable block, thin wall (92%) | shootable block, wall facing left 7% | 13 | 3 | BotwoonHallway 15,3 | `$C375` `$83BA` | `$D8BD` `$C377` | `$00FF` `$02C1` | `$00FF` `$02C2` |
| `$C375` | `$375` | - | shootable block |  | shootable block, thin wall (100%) |  | 12 | 1 | BotwoonHallway 5,3 | `$D8BD` `$8BB7` | `$C0BD` `$83BA` | `$00FF` `$02DE` | `$00FF` `$02DB` |
| `$C0BE` | `$0BE` | - | shootable block |  | shootable block, thin wall (100%) |  | 2 | 1 | HalfieClimb 64,42 | `$C0BD` `$C0BE` | `$C0BE` `$83BD` | `$01D1` `$01DF` | `$00FF` `$01D0` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 21 | 17 | BugSandHole 14,6 | `$87B7` `$805F` | `$D02C` | `$00FF` `$02C2` | `$9040` |
| `$C377` | `$377` | - | shootable block |  | shootable block, wall facing left (100%) |  | 3 | 1 | Shaktool 15,6 | `$C0BD` `$C37A` | `$C37A` `$C377` | `$00FF` | `$A110` |
| `$C37A` | `$37A` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | Shaktool 15,7 | `$C377` | `$C377` | `$00FF` | `$A110` |
| `$C8BD` | `$0BD` | v | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | Shaktool 15,10 | `$C377` | `$805F` | `$00FF` | `$A110` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 23 | 18 | BugSandHole 1,6 | `$805F` `$8E0B` | `$D42C` | `$9440` | `$00FF` `$02C2` |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, thin ledge (50%) | grapple, ceiling 50% | 2 | 2 | Pants 7,51 | `$00FF` `$837F` | `$00FF` | `$805F` `$83B7` | `$805F` `$87B7` |
| `$E09B` | `$09B` | - | grapple |  | grapple, thin wall (81%) | grapple, ceiling 5%, grapple, wall facing right 3% | 157 | 4 | Aqueduct 23,3 | `$E09B` `$88BD` | `$E09B` `$80BD` | `$026A` `$00FF` | `$026A` `$00FF` |
| `$F07A` | `$07A` | - | bomb block |  | bomb block, thin ledge (100%) |  | 2 | 1 | Oasis 4,21 | `$00FF` | `$00FF` | `$807C` | `$507C` |
| `$F09D` | `$09D` | - | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | Aqueduct 2,7 | `$00FF` | `$00FF` | `$83B9` | `$549D` |
