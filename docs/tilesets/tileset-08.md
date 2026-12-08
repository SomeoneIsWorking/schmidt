# Tileset 8

Rooms: StatuesHallway (`$A5ED`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8111` (16), `$8179` (13), `$8151` (9), `$8153` (5), `$81D7` (5), `$81D8` (5)
- ground, left end: `$815E` (1)
- ground, right end: `$855E` (1)
- fill: `$8081` (212), `$8933` (64), `$8133` (63), `$8189` (15), `$818A` (15), `$8989` (10)
- ceiling: `$8D11` (25), `$8958` (16), `$8956` (5), `$89D7` (5), `$89D8` (5), `$8951` (4)
- wall facing left: `$8570` (2), `$8571` (1), `$895E` (1)
- wall facing right: `$8170` (2), `$8171` (1), `$8D5E` (1)
- decoration on ground: `$094D` (9), `$0D4C` (9), `$094C` (8), `$01B7` (5), `$01B8` (5)
- decoration under ceiling: `$012D` (62), `$09B7` (5), `$09B8` (5), `$052D` (2), `$012E` (1), `$052E` (1)
- decoration: `$014E` (63), `$014B` (18), `$054B` (18), `$094B` (18), `$0D4B` (18), `$094A` (16)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8111` | `$111` | - | solid |  | ground (100%) |  | 16 | 1 | StatuesHallway 4,12 |
| `$8179` | `$179` | - | solid |  | ground (100%) |  | 13 | 1 | StatuesHallway 12,12 |
| `$8151` | `$151` | - | solid |  | ground (100%) |  | 9 | 1 | StatuesHallway 5,12 |
| `$8153` | `$153` | - | solid |  | ground (100%) |  | 5 | 1 | StatuesHallway 77,10 |
| `$81D7` | `$1D7` | - | solid |  | ground (100%) |  | 5 | 1 | StatuesHallway 14,12 |
| `$81D8` | `$1D8` | - | solid |  | ground (100%) |  | 5 | 1 | StatuesHallway 15,12 |
| `$8155` | `$155` | - | solid |  | ground (75%) | fill 25% | 4 | 1 | StatuesHallway 78,10 |
| `$8154` | `$154` | - | solid |  | ground (100%) |  | 4 | 1 | StatuesHallway 11,12 |
| `$8159` | `$159` | - | solid |  | ground (100%) |  | 3 | 1 | StatuesHallway 7,12 |
| `$8158` | `$158` | - | solid |  | ground (100%) |  | 3 | 1 | StatuesHallway 18,12 |
| `$8152` | `$152` | - | solid |  | ground (100%) |  | 3 | 1 | StatuesHallway 37,12 |
| `$8553` | `$153` | h | solid |  | ground (100%) |  | 2 | 1 | StatuesHallway 2,10 |
| `$8157` | `$157` | - | solid |  | ground (100%) |  | 1 | 1 | StatuesHallway 25,12 |
| `$8156` | `$156` | - | solid |  | ground (100%) |  | 1 | 1 | StatuesHallway 40,12 |
| `$8559` | `$159` | h | solid |  | ground (100%) |  | 1 | 1 | StatuesHallway 56,12 |
| `$815E` | `$15E` | - | solid |  | ground, left end (100%) |  | 1 | 1 | StatuesHallway 76,10 |
| `$855E` | `$15E` | h | solid |  | ground, right end (100%) |  | 1 | 1 | StatuesHallway 3,10 |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 212 | 1 | StatuesHallway 0,0 |
| `$8933` | `$133` | v | solid |  | fill (100%) |  | 64 | 1 | StatuesHallway 4,1 |
| `$8133` | `$133` | - | solid |  | fill (100%) |  | 63 | 1 | StatuesHallway 4,13 |
| `$8189` | `$189` | - | solid |  | fill (100%) |  | 15 | 1 | StatuesHallway 14,13 |
| `$818A` | `$18A` | - | solid |  | fill (100%) |  | 15 | 1 | StatuesHallway 15,13 |
| `$8989` | `$189` | v | solid |  | fill (100%) |  | 10 | 1 | StatuesHallway 14,0 |
| `$898A` | `$18A` | v | solid |  | fill (100%) |  | 10 | 1 | StatuesHallway 15,0 |
| `$8D33` | `$133` | hv | solid |  | fill (100%) |  | 4 | 1 | StatuesHallway 1,1 |
| `$815A` | `$15A` | - | solid |  | fill (100%) |  | 4 | 1 | StatuesHallway 0,2 |
| `$855A` | `$15A` | h | solid |  | fill (100%) |  | 4 | 1 | StatuesHallway 79,2 |
| `$8533` | `$133` | h | solid |  | fill (100%) |  | 3 | 1 | StatuesHallway 2,13 |
| `$815D` | `$15D` | - | solid |  | fill (100%) |  | 2 | 1 | StatuesHallway 0,12 |
| `$855D` | `$15D` | h | solid |  | fill (100%) |  | 2 | 1 | StatuesHallway 79,12 |
| `$895D` | `$15D` | v | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 0,1 |
| `$8D5D` | `$15D` | hv | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 79,1 |
| `$8D12` | `$112` | hv | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,2 |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 78,2 |
| `$8975` | `$175` | v | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 0,5 |
| `$8D75` | `$175` | hv | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 79,5 |
| `$8175` | `$175` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 0,10 |
| `$8555` | `$155` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,10 |
| `$8575` | `$175` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 79,10 |
| `$853A` | `$13A` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,11 |
| `$8539` | `$139` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 2,11 |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 77,11 |
| `$813A` | `$13A` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 78,11 |
| `$815C` | `$15C` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,12 |
| `$8538` | `$138` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 2,12 |
| `$8512` | `$112` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 3,12 |
| `$8112` | `$112` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 76,12 |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 77,12 |
| `$855C` | `$15C` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 78,12 |
| `$8D11` | `$111` | hv | solid |  | ceiling (100%) |  | 25 | 1 | StatuesHallway 8,2 |
| `$8958` | `$158` | v | solid |  | ceiling (100%) |  | 16 | 1 | StatuesHallway 6,2 |
| `$8956` | `$156` | v | solid |  | ceiling (100%) |  | 5 | 1 | StatuesHallway 5,2 |
| `$89D7` | `$1D7` | v | solid |  | ceiling (100%) |  | 5 | 1 | StatuesHallway 14,2 |
| `$89D8` | `$1D8` | v | solid |  | ceiling (100%) |  | 5 | 1 | StatuesHallway 15,2 |
| `$8951` | `$151` | v | solid |  | ceiling (100%) |  | 4 | 1 | StatuesHallway 18,2 |
| `$8950` | `$150` | v | solid |  | ceiling (100%) |  | 3 | 1 | StatuesHallway 4,2 |
| `$8D52` | `$152` | hv | solid |  | ceiling (100%) |  | 3 | 1 | StatuesHallway 12,2 |
| `$8952` | `$152` | v | solid |  | ceiling (100%) |  | 3 | 1 | StatuesHallway 44,2 |
| `$8957` | `$157` | v | solid |  | ceiling (100%) |  | 2 | 1 | StatuesHallway 34,2 |
| `$8959` | `$159` | v | solid |  | ceiling (100%) |  | 2 | 1 | StatuesHallway 47,2 |
| `$8D51` | `$151` | hv | solid |  | ceiling (100%) |  | 1 | 1 | StatuesHallway 2,2 |
| `$8911` | `$111` | v | solid |  | ceiling (100%) |  | 1 | 1 | StatuesHallway 3,2 |
| `$8D50` | `$150` | hv | solid |  | ceiling (100%) |  | 1 | 1 | StatuesHallway 75,2 |
| `$8570` | `$170` | h | solid |  | wall facing left (100%) |  | 2 | 1 | StatuesHallway 78,3 |
| `$8571` | `$171` | h | solid |  | wall facing left (100%) |  | 1 | 1 | StatuesHallway 78,4 |
| `$895E` | `$15E` | v | solid |  | wall facing left (100%) |  | 1 | 1 | StatuesHallway 78,5 |
| `$8170` | `$170` | - | solid |  | wall facing right (100%) |  | 2 | 1 | StatuesHallway 1,3 |
| `$8171` | `$171` | - | solid |  | wall facing right (100%) |  | 1 | 1 | StatuesHallway 1,4 |
| `$8D5E` | `$15E` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | StatuesHallway 1,5 |
| `$094D` | `$14D` | v | air |  | decoration on ground (100%) |  | 9 | 1 | StatuesHallway 4,11 |
| `$0D4C` | `$14C` | hv | air |  | decoration on ground (100%) |  | 9 | 1 | StatuesHallway 5,11 |
| `$094C` | `$14C` | v | air |  | decoration on ground (100%) |  | 8 | 1 | StatuesHallway 11,11 |
| `$01B7` | `$1B7` | - | air |  | decoration on ground (100%) |  | 5 | 1 | StatuesHallway 14,11 |
| `$01B8` | `$1B8` | - | air |  | decoration on ground (100%) |  | 5 | 1 | StatuesHallway 15,11 |
| `$012D` | `$12D` | - | air |  | decoration under ceiling (100%) |  | 62 | 1 | StatuesHallway 4,3 |
| `$09B7` | `$1B7` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | StatuesHallway 14,3 |
| `$09B8` | `$1B8` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | StatuesHallway 15,3 |
| `$052D` | `$12D` | h | air |  | decoration under ceiling (100%) |  | 2 | 1 | StatuesHallway 3,3 |
| `$012E` | `$12E` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | StatuesHallway 2,3 |
| `$052E` | `$12E` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | StatuesHallway 77,3 |
| `$014E` | `$14E` | - | air |  | decoration (100%) |  | 63 | 1 | StatuesHallway 4,4 |
| `$014B` | `$14B` | - | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 6,4 |
| `$054B` | `$14B` | h | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 10,4 |
| `$094B` | `$14B` | v | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 7,8 |
| `$0D4B` | `$14B` | hv | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 9,8 |
| `$094A` | `$14A` | v | air |  | decoration (56%) | decoration on ground 43% | 16 | 1 | StatuesHallway 7,9 |
| `$0D4A` | `$14A` | hv | air |  | decoration (56%) | decoration on ground 43% | 16 | 1 | StatuesHallway 9,9 |
| `$0169` | `$169` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 7,4 |
| `$0569` | `$169` | h | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 9,4 |
| `$014A` | `$14A` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 7,5 |
| `$054A` | `$14A` | h | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 9,5 |
| `$096B` | `$16B` | v | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 8,6 |
| `$016C` | `$16C` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 8,7 |
| `$016B` | `$16B` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 8,8 |
| `$0969` | `$169` | v | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 7,10 |
| `$0D69` | `$169` | hv | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 9,10 |
| `$054E` | `$14E` | h | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | StatuesHallway 76,4 |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,6 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,6 |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,7 |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,7 |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,8 |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,8 |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,9 |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,9 |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 1,7 |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 78,7 |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 1,8 |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 78,8 |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 1,9 |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 78,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 310 | 1 | StatuesHallway 2,4 |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | StatuesHallway 78,6 |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | StatuesHallway 1,6 |
