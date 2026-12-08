# Tileset 0

Rooms: LandingSite (`$91F8`), GauntletEntrance (`$92B3`), Parlor (`$92FD`), CrateriaPowerBombs (`$93AA`), WestOcean (`$93FE`), BowlingAlleyPath (`$9461`), CrateriaKihunter (`$948C`), EastOcean (`$94FD`), ForgottenHighwayKagos (`$9552`), CrabMaze (`$957D`), ForgottenHighwayElbow (`$95A8`), CrateriaTube (`$95D4`), Moat (`$95FF`), GauntletETank (`$965B`), PreBowling (`$968F`).

Pictures: `scratch/tilesets/tileset-00.png`.

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$810F` (135), `$8118` (111), `$82A5` (64), `$810C` (57), `$850C` (52), `$8101` (44)
- ground, left end: `$8100` (45), `$810D` (39), `$8116` (11), `$8305` (1)
- ground, right end: `$850D` (39), `$8500` (37), `$8516` (15), `$8732` (1), `$8705` (1), `$8445` (1)
- fill: `$83FF` (11008), `$8111` (5946), `$8511` (1303), `$8044` (1157), `$8911` (502), `$8314` (485)
- ceiling: `$890F` (113), `$8D0F` (39), `$82F3` (29), `$8070` (20), `$86F3` (10), `$807E` (6)
- ceiling, left end: `$890D` (32), `$8916` (11), `$8B05` (7), `$807D` (1)
- ceiling, right end: `$8D0D` (43), `$8D16` (11), `$8F05` (8)
- wall facing left: `$8110` (240), `$82F4` (75), `$8910` (34), `$8119` (20), `$8337` (18), `$8AC2` (17)
- wall facing right: `$8510` (273), `$8D10` (43), `$8519` (26), `$8EC2` (17), `$86A2` (17), `$86C2` (5)
- thin ledge: `$811B` (10), `$851B` (2)
- thin wall: `$80BD` (18), `$80BE` (6)
- tip: `$851A` (13), `$811A` (12), `$805D` (4), `$8071` (1)
- slope, ground: `$150E` BTS `$52` (153), `$110E` BTS `$12` (139), `$110F` BTS `$13` (68), `$16C5` BTS `$52` (46), `$12C5` BTS `$12` (41), `$1311` BTS `$53` (29)
- slope, ceiling: `$190E` BTS `$92` (287), `$1D0E` BTS `$D2` (280), `$190F` BTS `$93` (57), `$1120` BTS `$94` (45), `$1121` BTS `$95` (45), `$1D17` BTS `$D2` (43)
- slope: `$1914` BTS `$93` (22), `$1D14` BTS `$93` (18), `$1914` BTS `$D3` (15), `$1514` BTS `$13` (11), `$1D14` BTS `$D3` (11), `$1114` BTS `$13` (9)
- decoration on ground: `$012F` (84), `$012E` (58), `$0130` (52), `$0530` (46), `$012D` (35), `$052F` (31)
- decoration under ceiling: `$0931` (25), `$0341` (12), `$0531` (11), `$0ABA` (3), `$0ABB` (3), `$0ABC` (2)
- decoration: `$0313` (180), `$0131` (142), `$0132` (86), `$0D34` (82), `$0317` (79), `$0934` (77)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$810F` | `$10F` | - | solid |  | ground (79%) | fill 20%, ground, right end 0% | 135 | 12 | LandingSite 111,41 |
| `$8118` | `$118` | - | solid |  | ground (65%) | fill 34% | 111 | 12 | LandingSite 143,26 |
| `$82A5` | `$2A5` | - | solid |  | ground (100%) |  | 64 | 5 | WestOcean 54,45 |
| `$810C` | `$10C` | - | solid |  | ground (98%) | thin ledge 1% | 57 | 7 | LandingSite 122,20 |
| `$850C` | `$10C` | h | solid |  | ground (94%) | fill 3%, thin ledge 1% | 52 | 7 | LandingSite 142,26 |
| `$8101` | `$101` | - | solid |  | ground (100%) |  | 44 | 6 | LandingSite 104,42 |
| `$8501` | `$101` | h | solid |  | ground (100%) |  | 37 | 6 | LandingSite 120,43 |
| `$850F` | `$10F` | h | solid |  | ground (66%) | fill 29%, thin ledge 4% | 24 | 5 | LandingSite 76,77 |
| `$86A4` | `$2A4` | h | solid |  | ground (100%) |  | 19 | 4 | WestOcean 26,81 |
| `$8338` | `$338` | - | solid |  | ground (33%) | fill 22%, ceiling 22% | 18 | 4 | Parlor 17,37 |
| `$810B` | `$10B` | - | solid |  | ground (100%) |  | 15 | 4 | LandingSite 134,24 |
| `$82A4` | `$2A4` | - | solid |  | ground (93%) | fill 6% | 15 | 4 | WestOcean 28,81 |
| `$810A` | `$10A` | - | solid |  | ground (100%) |  | 12 | 3 | LandingSite 133,24 |
| `$82A3` | `$2A3` | - | solid |  | ground (100%) |  | 9 | 4 | WestOcean 27,81 |
| `$86A5` | `$2A5` | h | solid |  | ground (100%) |  | 9 | 2 | WestOcean 123,87 |
| `$8518` | `$118` | h | solid |  | ground (62%) | fill 37% | 8 | 4 | LandingSite 0,74 |
| `$832F` | `$32F` | - | solid |  | ground (57%) | ground, right end 28%, wall facing right 14% | 7 | 3 | Parlor 18,42 |
| `$850B` | `$10B` | h | solid |  | ground (100%) |  | 5 | 2 | LandingSite 24,77 |
| `$832E` | `$32E` | - | solid |  | ground (60%) | ground, left end 40% | 5 | 3 | Parlor 26,77 |
| `$82DA` | `$2DA` | - | solid |  | ground (50%) | fill 50% | 4 | 3 | GauntletEntrance 15,13 |
| `$82DB` | `$2DB` | - | solid |  | ground (50%) | fill 50% | 4 | 3 | GauntletEntrance 16,13 |
| `$8333` | `$333` | - | solid |  | ground (100%) |  | 4 | 2 | WestOcean 95,92 |
| `$809D` | `$09D` | - | solid |  | ground (100%) |  | 3 | 1 | CrateriaPowerBombs 9,12 |
| `$849D` | `$09D` | h | solid |  | ground (100%) |  | 3 | 1 | CrateriaPowerBombs 10,12 |
| `$850A` | `$10A` | h | solid |  | ground (100%) |  | 2 | 1 | LandingSite 108,41 |
| `$86DA` | `$2DA` | h | solid |  | ground (100%) |  | 1 | 1 | GauntletEntrance 17,13 |
| `$8503` | `$103` | h | solid |  | ground (100%) |  | 1 | 1 | Parlor 50,30 |
| `$8502` | `$102` | h | solid |  | ground (100%) |  | 1 | 1 | Parlor 51,30 |
| `$8102` | `$102` | - | solid |  | ground (100%) |  | 1 | 1 | Parlor 57,35 |
| `$8103` | `$103` | - | solid |  | ground (100%) |  | 1 | 1 | Parlor 58,35 |
| `$86A3` | `$2A3` | h | solid |  | ground (100%) |  | 1 | 1 | WestOcean 21,93 |
| `$8733` | `$333` | h | solid |  | ground (100%) |  | 1 | 1 | WestOcean 65,93 |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 1 | 1 | GauntletETank 81,8 |
| `$807F` | `$07F` | - | solid |  | ground (100%) |  | 1 | 1 | GauntletETank 85,11 |
| `$8100` | `$100` | - | solid |  | ground, left end (100%) |  | 45 | 6 | LandingSite 112,17 |
| `$810D` | `$10D` | - | solid |  | ground, left end (66%) | wall facing left 20%, ground 7% | 39 | 11 | LandingSite 25,42 |
| `$8116` | `$116` | - | solid |  | ground, left end (100%) |  | 11 | 2 | LandingSite 28,41 |
| `$8305` | `$305` | - | solid |  | ground, left end (100%) |  | 1 | 1 | CrabMaze 38,29 |
| `$850D` | `$10D` | h | solid |  | ground, right end (66%) | wall facing right 25%, fill 5% | 39 | 8 | GauntletEntrance 61,9 |
| `$8500` | `$100` | h | solid |  | ground, right end (100%) |  | 37 | 6 | LandingSite 121,43 |
| `$8516` | `$116` | h | solid |  | ground, right end (80%) | fill 20% | 15 | 4 | LandingSite 3,42 |
| `$8732` | `$332` | h | solid |  | ground, right end (100%) |  | 1 | 1 | EastOcean 13,89 |
| `$8705` | `$305` | h | solid |  | ground, right end (100%) |  | 1 | 1 | EastOcean 21,91 |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 1 | 1 | GauntletETank 82,8 |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 1 | 1 | GauntletETank 83,9 |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 11008 | 3 | Parlor 0,16 |
| `$8111` | `$111` | - | solid |  | fill (98%) | wall facing left 0%, ground 0% | 5946 | 13 | LandingSite 16,0 |
| `$8511` | `$111` | h | solid |  | fill (98%) | ceiling 0%, ground 0% | 1303 | 12 | LandingSite 124,0 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 1157 | 5 | GauntletEntrance 0,0 |
| `$8911` | `$111` | v | solid |  | fill (100%) |  | 502 | 10 | LandingSite 117,61 |
| `$8314` | `$314` | - | solid |  | fill (100%) |  | 485 | 2 | WestOcean 127,0 |
| `$80FF` | `$0FF` | - | solid |  | fill (62%) | ceiling 37% | 467 | 4 | LandingSite 47,0 |
| `$8315` | `$315` | - | solid |  | fill (100%) |  | 407 | 1 | WestOcean 96,30 |
| `$8D11` | `$111` | hv | solid |  | fill (100%) |  | 383 | 6 | GauntletEntrance 49,2 |
| `$82F5` | `$2F5` | - | solid |  | fill (100%) |  | 382 | 2 | WestOcean 97,30 |
| `$8D14` | `$114` | hv | solid |  | fill (99%) | wall facing left 0%, wall facing right 0% | 359 | 14 | LandingSite 45,4 |
| `$8914` | `$114` | v | solid |  | fill (99%) | wall facing right 0% | 351 | 13 | LandingSite 124,4 |
| `$8311` | `$311` | - | solid |  | fill (31%) | ground 20%, ceiling 16% | 329 | 3 | WestOcean 125,10 |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 277 | 3 | WestOcean 60,94 |
| `$8112` | `$112` | - | solid |  | fill (99%) | ground 0%, wall facing left 0% | 271 | 8 | LandingSite 143,19 |
| `$8514` | `$114` | h | solid |  | fill (96%) | wall facing left 2%, ceiling 1% | 190 | 13 | LandingSite 115,18 |
| `$8114` | `$114` | - | solid |  | fill (96%) | wall facing right 2%, wall facing left 0% | 168 | 12 | LandingSite 143,17 |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 128 | 1 | CrateriaPowerBombs 0,0 |
| `$805F` | `$05F` | - | solid |  | fill (53%) | ground 30%, tip 6% | 113 | 3 | CrateriaPowerBombs 4,2 |
| `$8918` | `$118` | v | solid |  | fill (51%) | ceiling 47%, ceiling, left end 0% | 102 | 12 | LandingSite 142,21 |
| `$8711` | `$311` | h | solid |  | fill (23%) | ground 23%, ceiling 10% | 65 | 1 | WestOcean 37,64 |
| `$86E5` | `$2E5` | h | solid |  | fill (100%) |  | 52 | 5 | WestOcean 53,45 |
| `$82E5` | `$2E5` | - | solid |  | fill (100%) |  | 48 | 5 | WestOcean 56,45 |
| `$8113` | `$113` | - | solid |  | fill (100%) |  | 45 | 3 | WestOcean 28,82 |
| `$82B9` | `$2B9` | - | solid |  | fill (56%) | wall facing right 12%, wall facing left 10% | 39 | 4 | Parlor 18,37 |
| `$80BB` | `$0BB` | - | solid |  | fill (46%) | wall facing left 25%, wall facing right 25% | 32 | 2 | CrateriaPowerBombs 4,3 |
| `$8844` | `$044` | v | solid |  | fill (100%) |  | 32 | 1 | CrateriaTube 0,0 |
| `$82B8` | `$2B8` | - | solid |  | fill (31%) | wall facing left 20%, wall facing right 17% | 29 | 4 | Parlor 16,37 |
| `$86F4` | `$2F4` | h | solid |  | fill (57%) | wall facing right 42% | 26 | 3 | WestOcean 118,27 |
| `$8313` | `$313` | - | solid |  | fill (100%) |  | 26 | 1 | WestOcean 122,27 |
| `$88BD` | `$0BD` | v | solid |  | fill (73%) | thin wall 13%, wall facing right 8% | 23 | 3 | CrateriaPowerBombs 27,11 |
| `$8104` | `$104` | - | solid |  | fill (100%) |  | 21 | 5 | LandingSite 105,42 |
| `$8B36` | `$336` | v | solid |  | fill (100%) |  | 21 | 4 | Parlor 16,35 |
| `$8336` | `$336` | - | solid |  | fill (100%) |  | 18 | 4 | Parlor 18,43 |
| `$8739` | `$339` | h | solid |  | fill (100%) |  | 18 | 3 | Parlor 18,59 |
| `$8B37` | `$337` | v | solid |  | fill (47%) | wall facing right 29%, wall facing left 23% | 17 | 3 | Parlor 16,36 |
| `$8339` | `$339` | - | solid |  | fill (100%) |  | 17 | 4 | Parlor 19,37 |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 16 | 1 | CrateriaTube 0,12 |
| `$8714` | `$314` | h | solid |  | fill (100%) |  | 15 | 1 | EastOcean 0,68 |
| `$8504` | `$104` | h | solid |  | fill (100%) |  | 13 | 4 | LandingSite 119,43 |
| `$890E` | `$10E` | v | solid |  | fill (100%) |  | 13 | 5 | Parlor 28,77 |
| `$8512` | `$112` | h | solid |  | fill (100%) |  | 13 | 2 | WestOcean 76,92 |
| `$8D0E` | `$10E` | hv | solid |  | fill (100%) |  | 10 | 5 | Parlor 19,77 |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 9 | 2 | LandingSite 105,43 |
| `$8AE5` | `$2E5` | v | solid |  | fill (87%) | ground 12% | 8 | 2 | CrabMaze 22,23 |
| `$8913` | `$113` | v | solid |  | fill (100%) |  | 7 | 1 | CrateriaTube 0,2 |
| `$850E` | `$10E` | h | solid |  | fill (100%) |  | 6 | 4 | CrateriaPowerBombs 1,11 |
| `$8D18` | `$118` | hv | solid |  | fill (80%) | ceiling 20% | 5 | 5 | LandingSite 0,69 |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 4 | 2 | LandingSite 119,60 |
| `$8F12` | `$312` | hv | solid |  | fill (100%) |  | 4 | 1 | WestOcean 100,67 |
| `$8B12` | `$312` | v | solid |  | fill (100%) |  | 4 | 1 | WestOcean 105,67 |
| `$851F` | `$11F` | h | solid |  | fill (100%) |  | 4 | 1 | CrabMaze 43,12 |
| `$8EE5` | `$2E5` | hv | solid |  | fill (100%) |  | 4 | 1 | CrabMaze 55,27 |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 3 | 2 | LandingSite 1,33 |
| `$82DC` | `$2DC` | - | solid |  | fill (66%) | ground 33% | 3 | 3 | GauntletEntrance 48,13 |
| `$810E` | `$10E` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaPowerBombs 29,10 |
| `$8713` | `$313` | h | solid |  | fill (100%) |  | 3 | 1 | WestOcean 58,64 |
| `$8736` | `$336` | h | solid |  | fill (100%) |  | 3 | 2 | CrateriaKihunter 19,46 |
| `$8D19` | `$119` | hv | solid |  | fill (66%) | wall facing right 33% | 3 | 1 | CrabMaze 53,0 |
| `$811F` | `$11F` | - | solid |  | fill (100%) |  | 3 | 1 | CrabMaze 12,14 |
| `$851C` | `$11C` | h | solid |  | fill (100%) |  | 2 | 2 | Parlor 20,12 |
| `$8109` | `$109` | - | solid |  | fill (100%) |  | 2 | 2 | WestOcean 79,32 |
| `$8738` | `$338` | h | solid |  | fill (50%) | thin ledge 50% | 2 | 1 | CrateriaKihunter 17,24 |
| `$8F36` | `$336` | hv | solid |  | fill (100%) |  | 2 | 1 | ForgottenHighwayElbow 3,9 |
| `$811C` | `$11C` | - | solid |  | fill (100%) |  | 1 | 1 | Parlor 27,12 |
| `$8334` | `$334` | - | solid |  | fill (100%) |  | 1 | 1 | WestOcean 126,86 |
| `$8335` | `$335` | - | solid |  | fill (100%) |  | 1 | 1 | WestOcean 127,86 |
| `$8513` | `$113` | h | solid |  | fill (100%) |  | 1 | 1 | WestOcean 127,87 |
| `$8735` | `$335` | h | solid |  | fill (100%) |  | 1 | 1 | EastOcean 0,87 |
| `$8734` | `$334` | h | solid |  | fill (100%) |  | 1 | 1 | EastOcean 1,87 |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 81,9 |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 82,9 |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 81,10 |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 82,10 |
| `$890F` | `$10F` | v | solid |  | ceiling (81%) | fill 18% | 113 | 13 | LandingSite 1,37 |
| `$8D0F` | `$10F` | hv | solid |  | ceiling (84%) | fill 12%, thin ledge 2% | 39 | 8 | GauntletEntrance 70,2 |
| `$82F3` | `$2F3` | - | solid |  | ceiling (55%) | fill 20%, ground 10% | 29 | 2 | WestOcean 122,26 |
| `$8070` | `$070` | - | solid |  | ceiling (50%) | ground 35%, fill 10% | 20 | 2 | CrateriaPowerBombs 28,9 |
| `$86F3` | `$2F3` | h | solid |  | ceiling (90%) | fill 10% | 10 | 2 | WestOcean 39,64 |
| `$807E` | `$07E` | - | solid |  | ceiling (83%) | thin ledge 16% | 6 | 1 | GauntletETank 79,11 |
| `$8ADB` | `$2DB` | v | solid |  | ceiling (100%) |  | 3 | 2 | GauntletEntrance 31,2 |
| `$8471` | `$071` | h | solid |  | ceiling (33%) | ground, left end 33%, tip 33% | 3 | 1 | GauntletETank 72,5 |
| `$8ADA` | `$2DA` | v | solid |  | ceiling (100%) |  | 2 | 2 | GauntletEntrance 30,2 |
| `$8ADC` | `$2DC` | v | solid |  | ceiling (100%) |  | 2 | 2 | GauntletEntrance 65,2 |
| `$8AA4` | `$2A4` | v | solid |  | ceiling (100%) |  | 2 | 1 | CrabMaze 21,23 |
| `$8AA5` | `$2A5` | v | solid |  | ceiling (100%) |  | 2 | 1 | CrabMaze 56,27 |
| `$8EDA` | `$2DA` | hv | solid |  | ceiling (100%) |  | 1 | 1 | GauntletEntrance 32,2 |
| `$8523` | `$123` | h | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 50,31 |
| `$8522` | `$122` | h | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 51,31 |
| `$8122` | `$122` | - | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 57,36 |
| `$8123` | `$123` | - | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 58,36 |
| `$8AA3` | `$2A3` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrabMaze 28,26 |
| `$8EA4` | `$2A4` | hv | solid |  | ceiling (100%) |  | 1 | 1 | CrabMaze 33,28 |
| `$890D` | `$10D` | v | solid |  | ceiling, left end (65%) | wall facing left 31%, fill 3% | 32 | 7 | GauntletEntrance 66,3 |
| `$8916` | `$116` | v | solid |  | ceiling, left end (81%) | ceiling 9%, fill 9% | 11 | 3 | WestOcean 5,40 |
| `$8B05` | `$305` | v | solid |  | ceiling, left end (100%) |  | 7 | 1 | CrabMaze 23,25 |
| `$807D` | `$07D` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | GauntletETank 78,11 |
| `$8D0D` | `$10D` | hv | solid |  | ceiling, right end (60%) | wall facing right 37%, fill 2% | 43 | 10 | LandingSite 37,71 |
| `$8D16` | `$116` | hv | solid |  | ceiling, right end (72%) | fill 18%, ceiling 9% | 11 | 3 | WestOcean 80,37 |
| `$8F05` | `$305` | hv | solid |  | ceiling, right end (100%) |  | 8 | 1 | CrabMaze 25,26 |
| `$8110` | `$110` | - | solid |  | wall facing left (90%) | fill 7%, thin wall 2% | 240 | 11 | LandingSite 123,0 |
| `$82F4` | `$2F4` | - | solid |  | wall facing left (73%) | fill 25%, ceiling, left end 1% | 75 | 2 | WestOcean 126,0 |
| `$8910` | `$110` | v | solid |  | wall facing left (97%) | fill 2% | 34 | 5 | LandingSite 143,16 |
| `$8119` | `$119` | - | solid |  | wall facing left (70%) | fill 25%, ceiling, left end 5% | 20 | 6 | LandingSite 7,68 |
| `$8337` | `$337` | - | solid |  | wall facing left (50%) | wall facing right 44%, fill 5% | 18 | 3 | Parlor 16,43 |
| `$8AC2` | `$2C2` | v | solid |  | wall facing left (100%) |  | 17 | 5 | WestOcean 56,44 |
| `$82A2` | `$2A2` | - | solid |  | wall facing left (100%) |  | 13 | 4 | WestOcean 45,91 |
| `$82E2` | `$2E2` | - | solid |  | wall facing left (100%) |  | 7 | 2 | EastOcean 110,80 |
| `$82C2` | `$2C2` | - | solid |  | wall facing left (100%) |  | 6 | 3 | EastOcean 83,86 |
| `$8919` | `$119` | v | solid |  | wall facing left (40%) | fill 40%, thin wall 20% | 5 | 2 | WestOcean 6,41 |
| `$8AE2` | `$2E2` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Moat 28,12 |
| `$8322` | `$322` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Moat 30,19 |
| `$8510` | `$110` | h | solid |  | wall facing right (90%) | fill 8%, thin wall 1% | 273 | 13 | LandingSite 46,0 |
| `$8D10` | `$110` | hv | solid |  | wall facing right (86%) | fill 6%, thin wall 6% | 43 | 5 | LandingSite 118,46 |
| `$8519` | `$119` | h | solid |  | wall facing right (84%) | fill 15% | 26 | 6 | LandingSite 2,36 |
| `$8EC2` | `$2C2` | hv | solid |  | wall facing right (100%) |  | 17 | 5 | WestOcean 53,44 |
| `$86A2` | `$2A2` | h | solid |  | wall facing right (100%) |  | 17 | 4 | WestOcean 24,79 |
| `$86C2` | `$2C2` | h | solid |  | wall facing right (100%) |  | 5 | 3 | WestOcean 35,86 |
| `$86E2` | `$2E2` | h | solid |  | wall facing right (100%) |  | 4 | 2 | WestOcean 37,89 |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 1 | 1 | GauntletETank 83,10 |
| `$811B` | `$11B` | - | solid |  | thin ledge (100%) |  | 10 | 2 | Parlor 21,12 |
| `$851B` | `$11B` | h | solid |  | thin ledge (100%) |  | 2 | 1 | CrateriaKihunter 21,26 |
| `$80BD` | `$0BD` | - | solid |  | thin wall (44%) | wall facing right 16%, fill 16% | 18 | 3 | CrateriaPowerBombs 27,10 |
| `$80BE` | `$0BE` | - | solid |  | thin wall (100%) |  | 6 | 1 | Moat 14,13 |
| `$851A` | `$11A` | h | solid |  | tip (100%) |  | 13 | 2 | Parlor 22,12 |
| `$811A` | `$11A` | - | solid |  | tip (100%) |  | 12 | 2 | Parlor 25,12 |
| `$805D` | `$05D` | - | solid |  | tip (50%) | ground 50% | 4 | 3 | CrateriaPowerBombs 29,8 |
| `$8071` | `$071` | - | solid |  | tip (100%) |  | 1 | 1 | GauntletETank 74,9 |
| `$150E` | `$10E` | h | slope | `$52` | slope, ground (100%) |  | 153 | 12 | LandingSite 115,17 |
| `$110E` | `$10E` | - | slope | `$12` | slope, ground (100%) |  | 139 | 13 | LandingSite 142,17 |
| `$110F` | `$10F` | - | slope | `$13` | slope, ground (91%) | slope 8% | 68 | 12 | LandingSite 116,18 |
| `$16C5` | `$2C5` | h | slope | `$52` | slope, ground (100%) |  | 46 | 4 | WestOcean 22,77 |
| `$12C5` | `$2C5` | - | slope | `$12` | slope, ground (100%) |  | 41 | 4 | WestOcean 125,86 |
| `$1311` | `$311` | - | slope | `$53` | slope, ground (93%) | slope 6% | 29 | 3 | WestOcean 123,10 |
| `$12A5` | `$2A5` | - | slope | `$13` | slope, ground (100%) |  | 24 | 4 | WestOcean 23,78 |
| `$150C` | `$10C` | h | slope | `$13` | slope, ground (100%) |  | 23 | 5 | LandingSite 114,17 |
| `$110F` | `$10F` | - | slope | `$53` | slope, ground (100%) |  | 23 | 6 | LandingSite 140,48 |
| `$12A5` | `$2A5` | - | slope | `$53` | slope, ground (100%) |  | 23 | 3 | WestOcean 14,91 |
| `$110C` | `$10C` | - | slope | `$13` | slope, ground (100%) |  | 19 | 4 | LandingSite 119,19 |
| `$110C` | `$10C` | - | slope | `$53` | slope, ground (100%) |  | 19 | 4 | LandingSite 137,56 |
| `$12F2` | `$2F2` | - | slope | `$12` | slope, ground (100%) |  | 18 | 3 | WestOcean 122,10 |
| `$1311` | `$311` | - | slope | `$13` | slope, ground (100%) |  | 17 | 3 | WestOcean 93,35 |
| `$150C` | `$10C` | h | slope | `$53` | slope, ground (100%) |  | 16 | 4 | LandingSite 113,41 |
| `$16F2` | `$2F2` | h | slope | `$52` | slope, ground (100%) |  | 15 | 3 | WestOcean 83,35 |
| `$150F` | `$10F` | h | slope | `$13` | slope, ground (100%) |  | 14 | 6 | LandingSite 63,76 |
| `$1118` | `$118` | - | slope | `$13` | slope, ground (90%) | slope 9% | 11 | 3 | LandingSite 4,74 |
| `$16A5` | `$2A5` | h | slope | `$13` | slope, ground (100%) |  | 11 | 1 | WestOcean 121,87 |
| `$1333` | `$333` | - | slope | `$13` | slope, ground (100%) |  | 8 | 1 | WestOcean 29,81 |
| `$1711` | `$311` | h | slope | `$53` | slope, ground (100%) |  | 5 | 1 | WestOcean 50,74 |
| `$12A4` | `$2A4` | - | slope | `$13` | slope, ground (100%) |  | 5 | 3 | WestOcean 21,77 |
| `$150F` | `$10F` | h | slope | `$53` | slope, ground (75%) | slope 25% | 4 | 4 | LandingSite 118,42 |
| `$110B` | `$10B` | - | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Parlor 60,7 |
| `$150B` | `$10B` | h | slope | `$53` | slope, ground (100%) |  | 4 | 2 | WestOcean 78,27 |
| `$12A3` | `$2A3` | - | slope | `$13` | slope, ground (100%) |  | 4 | 3 | WestOcean 20,77 |
| `$1333` | `$333` | - | slope | `$53` | slope, ground (100%) |  | 4 | 2 | WestOcean 46,90 |
| `$12A4` | `$2A4` | - | slope | `$53` | slope, ground (100%) |  | 4 | 2 | WestOcean 18,92 |
| `$16A4` | `$2A4` | h | slope | `$13` | slope, ground (100%) |  | 4 | 3 | EastOcean 82,91 |
| `$110A` | `$10A` | - | slope | `$13` | slope, ground (100%) |  | 3 | 2 | LandingSite 123,20 |
| `$10FF` | `$0FF` | - | slope | `$12` | slope, ground (100%) |  | 3 | 1 | LandingSite 68,69 |
| `$10FF` | `$0FF` | - | slope | `$52` | slope, ground (100%) |  | 3 | 1 | LandingSite 75,69 |
| `$1118` | `$118` | - | slope | `$53` | slope, ground (100%) |  | 3 | 1 | CrateriaKihunter 18,12 |
| `$12BA` | `$2BA` | - | slope | `$14` | slope, ground (100%) |  | 2 | 2 | WestOcean 38,43 |
| `$12BB` | `$2BB` | - | slope | `$07` | slope, ground (100%) |  | 2 | 2 | WestOcean 39,43 |
| `$12BC` | `$2BC` | - | slope | `$54` | slope, ground (100%) |  | 2 | 2 | WestOcean 40,43 |
| `$1731` | `$331` | h | slope | `$52` | slope, ground (100%) |  | 2 | 2 | WestOcean 32,82 |
| `$16A5` | `$2A5` | h | slope | `$53` | slope, ground (100%) |  | 2 | 1 | EastOcean 99,92 |
| `$1101` | `$101` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LandingSite 113,17 |
| `$150A` | `$10A` | h | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LandingSite 112,41 |
| `$10FF` | `$0FF` | - | slope | `$55` | slope, ground (100%) |  | 1 | 1 | LandingSite 70,69 |
| `$10FF` | `$0FF` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | LandingSite 71,69 |
| `$10FF` | `$0FF` | - | slope | `$40` | slope, ground (100%) |  | 1 | 1 | LandingSite 72,69 |
| `$10FF` | `$0FF` | - | slope | `$15` | slope, ground (100%) |  | 1 | 1 | LandingSite 73,69 |
| `$150A` | `$10A` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LandingSite 57,74 |
| `$150B` | `$10B` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LandingSite 38,76 |
| `$110A` | `$10A` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LandingSite 86,76 |
| `$1331` | `$331` | - | slope | `$12` | slope, ground (100%) |  | 1 | 1 | WestOcean 119,88 |
| `$1511` | `$111` | h | slope | `$53` | slope, ground (100%) |  | 1 | 1 | WestOcean 24,92 |
| `$110B` | `$10B` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | ForgottenHighwayKagos 10,33 |
| `$132F` | `$32F` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabMaze 3,26 |
| `$110D` | `$10D` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabMaze 4,26 |
| `$16A3` | `$2A3` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabMaze 40,29 |
| `$190E` | `$10E` | v | slope | `$92` | slope, ceiling (100%) |  | 287 | 13 | LandingSite 123,4 |
| `$1D0E` | `$10E` | hv | slope | `$D2` | slope, ceiling (100%) |  | 280 | 12 | LandingSite 46,4 |
| `$190F` | `$10F` | v | slope | `$93` | slope, ceiling (82%) | slope 17% | 57 | 10 | LandingSite 43,7 |
| `$1120` | `$120` | - | slope | `$94` | slope, ceiling (100%) |  | 45 | 6 | LandingSite 112,18 |
| `$1121` | `$121` | - | slope | `$95` | slope, ceiling (100%) |  | 45 | 6 | LandingSite 113,18 |
| `$1D17` | `$117` | hv | slope | `$D2` | slope, ceiling (100%) |  | 43 | 4 | LandingSite 4,35 |
| `$1917` | `$117` | v | slope | `$92` | slope, ceiling (100%) |  | 43 | 4 | LandingSite 5,35 |
| `$1521` | `$121` | h | slope | `$D5` | slope, ceiling (100%) |  | 37 | 6 | LandingSite 120,44 |
| `$1520` | `$120` | h | slope | `$D4` | slope, ceiling (100%) |  | 37 | 6 | LandingSite 121,44 |
| `$1D0F` | `$10F` | hv | slope | `$93` | slope, ceiling (96%) | slope 4% | 25 | 8 | LandingSite 134,37 |
| `$1311` | `$311` | - | slope | `$93` | slope, ceiling (92%) | slope 8% | 25 | 3 | WestOcean 91,43 |
| `$1918` | `$118` | v | slope | `$93` | slope, ceiling (91%) | slope 8% | 23 | 5 | LandingSite 3,35 |
| `$190F` | `$10F` | v | slope | `$D3` | slope, ceiling (100%) |  | 22 | 6 | Parlor 62,3 |
| `$1712` | `$312` | h | slope | `$92` | slope, ceiling (100%) |  | 19 | 3 | WestOcean 90,43 |
| `$1311` | `$311` | - | slope | `$D3` | slope, ceiling (100%) |  | 17 | 3 | WestOcean 122,12 |
| `$1D0F` | `$10F` | hv | slope | `$D3` | slope, ceiling (100%) |  | 15 | 5 | Parlor 9,3 |
| `$1312` | `$312` | - | slope | `$D2` | slope, ceiling (100%) |  | 15 | 3 | WestOcean 85,43 |
| `$1918` | `$118` | v | slope | `$D3` | slope, ceiling (100%) |  | 11 | 3 | LandingSite 105,73 |
| `$10FF` | `$0FF` | - | slope | `$80` | slope, ceiling (100%) |  | 6 | 1 | LandingSite 66,72 |
| `$10FF` | `$0FF` | - | slope | `$C0` | slope, ceiling (100%) |  | 6 | 1 | LandingSite 76,72 |
| `$1EF2` | `$2F2` | hv | slope | `$D2` | slope, ceiling (100%) |  | 5 | 1 | WestOcean 123,12 |
| `$1AC5` | `$2C5` | v | slope | `$92` | slope, ceiling (100%) |  | 5 | 2 | CrabMaze 13,24 |
| `$1711` | `$311` | h | slope | `$D3` | slope, ceiling (100%) |  | 3 | 1 | WestOcean 49,76 |
| `$1AF2` | `$2F2` | v | slope | `$92` | slope, ceiling (100%) |  | 2 | 1 | WestOcean 56,66 |
| `$1D77` | `$177` | hv | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | LandingSite 16,67 |
| `$1ADA` | `$2DA` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | GauntletEntrance 63,2 |
| `$1917` | `$117` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrateriaKihunter 34,5 |
| `$190F` | `$10F` | v | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 55,22 |
| `$1EC5` | `$2C5` | hv | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 15,25 |
| `$1AA4` | `$2A4` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 52,27 |
| `$1EA4` | `$2A4` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 59,27 |
| `$1D0E` | `$10E` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | GauntletETank 71,5 |
| `$1914` | `$114` | v | slope | `$93` | slope (100%) |  | 22 | 8 | LandingSite 130,6 |
| `$1D14` | `$114` | hv | slope | `$93` | slope (100%) |  | 18 | 7 | LandingSite 44,6 |
| `$1914` | `$114` | v | slope | `$D3` | slope (100%) |  | 15 | 6 | LandingSite 103,70 |
| `$1514` | `$114` | h | slope | `$13` | slope (100%) |  | 11 | 4 | LandingSite 125,21 |
| `$1D14` | `$114` | hv | slope | `$D3` | slope (100%) |  | 11 | 5 | LandingSite 117,47 |
| `$1114` | `$114` | - | slope | `$13` | slope (100%) |  | 9 | 4 | LandingSite 52,76 |
| `$1124` | `$124` | - | slope | `$D3` | slope (100%) |  | 6 | 3 | LandingSite 139,50 |
| `$1524` | `$124` | h | slope | `$93` | slope (100%) |  | 6 | 4 | LandingSite 118,53 |
| `$1124` | `$124` | - | slope | `$93` | slope (100%) |  | 6 | 4 | LandingSite 136,69 |
| `$1111` | `$111` | - | slope | `$53` | slope (100%) |  | 5 | 2 | WestOcean 38,32 |
| `$1114` | `$114` | - | slope | `$53` | slope (75%) | slope, ground 25% | 4 | 2 | WestOcean 47,30 |
| `$1514` | `$114` | h | slope | `$53` | slope (100%) |  | 4 | 2 | WestOcean 52,43 |
| `$16E5` | `$2E5` | h | slope | `$13` | slope (100%) |  | 4 | 2 | WestOcean 31,82 |
| `$1524` | `$124` | h | slope | `$D3` | slope (100%) |  | 3 | 2 | LandingSite 119,44 |
| `$10FF` | `$0FF` | - | slope | `$13` | slope (66%) | slope, ground 33% | 3 | 1 | LandingSite 69,69 |
| `$10FF` | `$0FF` | - | slope | `$53` | slope (66%) | slope, ground 33% | 3 | 1 | LandingSite 74,69 |
| `$12E5` | `$2E5` | - | slope | `$13` | slope (100%) |  | 2 | 1 | WestOcean 120,88 |
| `$1510` | `$110` | h | slope | `$93` | slope (100%) |  | 2 | 2 | EastOcean 7,70 |
| `$1511` | `$111` | h | slope | `$93` | slope (100%) |  | 1 | 1 | LandingSite 139,10 |
| `$12E5` | `$2E5` | - | slope | `$53` | slope (100%) |  | 1 | 1 | WestOcean 13,92 |
| `$1110` | `$110` | - | slope | `$D3` | slope (100%) |  | 1 | 1 | EastOcean 98,70 |
| `$16E5` | `$2E5` | h | slope | `$53` | slope (100%) |  | 1 | 1 | EastOcean 4,88 |
| `$1110` | `$110` | - | slope | `$93` | slope (100%) |  | 1 | 1 | CrabMaze 19,23 |
| `$1AE5` | `$2E5` | v | slope | `$93` | slope (100%) |  | 1 | 1 | CrabMaze 14,24 |
| `$105F` | `$05F` | - | slope | `$13` | slope (100%) |  | 1 | 1 | Moat 14,25 |
| `$012F` | `$12F` | - | air |  | decoration on ground (100%) |  | 84 | 6 | LandingSite 113,16 |
| `$012E` | `$12E` | - | air |  | decoration on ground (100%) |  | 58 | 7 | LandingSite 129,47 |
| `$0130` | `$130` | - | air |  | decoration on ground (100%) |  | 52 | 7 | LandingSite 112,16 |
| `$0530` | `$130` | h | air |  | decoration on ground (100%) |  | 46 | 7 | LandingSite 121,42 |
| `$012D` | `$12D` | - | air |  | decoration on ground (100%) |  | 35 | 4 | LandingSite 123,19 |
| `$052F` | `$12F` | h | air |  | decoration on ground (100%) |  | 31 | 5 | LandingSite 108,40 |
| `$012A` | `$12A` | - | air |  | decoration on ground (100%) |  | 28 | 5 | LandingSite 119,18 |
| `$0511` | `$111` | h | air |  | decoration on ground (70%) | decoration 30% | 20 | 2 | WestOcean 24,91 |
| `$052C` | `$12C` | h | air |  | decoration on ground (100%) |  | 17 | 1 | LandingSite 114,16 |
| `$012C` | `$12C` | - | air |  | decoration on ground (100%) |  | 17 | 1 | LandingSite 122,19 |
| `$052D` | `$12D` | h | air |  | decoration on ground (100%) |  | 16 | 4 | LandingSite 104,41 |
| `$052A` | `$12A` | h | air |  | decoration on ground (100%) |  | 16 | 2 | Parlor 61,6 |
| `$052E` | `$12E` | h | air |  | decoration on ground (100%) |  | 15 | 6 | LandingSite 60,74 |
| `$012B` | `$12B` | - | air |  | decoration on ground (100%) |  | 15 | 4 | Parlor 57,6 |
| `$0364` | `$364` | - | air |  | decoration on ground (100%) |  | 12 | 1 | CrateriaTube 1,9 |
| `$052B` | `$12B` | h | air |  | decoration on ground (100%) |  | 9 | 4 | Parlor 63,11 |
| `$009E` | `$09E` | - | air |  | decoration on ground (100%) |  | 5 | 1 | GauntletETank 79,12 |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 22,78 |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 23,78 |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 24,78 |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 25,78 |
| `$093A` | `$13A` | v | air |  | decoration on ground (100%) |  | 3 | 1 | LandingSite 140,73 |
| `$02BA` | `$2BA` | - | air |  | decoration on ground (100%) |  | 2 | 1 | GauntletEntrance 15,12 |
| `$02BB` | `$2BB` | - | air |  | decoration on ground (100%) |  | 2 | 1 | GauntletEntrance 16,12 |
| `$0112` | `$112` | - | air |  | decoration on ground (100%) |  | 2 | 1 | CrabMaze 29,25 |
| `$06BA` | `$2BA` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletEntrance 17,12 |
| `$02BC` | `$2BC` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletEntrance 48,12 |
| `$0119` | `$119` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WestOcean 23,91 |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 54,1 |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 55,1 |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 56,1 |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 57,1 |
| `$0365` | `$365` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaTube 7,9 |
| `$0363` | `$363` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaTube 8,9 |
| `$0072` | `$072` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletETank 83,8 |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletETank 78,12 |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletETank 84,12 |
| `$0931` | `$131` | v | air |  | decoration under ceiling (68%) | decoration 24%, decoration on ground 8% | 25 | 3 | WestOcean 11,41 |
| `$0341` | `$341` | - | air |  | decoration under ceiling (100%) |  | 12 | 1 | CrateriaTube 1,6 |
| `$0531` | `$131` | h | air |  | decoration under ceiling (54%) | decoration 36%, decoration on ground 9% | 11 | 4 | LandingSite 28,68 |
| `$0ABA` | `$2BA` | v | air |  | decoration under ceiling (100%) |  | 3 | 2 | GauntletEntrance 30,3 |
| `$0ABB` | `$2BB` | v | air |  | decoration under ceiling (100%) |  | 3 | 2 | GauntletEntrance 31,3 |
| `$0ABC` | `$2BC` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | GauntletEntrance 65,3 |
| `$0D74` | `$174` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | LandingSite 15,67 |
| `$0EBA` | `$2BA` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | GauntletEntrance 32,3 |
| `$013B` | `$13B` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WestOcean 13,41 |
| `$013A` | `$13A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WestOcean 15,42 |
| `$0342` | `$342` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CrateriaTube 7,6 |
| `$0340` | `$340` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CrateriaTube 8,6 |
| `$0313` | `$313` | - | air |  | decoration (70%) | decoration under ceiling 15%, decoration on ground 15% | 180 | 3 | WestOcean 85,38 |
| `$0131` | `$131` | - | air |  | decoration (56%) | decoration under ceiling 33%, decoration on ground 9% | 142 | 4 | LandingSite 20,35 |
| `$0132` | `$132` | - | air |  | decoration (55%) | decoration under ceiling 29%, decoration on ground 15% | 86 | 2 | LandingSite 10,35 |
| `$0D34` | `$134` | hv | air |  | decoration (64%) | decoration under ceiling 28%, decoration on ground 7% | 82 | 4 | LandingSite 14,36 |
| `$0317` | `$317` | - | air |  | decoration (60%) | decoration on ground 36%, decoration under ceiling 2% | 79 | 3 | WestOcean 86,83 |
| `$0934` | `$134` | v | air |  | decoration (58%) | decoration under ceiling 29%, decoration on ground 11% | 77 | 4 | LandingSite 17,35 |
| `$0937` | `$137` | v | air |  | decoration (68%) | decoration on ground 17%, decoration under ceiling 14% | 76 | 4 | LandingSite 16,35 |
| `$0D37` | `$137` | hv | air |  | decoration (77%) | decoration on ground 13%, decoration under ceiling 9% | 76 | 4 | LandingSite 15,36 |
| `$0139` | `$139` | - | air |  | decoration (97%) | decoration under ceiling 2% | 46 | 4 | LandingSite 27,37 |
| `$0539` | `$139` | h | air |  | decoration (86%) | decoration on ground 9%, decoration under ceiling 4% | 44 | 4 | LandingSite 15,35 |
| `$0537` | `$137` | h | air |  | decoration (50%) | decoration on ground 30%, decoration under ceiling 20% | 40 | 3 | LandingSite 29,38 |
| `$0713` | `$313` | h | air |  | decoration (68%) | decoration under ceiling 15%, decoration on ground 15% | 38 | 1 | WestOcean 51,76 |
| `$0534` | `$134` | h | air |  | decoration (65%) | decoration on ground 28%, decoration under ceiling 5% | 35 | 3 | LandingSite 28,38 |
| `$0137` | `$137` | - | air |  | decoration (50%) | decoration on ground 41%, decoration under ceiling 8% | 34 | 3 | LandingSite 16,36 |
| `$0134` | `$134` | - | air |  | decoration (58%) | decoration on ground 35%, decoration under ceiling 6% | 31 | 3 | LandingSite 17,36 |
| `$02F7` | `$2F7` | - | air |  | decoration (100%) |  | 29 | 3 | WestOcean 86,82 |
| `$0111` | `$111` | - | air |  | decoration (48%) | decoration under ceiling 33%, decoration on ground 18% | 27 | 2 | WestOcean 7,39 |
| `$0361` | `$361` | - | air |  | decoration (100%) |  | 12 | 1 | CrateriaTube 1,7 |
| `$0344` | `$344` | - | air |  | decoration (100%) |  | 12 | 1 | CrateriaTube 1,8 |
| `$0938` | `$138` | v | air |  | decoration (70%) | decoration under ceiling 30% | 10 | 4 | LandingSite 13,37 |
| `$0717` | `$317` | h | air |  | decoration (77%) | decoration on ground 22% | 9 | 1 | EastOcean 99,86 |
| `$0D36` | `$136` | hv | air |  | decoration (100%) |  | 3 | 1 | LandingSite 22,38 |
| `$0138` | `$138` | - | air |  | decoration (100%) |  | 3 | 1 | LandingSite 13,42 |
| `$0136` | `$136` | - | air |  | decoration (100%) |  | 2 | 1 | LandingSite 26,38 |
| `$0D77` | `$177` | hv | air |  | decoration (100%) |  | 1 | 1 | LandingSite 15,69 |
| `$0936` | `$136` | v | air |  | decoration (100%) |  | 1 | 1 | LandingSite 27,73 |
| `$0536` | `$136` | h | air |  | decoration (100%) |  | 1 | 1 | LandingSite 31,74 |
| `$090F` | `$10F` | v | air |  | decoration (100%) |  | 1 | 1 | WestOcean 7,43 |
| `$010F` | `$10F` | - | air |  | decoration (100%) |  | 1 | 1 | WestOcean 9,47 |
| `$0D38` | `$138` | hv | air |  | decoration (100%) |  | 1 | 1 | WestOcean 10,88 |
| `$0362` | `$362` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 7,7 |
| `$0360` | `$360` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 8,7 |
| `$0345` | `$345` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 7,8 |
| `$0343` | `$343` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 8,8 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 20 | 11 | LandingSite 143,22 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 20 | 11 | LandingSite 143,23 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 20 | 11 | LandingSite 143,24 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 20 | 11 | LandingSite 143,25 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 18 | 13 | LandingSite 0,38 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 18 | 13 | LandingSite 0,39 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 18 | 13 | LandingSite 0,40 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 18 | 13 | LandingSite 0,41 |
| `$9463` | `$063` | h | door |  | door (100%) |  | 4 | 4 | Parlor 22,79 |
| `$9462` | `$062` | h | door |  | door (100%) |  | 4 | 4 | Parlor 23,79 |
| `$9062` | `$062` | - | door |  | door (100%) |  | 4 | 4 | Parlor 24,79 |
| `$9063` | `$063` | - | door |  | door (100%) |  | 4 | 4 | Parlor 25,79 |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | CrabMaze 54,0 |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | CrabMaze 55,0 |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | CrabMaze 56,0 |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | CrabMaze 57,0 |
| `$9340` | `$340` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,6 |
| `$9342` | `$342` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,6 |
| `$9360` | `$360` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,7 |
| `$9362` | `$362` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,7 |
| `$9343` | `$343` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,8 |
| `$9345` | `$345` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,8 |
| `$9363` | `$363` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,9 |
| `$9365` | `$365` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,9 |
| `$DD0D` | `$10D` | hv | vertical extension |  | extension (100%) |  | 31 | 3 | GauntletEntrance 13,5 |
| `$550D` | `$10D` | h | horizontal extension |  | extension (100%) |  | 30 | 2 | GauntletEntrance 13,4 |
| `$D90D` | `$10D` | v | vertical extension |  | extension (100%) |  | 30 | 2 | GauntletEntrance 12,5 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 20 | 11 | LandingSite 142,23 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 20 | 11 | LandingSite 142,24 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 20 | 11 | LandingSite 142,25 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 18 | 13 | LandingSite 1,39 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 18 | 13 | LandingSite 1,40 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 18 | 13 | LandingSite 1,41 |
| `$D111` | `$111` | - | vertical extension |  | extension (100%) |  | 12 | 1 | LandingSite 32,38 |
| `$D30E` | `$30E` | - | vertical extension |  | extension (100%) |  | 7 | 2 | LandingSite 106,75 |
| `$5111` | `$111` | - | horizontal extension |  | extension (100%) |  | 6 | 1 | LandingSite 32,37 |
| `$5510` | `$110` | h | horizontal extension |  | extension (100%) |  | 6 | 3 | LandingSite 38,37 |
| `$D110` | `$110` | - | vertical extension |  | extension (100%) |  | 4 | 2 | LandingSite 31,38 |
| `$D510` | `$110` | h | vertical extension |  | extension (100%) |  | 4 | 2 | LandingSite 38,38 |
| `$5310` | `$310` | - | horizontal extension |  | extension (100%) |  | 4 | 1 | LandingSite 107,74 |
| `$530E` | `$30E` | - | horizontal extension |  | extension (100%) |  | 4 | 2 | LandingSite 109,74 |
| `$530F` | `$30F` | - | horizontal extension |  | extension (100%) |  | 4 | 2 | LandingSite 111,74 |
| `$D310` | `$310` | - | vertical extension |  | extension (100%) |  | 4 | 2 | LandingSite 107,75 |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 4 | 4 | Parlor 23,77 |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 4 | 4 | Parlor 24,77 |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 4 | 4 | Parlor 25,77 |
| `$D90F` | `$10F` | v | vertical extension |  | extension (100%) |  | 3 | 2 | WestOcean 21,39 |
| `$D30F` | `$30F` | - | vertical extension |  | extension (100%) |  | 2 | 1 | LandingSite 114,75 |
| `$DD0F` | `$10F` | hv | vertical extension |  | extension (100%) |  | 2 | 1 | CrabMaze 47,10 |
| `$D856` | `$056` | v | vertical extension |  | extension (100%) |  | 2 | 1 | GauntletETank 18,7 |
| `$D05F` | `$05F` | - | vertical extension |  | extension (100%) |  | 2 | 1 | GauntletETank 18,9 |
| `$56A2` | `$2A2` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | WestOcean 37,91 |
| `$510F` | `$10F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrateriaKihunter 24,13 |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 55,2 |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 56,2 |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 57,2 |
| `$511F` | `$11F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 45,17 |
| `$DD14` | `$114` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | CrabMaze 44,18 |
| `$505F` | `$05F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | GauntletETank 19,6 |
| `$5056` | `$056` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | GauntletETank 19,8 |
| `$D0BB` | `$0BB` | - | vertical extension |  | extension (100%) |  | 1 | 1 | GauntletETank 73,8 |
| `$5070` | `$070` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | GauntletETank 87,11 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 20408 | 14 | LandingSite 0,0 |
| `$A856` | `$056` | v | spike |  | spike, ceiling (76%) | spike, tip 10%, spike, ceiling, right end 6% | 30 | 2 | CrateriaPowerBombs 12,5 |
| `$B50F` | `$10F` | h | special block |  | special block, ground (100%) |  | 3 | 1 | CrabMaze 47,9 |
| `$B90F` | `$10F` | v | special block |  | special block, thin ledge (100%) |  | 1 | 1 | WestOcean 9,51 |
| `$BAA4` | `$2A4` | v | special block |  | special block, thin ledge (100%) |  | 1 | 1 | CrabMaze 29,26 |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 4 | Parlor 22,77 |
| `$C10F` | `$10F` | - | shootable block |  | shootable block, thin ledge (50%) | shootable block, ground 50% | 4 | 3 | WestOcean 7,38 |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | CrabMaze 54,2 |
| `$CD0F` | `$10F` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | CrabMaze 10,20 |
| `$C0BB` | `$0BB` | - | shootable block |  | shootable block, thin wall (100%) |  | 2 | 1 | GauntletETank 73,6 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (95%) | shootable block, fill 5% | 20 | 11 | LandingSite 142,22 |
| `$C110` | `$110` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | WestOcean 5,44 |
| `$C511` | `$111` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | WestOcean 36,91 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 18 | 13 | LandingSite 1,38 |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 14 | 2 | WestOcean 57,66 |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, ceiling (100%) |  | 7 | 1 | Moat 15,2 |
| `$F30F` | `$30F` | - | bomb block |  | bomb block, fill (85%) | bomb block, wall facing left 14% | 7 | 1 | LandingSite 106,74 |
| `$F111` | `$111` | - | bomb block |  | bomb block, fill (100%) |  | 6 | 1 | LandingSite 33,37 |
| `$F310` | `$310` | - | bomb block |  | bomb block, fill (50%) | bomb block, wall facing left 50% | 4 | 2 | LandingSite 113,74 |
| `$F30E` | `$30E` | - | bomb block |  | bomb block, fill (100%) |  | 2 | 1 | LandingSite 112,74 |
| `$F056` | `$056` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | GauntletETank 18,8 |
| `$F90F` | `$10F` | v | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | CrabMaze 34,28 |
| `$F070` | `$070` | - | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | GauntletETank 86,11 |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, thin wall (66%) | bomb block, fill 33% | 3 | 2 | Moat 14,24 |
| `$F10D` | `$10D` | - | bomb block |  | bomb block, wall facing left (80%) | bomb block, fill 20% | 30 | 2 | GauntletEntrance 12,4 |
| `$F110` | `$110` | - | bomb block |  | bomb block, wall facing left (85%) | bomb block, thin wall 14% | 7 | 3 | LandingSite 31,37 |
| `$F2D8` | `$2D8` | - | bomb block |  | bomb block, wall facing left (50%) | bomb block, wall facing right 50% | 4 | 1 | Parlor 61,11 |
| `$F710` | `$310` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Parlor 15,9 |
| `$F510` | `$110` | h | bomb block |  | bomb block, wall facing right (100%) |  | 2 | 1 | WestOcean 11,43 |
