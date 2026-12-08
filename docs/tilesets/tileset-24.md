# Tileset 24

Rooms: GreenBrinstarMissileRefill (`$9C89`), KraidRefill (`$A641`), TourianRecharge (`$DD2E`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8503` (5), `$812E` (2), `$8105` (1), `$8505` (1), `$8125` (1), `$8126` (1)
- fill: `$8D42` (20), `$8522` (19), `$8540` (18), `$8D41` (17), `$8545` (16), `$892A` (15)
- ceiling: `$8D23` (9), `$8D03` (5), `$8925` (4), `$8926` (4), `$8D45` (3), `$8D44` (3)
- ceiling, left end: `$8D04` (3)
- wall facing left: `$80C2` (5)
- wall facing right: `$8923` (3), `$8104` (1), `$8124` (1), `$8123` (1), `$8143` (1)
- slope, ground: `$10A7` BTS `$00` (3), `$10A4` BTS `$00` (2)
- slope, ceiling: `$1948` BTS `$80` (5), `$1D48` BTS `$80` (5)
- slope: `$10C3` BTS `$01` (3), `$14C3` BTS `$41` (3)
- decoration on ground: `$0160` (9), `$0161` (9), `$00A3` (3), `$04A3` (3), `$0561` (2), `$010E` (2)
- decoration under ceiling: `$0961` (2), `$0960` (1)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8503` | `$103` | h | solid |  | ground (60%) | ground, right end 20%, fill 20% | 5 | 2 | KraidRefill 2,10 |
| `$812E` | `$12E` | - | solid |  | ground (100%) |  | 2 | 2 | KraidRefill 8,10 |
| `$8105` | `$105` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 6,12 |
| `$8505` | `$105` | h | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 7,12 |
| `$8125` | `$125` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 8,12 |
| `$8126` | `$126` | - | solid |  | ground (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 9,12 |
| `$8D42` | `$142` | hv | solid |  | fill (90%) | wall facing left 10% | 20 | 3 | GreenBrinstarMissileRefill 11,0 |
| `$8522` | `$122` | h | solid |  | fill (100%) |  | 19 | 3 | GreenBrinstarMissileRefill 12,11 |
| `$8540` | `$140` | h | solid |  | fill (88%) | wall facing right 11% | 18 | 3 | GreenBrinstarMissileRefill 11,11 |
| `$8D41` | `$141` | hv | solid |  | fill (100%) |  | 17 | 3 | GreenBrinstarMissileRefill 12,0 |
| `$8545` | `$145` | h | solid |  | fill (81%) | ground 18% | 16 | 3 | GreenBrinstarMissileRefill 4,12 |
| `$892A` | `$12A` | v | solid |  | fill (100%) |  | 15 | 3 | GreenBrinstarMissileRefill 2,0 |
| `$8D2A` | `$12A` | hv | solid |  | fill (100%) |  | 15 | 3 | GreenBrinstarMissileRefill 3,0 |
| `$8D40` | `$140` | hv | solid |  | fill (100%) |  | 15 | 3 | GreenBrinstarMissileRefill 10,0 |
| `$8501` | `$101` | h | solid |  | fill (73%) | ground 20%, wall facing right 6% | 15 | 3 | GreenBrinstarMissileRefill 13,10 |
| `$8544` | `$144` | h | solid |  | fill (60%) | ground 40% | 15 | 3 | GreenBrinstarMissileRefill 5,12 |
| `$8521` | `$121` | h | solid |  | fill (92%) | wall facing right 7% | 13 | 3 | GreenBrinstarMissileRefill 13,11 |
| `$852A` | `$12A` | h | solid |  | fill (100%) |  | 13 | 3 | GreenBrinstarMissileRefill 5,15 |
| `$8103` | `$103` | - | solid |  | fill (58%) | ground, left end 16%, wall facing right 8% | 12 | 3 | GreenBrinstarMissileRefill 11,10 |
| `$8504` | `$104` | h | solid |  | fill (58%) | ground 41% | 12 | 3 | GreenBrinstarMissileRefill 12,10 |
| `$8523` | `$123` | h | solid |  | fill (75%) | ground, left end 8%, ground, right end 8% | 12 | 3 | GreenBrinstarMissileRefill 10,11 |
| `$8541` | `$141` | h | solid |  | fill (90%) | wall facing right 9% | 11 | 3 | GreenBrinstarMissileRefill 15,11 |
| `$8520` | `$120` | h | solid |  | fill (100%) |  | 10 | 3 | GreenBrinstarMissileRefill 12,2 |
| `$8D22` | `$122` | hv | solid |  | fill (100%) |  | 9 | 3 | GreenBrinstarMissileRefill 8,0 |
| `$850A` | `$10A` | h | solid |  | fill (100%) |  | 9 | 3 | GreenBrinstarMissileRefill 5,14 |
| `$8D21` | `$121` | hv | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMissileRefill 9,0 |
| `$8D01` | `$101` | hv | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMissileRefill 9,1 |
| `$8D20` | `$120` | hv | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMissileRefill 10,1 |
| `$8D00` | `$100` | hv | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMissileRefill 15,2 |
| `$810A` | `$10A` | - | solid |  | fill (100%) |  | 8 | 3 | GreenBrinstarMissileRefill 6,14 |
| `$8903` | `$103` | v | solid |  | fill (57%) | ceiling 28%, wall facing right 14% | 7 | 3 | GreenBrinstarMissileRefill 1,3 |
| `$8542` | `$142` | h | solid |  | fill (85%) | wall facing left 14% | 7 | 3 | GreenBrinstarMissileRefill 14,11 |
| `$8502` | `$102` | h | solid |  | fill (100%) |  | 7 | 3 | GreenBrinstarMissileRefill 15,12 |
| `$8922` | `$122` | v | solid |  | fill (100%) |  | 6 | 3 | GreenBrinstarMissileRefill 1,0 |
| `$8D02` | `$102` | hv | solid |  | fill (100%) |  | 6 | 3 | GreenBrinstarMissileRefill 8,1 |
| `$812A` | `$12A` | - | solid |  | fill (100%) |  | 6 | 3 | GreenBrinstarMissileRefill 6,15 |
| `$890A` | `$10A` | v | solid |  | fill (100%) |  | 5 | 3 | GreenBrinstarMissileRefill 6,1 |
| `$8D0A` | `$10A` | hv | solid |  | fill (100%) |  | 5 | 3 | GreenBrinstarMissileRefill 7,1 |
| `$892D` | `$12D` | v | solid |  | fill (100%) |  | 5 | 3 | GreenBrinstarMissileRefill 4,2 |
| `$8D2D` | `$12D` | hv | solid |  | fill (100%) |  | 5 | 3 | GreenBrinstarMissileRefill 5,2 |
| `$8141` | `$141` | - | solid |  | fill (80%) | wall facing left 20% | 5 | 2 | KraidRefill 0,14 |
| `$8D43` | `$143` | hv | solid |  | fill (75%) | wall facing left 25% | 4 | 2 | KraidRefill 14,8 |
| `$8921` | `$121` | v | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 0,0 |
| `$8901` | `$101` | v | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 0,1 |
| `$8902` | `$102` | v | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 1,1 |
| `$894D` | `$14D` | v | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 4,1 |
| `$8D4D` | `$14D` | hv | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 5,1 |
| `$8900` | `$100` | v | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 1,2 |
| `$8904` | `$104` | v | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 0,3 |
| `$8943` | `$143` | v | solid |  | fill (66%) | wall facing right 33% | 3 | 3 | GreenBrinstarMissileRefill 0,4 |
| `$80C7` | `$0C7` | - | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 4,10 |
| `$8120` | `$120` | - | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 0,12 |
| `$8140` | `$140` | - | solid |  | fill (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 0,13 |
| `$850D` | `$10D` | h | solid |  | fill (100%) |  | 3 | 1 | GreenBrinstarMissileRefill 5,13 |
| `$8500` | `$100` | h | solid |  | fill (100%) |  | 2 | 1 | GreenBrinstarMissileRefill 15,10 |
| `$810D` | `$10D` | - | solid |  | fill (100%) |  | 2 | 1 | GreenBrinstarMissileRefill 6,13 |
| `$80C4` | `$0C4` | - | solid |  | fill (100%) |  | 2 | 2 | KraidRefill 7,10 |
| `$80FF` | `$0FF` | - | solid |  | fill (100%) |  | 2 | 2 | KraidRefill 8,11 |
| `$8940` | `$140` | v | solid |  | fill (100%) |  | 2 | 1 | TourianRecharge 15,3 |
| `$890D` | `$10D` | v | solid |  | fill (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 6,2 |
| `$8D0D` | `$10D` | hv | solid |  | fill (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 7,2 |
| `$8144` | `$144` | - | solid |  | fill (100%) |  | 1 | 1 | TourianRecharge 14,10 |
| `$8145` | `$145` | - | solid |  | fill (100%) |  | 1 | 1 | TourianRecharge 15,10 |
| `$8142` | `$142` | - | solid |  | fill (100%) |  | 1 | 1 | TourianRecharge 14,11 |
| `$8D23` | `$123` | hv | solid |  | ceiling (33%) | ceiling, left end 22%, wall facing left 22% | 9 | 3 | GreenBrinstarMissileRefill 8,3 |
| `$8D03` | `$103` | hv | solid |  | ceiling (60%) | ceiling, left end 20%, fill 20% | 5 | 3 | GreenBrinstarMissileRefill 9,3 |
| `$8925` | `$125` | v | solid |  | ceiling (100%) |  | 4 | 3 | GreenBrinstarMissileRefill 2,3 |
| `$8926` | `$126` | v | solid |  | ceiling (100%) |  | 4 | 3 | GreenBrinstarMissileRefill 3,3 |
| `$8D45` | `$145` | hv | solid |  | ceiling (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 10,3 |
| `$8D44` | `$144` | hv | solid |  | ceiling (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 11,3 |
| `$8D04` | `$104` | hv | solid |  | ceiling, left end (66%) | fill 33% | 3 | 2 | GreenBrinstarMissileRefill 13,5 |
| `$80C2` | `$0C2` | - | solid |  | wall facing left (40%) | wall facing right 40%, thin wall 20% | 5 | 3 | GreenBrinstarMissileRefill 4,11 |
| `$8923` | `$123` | v | solid |  | wall facing right (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 0,5 |
| `$8104` | `$104` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 0,7 |
| `$8124` | `$124` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 0,8 |
| `$8123` | `$123` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 0,9 |
| `$8143` | `$143` | - | solid |  | wall facing right (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 0,10 |
| `$10A7` | `$0A7` | - | slope | `$00` | slope, ground (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 4,9 |
| `$10A4` | `$0A4` | - | slope | `$00` | slope, ground (100%) |  | 2 | 2 | KraidRefill 7,9 |
| `$1948` | `$148` | v | slope | `$80` | slope, ceiling (100%) |  | 5 | 3 | GreenBrinstarMissileRefill 4,3 |
| `$1D48` | `$148` | hv | slope | `$80` | slope, ceiling (100%) |  | 5 | 3 | GreenBrinstarMissileRefill 5,3 |
| `$10C3` | `$0C3` | - | slope | `$01` | slope (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 3,10 |
| `$14C3` | `$0C3` | h | slope | `$41` | slope (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 5,10 |
| `$0160` | `$160` | - | air |  | decoration on ground (100%) |  | 9 | 3 | GreenBrinstarMissileRefill 11,9 |
| `$0161` | `$161` | - | air |  | decoration on ground (100%) |  | 9 | 3 | GreenBrinstarMissileRefill 10,10 |
| `$00A3` | `$0A3` | - | air |  | decoration on ground (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 3,9 |
| `$04A3` | `$0A3` | h | air |  | decoration on ground (100%) |  | 3 | 3 | GreenBrinstarMissileRefill 5,9 |
| `$0561` | `$161` | h | air |  | decoration on ground (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 12,9 |
| `$010E` | `$10E` | - | air |  | decoration on ground (100%) |  | 2 | 2 | KraidRefill 8,9 |
| `$0162` | `$162` | - | air |  | decoration on ground (100%) |  | 1 | 1 | GreenBrinstarMissileRefill 2,11 |
| `$0961` | `$161` | v | air |  | decoration under ceiling (100%) |  | 2 | 1 | TourianRecharge 11,4 |
| `$0960` | `$160` | v | air |  | decoration under ceiling (100%) |  | 1 | 1 | TourianRecharge 10,4 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 15,6 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 15,7 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 15,8 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 15,9 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | KraidRefill 0,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | KraidRefill 0,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | KraidRefill 0,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | KraidRefill 0,9 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 14,7 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 14,8 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 14,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | KraidRefill 1,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | KraidRefill 1,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | KraidRefill 1,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 212 | 3 | GreenBrinstarMissileRefill 1,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 2 | 2 | GreenBrinstarMissileRefill 14,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | KraidRefill 1,6 |
