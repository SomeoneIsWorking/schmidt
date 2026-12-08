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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$810F` | `$10F` | - | solid |  | ground (79%) | fill 20%, ground, right end 0% | 135 | 12 | LandingSite 111,41 | `$00FF` `$DC0C` | `$8111` `$8044` | `$810F` `$8514` | `$810F` `$8114` |
| `$8118` | `$118` | - | solid |  | ground (65%) | fill 34% | 111 | 12 | LandingSite 143,26 | `$9840` `$0364` | `$8111` `$8911` | `$8118` `$810F` | `$8118` `$810F` |
| `$82A5` | `$2A5` | - | solid |  | ground (100%) |  | 64 | 5 | WestOcean 54,45 | `$00FF` `$0317` | `$8044` `$8112` | `$86E5` `$82A5` | `$82A5` `$82E5` |
| `$810C` | `$10C` | - | solid |  | ground (98%) | thin ledge 1% | 57 | 7 | LandingSite 122,20 | `$012C` `$012A` | `$8111` `$8511` | `$8514` `$810F` | `$850C` `$810A` |
| `$850C` | `$10C` | h | solid |  | ground (94%) | fill 3%, thin ledge 1% | 52 | 7 | LandingSite 142,26 | `$052A` `$012F` | `$8111` `$8511` | `$810C` `$810B` | `$810F` `$8114` |
| `$8101` | `$101` | - | solid |  | ground (100%) |  | 44 | 6 | LandingSite 104,42 | `$012F` `$012E` | `$1121` | `$8100` | `$8501` `$8104` |
| `$8501` | `$101` | h | solid |  | ground (100%) |  | 37 | 6 | LandingSite 120,43 | `$012F` `$012D` | `$1521` | `$8101` `$8504` | `$8500` |
| `$850F` | `$10F` | h | solid |  | ground (66%) | fill 29%, thin ledge 4% | 24 | 5 | LandingSite 76,77 | `$00FF` `$F2D8` | `$8111` `$8914` | `$8514` `$810D` | `$8114` `$850F` |
| `$86A4` | `$2A4` | h | solid |  | ground (100%) |  | 19 | 4 | WestOcean 26,81 | `$00FF` | `$8044` `$8112` | `$82A5` `$86E5` | `$82A3` `$8114` |
| `$8338` | `$338` | - | solid |  | ground (33%) | fill 22%, ceiling 22% | 18 | 4 | Parlor 17,37 | `$00FF` `$890E` | `$00FF` `$850E` | `$82B9` `$82B8` | `$82B9` `$832F` |
| `$810B` | `$10B` | - | solid |  | ground (100%) |  | 15 | 4 | LandingSite 134,24 | `$012E` `$012F` | `$8111` `$8511` | `$810C` `$810A` | `$850C` `$810B` |
| `$82A4` | `$2A4` | - | solid |  | ground (93%) | fill 6% | 15 | 4 | WestOcean 28,81 | `$00FF` `$805D` | `$8044` `$8112` | `$82A3` `$8514` | `$82A5` `$82E5` |
| `$810A` | `$10A` | - | solid |  | ground (100%) |  | 12 | 3 | LandingSite 133,24 | `$012F` `$012D` | `$8111` `$1D14` | `$810C` `$810B` | `$810B` `$850C` |
| `$82A3` | `$2A3` | - | solid |  | ground (100%) |  | 9 | 4 | WestOcean 27,81 | `$00FF` | `$8511` `$8111` | `$86A4` `$8514` | `$82A4` `$12A4` |
| `$86A5` | `$2A5` | h | solid |  | ground (100%) |  | 9 | 2 | WestOcean 123,87 | `$00FF` `$0317` | `$8113` `$8044` | `$86A5` `$16A5` | `$82E5` `$86A5` |
| `$8518` | `$118` | h | solid |  | ground (62%) | fill 37% | 8 | 4 | LandingSite 0,74 | `$9C40` `$0137` | `$8111` `$8511` | `$8514` `$8518` | `$810F` `$8518` |
| `$832F` | `$32F` | - | solid |  | ground (57%) | ground, right end 28%, wall facing right 14% | 7 | 3 | Parlor 18,42 | `$00FF` `$8D0D` | `$8337` `$82B9` | `$8338` `$8739` | `$00FF` `$C41D` |
| `$850B` | `$10B` | h | solid |  | ground (100%) |  | 5 | 2 | LandingSite 24,77 | `$012E` `$052E` | `$8111` `$8511` | `$810C` `$850B` | `$850C` `$850B` |
| `$832E` | `$32E` | - | solid |  | ground (60%) | ground, left end 40% | 5 | 3 | Parlor 26,77 | `$00FF` | `$8337` `$82B8` | `$501D` `$00FF` | `$8339` `$8338` |
| `$82DA` | `$2DA` | - | solid |  | ground (50%) | fill 50% | 4 | 3 | GauntletEntrance 15,13 | `$02BA` `$12BA` | `$8044` `$8111` | `$810F` `$8514` | `$82DB` |
| `$82DB` | `$2DB` | - | solid |  | ground (50%) | fill 50% | 4 | 3 | GauntletEntrance 16,13 | `$02BB` `$12BB` | `$8044` `$8111` | `$82DA` | `$82DC` `$86DA` |
| `$8333` | `$333` | - | solid |  | ground (100%) |  | 4 | 2 | WestOcean 95,92 | `$0313` `$0713` | `$8044` `$8511` | `$82A5` `$82A4` | `$82A5` `$82E5` |
| `$809D` | `$09D` | - | solid |  | ground (100%) |  | 3 | 1 | CrateriaPowerBombs 9,12 | `$00FF` | `$8111` `$8511` | `$805F` | `$849D` |
| `$849D` | `$09D` | h | solid |  | ground (100%) |  | 3 | 1 | CrateriaPowerBombs 10,12 | `$00FF` | `$8111` `$8511` | `$809D` | `$810F` `$805F` |
| `$850A` | `$10A` | h | solid |  | ground (100%) |  | 2 | 1 | LandingSite 108,41 | `$052F` | `$8111` | `$110C` `$850A` | `$850A` `$850C` |
| `$86DA` | `$2DA` | h | solid |  | ground (100%) |  | 1 | 1 | GauntletEntrance 17,13 | `$06BA` | `$8044` | `$82DB` | `$8114` |
| `$8503` | `$103` | h | solid |  | ground (100%) |  | 1 | 1 | Parlor 50,30 | `$012F` | `$8523` | `$8504` | `$8502` |
| `$8502` | `$102` | h | solid |  | ground (100%) |  | 1 | 1 | Parlor 51,30 | `$012F` | `$8522` | `$8503` | `$8501` |
| `$8102` | `$102` | - | solid |  | ground (100%) |  | 1 | 1 | Parlor 57,35 | `$052F` | `$8122` | `$8101` | `$8103` |
| `$8103` | `$103` | - | solid |  | ground (100%) |  | 1 | 1 | Parlor 58,35 | `$052F` | `$8123` | `$8102` | `$8104` |
| `$86A3` | `$2A3` | h | solid |  | ground (100%) |  | 1 | 1 | WestOcean 21,93 | `$00FF` | `$8044` | `$86A4` | `$8114` |
| `$8733` | `$333` | h | solid |  | ground (100%) |  | 1 | 1 | WestOcean 65,93 | `$0313` | `$8044` | `$82A5` | `$82A5` |
| `$8446` | `$046` | h | solid |  | ground (100%) |  | 1 | 1 | GauntletETank 81,8 | `$00FF` | `$8466` | `$80BB` | `$8445` |
| `$807F` | `$07F` | - | solid |  | ground (100%) |  | 1 | 1 | GauntletETank 85,11 | `$00FF` | `$F05F` | `$807E` | `$F070` |
| `$8100` | `$100` | - | solid |  | ground, left end (100%) |  | 45 | 6 | LandingSite 112,17 | `$0130` `$012C` | `$1120` | `$00FF` | `$8101` `$1101` |
| `$810D` | `$10D` | - | solid |  | ground, left end (66%) | wall facing left 20%, ground 7% | 39 | 11 | LandingSite 25,42 | `$00FF` `$D90D` | `$8114` `$8110` | `$00FF` `$0537` | `$8114` `$850D` |
| `$8116` | `$116` | - | solid |  | ground, left end (100%) |  | 11 | 2 | LandingSite 28,41 | `$0934` `$0132` | `$8114` `$8110` | `$0132` `$0134` | `$8118` `$8114` |
| `$8305` | `$305` | - | solid |  | ground, left end (100%) |  | 1 | 1 | CrabMaze 38,29 | `$00FF` | `$82E5` | `$00FF` | `$16A4` |
| `$850D` | `$10D` | h | solid |  | ground, right end (66%) | wall facing right 25%, fill 5% | 39 | 8 | GauntletEntrance 61,9 | `$00FF` `$DD0D` | `$8514` `$8510` | `$8514` `$810D` | `$00FF` `$0137` |
| `$8500` | `$100` | h | solid |  | ground, right end (100%) |  | 37 | 6 | LandingSite 121,43 | `$0530` | `$1520` | `$8501` | `$00FF` |
| `$8516` | `$116` | h | solid |  | ground, right end (80%) | fill 20% | 15 | 4 | LandingSite 3,42 | `$0131` `$9C40` | `$8514` `$8519` | `$8118` `$8514` | `$0131` `$0132` |
| `$8732` | `$332` | h | solid |  | ground, right end (100%) |  | 1 | 1 | EastOcean 13,89 | `$0313` | `$86E5` | `$82A5` | `$00FF` |
| `$8705` | `$305` | h | solid |  | ground, right end (100%) |  | 1 | 1 | EastOcean 21,91 | `$00FF` | `$86E5` | `$86E5` | `$00FF` |
| `$8445` | `$045` | h | solid |  | ground, right end (100%) |  | 1 | 1 | GauntletETank 82,8 | `$00FF` | `$8465` | `$8446` | `$0072` |
| `$8464` | `$064` | h | solid |  | ground, right end (100%) |  | 1 | 1 | GauntletETank 83,9 | `$0072` | `$8447` | `$8465` | `$00FF` |
| `$83FF` | `$3FF` | - | solid |  | fill (100%) |  | 11008 | 3 | Parlor 0,16 | `$83FF` `$8111` | `$83FF` `$8044` | `$83FF` `$8511` | `$83FF` `$8111` |
| `$8111` | `$111` | - | solid |  | fill (98%) | wall facing left 0%, ground 0% | 5946 | 13 | LandingSite 16,0 | `$8111` `$8511` | `$8111` `$8D14` | `$8111` `$8914` | `$8111` `$8D14` |
| `$8511` | `$111` | h | solid |  | fill (98%) | ceiling 0%, ground 0% | 1303 | 12 | LandingSite 124,0 | `$8511` `$8111` | `$8511` `$8111` | `$8511` `$8111` | `$8511` `$8111` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 1157 | 5 | GauntletEntrance 0,0 | `$8044` `$83FF` | `$8044` `$8111` | `$8044` `$8444` | `$8044` `$8444` |
| `$8911` | `$111` | v | solid |  | fill (100%) |  | 502 | 10 | LandingSite 117,61 | `$8911` `$8044` | `$8911` `$8044` | `$8911` `$8914` | `$8911` `$8D14` |
| `$8314` | `$314` | - | solid |  | fill (100%) |  | 485 | 2 | WestOcean 127,0 | `$8314` `$8311` | `$8314` `$9040` | `$82F5` `$82F4` | `$8315` |
| `$80FF` | `$0FF` | - | solid |  | fill (62%) | ceiling 37% | 467 | 4 | LandingSite 47,0 | `$80FF` `$8311` | `$80FF` `$00FF` | `$80FF` `$8313` | `$80FF` `$8313` |
| `$8315` | `$315` | - | solid |  | fill (100%) |  | 407 | 1 | WestOcean 96,30 | `$8315` `$80FF` | `$8315` `$80FF` | `$8314` `$9040` | `$82F5` `$8314` |
| `$8D11` | `$111` | hv | solid |  | fill (100%) |  | 383 | 6 | GauntletEntrance 49,2 | `$8D11` `$8114` | `$8D11` `$8914` | `$8D11` `$8914` | `$8D11` `$8911` |
| `$82F5` | `$2F5` | - | solid |  | fill (100%) |  | 382 | 2 | WestOcean 97,30 | `$82F5` `$8311` | `$82F5` `$8311` | `$8315` `$82F4` | `$8314` `$86F4` |
| `$8D14` | `$114` | hv | solid |  | fill (99%) | wall facing left 0%, wall facing right 0% | 359 | 14 | LandingSite 45,4 | `$8111` `$8511` | `$1D0E` `$8510` | `$8111` `$8914` | `$1D0E` `$8914` |
| `$8914` | `$114` | v | solid |  | fill (99%) | wall facing right 0% | 351 | 13 | LandingSite 124,4 | `$8111` `$8511` | `$190E` `$8110` | `$190E` `$8D14` | `$8111` `$8D14` |
| `$8311` | `$311` | - | solid |  | fill (31%) | ground 20%, ceiling 16% | 329 | 3 | WestOcean 125,10 | `$8311` `$00FF` | `$8311` `$00FF` | `$8311` `$00FF` | `$8311` `$00FF` |
| `$8444` | `$044` | h | solid |  | fill (100%) |  | 277 | 3 | WestOcean 60,94 | `$8444` `$8911` | `$8444` `$8911` | `$8444` `$8044` | `$8444` `$8044` |
| `$8112` | `$112` | - | solid |  | fill (99%) | ground 0%, wall facing left 0% | 271 | 8 | LandingSite 143,19 | `$8112` `$8111` | `$8111` `$8044` | `$8112` `$8111` | `$8112` `$8111` |
| `$8514` | `$114` | h | solid |  | fill (96%) | wall facing left 2%, ceiling 1% | 190 | 13 | LandingSite 115,18 | `$150E` `$8510` | `$8111` `$8511` | `$8111` `$8511` | `$150E` `$810F` |
| `$8114` | `$114` | - | solid |  | fill (96%) | wall facing right 2%, wall facing left 0% | 168 | 12 | LandingSite 143,17 | `$110E` `$8110` | `$8111` `$8511` | `$810F` `$110E` | `$8111` `$8511` |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 128 | 1 | CrateriaPowerBombs 0,0 | `$8081` `$8111` | `$8081` `$8111` | `$8081` | `$8081` |
| `$805F` | `$05F` | - | solid |  | fill (53%) | ground 30%, tip 6% | 113 | 3 | CrateriaPowerBombs 4,2 | `$00FF` `$8444` | `$8444` `$A856` | `$805F` `$00FF` | `$805F` `$00FF` |
| `$8918` | `$118` | v | solid |  | fill (51%) | ceiling 47%, ceiling, left end 0% | 102 | 12 | LandingSite 142,21 | `$8111` `$8511` | `$9040` `$0341` | `$8918` `$8D14` | `$8918` `$8914` |
| `$8711` | `$311` | h | solid |  | fill (23%) | ground 23%, ceiling 10% | 65 | 1 | WestOcean 37,64 | `$8711` `$00FF` | `$8711` `$00FF` | `$8711` `$00FF` | `$8711` `$00FF` |
| `$86E5` | `$2E5` | h | solid |  | fill (100%) |  | 52 | 5 | WestOcean 53,45 | `$16C5` `$8EC2` | `$8112` `$8044` | `$8112` `$8511` | `$82A5` `$16C5` |
| `$82E5` | `$2E5` | - | solid |  | fill (100%) |  | 48 | 5 | WestOcean 56,45 | `$12C5` `$8AC2` | `$8112` `$8044` | `$82A5` `$12A5` | `$8112` `$8113` |
| `$8113` | `$113` | - | solid |  | fill (100%) |  | 45 | 3 | WestOcean 28,82 | `$12A5` `$8912` | `$8044` `$8112` | `$8112` `$8113` | `$8112` `$8113` |
| `$82B9` | `$2B9` | - | solid |  | fill (56%) | wall facing right 12%, wall facing left 10% | 39 | 4 | Parlor 18,37 | `$8B37` `$82B8` | `$00FF` `$8337` | `$8739` `$8338` | `$8338` `$8339` |
| `$80BB` | `$0BB` | - | solid |  | fill (46%) | wall facing left 25%, wall facing right 25% | 32 | 2 | CrateriaPowerBombs 4,3 | `$805F` `$80BB` | `$80BB` `$805F` | `$80BB` `$00FF` | `$80BB` `$00FF` |
| `$8844` | `$044` | v | solid |  | fill (100%) |  | 32 | 1 | CrateriaTube 0,0 | `$8844` | `$8844` `$8112` | `$8844` | `$8844` |
| `$82B8` | `$2B8` | - | solid |  | fill (31%) | wall facing left 20%, wall facing right 17% | 29 | 4 | Parlor 16,37 | `$8B37` `$00FF` | `$00FF` `$82B9` | `$00FF` `$8739` | `$00FF` `$8338` |
| `$86F4` | `$2F4` | h | solid |  | fill (57%) | wall facing right 42% | 26 | 3 | WestOcean 118,27 | `$86F4` `$1311` | `$86F4` `$1311` | `$8714` `$82F4` | `$00FF` `$8311` |
| `$8313` | `$313` | - | solid |  | fill (100%) |  | 26 | 1 | WestOcean 122,27 | `$8313` `$82F3` | `$8313` `$82F3` | `$80FF` | `$80FF` |
| `$88BD` | `$0BD` | v | solid |  | fill (73%) | thin wall 13%, wall facing right 8% | 23 | 3 | CrateriaPowerBombs 27,11 | `$805F` `$80BD` | `$A856` `$805F` | `$88BD` `$00FF` | `$88BD` `$00FF` |
| `$8104` | `$104` | - | solid |  | fill (100%) |  | 21 | 5 | LandingSite 105,42 | `$110E` | `$1124` `$8124` | `$8101` `$8103` | `$8111` `$8D11` |
| `$8B36` | `$336` | v | solid |  | fill (100%) |  | 21 | 4 | Parlor 16,35 | `$8111` `$8511` | `$8B37` `$82B9` | `$83FF` `$190E` | `$8914` `$1D0E` |
| `$8336` | `$336` | - | solid |  | fill (100%) |  | 18 | 4 | Parlor 18,43 | `$8337` `$82B9` | `$8111` `$8511` | `$110E` `$83FF` | `$8114` `$150E` |
| `$8739` | `$339` | h | solid |  | fill (100%) |  | 18 | 3 | Parlor 18,59 | `$8D14` `$150E` | `$8510` `$8514` | `$8111` `$8511` | `$82B9` `$82B8` |
| `$8B37` | `$337` | v | solid |  | fill (47%) | wall facing right 29%, wall facing left 23% | 17 | 3 | Parlor 16,36 | `$8B36` `$82B8` | `$82B8` `$82B9` | `$83FF` `$00FF` | `$00FF` `$82B9` |
| `$8339` | `$339` | - | solid |  | fill (100%) |  | 17 | 4 | Parlor 19,37 | `$8914` `$110E` | `$190E` `$8114` | `$82B9` `$82B8` | `$8111` `$83FF` |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 16 | 1 | CrateriaTube 0,12 | `$8911` `$8511` | `$8113` `$8044` | `$8113` `$8511` | `$8511` `$8113` |
| `$8714` | `$314` | h | solid |  | fill (100%) |  | 15 | 1 | EastOcean 0,68 | `$8714` `$8914` | `$8714` `$9440` |  | `$86F4` `$8311` |
| `$8504` | `$104` | h | solid |  | fill (100%) |  | 13 | 4 | LandingSite 119,43 | `$150E` | `$1524` `$8524` | `$8111` `$8D11` | `$8501` `$8503` |
| `$890E` | `$10E` | v | solid |  | fill (100%) |  | 13 | 5 | Parlor 28,77 | `$8914` `$8339` | `$80FF` `$8338` | `$80FF` `$8D0E` | `$8914` `$8D0E` |
| `$8512` | `$112` | h | solid |  | fill (100%) |  | 13 | 2 | WestOcean 76,92 | `$8511` `$16A5` | `$8112` `$8444` | `$8512` `$82E5` | `$8512` `$8511` |
| `$8D0E` | `$10E` | hv | solid |  | fill (100%) |  | 10 | 5 | Parlor 19,77 | `$8D14` `$8739` | `$80FF` `$82B9` | `$8D14` `$890E` | `$890E` `$8311` |
| `$8124` | `$124` | - | solid |  | fill (100%) |  | 9 | 2 | LandingSite 105,43 | `$8104` | `$8110` `$190E` | `$1121` `$8123` | `$8111` `$8511` |
| `$8AE5` | `$2E5` | v | solid |  | fill (87%) | ground 12% | 8 | 2 | CrabMaze 22,23 | `$8112` `$8114` | `$8B05` `$82C2` | `$1AC5` `$8AA4` | `$8112` `$8EC2` |
| `$8913` | `$113` | v | solid |  | fill (100%) |  | 7 | 1 | CrateriaTube 0,2 | `$8844` | `$8112` | `$8112` | `$8112` |
| `$850E` | `$10E` | h | solid |  | fill (100%) |  | 6 | 4 | CrateriaPowerBombs 1,11 | `$8338` `$80FF` | `$8514` `$8739` | `$8736` `$8514` | `$88BD` `$8337` |
| `$8D18` | `$118` | hv | solid |  | fill (80%) | ceiling 20% | 5 | 5 | LandingSite 0,69 | `$8511` `$8111` | `$9440` `$0937` | `$83FF` `$890F` | `$890F` `$8D0D` |
| `$8524` | `$124` | h | solid |  | fill (100%) |  | 4 | 2 | LandingSite 119,60 | `$8504` | `$8510` `$1D0E` | `$8111` `$8511` | `$1521` `$8523` |
| `$8F12` | `$312` | hv | solid |  | fill (100%) |  | 4 | 1 | WestOcean 100,67 | `$80FF` `$82F5` | `$1311` | `$80FF` `$86F4` | `$8311` |
| `$8B12` | `$312` | v | solid |  | fill (100%) |  | 4 | 1 | WestOcean 105,67 | `$80FF` `$8315` | `$1311` | `$8311` | `$80FF` `$82F4` |
| `$851F` | `$11F` | h | solid |  | fill (100%) |  | 4 | 1 | CrabMaze 43,12 | `$8510` `$850D` | `$890D` `$8910` | `$890F` `$8D0F` | `$B50F` `$850F` |
| `$8EE5` | `$2E5` | hv | solid |  | fill (100%) |  | 4 | 1 | CrabMaze 55,27 | `$8112` `$810A` | `$8F05` `$86A2` | `$8112` `$8AE5` | `$8AA5` `$1EA4` |
| `$8129` | `$129` | - | solid |  | fill (100%) |  | 3 | 2 | LandingSite 1,33 | `$8111` | `$8111` `$8D14` | `$8111` | `$8111` |
| `$82DC` | `$2DC` | - | solid |  | fill (66%) | ground 33% | 3 | 3 | GauntletEntrance 48,13 | `$12BC` `$02BC` | `$8044` `$8111` | `$82DB` | `$8114` `$8118` |
| `$810E` | `$10E` | - | solid |  | fill (100%) |  | 3 | 3 | CrateriaPowerBombs 29,10 | `$8338` `$8070` | `$8110` `$8339` | `$8337` `$80FF` | `$8336` `$8118` |
| `$8713` | `$313` | h | solid |  | fill (100%) |  | 3 | 1 | WestOcean 58,64 | `$8313` `$86F3` | `$8711` `$8713` | `$80FF` | `$80FF` |
| `$8736` | `$336` | h | solid |  | fill (100%) |  | 3 | 2 | CrateriaKihunter 19,46 | `$82B9` `$82B8` | `$8111` `$8511` | `$8514` | `$850E` |
| `$8D19` | `$119` | hv | solid |  | fill (66%) | wall facing right 33% | 3 | 1 | CrabMaze 53,0 | `$8D19` | `$8D19` `$1D0E` | `$8111` | `$9C63` `$0C43` |
| `$811F` | `$11F` | - | solid |  | fill (100%) |  | 3 | 1 | CrabMaze 12,14 | `$110E` `$8110` | `$8510` | `$C10F` `$850C` | `$8D0D` `$8D0F` |
| `$851C` | `$11C` | h | solid |  | fill (100%) |  | 2 | 2 | Parlor 20,12 | `$150E` | `$1D0E` | `$8111` | `$811B` `$851B` |
| `$8109` | `$109` | - | solid |  | fill (100%) |  | 2 | 2 | WestOcean 79,32 | `$8111` | `$8111` | `$8111` | `$8111` |
| `$8738` | `$338` | h | solid |  | fill (50%) | thin ledge 50% | 2 | 1 | CrateriaKihunter 17,24 | `$8D0E` `$00FF` | `$850F` `$00FF` | `$8739` | `$82B9` `$82B8` |
| `$8F36` | `$336` | hv | solid |  | fill (100%) |  | 2 | 1 | ForgottenHighwayElbow 3,9 | `$8111` | `$82B8` `$82B9` | `$8D14` | `$1D0E` `$8D0E` |
| `$811C` | `$11C` | - | solid |  | fill (100%) |  | 1 | 1 | Parlor 27,12 | `$110E` | `$190E` | `$811B` | `$8111` |
| `$8334` | `$334` | - | solid |  | fill (100%) |  | 1 | 1 | WestOcean 126,86 | `$82F4` | `$8113` | `$12C5` | `$8335` |
| `$8335` | `$335` | - | solid |  | fill (100%) |  | 1 | 1 | WestOcean 127,86 | `$8314` | `$8513` | `$8334` |  |
| `$8513` | `$113` | h | solid |  | fill (100%) |  | 1 | 1 | WestOcean 127,87 | `$8335` | `$8112` | `$8113` |  |
| `$8735` | `$335` | h | solid |  | fill (100%) |  | 1 | 1 | EastOcean 0,87 | `$8714` | `$8112` |  | `$8734` |
| `$8734` | `$334` | h | solid |  | fill (100%) |  | 1 | 1 | EastOcean 1,87 | `$86F4` | `$8112` | `$8735` | `$12A5` |
| `$8466` | `$066` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 81,9 | `$8446` | `$8449` | `$805F` | `$8465` |
| `$8465` | `$065` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 82,9 | `$8445` | `$8448` | `$8466` | `$8464` |
| `$8449` | `$049` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 81,10 | `$8466` | `$807E` | `$80BB` | `$8448` |
| `$8448` | `$048` | h | solid |  | fill (100%) |  | 1 | 1 | GauntletETank 82,10 | `$8465` | `$807E` | `$8449` | `$8447` |
| `$890F` | `$10F` | v | solid |  | ceiling (81%) | fill 18% | 113 | 13 | LandingSite 1,37 | `$8111` `$8911` | `$00FF` `$C40C` | `$8D14` `$890F` | `$8914` `$890F` |
| `$8D0F` | `$10F` | hv | solid |  | ceiling (84%) | fill 12%, thin ledge 2% | 39 | 8 | GauntletEntrance 70,2 | `$8111` `$8911` | `$00FF` `$F10D` | `$8D14` `$8D0F` | `$8914` `$8D0D` |
| `$82F3` | `$2F3` | - | solid |  | ceiling (55%) | fill 20%, ground 10% | 29 | 2 | WestOcean 122,26 | `$8311` `$8313` | `$0313` `$8313` | `$8311` `$1311` | `$8311` `$1311` |
| `$8070` | `$070` | - | solid |  | ceiling (50%) | ground 35%, fill 10% | 20 | 2 | CrateriaPowerBombs 28,9 | `$00FF` `$80FF` | `$00FF` `$80FF` | `$8070` `$805F` | `$8070` `$805F` |
| `$86F3` | `$2F3` | h | solid |  | ceiling (90%) | fill 10% | 10 | 2 | WestOcean 39,64 | `$8711` `$8313` | `$0713` `$0313` | `$8711` `$8311` | `$8711` `$1711` |
| `$807E` | `$07E` | - | solid |  | ceiling (83%) | thin ledge 16% | 6 | 1 | GauntletETank 79,11 | `$80BB` `$8449` | `$009E` `$049D` | `$807E` `$807D` | `$807E` `$807F` |
| `$8ADB` | `$2DB` | v | solid |  | ceiling (100%) |  | 3 | 2 | GauntletEntrance 31,2 | `$8044` `$8444` | `$0ABB` | `$8ADA` `$1ADA` | `$8ADC` `$8EDA` |
| `$8471` | `$071` | h | solid |  | ceiling (33%) | ground, left end 33%, tip 33% | 3 | 1 | GauntletETank 72,5 | `$00FF` `$80FF` | `$00FF` `$850D` | `$00FF` `$1D0E` | `$805F` `$8070` |
| `$8ADA` | `$2DA` | v | solid |  | ceiling (100%) |  | 2 | 2 | GauntletEntrance 30,2 | `$8044` `$8444` | `$0ABA` | `$8D14` `$8D0F` | `$8ADB` |
| `$8ADC` | `$2DC` | v | solid |  | ceiling (100%) |  | 2 | 2 | GauntletEntrance 65,2 | `$8044` `$8444` | `$0ABC` | `$8ADB` | `$8914` `$8D0F` |
| `$8AA4` | `$2A4` | v | solid |  | ceiling (100%) |  | 2 | 1 | CrabMaze 21,23 | `$850F` `$8112` | `$00FF` | `$8D14` `$F90F` | `$8AE5` `$8F05` |
| `$8AA5` | `$2A5` | v | solid |  | ceiling (100%) |  | 2 | 1 | CrabMaze 56,27 | `$850C` `$8112` | `$00FF` | `$8EE5` | `$8AE5` `$8EA4` |
| `$8EDA` | `$2DA` | hv | solid |  | ceiling (100%) |  | 1 | 1 | GauntletEntrance 32,2 | `$8044` | `$0EBA` | `$8ADB` | `$8914` |
| `$8523` | `$123` | h | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 50,31 | `$8503` | `$00FF` | `$8524` | `$8522` |
| `$8522` | `$122` | h | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 51,31 | `$8502` | `$00FF` | `$8523` | `$1521` |
| `$8122` | `$122` | - | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 57,36 | `$8102` | `$00FF` | `$1121` | `$8123` |
| `$8123` | `$123` | - | solid |  | ceiling (100%) |  | 1 | 1 | Parlor 58,36 | `$8103` | `$00FF` | `$8122` | `$8124` |
| `$8AA3` | `$2A3` | v | solid |  | ceiling (100%) |  | 1 | 1 | CrabMaze 28,26 | `$8114` | `$00FF` | `$890D` | `$BAA4` |
| `$8EA4` | `$2A4` | hv | solid |  | ceiling (100%) |  | 1 | 1 | CrabMaze 33,28 | `$8111` | `$00FF` | `$8AA5` | `$F90F` |
| `$890D` | `$10D` | v | solid |  | ceiling, left end (65%) | wall facing left 31%, fill 3% | 32 | 7 | GauntletEntrance 66,3 | `$8914` `$8110` | `$00FF` `$F10D` | `$00FF` `$0ABC` | `$8D0D` `$8914` |
| `$8916` | `$116` | v | solid |  | ceiling, left end (81%) | ceiling 9%, fill 9% | 11 | 3 | WestOcean 5,40 | `$8914` `$8119` | `$0D37` `$0531` | `$0537` `$0131` | `$890F` `$8914` |
| `$8B05` | `$305` | v | solid |  | ceiling, left end (100%) |  | 7 | 1 | CrabMaze 23,25 | `$8AE5` `$8AC2` | `$00FF` | `$00FF` | `$8F05` `$8AE5` |
| `$807D` | `$07D` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | GauntletETank 78,11 | `$80BB` | `$009D` | `$00FF` | `$807E` |
| `$8D0D` | `$10D` | hv | solid |  | ceiling, right end (60%) | wall facing right 37%, fill 2% | 43 | 10 | LandingSite 37,71 | `$8D14` `$8510` | `$00FF` `$550D` | `$8D14` `$890D` | `$00FF` `$82B8` |
| `$8D16` | `$116` | hv | solid |  | ceiling, right end (72%) | fill 18%, ceiling 9% | 11 | 3 | WestOcean 80,37 | `$8D14` `$8519` | `$9440` `$0931` | `$8918` `$8D14` | `$82F5` `$0131` |
| `$8F05` | `$305` | hv | solid |  | ceiling, right end (100%) |  | 8 | 1 | CrabMaze 25,26 | `$8EC2` `$8EE5` | `$00FF` | `$8B05` `$8AA4` | `$00FF` |
| `$8110` | `$110` | - | solid |  | wall facing left (90%) | fill 7%, thin wall 2% | 240 | 11 | LandingSite 123,0 | `$8914` `$8110` | `$8110` `$190E` | `$00FF` `$1D0E` | `$8111` `$8511` |
| `$82F4` | `$2F4` | - | solid |  | wall facing left (73%) | fill 25%, ceiling, left end 1% | 75 | 2 | WestOcean 126,0 | `$82F4` `$8311` | `$82F4` `$8311` | `$00FF` `$8311` | `$8314` `$86F4` |
| `$8910` | `$110` | v | solid |  | wall facing left (97%) | fill 2% | 34 | 5 | LandingSite 143,16 | `$8914` `$8910` | `$190E` `$8114` | `$00FF` `$06BA` | `$8111` `$8D10` |
| `$8119` | `$119` | - | solid |  | wall facing left (70%) | fill 25%, ceiling, left end 5% | 20 | 6 | LandingSite 7,68 | `$8914` `$8119` | `$1917` `$8119` | `$0131` `$0132` | `$8111` `$8519` |
| `$8337` | `$337` | - | solid |  | wall facing left (50%) | wall facing right 44%, fill 5% | 18 | 3 | Parlor 16,43 | `$82B9` `$82B8` | `$8336` `$82B9` | `$00FF` `$83FF` | `$00FF` `$83FF` |
| `$8AC2` | `$2C2` | v | solid |  | wall facing left (100%) |  | 17 | 5 | WestOcean 56,44 | `$110E` `$82E2` | `$82E5` `$8B05` | `$00FF` | `$8111` `$8112` |
| `$82A2` | `$2A2` | - | solid |  | wall facing left (100%) |  | 13 | 4 | WestOcean 45,91 | `$82A2` `$12C5` | `$82E5` `$82A2` | `$00FF` | `$8511` `$8112` |
| `$82E2` | `$2E2` | - | solid |  | wall facing left (100%) |  | 7 | 2 | EastOcean 110,80 | `$82C2` `$8914` | `$8AC2` `$8110` | `$00FF` | `$8112` `$8511` |
| `$82C2` | `$2C2` | - | solid |  | wall facing left (100%) |  | 6 | 3 | EastOcean 83,86 | `$12C5` `$8AE5` | `$82E2` `$8322` | `$00FF` | `$8511` `$8112` |
| `$8919` | `$119` | v | solid |  | wall facing left (40%) | fill 40%, thin wall 20% | 5 | 2 | WestOcean 6,41 | `$8919` `$8914` | `$8919` `$8114` | `$0531` `$0534` | `$8111` `$0111` |
| `$8AE2` | `$2E2` | v | solid |  | wall facing left (100%) |  | 1 | 1 | Moat 28,12 | `$8914` | `$8AC2` | `$00FF` | `$8511` |
| `$8322` | `$322` | - | solid |  | wall facing left (100%) |  | 1 | 1 | Moat 30,19 | `$82C2` | `$8AC2` | `$00FF` | `$8511` |
| `$8510` | `$110` | h | solid |  | wall facing right (90%) | fill 8%, thin wall 1% | 273 | 13 | LandingSite 46,0 | `$8D14` `$8510` | `$8510` `$1D0E` | `$8111` `$8511` | `$00FF` `$190E` |
| `$8D10` | `$110` | hv | solid |  | wall facing right (86%) | fill 6%, thin wall 6% | 43 | 5 | LandingSite 118,46 | `$8D14` `$8D10` | `$1D0E` `$8D10` | `$8111` `$8910` | `$00FF` `$80FF` |
| `$8519` | `$119` | h | solid |  | wall facing right (84%) | fill 15% | 26 | 6 | LandingSite 2,36 | `$8D14` `$8519` | `$1D17` `$8519` | `$8111` `$8914` | `$0131` `$0D34` |
| `$8EC2` | `$2C2` | hv | solid |  | wall facing right (100%) |  | 17 | 5 | WestOcean 53,44 | `$150E` `$8D14` | `$86E5` `$8F05` | `$8111` `$8112` | `$00FF` |
| `$86A2` | `$2A2` | h | solid |  | wall facing right (100%) |  | 17 | 4 | WestOcean 24,79 | `$16C5` `$86A2` | `$86E5` `$86A2` | `$8511` `$8112` | `$00FF` |
| `$86C2` | `$2C2` | h | solid |  | wall facing right (100%) |  | 5 | 3 | WestOcean 35,86 | `$16C5` `$86A2` | `$86E2` `$8514` | `$8511` `$8111` | `$00FF` |
| `$86E2` | `$2E2` | h | solid |  | wall facing right (100%) |  | 4 | 2 | WestOcean 37,89 | `$86C2` `$8711` | `$8510` `$8EC2` | `$8511` | `$00FF` |
| `$8447` | `$047` | h | solid |  | wall facing right (100%) |  | 1 | 1 | GauntletETank 83,10 | `$8464` | `$807E` | `$8448` | `$00FF` |
| `$811B` | `$11B` | - | solid |  | thin ledge (100%) |  | 10 | 2 | Parlor 21,12 | `$012E` `$012F` | `$00FF` | `$811A` `$811B` | `$851A` `$811B` |
| `$851B` | `$11B` | h | solid |  | thin ledge (100%) |  | 2 | 1 | CrateriaKihunter 21,26 | `$052E` `$012F` | `$00FF` | `$851C` `$811A` | `$851A` |
| `$80BD` | `$0BD` | - | solid |  | thin wall (44%) | wall facing right 16%, fill 16% | 18 | 3 | CrateriaPowerBombs 27,10 | `$805F` `$00FF` | `$805F` `$88BD` | `$00FF` `$80FF` | `$00FF` `$80FF` |
| `$80BE` | `$0BE` | - | solid |  | thin wall (100%) |  | 6 | 1 | Moat 14,13 | `$80BD` `$80BE` | `$80BE` `$88BD` | `$00FF` | `$00FF` |
| `$851A` | `$11A` | h | solid |  | tip (100%) |  | 13 | 2 | Parlor 22,12 | `$0530` `$012B` | `$00FF` | `$811B` `$811A` | `$00FF` |
| `$811A` | `$11A` | - | solid |  | tip (100%) |  | 12 | 2 | Parlor 25,12 | `$0130` `$012A` | `$00FF` | `$00FF` | `$811B` `$851A` |
| `$805D` | `$05D` | - | solid |  | tip (50%) | ground 50% | 4 | 3 | CrateriaPowerBombs 29,8 | `$00FF` | `$8070` `$8118` | `$00FF` `$8510` | `$00FF` `$810D` |
| `$8071` | `$071` | - | solid |  | tip (100%) |  | 1 | 1 | GauntletETank 74,9 | `$00FF` | `$00FF` | `$805F` | `$00FF` |
| `$150E` | `$10E` | h | slope | `$52` | slope, ground (100%) |  | 153 | 12 | LandingSite 115,17 | `$00FF` `$0D37` | `$8514` `$8510` | `$8514` `$110F` | `$00FF` `$012E` |
| `$110E` | `$10E` | - | slope | `$12` | slope, ground (100%) |  | 139 | 13 | LandingSite 142,17 | `$00FF` `$0937` | `$8114` `$8104` | `$00FF` `$012F` | `$110F` `$8114` |
| `$110F` | `$10F` | - | slope | `$13` | slope, ground (91%) | slope 8% | 68 | 12 | LandingSite 116,18 | `$00FF` `$D90D` | `$8111` `$8911` | `$110E` `$8514` | `$150E` `$110F` |
| `$16C5` | `$2C5` | h | slope | `$52` | slope, ground (100%) |  | 46 | 4 | WestOcean 22,77 | `$00FF` `$0937` | `$86E5` `$86A2` | `$12A5` `$86E5` | `$00FF` `$0317` |
| `$12C5` | `$2C5` | - | slope | `$12` | slope, ground (100%) |  | 41 | 4 | WestOcean 125,86 | `$00FF` | `$82E5` `$82A2` | `$00FF` `$0317` | `$12A5` `$16A5` |
| `$1311` | `$311` | - | slope | `$53` | slope, ground (93%) | slope 6% | 29 | 3 | WestOcean 123,10 | `$00FF` `$16F2` | `$8311` `$86F4` | `$1311` `$8311` | `$16F2` `$1311` |
| `$12A5` | `$2A5` | - | slope | `$13` | slope, ground (100%) |  | 24 | 4 | WestOcean 23,78 | `$00FF` `$0317` | `$8112` `$8511` | `$12C5` `$86E5` | `$16C5` `$12A5` |
| `$150C` | `$10C` | h | slope | `$13` | slope, ground (100%) |  | 23 | 5 | LandingSite 114,17 | `$052C` `$052A` | `$8111` `$8511` | `$110C` `$110B` | `$150E` `$110F` |
| `$110F` | `$10F` | - | slope | `$53` | slope, ground (100%) |  | 23 | 6 | LandingSite 140,48 | `$00FF` | `$8111` `$8511` | `$110E` `$110F` | `$150E` `$8114` |
| `$12A5` | `$2A5` | - | slope | `$53` | slope, ground (100%) |  | 23 | 3 | WestOcean 14,91 | `$00FF` `$0317` | `$8112` `$8113` | `$12C5` `$12A5` | `$16C5` `$12A5` |
| `$110C` | `$10C` | - | slope | `$13` | slope, ground (100%) |  | 19 | 4 | LandingSite 119,19 | `$012A` `$052D` | `$8111` `$8511` | `$110E` `$8514` | `$150C` `$850C` |
| `$110C` | `$10C` | - | slope | `$53` | slope, ground (100%) |  | 19 | 4 | LandingSite 137,56 | `$012E` `$012A` | `$8111` `$8511` | `$110E` `$110C` | `$150C` `$150B` |
| `$12F2` | `$2F2` | - | slope | `$12` | slope, ground (100%) |  | 18 | 3 | WestOcean 122,10 | `$00FF` | `$8311` `$8711` | `$00FF` | `$1311` `$1711` |
| `$1311` | `$311` | - | slope | `$13` | slope, ground (100%) |  | 17 | 3 | WestOcean 93,35 | `$00FF` `$0317` | `$8311` `$82F4` | `$12F2` `$1311` | `$8311` `$1311` |
| `$150C` | `$10C` | h | slope | `$53` | slope, ground (100%) |  | 16 | 4 | LandingSite 113,41 | `$012D` `$052C` | `$8111` `$8511` | `$110C` `$150B` | `$150E` `$8114` |
| `$16F2` | `$2F2` | h | slope | `$52` | slope, ground (100%) |  | 15 | 3 | WestOcean 83,35 | `$00FF` | `$8311` `$1311` | `$1311` `$1711` | `$00FF` `$0317` |
| `$150F` | `$10F` | h | slope | `$13` | slope, ground (100%) |  | 14 | 6 | LandingSite 63,76 | `$00FF` | `$8111` `$8511` | `$110E` `$8514` | `$150E` `$8114` |
| `$1118` | `$118` | - | slope | `$13` | slope, ground (90%) | slope 9% | 11 | 3 | LandingSite 4,74 | `$093A` `$0537` | `$8111` `$8911` | `$1118` `$110E` | `$1118` `$8114` |
| `$16A5` | `$2A5` | h | slope | `$13` | slope, ground (100%) |  | 11 | 1 | WestOcean 121,87 | `$00FF` `$0317` | `$8113` `$8112` | `$12C5` `$16A5` | `$16A5` `$16C5` |
| `$1333` | `$333` | - | slope | `$13` | slope, ground (100%) |  | 8 | 1 | WestOcean 29,81 | `$0313` `$0713` | `$8112` `$8511` | `$16A5` `$12C5` | `$12A5` `$16A5` |
| `$1711` | `$311` | h | slope | `$53` | slope, ground (100%) |  | 5 | 1 | WestOcean 50,74 | `$00FF` | `$8711` `$86F3` | `$12F2` `$1711` | `$1711` `$8711` |
| `$12A4` | `$2A4` | - | slope | `$13` | slope, ground (100%) |  | 5 | 3 | WestOcean 21,77 | `$00FF` | `$8112` `$8111` | `$12A3` `$82A3` | `$16C5` `$12A5` |
| `$150F` | `$10F` | h | slope | `$53` | slope, ground (75%) | slope 25% | 4 | 4 | LandingSite 118,42 | `$00FF` `$DC0C` | `$8111` `$8511` | `$150C` `$8518` | `$150E` |
| `$110B` | `$10B` | - | slope | `$13` | slope, ground (100%) |  | 4 | 1 | Parlor 60,7 | `$012F` `$012E` | `$8D0F` `$8111` | `$810C` `$110C` | `$150C` `$850C` |
| `$150B` | `$10B` | h | slope | `$53` | slope, ground (100%) |  | 4 | 2 | WestOcean 78,27 | `$052F` `$012F` | `$8111` `$8511` | `$110C` `$810C` | `$150C` `$850C` |
| `$12A3` | `$2A3` | - | slope | `$13` | slope, ground (100%) |  | 4 | 3 | WestOcean 20,77 | `$00FF` | `$8511` `$8111` | `$8514` `$110E` | `$12A4` |
| `$1333` | `$333` | - | slope | `$53` | slope, ground (100%) |  | 4 | 2 | WestOcean 46,90 | `$0713` `$0313` | `$8112` | `$12C5` | `$12A5` `$16C5` |
| `$12A4` | `$2A4` | - | slope | `$53` | slope, ground (100%) |  | 4 | 2 | WestOcean 18,92 | `$00FF` | `$8112` `$8113` | `$110F` `$12A3` | `$16C5` `$12A5` |
| `$16A4` | `$2A4` | h | slope | `$13` | slope, ground (100%) |  | 4 | 3 | EastOcean 82,91 | `$00FF` | `$8112` | `$12C5` `$8305` | `$8114` `$16A3` |
| `$110A` | `$10A` | - | slope | `$13` | slope, ground (100%) |  | 3 | 2 | LandingSite 123,20 | `$012D` `$012F` | `$8111` `$890F` | `$810C` | `$150C` |
| `$10FF` | `$0FF` | - | slope | `$12` | slope, ground (100%) |  | 3 | 1 | LandingSite 68,69 | `$00FF` | `$10FF` | `$00FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$52` | slope, ground (100%) |  | 3 | 1 | LandingSite 75,69 | `$00FF` | `$10FF` | `$10FF` | `$00FF` |
| `$1118` | `$118` | - | slope | `$53` | slope, ground (100%) |  | 3 | 1 | CrateriaKihunter 18,12 | `$0934` `$0D34` | `$8511` | `$1118` `$110F` | `$1118` `$150E` |
| `$12BA` | `$2BA` | - | slope | `$14` | slope, ground (100%) |  | 2 | 2 | WestOcean 38,43 | `$0D37` `$00FF` | `$82DA` | `$0539` `$00FF` | `$12BB` |
| `$12BB` | `$2BB` | - | slope | `$07` | slope, ground (100%) |  | 2 | 2 | WestOcean 39,43 | `$00FF` | `$82DB` | `$12BA` | `$12BC` |
| `$12BC` | `$2BC` | - | slope | `$54` | slope, ground (100%) |  | 2 | 2 | WestOcean 40,43 | `$00FF` | `$82DC` | `$12BB` | `$0137` `$00FF` |
| `$1731` | `$331` | h | slope | `$52` | slope, ground (100%) |  | 2 | 2 | WestOcean 32,82 | `$0713` `$0313` | `$16E5` `$86E5` | `$16E5` `$12A5` | `$00FF` |
| `$16A5` | `$2A5` | h | slope | `$53` | slope, ground (100%) |  | 2 | 1 | EastOcean 99,92 | `$0717` `$00FF` | `$8112` `$8511` | `$12C5` `$16A5` | `$16A5` `$16C5` |
| `$1101` | `$101` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LandingSite 113,17 | `$012F` | `$1121` | `$8100` | `$150C` |
| `$150A` | `$10A` | h | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LandingSite 112,41 | `$052F` | `$8111` | `$810F` | `$150C` |
| `$10FF` | `$0FF` | - | slope | `$55` | slope, ground (100%) |  | 1 | 1 | LandingSite 70,69 | `$00FF` | `$80FF` | `$10FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$00` | slope, ground (100%) |  | 1 | 1 | LandingSite 71,69 | `$00FF` | `$80FF` | `$10FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$40` | slope, ground (100%) |  | 1 | 1 | LandingSite 72,69 | `$00FF` | `$80FF` | `$10FF` | `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$15` | slope, ground (100%) |  | 1 | 1 | LandingSite 73,69 | `$00FF` | `$80FF` | `$10FF` | `$10FF` |
| `$150A` | `$10A` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LandingSite 57,74 | `$012E` | `$8111` | `$110C` | `$150C` |
| `$150B` | `$10B` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | LandingSite 38,76 | `$012E` | `$8111` | `$810C` | `$150C` |
| `$110A` | `$10A` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | LandingSite 86,76 | `$012F` | `$8511` | `$810C` | `$110C` |
| `$1331` | `$331` | - | slope | `$12` | slope, ground (100%) |  | 1 | 1 | WestOcean 119,88 | `$0313` | `$82E5` | `$00FF` | `$12E5` |
| `$1511` | `$111` | h | slope | `$53` | slope, ground (100%) |  | 1 | 1 | WestOcean 24,92 | `$0511` | `$8511` | `$1114` | `$8511` |
| `$110B` | `$10B` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | ForgottenHighwayKagos 10,33 | `$012E` | `$8D11` | `$110C` | `$150C` |
| `$132F` | `$32F` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabMaze 3,26 | `$00FF` | `$8336` | `$8338` | `$110D` |
| `$110D` | `$10D` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabMaze 4,26 | `$00FF` | `$8114` | `$132F` | `$150E` |
| `$16A3` | `$2A3` | h | slope | `$13` | slope, ground (100%) |  | 1 | 1 | CrabMaze 40,29 | `$00FF` | `$8911` | `$16A4` | `$150E` |
| `$190E` | `$10E` | v | slope | `$92` | slope, ceiling (100%) |  | 287 | 13 | LandingSite 123,4 | `$8914` `$8110` | `$00FF` `$0137` | `$00FF` `$1D0E` | `$1D0E` `$8914` |
| `$1D0E` | `$10E` | hv | slope | `$D2` | slope, ceiling (100%) |  | 280 | 12 | LandingSite 46,4 | `$8D14` `$8510` | `$00FF` | `$190E` `$8D14` | `$00FF` `$190E` |
| `$190F` | `$10F` | v | slope | `$93` | slope, ceiling (82%) | slope 17% | 57 | 10 | LandingSite 43,7 | `$8111` `$8911` | `$00FF` `$550D` | `$190E` `$8D14` | `$1D0E` `$8914` |
| `$1120` | `$120` | - | slope | `$94` | slope, ceiling (100%) |  | 45 | 6 | LandingSite 112,18 | `$8100` | `$00FF` | `$00FF` | `$1121` |
| `$1121` | `$121` | - | slope | `$95` | slope, ceiling (100%) |  | 45 | 6 | LandingSite 113,18 | `$8101` `$1101` | `$00FF` `$0137` | `$1120` | `$1521` `$1124` |
| `$1D17` | `$117` | hv | slope | `$D2` | slope, ceiling (100%) |  | 43 | 4 | LandingSite 4,35 | `$8D14` `$8519` | `$0131` `$0D34` | `$1918` `$1917` | `$0131` `$1917` |
| `$1917` | `$117` | v | slope | `$92` | slope, ceiling (100%) |  | 43 | 4 | LandingSite 5,35 | `$8914` `$8119` | `$0131` `$0D34` | `$0131` `$1D17` | `$1918` `$1D17` |
| `$1521` | `$121` | h | slope | `$D5` | slope, ceiling (100%) |  | 37 | 6 | LandingSite 120,44 | `$8501` | `$00FF` `$0537` | `$1121` `$1524` | `$1520` |
| `$1520` | `$120` | h | slope | `$D4` | slope, ceiling (100%) |  | 37 | 6 | LandingSite 121,44 | `$8500` | `$00FF` | `$1521` | `$00FF` |
| `$1D0F` | `$10F` | hv | slope | `$93` | slope, ceiling (96%) | slope 4% | 25 | 8 | LandingSite 134,37 | `$8111` `$8911` | `$00FF` `$F10D` | `$190E` `$8D14` | `$1D0E` `$8914` |
| `$1311` | `$311` | - | slope | `$93` | slope, ceiling (92%) | slope 8% | 25 | 3 | WestOcean 91,43 | `$8311` `$80FF` | `$00FF` `$1712` | `$1712` `$8311` | `$8311` `$1311` |
| `$1918` | `$118` | v | slope | `$93` | slope, ceiling (91%) | slope 8% | 23 | 5 | LandingSite 3,35 | `$8111` `$8511` | `$0131` `$0132` | `$1917` `$8D14` | `$1D17` `$8914` |
| `$190F` | `$10F` | v | slope | `$D3` | slope, ceiling (100%) |  | 22 | 6 | Parlor 62,3 | `$8111` `$8D11` | `$00FF` | `$190E` `$8D14` | `$8914` `$1D0E` |
| `$1712` | `$312` | h | slope | `$92` | slope, ceiling (100%) |  | 19 | 3 | WestOcean 90,43 | `$8311` `$1311` | `$00FF` | `$00FF` `$0313` | `$1311` `$1711` |
| `$1311` | `$311` | - | slope | `$D3` | slope, ceiling (100%) |  | 17 | 3 | WestOcean 122,12 | `$8311` `$8F12` | `$00FF` | `$8311` `$1311` | `$1312` `$8311` |
| `$1D0F` | `$10F` | hv | slope | `$D3` | slope, ceiling (100%) |  | 15 | 5 | Parlor 9,3 | `$8111` `$8911` | `$00FF` | `$190E` `$8D14` | `$8914` `$1D0E` |
| `$1312` | `$312` | - | slope | `$D2` | slope, ceiling (100%) |  | 15 | 3 | WestOcean 85,43 | `$8311` | `$00FF` | `$1311` | `$00FF` `$0313` |
| `$1918` | `$118` | v | slope | `$D3` | slope, ceiling (100%) |  | 11 | 3 | LandingSite 105,73 | `$8111` `$8511` | `$0131` `$0D34` | `$1917` `$8D14` | `$1D17` `$8914` |
| `$10FF` | `$0FF` | - | slope | `$80` | slope, ceiling (100%) |  | 6 | 1 | LandingSite 66,72 | `$80FF` `$10FF` | `$00FF` | `$10FF` `$00FF` | `$10FF` `$80FF` |
| `$10FF` | `$0FF` | - | slope | `$C0` | slope, ceiling (100%) |  | 6 | 1 | LandingSite 76,72 | `$80FF` `$10FF` | `$00FF` | `$10FF` `$80FF` | `$10FF` `$00FF` |
| `$1EF2` | `$2F2` | hv | slope | `$D2` | slope, ceiling (100%) |  | 5 | 1 | WestOcean 123,12 | `$8711` `$8311` | `$00FF` | `$E09B` `$1711` | `$00FF` `$0713` |
| `$1AC5` | `$2C5` | v | slope | `$92` | slope, ceiling (100%) |  | 5 | 2 | CrabMaze 13,24 | `$8AC2` `$8AE5` | `$00FF` | `$00FF` | `$8AE5` `$1AE5` |
| `$1711` | `$311` | h | slope | `$D3` | slope, ceiling (100%) |  | 3 | 1 | WestOcean 49,76 | `$8711` | `$00FF` | `$8711` `$86F3` | `$1EF2` `$8711` |
| `$1AF2` | `$2F2` | v | slope | `$92` | slope, ceiling (100%) |  | 2 | 1 | WestOcean 56,66 | `$8711` | `$00FF` | `$00FF` | `$E09B` |
| `$1D77` | `$177` | hv | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | LandingSite 16,67 | `$8918` | `$00FF` | `$0D74` | `$0139` |
| `$1ADA` | `$2DA` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | GauntletEntrance 63,2 | `$8044` | `$0ABA` | `$8D14` | `$8ADB` |
| `$1917` | `$117` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrateriaKihunter 34,5 | `$8914` | `$0131` | `$8519` | `$1D17` |
| `$190F` | `$10F` | v | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 55,22 | `$8111` | `$00FF` | `$190E` | `$8914` |
| `$1EC5` | `$2C5` | hv | slope | `$D2` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 15,25 | `$8EC2` | `$00FF` | `$1AC5` | `$00FF` |
| `$1AA4` | `$2A4` | v | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 52,27 | `$8112` | `$00FF` | `$190E` | `$8AE5` |
| `$1EA4` | `$2A4` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | CrabMaze 59,27 | `$850C` | `$00FF` | `$8EE5` | `$1D0E` |
| `$1D0E` | `$10E` | hv | slope | `$93` | slope, ceiling (100%) |  | 1 | 1 | GauntletETank 71,5 | `$8510` | `$00FF` | `$190E` | `$8471` |
| `$1914` | `$114` | v | slope | `$93` | slope (100%) |  | 22 | 8 | LandingSite 130,6 | `$8111` `$8911` | `$190E` `$1917` | `$190E` `$1918` | `$8D14` `$8911` |
| `$1D14` | `$114` | hv | slope | `$93` | slope (100%) |  | 18 | 7 | LandingSite 44,6 | `$8111` `$8511` | `$1D0E` `$1D17` | `$8111` `$1914` | `$1D0E` `$1D17` |
| `$1914` | `$114` | v | slope | `$D3` | slope (100%) |  | 15 | 6 | LandingSite 103,70 | `$8511` `$8111` | `$190E` `$1917` | `$190E` `$1917` | `$8D14` `$8510` |
| `$1514` | `$114` | h | slope | `$13` | slope (100%) |  | 11 | 4 | LandingSite 125,21 | `$150E` | `$8111` `$8511` | `$8111` `$8511` | `$150E` `$110F` |
| `$1D14` | `$114` | hv | slope | `$D3` | slope (100%) |  | 11 | 5 | LandingSite 117,47 | `$8111` `$8511` | `$1D0E` `$8D10` | `$8111` `$8914` | `$1D0E` |
| `$1114` | `$114` | - | slope | `$13` | slope (100%) |  | 9 | 4 | LandingSite 52,76 | `$110E` | `$8111` `$8511` | `$110E` `$110C` | `$8111` `$1111` |
| `$1124` | `$124` | - | slope | `$D3` | slope (100%) |  | 6 | 3 | LandingSite 139,50 | `$8104` | `$190E` | `$1121` | `$8111` `$8D11` |
| `$1524` | `$124` | h | slope | `$93` | slope (100%) |  | 6 | 4 | LandingSite 118,53 | `$8504` | `$1D0E` `$1D17` | `$8111` `$8511` | `$1521` |
| `$1124` | `$124` | - | slope | `$93` | slope (100%) |  | 6 | 4 | LandingSite 136,69 | `$8104` | `$190E` `$1917` | `$1121` | `$8111` `$8D14` |
| `$1111` | `$111` | - | slope | `$53` | slope (100%) |  | 5 | 2 | WestOcean 38,32 | `$110C` `$110F` | `$8111` `$8D14` | `$1114` `$8111` | `$8111` `$1514` |
| `$1114` | `$114` | - | slope | `$53` | slope (75%) | slope, ground 25% | 4 | 2 | WestOcean 47,30 | `$110E` `$0119` | `$8111` `$8511` | `$110E` | `$8111` `$1511` |
| `$1514` | `$114` | h | slope | `$53` | slope (100%) |  | 4 | 2 | WestOcean 52,43 | `$150E` | `$8111` | `$1111` `$8111` | `$150E` |
| `$16E5` | `$2E5` | h | slope | `$13` | slope (100%) |  | 4 | 2 | WestOcean 31,82 | `$16C5` `$1731` | `$8511` `$8112` | `$8113` `$8511` | `$1731` `$12A5` |
| `$1524` | `$124` | h | slope | `$D3` | slope (100%) |  | 3 | 2 | LandingSite 119,44 | `$8504` | `$1D0E` | `$8111` `$8D11` | `$1521` |
| `$10FF` | `$0FF` | - | slope | `$13` | slope (66%) | slope, ground 33% | 3 | 1 | LandingSite 69,69 | `$10FF` `$00FF` | `$80FF` `$10FF` | `$10FF` | `$80FF` `$10FF` |
| `$10FF` | `$0FF` | - | slope | `$53` | slope (66%) | slope, ground 33% | 3 | 1 | LandingSite 74,69 | `$10FF` `$00FF` | `$80FF` `$10FF` | `$80FF` `$10FF` | `$10FF` |
| `$12E5` | `$2E5` | - | slope | `$13` | slope (100%) |  | 2 | 1 | WestOcean 120,88 | `$12C5` | `$8113` `$8112` | `$1331` `$12C5` | `$8113` |
| `$1510` | `$110` | h | slope | `$93` | slope (100%) |  | 2 | 2 | EastOcean 7,70 | `$8D14` `$8510` | `$1D0E` `$5510` | `$8914` `$1914` | `$00FF` `$80BB` |
| `$1511` | `$111` | h | slope | `$93` | slope (100%) |  | 1 | 1 | LandingSite 139,10 | `$8511` | `$190E` | `$190E` | `$8D14` |
| `$12E5` | `$2E5` | - | slope | `$53` | slope (100%) |  | 1 | 1 | WestOcean 13,92 | `$12C5` | `$8113` | `$12C5` | `$8113` |
| `$1110` | `$110` | - | slope | `$D3` | slope (100%) |  | 1 | 1 | EastOcean 98,70 | `$8914` | `$190E` | `$00FF` | `$8D11` |
| `$16E5` | `$2E5` | h | slope | `$53` | slope (100%) |  | 1 | 1 | EastOcean 4,88 | `$16C5` | `$8112` | `$8112` | `$12A5` |
| `$1110` | `$110` | - | slope | `$93` | slope (100%) |  | 1 | 1 | CrabMaze 19,23 | `$8914` | `$190E` | `$00FF` | `$8D14` |
| `$1AE5` | `$2E5` | v | slope | `$93` | slope (100%) |  | 1 | 1 | CrabMaze 14,24 | `$8112` | `$1AC5` | `$1AC5` | `$8EC2` |
| `$105F` | `$05F` | - | slope | `$13` | slope (100%) |  | 1 | 1 | Moat 14,25 | `$F05F` | `$8111` | `$86A4` | `$12A4` |
| `$012F` | `$12F` | - | air |  | decoration on ground (100%) |  | 84 | 6 | LandingSite 113,16 | `$00FF` `$8D0D` | `$8101` `$8501` | `$0130` `$012F` | `$0530` `$012F` |
| `$012E` | `$12E` | - | air |  | decoration on ground (100%) |  | 58 | 7 | LandingSite 129,47 | `$00FF` `$890F` | `$8101` `$8501` | `$0130` `$012E` | `$0530` `$012E` |
| `$0130` | `$130` | - | air |  | decoration on ground (100%) |  | 52 | 7 | LandingSite 112,16 | `$00FF` | `$8100` `$811A` | `$00FF` | `$012F` `$012E` |
| `$0530` | `$130` | h | air |  | decoration on ground (100%) |  | 46 | 7 | LandingSite 121,42 | `$00FF` | `$8500` `$851A` | `$012F` `$012E` | `$00FF` |
| `$012D` | `$12D` | - | air |  | decoration on ground (100%) |  | 35 | 4 | LandingSite 123,19 | `$00FF` `$8D16` | `$8101` `$8501` | `$012E` `$0130` | `$00FF` `$0530` |
| `$052F` | `$12F` | h | air |  | decoration on ground (100%) |  | 31 | 5 | LandingSite 108,40 | `$00FF` `$8D0D` | `$810C` `$850C` | `$00FF` `$052F` | `$012F` `$052F` |
| `$012A` | `$12A` | - | air |  | decoration on ground (100%) |  | 28 | 5 | LandingSite 119,18 | `$00FF` `$890D` | `$110C` `$810C` | `$00FF` `$150E` | `$012B` `$012F` |
| `$0511` | `$111` | h | air |  | decoration on ground (70%) | decoration 30% | 20 | 2 | WestOcean 24,91 | `$8511` `$0511` | `$8511` `$0511` | `$0511` `$8110` | `$0511` `$8514` |
| `$052C` | `$12C` | h | air |  | decoration on ground (100%) |  | 17 | 1 | LandingSite 114,16 | `$00FF` | `$150C` `$110C` | `$012F` `$012D` | `$00FF` `$110E` |
| `$012C` | `$12C` | - | air |  | decoration on ground (100%) |  | 17 | 1 | LandingSite 122,19 | `$00FF` | `$810C` `$110C` | `$00FF` `$150E` | `$012F` `$012D` |
| `$052D` | `$12D` | h | air |  | decoration on ground (100%) |  | 16 | 4 | LandingSite 104,41 | `$00FF` | `$810C` `$110C` | `$00FF` `$150E` | `$012E` `$0530` |
| `$052A` | `$12A` | h | air |  | decoration on ground (100%) |  | 16 | 2 | Parlor 61,6 | `$00FF` `$890D` | `$850C` `$150C` | `$012F` `$052B` | `$00FF` `$D80C` |
| `$052E` | `$12E` | h | air |  | decoration on ground (100%) |  | 15 | 6 | LandingSite 60,74 | `$00FF` | `$150C` `$8501` | `$150E` `$012A` | `$0530` `$052C` |
| `$012B` | `$12B` | - | air |  | decoration on ground (100%) |  | 15 | 4 | Parlor 57,6 | `$00FF` | `$850C` `$150C` | `$012A` `$012F` | `$00FF` `$110E` |
| `$0364` | `$364` | - | air |  | decoration on ground (100%) |  | 12 | 1 | CrateriaTube 1,9 | `$0344` | `$8118` | `$0364` `$9363` | `$0364` `$0365` |
| `$052B` | `$12B` | h | air |  | decoration on ground (100%) |  | 9 | 4 | Parlor 63,11 | `$00FF` `$890F` | `$810C` `$850C` | `$00FF` `$150E` | `$052A` `$052F` |
| `$009E` | `$09E` | - | air |  | decoration on ground (100%) |  | 5 | 1 | GauntletETank 79,12 | `$807E` | `$805F` | `$009E` `$009D` | `$009E` `$049D` |
| `$0443` | `$043` | h | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 22,78 | `$C41D` | `$9463` | `$8337` `$82B9` | `$0442` |
| `$0442` | `$042` | h | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 23,78 | `$541C` | `$9462` | `$0443` | `$0042` |
| `$0042` | `$042` | - | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 24,78 | `$501C` | `$9062` | `$0442` | `$0043` |
| `$0043` | `$043` | - | air |  | decoration on ground (100%) |  | 4 | 4 | Parlor 25,78 | `$501D` | `$9063` | `$0042` | `$8337` `$82B8` |
| `$093A` | `$13A` | v | air |  | decoration on ground (100%) |  | 3 | 1 | LandingSite 140,73 | `$0D34` `$0539` | `$1118` | `$0937` | `$0537` |
| `$02BA` | `$2BA` | - | air |  | decoration on ground (100%) |  | 2 | 1 | GauntletEntrance 15,12 | `$00FF` | `$82DA` | `$8510` `$00FF` | `$02BB` |
| `$02BB` | `$2BB` | - | air |  | decoration on ground (100%) |  | 2 | 1 | GauntletEntrance 16,12 | `$00FF` | `$82DB` | `$02BA` | `$06BA` `$02BC` |
| `$0112` | `$112` | - | air |  | decoration on ground (100%) |  | 2 | 1 | CrabMaze 29,25 | `$0111` | `$BAA4` `$8AE5` | `$8114` `$0112` | `$0112` `$0111` |
| `$06BA` | `$2BA` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletEntrance 17,12 | `$00FF` | `$86DA` | `$02BB` | `$8910` |
| `$02BC` | `$2BC` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletEntrance 48,12 | `$00FF` | `$82DC` | `$02BB` | `$110E` |
| `$0119` | `$119` | - | air |  | decoration on ground (100%) |  | 1 | 1 | WestOcean 23,91 | `$8119` | `$1114` | `$0937` | `$0511` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 54,1 | `$9C63` | `$CC1D` | `$8D19` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 55,1 | `$9C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 56,1 | `$9862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | CrabMaze 57,1 | `$9863` | `$581D` | `$0842` | `$8919` |
| `$0365` | `$365` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaTube 7,9 | `$0345` | `$8118` | `$0364` | `$0363` |
| `$0363` | `$363` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CrateriaTube 8,9 | `$0343` | `$8118` | `$0365` | `$0364` |
| `$0072` | `$072` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletETank 83,8 | `$00FF` | `$8464` | `$8445` | `$00FF` |
| `$009D` | `$09D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletETank 78,12 | `$807D` | `$805F` | `$00FF` | `$009E` |
| `$049D` | `$09D` | h | air |  | decoration on ground (100%) |  | 1 | 1 | GauntletETank 84,12 | `$807E` | `$805F` | `$009E` | `$F05F` |
| `$0931` | `$131` | v | air |  | decoration under ceiling (68%) | decoration 24%, decoration on ground 8% | 25 | 3 | WestOcean 11,41 | `$0931` `$E09B` | `$0931` `$0D34` | `$0931` `$0934` | `$0931` `$0D34` |
| `$0341` | `$341` | - | air |  | decoration under ceiling (100%) |  | 12 | 1 | CrateriaTube 1,6 | `$8918` | `$0361` | `$0341` `$9340` | `$0341` `$0342` |
| `$0531` | `$131` | h | air |  | decoration under ceiling (54%) | decoration 36%, decoration on ground 9% | 11 | 4 | LandingSite 28,68 | `$8918` `$1D17` | `$0D34` `$0934` | `$0531` `$1D17` | `$0531` `$0D34` |
| `$0ABA` | `$2BA` | v | air |  | decoration under ceiling (100%) |  | 3 | 2 | GauntletEntrance 30,3 | `$8ADA` `$1ADA` | `$00FF` | `$1D0E` `$00FF` | `$0ABB` |
| `$0ABB` | `$2BB` | v | air |  | decoration under ceiling (100%) |  | 3 | 2 | GauntletEntrance 31,3 | `$8ADB` | `$00FF` | `$0ABA` | `$0ABC` `$0EBA` |
| `$0ABC` | `$2BC` | v | air |  | decoration under ceiling (100%) |  | 2 | 2 | GauntletEntrance 65,3 | `$8ADC` | `$00FF` | `$0ABB` | `$890D` `$00FF` |
| `$0D74` | `$174` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | LandingSite 15,67 | `$8918` | `$0539` | `$1D17` | `$1D77` |
| `$0EBA` | `$2BA` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | GauntletEntrance 32,3 | `$8EDA` | `$00FF` | `$0ABB` | `$190E` |
| `$013B` | `$13B` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WestOcean 13,41 | `$8916` | `$0131` | `$0534` | `$0537` |
| `$013A` | `$13A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | WestOcean 15,42 | `$8916` | `$0D37` | `$0534` | `$0934` |
| `$0342` | `$342` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CrateriaTube 7,6 | `$8918` | `$0362` | `$0341` | `$0340` |
| `$0340` | `$340` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CrateriaTube 8,6 | `$8918` | `$0360` | `$0342` | `$0341` |
| `$0313` | `$313` | - | air |  | decoration (70%) | decoration under ceiling 15%, decoration on ground 15% | 180 | 3 | WestOcean 85,38 | `$0313` `$82F3` | `$0313` `$8311` | `$00FF` `$1312` | `$00FF` `$1712` |
| `$0131` | `$131` | - | air |  | decoration (56%) | decoration under ceiling 33%, decoration on ground 9% | 142 | 4 | LandingSite 20,35 | `$0131` `$0132` | `$0131` `$0D34` | `$0131` `$0934` | `$0131` `$0D34` |
| `$0132` | `$132` | - | air |  | decoration (55%) | decoration under ceiling 29%, decoration on ground 15% | 86 | 2 | LandingSite 10,35 | `$0132` `$0131` | `$0132` `$0131` | `$0132` `$0131` | `$0132` `$0131` |
| `$0D34` | `$134` | hv | air |  | decoration (64%) | decoration under ceiling 28%, decoration on ground 7% | 82 | 4 | LandingSite 14,36 | `$0131` `$0132` | `$0D37` `$0539` | `$0131` `$0139` | `$0D37` `$0934` |
| `$0317` | `$317` | - | air |  | decoration (60%) | decoration on ground 36%, decoration under ceiling 2% | 79 | 3 | WestOcean 86,83 | `$0317` `$02F7` | `$0317` `$82A5` | `$00FF` `$16C5` | `$00FF` `$12C5` |
| `$0934` | `$134` | v | air |  | decoration (58%) | decoration under ceiling 29%, decoration on ground 11% | 77 | 4 | LandingSite 17,35 | `$0131` `$0132` | `$0937` `$0139` | `$0937` `$0D34` | `$0131` `$0132` |
| `$0937` | `$137` | v | air |  | decoration (68%) | decoration on ground 17%, decoration under ceiling 14% | 76 | 4 | LandingSite 16,35 | `$0934` `$0139` | `$00FF` `$0137` | `$00FF` `$0539` | `$0934` `$0D37` |
| `$0D37` | `$137` | hv | air |  | decoration (77%) | decoration on ground 13%, decoration under ceiling 9% | 76 | 4 | LandingSite 15,36 | `$0D34` `$0539` | `$00FF` `$0537` | `$0D34` `$0937` | `$00FF` `$0937` |
| `$0139` | `$139` | - | air |  | decoration (97%) | decoration under ceiling 2% | 46 | 4 | LandingSite 27,37 | `$0934` `$0137` | `$0937` `$0134` | `$00FF` `$0D37` | `$0131` `$0D34` |
| `$0539` | `$139` | h | air |  | decoration (86%) | decoration on ground 9%, decoration under ceiling 4% | 44 | 4 | LandingSite 15,35 | `$0D34` `$0537` | `$0D37` `$0534` | `$0934` `$0131` | `$00FF` `$0937` |
| `$0537` | `$137` | h | air |  | decoration (50%) | decoration on ground 30%, decoration under ceiling 20% | 40 | 3 | LandingSite 29,38 | `$00FF` `$0D37` | `$0534` `$0D37` | `$0534` `$1D17` | `$00FF` `$0137` |
| `$0713` | `$313` | h | air |  | decoration (68%) | decoration under ceiling 15%, decoration on ground 15% | 38 | 1 | WestOcean 51,76 | `$0713` `$86F3` | `$0713` `$1333` | `$00FF` `$16C5` | `$00FF` `$12C5` |
| `$0534` | `$134` | h | air |  | decoration (65%) | decoration on ground 28%, decoration under ceiling 5% | 35 | 3 | LandingSite 28,38 | `$0D34` `$0537` | `$0D34` `$8118` | `$0131` `$0132` | `$0537` `$0134` |
| `$0137` | `$137` | - | air |  | decoration (50%) | decoration on ground 41%, decoration under ceiling 8% | 34 | 3 | LandingSite 16,36 | `$00FF` `$0937` | `$0139` `$8118` | `$00FF` `$0537` | `$0134` `$1917` |
| `$0134` | `$134` | - | air |  | decoration (58%) | decoration on ground 35%, decoration under ceiling 6% | 31 | 3 | LandingSite 17,36 | `$0139` `$0934` | `$0131` `$8118` | `$0137` `$0534` | `$0131` `$0132` |
| `$02F7` | `$2F7` | - | air |  | decoration (100%) |  | 29 | 3 | WestOcean 86,82 | `$00FF` | `$0317` `$0717` | `$00FF` | `$00FF` |
| `$0111` | `$111` | - | air |  | decoration (48%) | decoration under ceiling 33%, decoration on ground 18% | 27 | 2 | WestOcean 7,39 | `$0111` `$8514` | `$0111` `$0511` | `$0111` `$8111` | `$0111` `$8111` |
| `$0361` | `$361` | - | air |  | decoration (100%) |  | 12 | 1 | CrateriaTube 1,7 | `$0341` | `$0344` | `$0361` `$9360` | `$0361` `$0362` |
| `$0344` | `$344` | - | air |  | decoration (100%) |  | 12 | 1 | CrateriaTube 1,8 | `$0361` | `$0364` | `$0344` `$9343` | `$0344` `$0345` |
| `$0938` | `$138` | v | air |  | decoration (70%) | decoration under ceiling 30% | 10 | 4 | LandingSite 13,37 | `$0132` `$1917` | `$00FF` `$0137` | `$0D34` `$0937` | `$0D37` `$0934` |
| `$0717` | `$317` | h | air |  | decoration (77%) | decoration on ground 22% | 9 | 1 | EastOcean 99,86 | `$0717` `$02F7` | `$0717` `$16A5` | `$00FF` | `$00FF` `$12C5` |
| `$0D36` | `$136` | hv | air |  | decoration (100%) |  | 3 | 1 | LandingSite 22,38 | `$0D34` | `$00FF` | `$0D34` | `$00FF` |
| `$0138` | `$138` | - | air |  | decoration (100%) |  | 3 | 1 | LandingSite 13,42 | `$00FF` `$0D37` | `$0131` `$0934` | `$0137` `$0534` | `$0537` `$0134` |
| `$0136` | `$136` | - | air |  | decoration (100%) |  | 2 | 1 | LandingSite 26,38 | `$00FF` | `$0134` `$0937` | `$00FF` | `$0134` |
| `$0D77` | `$177` | hv | air |  | decoration (100%) |  | 1 | 1 | LandingSite 15,69 | `$0539` | `$0537` | `$0D34` | `$00FF` |
| `$0936` | `$136` | v | air |  | decoration (100%) |  | 1 | 1 | LandingSite 27,73 | `$0934` | `$00FF` | `$00FF` | `$0934` |
| `$0536` | `$136` | h | air |  | decoration (100%) |  | 1 | 1 | LandingSite 31,74 | `$0D37` | `$0D37` | `$0534` | `$00FF` |
| `$090F` | `$10F` | v | air |  | decoration (100%) |  | 1 | 1 | WestOcean 7,43 | `$0111` | `$0137` | `$8D14` | `$8918` |
| `$010F` | `$10F` | - | air |  | decoration (100%) |  | 1 | 1 | WestOcean 9,47 | `$00FF` | `$0111` | `$810F` | `$8114` |
| `$0D38` | `$138` | hv | air |  | decoration (100%) |  | 1 | 1 | WestOcean 10,88 | `$0531` | `$00FF` | `$0D34` | `$0934` |
| `$0362` | `$362` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 7,7 | `$0342` | `$0345` | `$0361` | `$0360` |
| `$0360` | `$360` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 8,7 | `$0340` | `$0343` | `$0362` | `$0361` |
| `$0345` | `$345` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 7,8 | `$0362` | `$0365` | `$0344` | `$0343` |
| `$0343` | `$343` | - | air |  | decoration (100%) |  | 1 | 1 | CrateriaTube 8,8 | `$0360` | `$0363` | `$0345` | `$0344` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 20 | 11 | LandingSite 143,22 | `$8918` `$8314` | `$9060` | `$C00C` | `$83FF` `$9440` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 20 | 11 | LandingSite 143,23 | `$9040` | `$9860` | `$D02C` | `$83FF` `$9460` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 20 | 11 | LandingSite 143,24 | `$9060` | `$9840` | `$D82C` | `$83FF` `$9C60` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 20 | 11 | LandingSite 143,25 | `$9860` | `$8118` `$8314` | `$D80C` | `$83FF` `$9C40` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 18 | 13 | LandingSite 0,38 | `$8918` `$8D18` | `$9460` | `$83FF` `$9040` | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 18 | 13 | LandingSite 0,39 | `$9440` | `$9C60` | `$83FF` `$9060` | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 18 | 13 | LandingSite 0,40 | `$9460` | `$9C40` | `$83FF` `$9860` | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 18 | 13 | LandingSite 0,41 | `$9C60` | `$8118` `$8518` | `$83FF` `$9840` | `$DC0C` |
| `$9463` | `$063` | h | door |  | door (100%) |  | 4 | 4 | Parlor 22,79 | `$0443` |  | `$82B9` `$8519` | `$9462` |
| `$9462` | `$062` | h | door |  | door (100%) |  | 4 | 4 | Parlor 23,79 | `$0442` |  | `$9463` | `$9062` |
| `$9062` | `$062` | - | door |  | door (100%) |  | 4 | 4 | Parlor 24,79 | `$0042` |  | `$9462` | `$9063` |
| `$9063` | `$063` | - | door |  | door (100%) |  | 4 | 4 | Parlor 25,79 | `$0043` |  | `$9062` | `$82B9` `$8119` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | CrabMaze 54,0 |  | `$0C43` | `$8D19` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | CrabMaze 55,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | CrabMaze 56,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | CrabMaze 57,0 |  | `$0843` | `$9862` | `$8919` |
| `$9340` | `$340` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,6 | `$8918` | `$9360` |  | `$0341` |
| `$9342` | `$342` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,6 | `$8918` | `$9362` | `$0341` |  |
| `$9360` | `$360` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,7 | `$9340` | `$9343` |  | `$0361` |
| `$9362` | `$362` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,7 | `$9342` | `$9345` | `$0361` |  |
| `$9343` | `$343` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,8 | `$9360` | `$9363` |  | `$0344` |
| `$9345` | `$345` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,8 | `$9362` | `$9365` | `$0344` |  |
| `$9363` | `$363` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 0,9 | `$9343` | `$8118` |  | `$0364` |
| `$9365` | `$365` | - | door |  | door (100%) |  | 1 | 1 | CrateriaTube 15,9 | `$9345` | `$8118` | `$0364` |  |
| `$DD0D` | `$10D` | hv | vertical extension |  | extension (100%) |  | 31 | 3 | GauntletEntrance 13,5 | `$550D` `$511F` | `$550D` `$850D` | `$D90D` `$DD14` | `$00FF` `$D90D` |
| `$550D` | `$10D` | h | horizontal extension |  | extension (100%) |  | 30 | 2 | GauntletEntrance 13,4 | `$DD0D` `$8D0D` | `$DD0D` | `$F10D` | `$00FF` `$F10D` |
| `$D90D` | `$10D` | v | vertical extension |  | extension (100%) |  | 30 | 2 | GauntletEntrance 12,5 | `$F10D` | `$F10D` `$810D` | `$00FF` `$DD0D` | `$DD0D` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 20 | 11 | LandingSite 142,23 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 20 | 11 | LandingSite 142,24 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 20 | 11 | LandingSite 142,25 | `$D82C` | `$810F` `$8311` | `$00FF` `$0537` | `$9840` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 18 | 13 | LandingSite 1,39 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 18 | 13 | LandingSite 1,40 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` `$0137` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 18 | 13 | LandingSite 1,41 | `$DC2C` | `$810F` `$82F5` | `$9C40` | `$00FF` `$012A` |
| `$D111` | `$111` | - | vertical extension |  | extension (100%) |  | 12 | 1 | LandingSite 32,38 | `$5111` `$F111` | `$8111` `$5111` | `$D111` `$D110` | `$D111` `$D510` |
| `$D30E` | `$30E` | - | vertical extension |  | extension (100%) |  | 7 | 2 | LandingSite 106,75 | `$F30F` `$F310` | `$F30F` `$F310` | `$D310` `$00FF` | `$D310` `$D30E` |
| `$5111` | `$111` | - | horizontal extension |  | extension (100%) |  | 6 | 1 | LandingSite 32,37 | `$8111` `$D111` | `$D111` | `$F111` `$F110` | `$F111` |
| `$5510` | `$110` | h | horizontal extension |  | extension (100%) |  | 6 | 3 | LandingSite 38,37 | `$D510` `$8D14` | `$D510` `$8514` | `$F110` `$F111` | `$00FF` `$0137` |
| `$D110` | `$110` | - | vertical extension |  | extension (100%) |  | 4 | 2 | LandingSite 31,38 | `$F110` | `$F110` `$8114` | `$00FF` `$0537` | `$D111` `$D510` |
| `$D510` | `$110` | h | vertical extension |  | extension (100%) |  | 4 | 2 | LandingSite 38,38 | `$5510` | `$5510` `$8510` | `$D111` `$D110` | `$00FF` `$D856` |
| `$5310` | `$310` | - | horizontal extension |  | extension (100%) |  | 4 | 1 | LandingSite 107,74 | `$8918` `$D310` | `$8118` `$D310` | `$F30F` | `$F30F` `$0137` |
| `$530E` | `$30E` | - | horizontal extension |  | extension (100%) |  | 4 | 2 | LandingSite 109,74 | `$8918` `$1918` | `$D310` `$D30F` | `$F310` `$F30F` | `$F30F` `$F310` |
| `$530F` | `$30F` | - | horizontal extension |  | extension (100%) |  | 4 | 2 | LandingSite 111,74 | `$D310` `$8918` | `$8118` `$D310` | `$F30F` `$F310` | `$F30E` `$F30F` |
| `$D310` | `$310` | - | vertical extension |  | extension (100%) |  | 4 | 2 | LandingSite 107,75 | `$530E` `$5310` | `$530F` `$5310` | `$D30E` | `$D30E` `$00FF` |
| `$541C` | `$01C` | h | horizontal extension |  | extension (100%) |  | 4 | 4 | Parlor 23,77 | `$00FF` | `$0442` | `$C41D` | `$501C` |
| `$501C` | `$01C` | - | horizontal extension |  | extension (100%) |  | 4 | 4 | Parlor 24,77 | `$00FF` | `$0042` | `$541C` | `$501D` |
| `$501D` | `$01D` | - | horizontal extension |  | extension (100%) |  | 4 | 4 | Parlor 25,77 | `$00FF` | `$0043` | `$501C` | `$832E` `$810D` |
| `$D90F` | `$10F` | v | vertical extension |  | extension (100%) |  | 3 | 2 | WestOcean 21,39 | `$C10F` `$510F` | `$00FF` | `$8D14` `$D90F` | `$8918` `$D90F` |
| `$D30F` | `$30F` | - | vertical extension |  | extension (100%) |  | 2 | 1 | LandingSite 114,75 | `$530E` `$F310` | `$5310` `$F30F` | `$D30E` `$D30F` | `$D30F` `$D30E` |
| `$DD0F` | `$10F` | hv | vertical extension |  | extension (100%) |  | 2 | 1 | CrabMaze 47,10 | `$B50F` | `$00FF` | `$8D14` `$890D` | `$8914` `$8D0F` |
| `$D856` | `$056` | v | vertical extension |  | extension (100%) |  | 2 | 1 | GauntletETank 18,7 | `$F05F` `$505F` | `$F056` `$5056` | `$D510` `$D856` | `$D856` `$00FF` |
| `$D05F` | `$05F` | - | vertical extension |  | extension (100%) |  | 2 | 1 | GauntletETank 18,9 | `$F056` `$5056` | `$80BB` | `$D510` `$D05F` | `$D05F` `$00FF` |
| `$56A2` | `$2A2` | h | horizontal extension |  | extension (100%) |  | 1 | 1 | WestOcean 37,91 | `$8EC2` | `$86A2` | `$C511` | `$00FF` |
| `$510F` | `$10F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrateriaKihunter 24,13 | `$00FF` | `$D90F` | `$C10F` | `$810C` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 55,2 | `$0C42` | `$00FF` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 56,2 | `$0842` | `$00FF` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 57,2 | `$0843` | `$00FF` | `$581C` | `$8919` |
| `$511F` | `$11F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | CrabMaze 45,17 | `$8110` | `$DD0D` | `$B50F` | `$8D0F` |
| `$DD14` | `$114` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | CrabMaze 44,18 | `$B50F` | `$8510` | `$8910` | `$DD0D` |
| `$505F` | `$05F` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | GauntletETank 19,6 | `$80BB` | `$D856` | `$F05F` | `$00FF` |
| `$5056` | `$056` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | GauntletETank 19,8 | `$D856` | `$D05F` | `$F056` | `$00FF` |
| `$D0BB` | `$0BB` | - | vertical extension |  | extension (100%) |  | 1 | 1 | GauntletETank 73,8 | `$C0BB` | `$805F` | `$00FF` | `$00FF` |
| `$5070` | `$070` | - | horizontal extension |  | extension (100%) |  | 1 | 1 | GauntletETank 87,11 | `$00FF` | `$00FF` | `$F070` | `$8070` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 20408 | 14 | LandingSite 0,0 | `$00FF` `$190E` | `$00FF` `$150E` | `$00FF` `$8510` | `$00FF` `$190E` |
| `$A856` | `$056` | v | spike |  | spike, ceiling (76%) | spike, tip 10%, spike, ceiling, right end 6% | 30 | 2 | CrateriaPowerBombs 12,5 | `$805F` `$88BD` | `$00FF` | `$A856` `$00FF` | `$A856` `$190E` |
| `$B50F` | `$10F` | h | special block |  | special block, ground (100%) |  | 3 | 1 | CrabMaze 47,9 | `$00FF` | `$DD0F` `$DD14` | `$851F` `$8514` | `$8114` `$511F` |
| `$B90F` | `$10F` | v | special block |  | special block, thin ledge (100%) |  | 1 | 1 | WestOcean 9,51 | `$0111` | `$00FF` | `$8D14` | `$890F` |
| `$BAA4` | `$2A4` | v | special block |  | special block, thin ledge (100%) |  | 1 | 1 | CrabMaze 29,26 | `$0112` | `$00FF` | `$8AA3` | `$8AE5` |
| `$C41D` | `$01D` | h | shootable block |  | shootable block, thin ledge (100%) |  | 4 | 4 | Parlor 22,77 | `$00FF` | `$0443` | `$832F` `$850D` | `$541C` |
| `$C10F` | `$10F` | - | shootable block |  | shootable block, thin ledge (50%) | shootable block, ground 50% | 4 | 3 | WestOcean 7,38 | `$00FF` | `$0111` `$D90F` | `$850C` `$810F` | `$810F` `$8114` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | CrabMaze 54,2 | `$0C43` | `$00FF` | `$8D19` | `$5C1C` |
| `$CD0F` | `$10F` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | CrabMaze 10,20 | `$0511` | `$00FF` | `$8D14` | `$8D0F` |
| `$C0BB` | `$0BB` | - | shootable block |  | shootable block, thin wall (100%) |  | 2 | 1 | GauntletETank 73,6 | `$805F` `$C0BB` | `$C0BB` `$D0BB` | `$00FF` | `$00FF` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (95%) | shootable block, fill 5% | 20 | 11 | LandingSite 142,22 | `$890F` `$890D` | `$D02C` | `$00FF` `$0D37` | `$9040` |
| `$C110` | `$110` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | WestOcean 5,44 | `$8110` | `$8919` | `$0537` | `$5510` |
| `$C511` | `$111` | h | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | WestOcean 36,91 | `$8511` | `$8511` | `$0511` | `$56A2` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 18 | 13 | LandingSite 1,38 | `$890F` `$8D0D` | `$D42C` | `$9440` | `$00FF` `$0937` |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 14 | 2 | WestOcean 57,66 | `$8918` `$8711` | `$00FF` `$0931` | `$E09B` `$1AF2` | `$E09B` `$1EF2` |
| `$E0B7` | `$0B7` | - | grapple |  | grapple, ceiling (100%) |  | 7 | 1 | Moat 15,2 | `$8918` | `$0931` `$0D34` | `$E0B7` `$E09B` | `$E0B7` `$8916` |
| `$F30F` | `$30F` | - | bomb block |  | bomb block, fill (85%) | bomb block, wall facing left 14% | 7 | 1 | LandingSite 106,74 | `$8918` `$D30E` | `$8118` `$D30E` | `$5310` `$0D37` | `$5310` `$530F` |
| `$F111` | `$111` | - | bomb block |  | bomb block, fill (100%) |  | 6 | 1 | LandingSite 33,37 | `$8111` `$D111` | `$D111` | `$5111` | `$5111` `$5510` |
| `$F310` | `$310` | - | bomb block |  | bomb block, fill (50%) | bomb block, wall facing left 50% | 4 | 2 | LandingSite 113,74 | `$8918` `$D30E` | `$D30E` `$D30F` | `$F30E` `$530E` | `$530E` `$530F` |
| `$F30E` | `$30E` | - | bomb block |  | bomb block, fill (100%) |  | 2 | 1 | LandingSite 112,74 | `$8918` `$D30E` | `$D30E` `$8118` | `$530F` | `$F310` `$F30F` |
| `$F056` | `$056` | - | bomb block |  | bomb block, fill (100%) |  | 1 | 1 | GauntletETank 18,8 | `$D856` | `$D05F` | `$5510` | `$5056` |
| `$F90F` | `$10F` | v | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | CrabMaze 34,28 | `$0111` | `$00FF` | `$8EA4` | `$8AA4` |
| `$F070` | `$070` | - | bomb block |  | bomb block, thin ledge (100%) |  | 1 | 1 | GauntletETank 86,11 | `$00FF` | `$00FF` | `$807F` | `$5070` |
| `$F05F` | `$05F` | - | bomb block |  | bomb block, thin wall (66%) | bomb block, fill 33% | 3 | 2 | Moat 14,24 | `$88BD` `$80BB` | `$105F` `$D856` | `$00FF` `$5510` | `$00FF` `$505F` |
| `$F10D` | `$10D` | - | bomb block |  | bomb block, wall facing left (80%) | bomb block, fill 20% | 30 | 2 | GauntletEntrance 12,4 | `$D90D` `$890D` | `$D90D` | `$00FF` `$550D` | `$550D` |
| `$F110` | `$110` | - | bomb block |  | bomb block, wall facing left (85%) | bomb block, thin wall 14% | 7 | 3 | LandingSite 31,37 | `$8914` `$D110` | `$D110` `$8114` | `$00FF` `$0D37` | `$5510` `$5111` |
| `$F2D8` | `$2D8` | - | bomb block |  | bomb block, wall facing left (50%) | bomb block, wall facing right 50% | 4 | 1 | Parlor 61,11 | `$890F` `$890D` | `$850F` | `$F2D8` `$00FF` | `$F2D8` `$052B` |
| `$F710` | `$310` | h | bomb block |  | bomb block, wall facing left (100%) |  | 1 | 1 | Parlor 15,9 | `$D30E` | `$8118` | `$00FF` | `$530F` |
| `$F510` | `$110` | h | bomb block |  | bomb block, wall facing right (100%) |  | 2 | 1 | WestOcean 11,43 | `$8516` `$8510` | `$8514` | `$8111` `$8114` | `$0937` `$0137` |
