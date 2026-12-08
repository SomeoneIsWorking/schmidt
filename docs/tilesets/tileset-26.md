# Tileset 26

Rooms: Kraid (`$A59F`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8109` (30), `$8509` (7), `$810F` (6)
- fill: `$8044` (99), `$8145` (65), `$810D` (22), `$890E` (12), `$8125` (11), `$8105` (10)
- ceiling: `$8140` (7), `$852B` (7), `$812B` (2), `$8540` (1)
- wall facing left: `$8501` (6), `$8521` (4), `$8503` (2), `$8523` (2)
- wall facing right: `$8103` (3), `$8121` (3)
- decoration under ceiling: `$0112` (12), `$0113` (12), `$011D` (2)
- decoration: `$0111` (115), `$0110` (115), `$0131` (84), `$0130` (84), `$0132` (12), `$0133` (12)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8109` | `$109` | - | solid |  | ground (50%) | thin ledge 46%, tip 3% | 30 | 1 | Kraid 2,18 |
| `$8509` | `$109` | h | solid |  | ground (100%) |  | 7 | 1 | Kraid 10,28 |
| `$810F` | `$10F` | - | solid |  | ground (66%) | ground, right end 16%, ground, left end 16% | 6 | 1 | Kraid 2,26 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 99 | 1 | Kraid 0,0 |
| `$8145` | `$145` | - | solid |  | fill (100%) |  | 65 | 1 | Kraid 0,29 |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 22 | 1 | Kraid 7,6 |
| `$890E` | `$10E` | v | solid |  | fill (83%) | wall facing right 8%, wall facing left 8% | 12 | 1 | Kraid 2,27 |
| `$8125` | `$125` | - | solid |  | fill (81%) | ceiling 9%, wall facing right 9% | 11 | 1 | Kraid 4,4 |
| `$8105` | `$105` | - | solid |  | fill (100%) |  | 10 | 1 | Kraid 1,3 |
| `$8505` | `$105` | h | solid |  | fill (100%) |  | 10 | 1 | Kraid 25,3 |
| `$8525` | `$125` | h | solid |  | fill (55%) | ceiling 33%, wall facing left 11% | 9 | 1 | Kraid 27,4 |
| `$810C` | `$10C` | - | solid |  | fill (100%) |  | 9 | 1 | Kraid 21,5 |
| `$810E` | `$10E` | - | solid |  | fill (100%) |  | 9 | 1 | Kraid 2,29 |
| `$8529` | `$129` | h | solid |  | fill (100%) |  | 9 | 1 | Kraid 7,29 |
| `$8504` | `$104` | h | solid |  | fill (100%) |  | 8 | 1 | Kraid 26,3 |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 8 | 1 | Kraid 2,4 |
| `$8106` | `$106` | - | solid |  | fill (100%) |  | 7 | 1 | Kraid 5,3 |
| `$8100` | `$100` | - | solid |  | fill (100%) |  | 7 | 1 | Kraid 3,4 |
| `$8524` | `$124` | h | solid |  | fill (57%) | ceiling 42% | 7 | 1 | Kraid 28,4 |
| `$8101` | `$101` | - | solid |  | fill (57%) | wall facing right 42% | 7 | 1 | Kraid 1,5 |
| `$8D29` | `$129` | hv | solid |  | fill (100%) |  | 7 | 1 | Kraid 7,5 |
| `$8104` | `$104` | - | solid |  | fill (100%) |  | 6 | 1 | Kraid 0,3 |
| `$8126` | `$126` | - | solid |  | fill (83%) | ceiling 16% | 6 | 1 | Kraid 5,4 |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 6 | 1 | Kraid 31,5 |
| `$812E` | `$12E` | - | solid |  | fill (100%) |  | 6 | 1 | Kraid 0,26 |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 6 | 1 | Kraid 10,29 |
| `$8526` | `$126` | h | solid |  | fill (60%) | ceiling 40% | 5 | 1 | Kraid 24,4 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 5 | 1 | Kraid 3,5 |
| `$8506` | `$106` | h | solid |  | fill (100%) |  | 4 | 1 | Kraid 24,3 |
| `$8123` | `$123` | - | solid |  | fill (50%) | wall facing right 50% | 4 | 1 | Kraid 1,4 |
| `$8929` | `$129` | v | solid |  | fill (100%) |  | 4 | 1 | Kraid 21,4 |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 4 | 1 | Kraid 22,4 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 4 | 1 | Kraid 31,8 |
| `$8107` | `$107` | - | solid |  | fill (100%) |  | 3 | 1 | Kraid 20,3 |
| `$8507` | `$107` | h | solid |  | fill (100%) |  | 3 | 1 | Kraid 23,3 |
| `$8127` | `$127` | - | solid |  | fill (66%) | ceiling 33% | 3 | 1 | Kraid 19,4 |
| `$8D01` | `$101` | hv | solid |  | fill (66%) | wall facing left 33% | 3 | 1 | Kraid 30,4 |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 3 | 1 | Kraid 31,4 |
| `$8128` | `$128` | - | solid |  | fill (100%) |  | 3 | 1 | Kraid 20,5 |
| `$8122` | `$122` | - | solid |  | fill (100%) |  | 3 | 1 | Kraid 0,6 |
| `$8102` | `$102` | - | solid |  | fill (100%) |  | 3 | 1 | Kraid 0,9 |
| `$892E` | `$12E` | v | solid |  | fill (100%) |  | 3 | 1 | Kraid 1,27 |
| `$850C` | `$10C` | h | solid |  | fill (100%) |  | 3 | 1 | Kraid 6,29 |
| `$8144` | `$144` | - | solid |  | fill (100%) |  | 2 | 1 | Kraid 20,4 |
| `$8527` | `$127` | h | solid |  | fill (50%) | ceiling 50% | 2 | 1 | Kraid 23,6 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 2 | 1 | Kraid 31,14 |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 2 | 1 | Kraid 31,15 |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 1 | 1 | Kraid 0,4 |
| `$8544` | `$144` | h | solid |  | fill (100%) |  | 1 | 1 | Kraid 23,4 |
| `$8142` | `$142` | - | solid |  | fill (100%) |  | 1 | 1 | Kraid 22,5 |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 1 | 1 | Kraid 20,6 |
| `$8945` | `$145` | v | solid |  | fill (100%) |  | 1 | 1 | Kraid 0,27 |
| `$852E` | `$12E` | h | solid |  | fill (100%) |  | 1 | 1 | Kraid 30,27 |
| `$8D45` | `$145` | hv | solid |  | fill (100%) |  | 1 | 1 | Kraid 31,27 |
| `$810B` | `$10B` | - | solid |  | fill (100%) |  | 1 | 1 | Kraid 5,29 |
| `$850B` | `$10B` | h | solid |  | fill (100%) |  | 1 | 1 | Kraid 26,29 |
| `$8140` | `$140` | - | solid |  | ceiling (85%) | fill 14% | 7 | 1 | Kraid 21,6 |
| `$852B` | `$12B` | h | solid |  | ceiling (100%) |  | 7 | 1 | Kraid 10,8 |
| `$812B` | `$12B` | - | solid |  | ceiling (100%) |  | 2 | 1 | Kraid 7,8 |
| `$8540` | `$140` | h | solid |  | ceiling (100%) |  | 1 | 1 | Kraid 5,8 |
| `$8501` | `$101` | h | solid |  | wall facing left (66%) | fill 33% | 6 | 1 | Kraid 30,5 |
| `$8521` | `$121` | h | solid |  | wall facing left (75%) | fill 25% | 4 | 1 | Kraid 30,8 |
| `$8503` | `$103` | h | solid |  | wall facing left (100%) |  | 2 | 1 | Kraid 30,14 |
| `$8523` | `$123` | h | solid |  | wall facing left (100%) |  | 2 | 1 | Kraid 30,15 |
| `$8103` | `$103` | - | solid |  | wall facing right (100%) |  | 3 | 1 | Kraid 1,9 |
| `$8121` | `$121` | - | solid |  | wall facing right (100%) |  | 3 | 1 | Kraid 1,12 |
| `$0112` | `$112` | - | air |  | decoration under ceiling (100%) |  | 12 | 1 | Kraid 4,9 |
| `$0113` | `$113` | - | air |  | decoration under ceiling (100%) |  | 12 | 1 | Kraid 5,9 |
| `$011D` | `$11D` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | Kraid 3,9 |
| `$0111` | `$111` | - | air |  | decoration (86%) | decoration on ground 7%, decoration under ceiling 6% | 115 | 1 | Kraid 3,11 |
| `$0110` | `$110` | - | air |  | decoration (86%) | decoration on ground 7%, decoration under ceiling 6% | 115 | 1 | Kraid 4,11 |
| `$0131` | `$131` | - | air |  | decoration (100%) |  | 84 | 1 | Kraid 3,12 |
| `$0130` | `$130` | - | air |  | decoration (100%) |  | 84 | 1 | Kraid 4,12 |
| `$0132` | `$132` | - | air |  | decoration (100%) |  | 12 | 1 | Kraid 4,10 |
| `$0133` | `$133` | - | air |  | decoration (100%) |  | 12 | 1 | Kraid 5,10 |
| `$011C` | `$11C` | - | air |  | decoration (55%) | decoration under ceiling 22%, decoration on ground 22% | 9 | 1 | Kraid 2,9 |
| `$051C` | `$11C` | h | air |  | decoration (77%) | decoration under ceiling 11%, decoration on ground 11% | 9 | 1 | Kraid 29,9 |
| `$053C` | `$13C` | h | air |  | decoration (100%) |  | 8 | 1 | Kraid 29,10 |
| `$013C` | `$13C` | - | air |  | decoration (100%) |  | 7 | 1 | Kraid 2,10 |
| `$013D` | `$13D` | - | air |  | decoration (100%) |  | 2 | 1 | Kraid 3,10 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | Kraid 0,22 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | Kraid 31,22 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | Kraid 0,23 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | Kraid 31,23 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | Kraid 0,24 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | Kraid 31,24 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | Kraid 0,25 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | Kraid 31,25 |
| `$D4CE` | `$0CE` | h | vertical extension |  | extension (100%) |  | 1 | 1 | Kraid 1,23 |
| `$D0CE` | `$0CE` | - | vertical extension |  | extension (100%) |  | 1 | 1 | Kraid 30,23 |
| `$DCCE` | `$0CE` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Kraid 1,24 |
| `$D8CE` | `$0CE` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Kraid 30,24 |
| `$DCAE` | `$0AE` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Kraid 1,25 |
| `$D8AE` | `$0AE` | v | vertical extension |  | extension (100%) |  | 1 | 1 | Kraid 30,25 |
| `$2160` | `$160` | - | spike air |  | spike air, tip (90%) | spike air, ground, right end 9% | 11 | 1 | Kraid 5,27 |
| `$2161` | `$161` | - | spike air |  | spike air, tip (90%) | spike air, ground, left end 9% | 11 | 1 | Kraid 6,27 |
| `$C0AE` | `$0AE` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | Kraid 30,22 |
| `$C4AE` | `$0AE` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | Kraid 1,22 |
