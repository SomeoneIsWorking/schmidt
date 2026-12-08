# Tileset 28

Rooms: Draygon (`$DA60`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$810D` (5), `$810E` (5), `$810C` (4), `$8929` (3), `$814B` (3), `$856E` (2)
- ground, left end: `$856F` (4)
- fill: `$8081` (84), `$814A` (44), `$811C` (10), `$8109` (7), `$858D` (5), `$818D` (5)
- ceiling: `$813C` (10), `$8129` (7), `$812A` (2), `$8128` (2), `$813A` (2), `$813B` (2)
- ceiling, right end: `$8543` (1), `$8D99` (1)
- wall facing left: `$8D6F` (3), `$8996` (2), `$8100` (2), `$8114` (2), `$8134` (2), `$8160` (2)
- wall facing right: `$896F` (3), `$816F` (2), `$8500` (2), `$81C0` (2), `$8D96` (2), `$8585` (1)
- decoration on ground: `$012B` (4), `$05AC` (3), `$016A` (3), `$01CF` (3), `$01AD` (2), `$0D52` (2)
- decoration under ceiling: `$0192` (13), `$015A` (2), `$015B` (2), `$0152` (1), `$0D98` (1), `$0D79` (1)
- decoration: `$0117` (11), `$0118` (10), `$0137` (8), `$0138` (8), `$0172` (7), `$0156` (6)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$810D` | `$10D` | - | solid |  | ground (100%) |  | 5 | 1 | Draygon 4,29 |
| `$810E` | `$10E` | - | solid |  | ground (100%) |  | 5 | 1 | Draygon 5,29 |
| `$810C` | `$10C` | - | solid |  | ground (100%) |  | 4 | 1 | Draygon 11,29 |
| `$8929` | `$129` | v | solid |  | ground (100%) |  | 3 | 1 | Draygon 27,10 |
| `$814B` | `$14B` | - | solid |  | ground (100%) |  | 3 | 1 | Draygon 6,29 |
| `$856E` | `$16E` | h | solid |  | ground (100%) |  | 2 | 1 | Draygon 26,10 |
| `$8D29` | `$129` | hv | solid |  | ground (50%) | fill 50% | 2 | 1 | Draygon 28,27 |
| `$810B` | `$10B` | - | solid |  | ground (100%) |  | 2 | 1 | Draygon 10,29 |
| `$816E` | `$16E` | - | solid |  | ground (100%) |  | 1 | 1 | Draygon 2,26 |
| `$814C` | `$14C` | - | solid |  | ground (100%) |  | 1 | 1 | Draygon 7,29 |
| `$814D` | `$14D` | - | solid |  | ground (100%) |  | 1 | 1 | Draygon 8,29 |
| `$814E` | `$14E` | - | solid |  | ground (100%) |  | 1 | 1 | Draygon 9,29 |
| `$856F` | `$16F` | h | solid |  | ground, left end (50%) | wall facing left 50% | 4 | 1 | Draygon 25,10 |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 84 | 1 | Draygon 0,0 |
| `$814A` | `$14A` | - | solid |  | fill (100%) |  | 44 | 1 | Draygon 4,30 |
| `$811C` | `$11C` | - | solid |  | fill (100%) |  | 10 | 1 | Draygon 8,2 |
| `$8109` | `$109` | - | solid |  | fill (100%) |  | 7 | 1 | Draygon 5,2 |
| `$858D` | `$18D` | h | solid |  | fill (100%) |  | 5 | 1 | Draygon 0,7 |
| `$818D` | `$18D` | - | solid |  | fill (100%) |  | 5 | 1 | Draygon 31,13 |
| `$898C` | `$18C` | v | solid |  | fill (100%) |  | 4 | 1 | Draygon 30,10 |
| `$8195` | `$195` | - | solid |  | fill (100%) |  | 3 | 1 | Draygon 1,8 |
| `$8D8D` | `$18D` | hv | solid |  | fill (100%) |  | 3 | 1 | Draygon 0,9 |
| `$858C` | `$18C` | h | solid |  | fill (100%) |  | 3 | 1 | Draygon 1,9 |
| `$898D` | `$18D` | v | solid |  | fill (100%) |  | 3 | 1 | Draygon 31,10 |
| `$8909` | `$109` | v | solid |  | fill (100%) |  | 3 | 1 | Draygon 27,11 |
| `$818C` | `$18C` | - | solid |  | fill (100%) |  | 3 | 1 | Draygon 30,13 |
| `$8569` | `$169` | h | solid |  | fill (100%) |  | 3 | 1 | Draygon 2,29 |
| `$8568` | `$168` | h | solid |  | fill (100%) |  | 3 | 1 | Draygon 3,29 |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 6,2 |
| `$8108` | `$108` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 7,2 |
| `$811A` | `$11A` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 10,2 |
| `$811B` | `$11B` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 11,2 |
| `$8D8C` | `$18C` | hv | solid |  | fill (100%) |  | 2 | 1 | Draygon 1,7 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 0,10 |
| `$8501` | `$101` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 1,10 |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 0,11 |
| `$8521` | `$121` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 1,11 |
| `$858E` | `$18E` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 26,11 |
| `$896C` | `$16C` | v | solid |  | fill (100%) |  | 2 | 1 | Draygon 30,11 |
| `$896D` | `$16D` | v | solid |  | fill (100%) |  | 2 | 1 | Draygon 31,11 |
| `$8542` | `$142` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 0,12 |
| `$8541` | `$141` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 1,12 |
| `$8562` | `$162` | h | solid |  | fill (100%) |  | 2 | 1 | Draygon 0,13 |
| `$81C1` | `$1C1` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 1,13 |
| `$8101` | `$101` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 30,14 |
| `$8102` | `$102` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 31,14 |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 30,15 |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 31,15 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 30,16 |
| `$8142` | `$142` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 31,16 |
| `$8161` | `$161` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 30,17 |
| `$8162` | `$162` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 31,17 |
| `$8D09` | `$109` | hv | solid |  | fill (100%) |  | 2 | 1 | Draygon 28,28 |
| `$8168` | `$168` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 26,30 |
| `$8169` | `$169` | - | solid |  | fill (100%) |  | 2 | 1 | Draygon 27,30 |
| `$8507` | `$107` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 0,2 |
| `$8506` | `$106` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 1,2 |
| `$8505` | `$105` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 2,2 |
| `$8504` | `$104` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 3,2 |
| `$8503` | `$103` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 4,2 |
| `$8103` | `$103` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 27,2 |
| `$8104` | `$104` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 28,2 |
| `$8105` | `$105` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 29,2 |
| `$8106` | `$106` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 30,2 |
| `$8107` | `$107` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 31,2 |
| `$8527` | `$127` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 0,3 |
| `$8526` | `$126` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 1,3 |
| `$8525` | `$125` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 2,3 |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 3,3 |
| `$8523` | `$123` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 4,3 |
| `$8126` | `$126` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 30,3 |
| `$8127` | `$127` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 31,3 |
| `$8547` | `$147` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 0,4 |
| `$8546` | `$146` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 1,4 |
| `$8545` | `$145` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 2,4 |
| `$8544` | `$144` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 3,4 |
| `$8147` | `$147` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 31,4 |
| `$8567` | `$167` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 0,5 |
| `$8566` | `$166` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 1,5 |
| `$8565` | `$165` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 2,5 |
| `$8167` | `$167` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 31,5 |
| `$8587` | `$187` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 0,6 |
| `$8586` | `$186` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 1,6 |
| `$8D8E` | `$18E` | hv | solid |  | fill (100%) |  | 1 | 1 | Draygon 26,12 |
| `$816C` | `$16C` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 30,12 |
| `$816D` | `$16D` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 31,12 |
| `$8595` | `$195` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 30,25 |
| `$8D6D` | `$16D` | hv | solid |  | fill (100%) |  | 1 | 1 | Draygon 0,27 |
| `$8D6C` | `$16C` | hv | solid |  | fill (100%) |  | 1 | 1 | Draygon 1,27 |
| `$818E` | `$18E` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 2,27 |
| `$8549` | `$149` | h | solid |  | fill (100%) |  | 1 | 1 | Draygon 2,28 |
| `$8148` | `$148` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 26,29 |
| `$8149` | `$149` | - | solid |  | fill (100%) |  | 1 | 1 | Draygon 27,29 |
| `$813C` | `$13C` | - | solid |  | ceiling (100%) |  | 10 | 1 | Draygon 8,3 |
| `$8129` | `$129` | - | solid |  | ceiling (85%) | fill 14% | 7 | 1 | Draygon 5,3 |
| `$812A` | `$12A` | - | solid |  | ceiling (100%) |  | 2 | 1 | Draygon 6,3 |
| `$8128` | `$128` | - | solid |  | ceiling (100%) |  | 2 | 1 | Draygon 7,3 |
| `$813A` | `$13A` | - | solid |  | ceiling (100%) |  | 2 | 1 | Draygon 10,3 |
| `$813B` | `$13B` | - | solid |  | ceiling (100%) |  | 2 | 1 | Draygon 11,3 |
| `$8123` | `$123` | - | solid |  | ceiling (100%) |  | 1 | 1 | Draygon 27,3 |
| `$8124` | `$124` | - | solid |  | ceiling (100%) |  | 1 | 1 | Draygon 28,3 |
| `$8125` | `$125` | - | solid |  | ceiling (100%) |  | 1 | 1 | Draygon 29,3 |
| `$8D6E` | `$16E` | hv | solid |  | ceiling (100%) |  | 1 | 1 | Draygon 26,13 |
| `$8543` | `$143` | h | solid |  | ceiling, right end (100%) |  | 1 | 1 | Draygon 4,4 |
| `$8D99` | `$199` | hv | solid |  | ceiling, right end (100%) |  | 1 | 1 | Draygon 3,5 |
| `$8D6F` | `$16F` | hv | solid |  | wall facing left (66%) | ceiling, left end 33% | 3 | 1 | Draygon 25,13 |
| `$8996` | `$196` | v | solid |  | wall facing left (100%) |  | 2 | 1 | Draygon 25,11 |
| `$8100` | `$100` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Draygon 29,14 |
| `$8114` | `$114` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Draygon 29,15 |
| `$8134` | `$134` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Draygon 29,16 |
| `$8160` | `$160` | - | solid |  | wall facing left (100%) |  | 2 | 1 | Draygon 29,17 |
| `$8146` | `$146` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Draygon 30,4 |
| `$8166` | `$166` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Draygon 30,5 |
| `$8994` | `$194` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Draygon 29,25 |
| `$8194` | `$194` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Draygon 26,28 |
| `$896F` | `$16F` | v | solid |  | wall facing right (66%) | ceiling, right end 33% | 3 | 1 | Draygon 2,9 |
| `$816F` | `$16F` | - | solid |  | wall facing right (50%) | ground, right end 50% | 2 | 1 | Draygon 2,7 |
| `$8500` | `$100` | h | solid |  | wall facing right (100%) |  | 2 | 1 | Draygon 2,10 |
| `$81C0` | `$1C0` | - | solid |  | wall facing right (100%) |  | 2 | 1 | Draygon 2,13 |
| `$8D96` | `$196` | hv | solid |  | wall facing right (100%) |  | 2 | 1 | Draygon 2,14 |
| `$8585` | `$185` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 2,6 |
| `$8D94` | `$194` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 2,8 |
| `$8580` | `$180` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 2,11 |
| `$85A0` | `$1A0` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 2,12 |
| `$8514` | `$114` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 2,18 |
| `$8534` | `$134` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 2,19 |
| `$8594` | `$194` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 3,27 |
| `$8548` | `$148` | h | solid |  | wall facing right (100%) |  | 1 | 1 | Draygon 3,28 |
| `$012B` | `$12B` | - | air |  | decoration on ground (100%) |  | 4 | 1 | Draygon 6,28 |
| `$05AC` | `$1AC` | h | air |  | decoration on ground (100%) |  | 3 | 1 | Draygon 2,25 |
| `$016A` | `$16A` | - | air |  | decoration on ground (100%) |  | 3 | 1 | Draygon 27,26 |
| `$01CF` | `$1CF` | - | air |  | decoration on ground (100%) |  | 3 | 1 | Draygon 28,26 |
| `$01AD` | `$1AD` | - | air |  | decoration on ground (100%) |  | 2 | 1 | Draygon 25,9 |
| `$0D52` | `$152` | hv | air |  | decoration on ground (100%) |  | 2 | 1 | Draygon 5,28 |
| `$01CE` | `$1CE` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 26,9 |
| `$05CF` | `$1CF` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 27,9 |
| `$01AC` | `$1AC` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 29,9 |
| `$012C` | `$12C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 7,28 |
| `$012D` | `$12D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 8,28 |
| `$012E` | `$12E` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 9,28 |
| `$05CE` | `$1CE` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 13,28 |
| `$01D0` | `$1D0` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 16,28 |
| `$0177` | `$177` | - | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 19,28 |
| `$05AF` | `$1AF` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Draygon 21,28 |
| `$0192` | `$192` | - | air |  | decoration under ceiling (61%) | decoration 38% | 13 | 1 | Draygon 6,4 |
| `$015A` | `$15A` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Draygon 10,4 |
| `$015B` | `$15B` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Draygon 11,4 |
| `$0152` | `$152` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | Draygon 28,4 |
| `$0D98` | `$198` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | Draygon 4,5 |
| `$0D79` | `$179` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | Draygon 3,6 |
| `$0117` | `$117` | - | air |  | decoration (81%) | decoration under ceiling 18% | 11 | 1 | Draygon 16,4 |
| `$0118` | `$118` | - | air |  | decoration (80%) | decoration under ceiling 20% | 10 | 1 | Draygon 17,4 |
| `$0137` | `$137` | - | air |  | decoration (100%) |  | 8 | 1 | Draygon 16,5 |
| `$0138` | `$138` | - | air |  | decoration (100%) |  | 8 | 1 | Draygon 17,5 |
| `$0172` | `$172` | - | air |  | decoration (71%) | decoration under ceiling 28% | 7 | 1 | Draygon 5,4 |
| `$0156` | `$156` | - | air |  | decoration (100%) |  | 6 | 1 | Draygon 21,11 |
| `$0174` | `$174` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | Draygon 22,11 |
| `$0154` | `$154` | - | air |  | decoration (100%) |  | 6 | 1 | Draygon 21,12 |
| `$0574` | `$174` | h | air |  | decoration (100%) |  | 5 | 1 | Draygon 24,11 |
| `$0119` | `$119` | - | air |  | decoration (75%) | decoration under ceiling 25% | 4 | 1 | Draygon 29,4 |
| `$0551` | `$151` | h | air |  | decoration (100%) |  | 4 | 1 | Draygon 8,13 |
| `$0151` | `$151` | - | air |  | decoration (100%) |  | 3 | 1 | Draygon 23,11 |
| `$0D58` | `$158` | hv | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | Draygon 11,13 |
| `$0958` | `$158` | v | air |  | decoration (100%) |  | 2 | 1 | Draygon 18,13 |
| `$0576` | `$176` | h | air |  | decoration (100%) |  | 2 | 1 | Draygon 9,14 |
| `$0113` | `$113` | - | air |  | decoration (100%) |  | 2 | 1 | Draygon 28,15 |
| `$0133` | `$133` | - | air |  | decoration (100%) |  | 2 | 1 | Draygon 28,16 |
| `$0193` | `$193` | - | air |  | decoration (100%) |  | 2 | 1 | Draygon 20,26 |
| `$0158` | `$158` | - | air |  | decoration (100%) |  | 2 | 1 | Draygon 4,27 |
| `$0571` | `$171` | h | air |  | decoration (100%) |  | 2 | 1 | Draygon 5,27 |
| `$05AE` | `$1AE` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | Draygon 13,27 |
| `$0971` | `$171` | v | air |  | decoration (100%) |  | 1 | 1 | Draygon 28,5 |
| `$0191` | `$191` | - | air |  | decoration (100%) |  | 1 | 1 | Draygon 29,5 |
| `$01AE` | `$1AE` | - | air |  | decoration (100%) |  | 1 | 1 | Draygon 26,8 |
| `$0175` | `$175` | - | air |  | decoration (100%) |  | 1 | 1 | Draygon 24,12 |
| `$0572` | `$172` | h | air |  | decoration (100%) |  | 1 | 1 | Draygon 24,13 |
| `$0176` | `$176` | - | air |  | decoration (100%) |  | 1 | 1 | Draygon 19,14 |
| `$0575` | `$175` | h | air |  | decoration (100%) |  | 1 | 1 | Draygon 3,15 |
| `$0513` | `$113` | h | air |  | decoration (100%) |  | 1 | 1 | Draygon 3,18 |
| `$0533` | `$133` | h | air |  | decoration (100%) |  | 1 | 1 | Draygon 3,19 |
| `$0171` | `$171` | - | air |  | decoration (100%) |  | 1 | 1 | Draygon 19,26 |
| `$0953` | `$153` | v | air |  | decoration (100%) |  | 1 | 1 | Draygon 19,27 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | Draygon 31,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | Draygon 31,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | Draygon 31,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | Draygon 31,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | Draygon 0,22 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | Draygon 0,23 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | Draygon 0,24 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | Draygon 0,25 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Draygon 30,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Draygon 30,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Draygon 30,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | Draygon 1,23 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Draygon 1,24 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Draygon 1,25 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 477 | 1 | Draygon 7,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | Draygon 30,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | Draygon 1,22 |
