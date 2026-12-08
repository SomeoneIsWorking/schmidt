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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8111` | `$111` | - | solid |  | ground (100%) |  | 16 | 1 | StatuesHallway 4,12 | `$00FF` `$094D` | `$8133` | `$8151` `$8111` | `$8151` `$8111` |
| `$8179` | `$179` | - | solid |  | ground (100%) |  | 13 | 1 | StatuesHallway 12,12 | `$0D4C` `$094D` | `$8133` | `$8179` `$8154` | `$8179` `$8154` |
| `$8151` | `$151` | - | solid |  | ground (100%) |  | 9 | 1 | StatuesHallway 5,12 | `$094C` `$094A` | `$8133` | `$8111` `$8158` | `$8111` `$8152` |
| `$8153` | `$153` | - | solid |  | ground (100%) |  | 5 | 1 | StatuesHallway 77,10 | `$094C` `$00FF` | `$8133` `$8139` | `$8111` `$815E` | `$8154` `$8179` |
| `$81D7` | `$1D7` | - | solid |  | ground (100%) |  | 5 | 1 | StatuesHallway 14,12 | `$01B7` | `$8189` | `$8111` `$8179` | `$81D8` |
| `$81D8` | `$1D8` | - | solid |  | ground (100%) |  | 5 | 1 | StatuesHallway 15,12 | `$01B8` | `$818A` | `$81D7` | `$8111` `$8155` |
| `$8155` | `$155` | - | solid |  | ground (75%) | fill 25% | 4 | 1 | StatuesHallway 78,10 | `$00FF` `$D80C` | `$8133` `$813A` | `$8153` `$81D8` | `$8575` `$8159` |
| `$8154` | `$154` | - | solid |  | ground (100%) |  | 4 | 1 | StatuesHallway 11,12 | `$094C` `$094A` | `$8133` | `$8153` `$8179` | `$8179` `$8155` |
| `$8159` | `$159` | - | solid |  | ground (100%) |  | 3 | 1 | StatuesHallway 7,12 | `$00FF` `$0D4C` | `$8133` | `$8111` `$8155` | `$8111` `$8158` |
| `$8158` | `$158` | - | solid |  | ground (100%) |  | 3 | 1 | StatuesHallway 18,12 | `$0D4A` `$00FF` | `$8133` | `$8159` `$8157` | `$8153` `$8151` |
| `$8152` | `$152` | - | solid |  | ground (100%) |  | 3 | 1 | StatuesHallway 37,12 | `$0D4C` `$00FF` | `$8133` | `$8151` `$8158` | `$8111` `$8151` |
| `$8553` | `$153` | h | solid |  | ground (100%) |  | 2 | 1 | StatuesHallway 2,10 | `$00FF` `$094C` | `$8539` `$8533` | `$8555` `$8179` | `$855E` `$8112` |
| `$8157` | `$157` | - | solid |  | ground (100%) |  | 1 | 1 | StatuesHallway 25,12 | `$00FF` | `$8133` | `$8155` | `$8158` |
| `$8156` | `$156` | - | solid |  | ground (100%) |  | 1 | 1 | StatuesHallway 40,12 | `$00FF` | `$8133` | `$8111` | `$81D7` |
| `$8559` | `$159` | h | solid |  | ground (100%) |  | 1 | 1 | StatuesHallway 56,12 | `$00FF` | `$8133` | `$8151` | `$8111` |
| `$815E` | `$15E` | - | solid |  | ground, left end (100%) |  | 1 | 1 | StatuesHallway 76,10 | `$054E` | `$8570` | `$00FF` | `$8153` |
| `$855E` | `$15E` | h | solid |  | ground, right end (100%) |  | 1 | 1 | StatuesHallway 3,10 | `$00FF` | `$8170` | `$8553` | `$014E` |
| `$8081` | `$081` | - | solid |  | fill (100%) |  | 212 | 1 | StatuesHallway 0,0 | `$8081` `$8133` | `$8081` `$8933` | `$8081` `$818A` | `$8081` `$8189` |
| `$8933` | `$133` | v | solid |  | fill (100%) |  | 64 | 1 | StatuesHallway 4,1 | `$8081` | `$8D11` `$8958` | `$8933` `$898A` | `$8933` `$8989` |
| `$8133` | `$133` | - | solid |  | fill (100%) |  | 63 | 1 | StatuesHallway 4,13 | `$8111` `$8179` | `$8081` | `$8133` `$818A` | `$8133` `$8189` |
| `$8189` | `$189` | - | solid |  | fill (100%) |  | 15 | 1 | StatuesHallway 14,13 | `$8189` `$81D7` | `$8189` | `$8081` `$8133` | `$818A` |
| `$818A` | `$18A` | - | solid |  | fill (100%) |  | 15 | 1 | StatuesHallway 15,13 | `$818A` `$81D8` | `$818A` | `$8189` | `$8081` `$8133` |
| `$8989` | `$189` | v | solid |  | fill (100%) |  | 10 | 1 | StatuesHallway 14,0 | `$8989` | `$8989` `$89D7` | `$8081` `$8933` | `$898A` |
| `$898A` | `$18A` | v | solid |  | fill (100%) |  | 10 | 1 | StatuesHallway 15,0 | `$898A` | `$898A` `$89D8` | `$8989` | `$8081` `$8933` |
| `$8D33` | `$133` | hv | solid |  | fill (100%) |  | 4 | 1 | StatuesHallway 1,1 | `$8081` | `$8D12` `$8D51` | `$8D33` `$895D` | `$8D33` `$8933` |
| `$815A` | `$15A` | - | solid |  | fill (100%) |  | 4 | 1 | StatuesHallway 0,2 | `$815A` `$895D` | `$815A` `$8975` |  | `$8D12` `$8170` |
| `$855A` | `$15A` | h | solid |  | fill (100%) |  | 4 | 1 | StatuesHallway 79,2 | `$855A` `$8D5D` | `$855A` `$8D75` | `$8912` `$8570` |  |
| `$8533` | `$133` | h | solid |  | fill (100%) |  | 3 | 1 | StatuesHallway 2,13 | `$8538` `$8512` | `$8081` | `$815D` `$8533` | `$8133` `$8533` |
| `$815D` | `$15D` | - | solid |  | fill (100%) |  | 2 | 1 | StatuesHallway 0,12 | `$815A` `$815C` | `$8081` | `$8081` | `$815C` `$8533` |
| `$855D` | `$15D` | h | solid |  | fill (100%) |  | 2 | 1 | StatuesHallway 79,12 | `$855A` `$855C` | `$8081` | `$855C` `$8133` | `$8081` |
| `$895D` | `$15D` | v | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 0,1 | `$8081` | `$815A` |  | `$8D33` |
| `$8D5D` | `$15D` | hv | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 79,1 | `$8081` | `$855A` | `$8933` |  |
| `$8D12` | `$112` | hv | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,2 | `$8D33` | `$8170` | `$815A` | `$8D51` |
| `$8912` | `$112` | v | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 78,2 | `$8933` | `$8570` | `$8952` | `$855A` |
| `$8975` | `$175` | v | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 0,5 | `$815A` | `$9440` |  | `$8D5E` |
| `$8D75` | `$175` | hv | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 79,5 | `$855A` | `$9040` | `$895E` |  |
| `$8175` | `$175` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 0,10 | `$9C40` | `$815A` |  | `$8555` |
| `$8555` | `$155` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,10 | `$DC0C` | `$853A` | `$8175` | `$8553` |
| `$8575` | `$175` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 79,10 | `$9840` | `$855A` | `$8155` |  |
| `$853A` | `$13A` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,11 | `$8555` | `$815C` | `$815A` | `$8539` |
| `$8539` | `$139` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 2,11 | `$8553` | `$8538` | `$853A` | `$8170` |
| `$8139` | `$139` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 77,11 | `$8153` | `$8138` | `$8570` | `$813A` |
| `$813A` | `$13A` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 78,11 | `$8155` | `$855C` | `$8139` | `$855A` |
| `$815C` | `$15C` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 1,12 | `$853A` | `$815D` | `$815D` | `$8538` |
| `$8538` | `$138` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 2,12 | `$8539` | `$8533` | `$815C` | `$8512` |
| `$8512` | `$112` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 3,12 | `$8170` | `$8533` | `$8538` | `$8111` |
| `$8112` | `$112` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 76,12 | `$8570` | `$8133` | `$8553` | `$8138` |
| `$8138` | `$138` | - | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 77,12 | `$8139` | `$8133` | `$8112` | `$855C` |
| `$855C` | `$15C` | h | solid |  | fill (100%) |  | 1 | 1 | StatuesHallway 78,12 | `$813A` | `$855D` | `$8138` | `$855D` |
| `$8D11` | `$111` | hv | solid |  | ceiling (100%) |  | 25 | 1 | StatuesHallway 8,2 | `$8933` | `$012D` | `$8D11` `$8958` | `$8D11` `$8958` |
| `$8958` | `$158` | v | solid |  | ceiling (100%) |  | 16 | 1 | StatuesHallway 6,2 | `$8933` | `$012D` | `$8958` `$8956` | `$8958` `$8D11` |
| `$8956` | `$156` | v | solid |  | ceiling (100%) |  | 5 | 1 | StatuesHallway 5,2 | `$8933` | `$012D` | `$8951` `$8950` | `$8958` `$8D11` |
| `$89D7` | `$1D7` | v | solid |  | ceiling (100%) |  | 5 | 1 | StatuesHallway 14,2 | `$8989` | `$09B7` | `$8958` `$8951` | `$89D8` |
| `$89D8` | `$1D8` | v | solid |  | ceiling (100%) |  | 5 | 1 | StatuesHallway 15,2 | `$898A` | `$09B8` | `$89D7` | `$8D52` `$8D11` |
| `$8951` | `$151` | v | solid |  | ceiling (100%) |  | 4 | 1 | StatuesHallway 18,2 | `$8933` | `$012D` | `$8958` `$8D52` | `$8956` `$89D7` |
| `$8950` | `$150` | v | solid |  | ceiling (100%) |  | 3 | 1 | StatuesHallway 4,2 | `$8933` | `$012D` | `$8911` `$8958` | `$8956` `$8D11` |
| `$8D52` | `$152` | hv | solid |  | ceiling (100%) |  | 3 | 1 | StatuesHallway 12,2 | `$8933` | `$012D` | `$8D11` `$89D8` | `$8958` `$8951` |
| `$8952` | `$152` | v | solid |  | ceiling (100%) |  | 3 | 1 | StatuesHallway 44,2 | `$8933` | `$012D` `$052E` | `$8951` `$89D8` | `$8D11` `$8958` |
| `$8957` | `$157` | v | solid |  | ceiling (100%) |  | 2 | 1 | StatuesHallway 34,2 | `$8933` | `$012D` | `$8958` | `$8958` `$8D11` |
| `$8959` | `$159` | v | solid |  | ceiling (100%) |  | 2 | 1 | StatuesHallway 47,2 | `$8933` | `$012D` | `$8D11` | `$8956` `$8D11` |
| `$8D51` | `$151` | hv | solid |  | ceiling (100%) |  | 1 | 1 | StatuesHallway 2,2 | `$8D33` | `$012E` | `$8D12` | `$8911` |
| `$8911` | `$111` | v | solid |  | ceiling (100%) |  | 1 | 1 | StatuesHallway 3,2 | `$8D33` | `$052D` | `$8D51` | `$8950` |
| `$8D50` | `$150` | hv | solid |  | ceiling (100%) |  | 1 | 1 | StatuesHallway 75,2 | `$8D33` | `$052D` | `$8D11` | `$8D11` |
| `$8570` | `$170` | h | solid |  | wall facing left (100%) |  | 2 | 1 | StatuesHallway 78,3 | `$8912` `$815E` | `$8571` `$8112` | `$052E` `$094C` | `$855A` `$8139` |
| `$8571` | `$171` | h | solid |  | wall facing left (100%) |  | 1 | 1 | StatuesHallway 78,4 | `$8570` | `$895E` | `$00FF` | `$855A` |
| `$895E` | `$15E` | v | solid |  | wall facing left (100%) |  | 1 | 1 | StatuesHallway 78,5 | `$8571` | `$C00C` | `$00FF` | `$8D75` |
| `$8170` | `$170` | - | solid |  | wall facing right (100%) |  | 2 | 1 | StatuesHallway 1,3 | `$8D12` `$855E` | `$8171` `$8512` | `$815A` `$8539` | `$012E` `$094D` |
| `$8171` | `$171` | - | solid |  | wall facing right (100%) |  | 1 | 1 | StatuesHallway 1,4 | `$8170` | `$8D5E` | `$815A` | `$00FF` |
| `$8D5E` | `$15E` | hv | solid |  | wall facing right (100%) |  | 1 | 1 | StatuesHallway 1,5 | `$8171` | `$C40C` | `$8975` | `$00FF` |
| `$094D` | `$14D` | v | air |  | decoration on ground (100%) |  | 9 | 1 | StatuesHallway 4,11 | `$014E` | `$8111` `$8179` | `$094C` `$8170` | `$0D4C` |
| `$0D4C` | `$14C` | hv | air |  | decoration on ground (100%) |  | 9 | 1 | StatuesHallway 5,11 | `$00FF` | `$8179` `$8152` | `$094D` | `$094A` `$01B7` |
| `$094C` | `$14C` | v | air |  | decoration on ground (100%) |  | 8 | 1 | StatuesHallway 11,11 | `$00FF` | `$8153` `$8151` | `$0D4A` `$01B8` | `$094D` `$8570` |
| `$01B7` | `$1B7` | - | air |  | decoration on ground (100%) |  | 5 | 1 | StatuesHallway 14,11 | `$094B` `$0D69` | `$81D7` | `$00FF` `$0D4C` | `$01B8` |
| `$01B8` | `$1B8` | - | air |  | decoration on ground (100%) |  | 5 | 1 | StatuesHallway 15,11 | `$0969` `$0D4B` | `$81D8` | `$01B7` | `$00FF` `$094C` |
| `$012D` | `$12D` | - | air |  | decoration under ceiling (100%) |  | 62 | 1 | StatuesHallway 4,3 | `$8D11` `$8958` | `$00FF` `$014E` | `$012D` `$09B8` | `$012D` `$09B7` |
| `$09B7` | `$1B7` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | StatuesHallway 14,3 | `$89D7` | `$014B` `$0569` | `$012D` | `$09B8` |
| `$09B8` | `$1B8` | v | air |  | decoration under ceiling (100%) |  | 5 | 1 | StatuesHallway 15,3 | `$89D8` | `$0169` `$054B` | `$09B7` | `$012D` |
| `$052D` | `$12D` | h | air |  | decoration under ceiling (100%) |  | 2 | 1 | StatuesHallway 3,3 | `$8911` `$8D50` | `$00FF` | `$012E` `$012D` | `$012D` |
| `$012E` | `$12E` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | StatuesHallway 2,3 | `$8D51` | `$00FF` | `$8170` | `$052D` |
| `$052E` | `$12E` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | StatuesHallway 77,3 | `$8952` | `$00FF` | `$012D` | `$8570` |
| `$014E` | `$14E` | - | air |  | decoration (100%) |  | 63 | 1 | StatuesHallway 4,4 | `$014E` `$012D` | `$014E` `$094D` | `$00FF` `$855E` | `$00FF` |
| `$014B` | `$14B` | - | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 6,4 | `$014A` `$012D` | `$00FF` | `$00FF` | `$0169` `$096B` |
| `$054B` | `$14B` | h | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 10,4 | `$054A` `$012D` | `$00FF` | `$0569` `$096B` | `$00FF` |
| `$094B` | `$14B` | v | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 7,8 | `$00FF` | `$094A` `$01B7` | `$00FF` | `$016B` `$0969` |
| `$0D4B` | `$14B` | hv | air |  | decoration (100%) |  | 18 | 1 | StatuesHallway 9,8 | `$00FF` | `$0D4A` `$01B8` | `$016B` `$0D69` | `$00FF` |
| `$094A` | `$14A` | v | air |  | decoration (56%) | decoration on ground 43% | 16 | 1 | StatuesHallway 7,9 | `$094B` | `$0969` `$8111` | `$00FF` `$0D4C` | `$00FF` |
| `$0D4A` | `$14A` | hv | air |  | decoration (56%) | decoration on ground 43% | 16 | 1 | StatuesHallway 9,9 | `$0D4B` | `$0D69` `$8158` | `$00FF` `$01B8` | `$00FF` `$094C` |
| `$0169` | `$169` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 7,4 | `$012D` `$09B8` | `$014A` | `$014B` | `$00FF` |
| `$0569` | `$169` | h | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 9,4 | `$012D` `$09B7` | `$054A` | `$00FF` | `$054B` |
| `$014A` | `$14A` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 7,5 | `$0169` | `$014B` | `$00FF` | `$00FF` |
| `$054A` | `$14A` | h | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 9,5 | `$0569` | `$054B` | `$00FF` | `$00FF` |
| `$096B` | `$16B` | v | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 8,6 | `$00FF` | `$016C` | `$014B` | `$054B` |
| `$016C` | `$16C` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 8,7 | `$096B` | `$016B` | `$00FF` | `$00FF` |
| `$016B` | `$16B` | - | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 8,8 | `$016C` | `$00FF` | `$094B` | `$0D4B` |
| `$0969` | `$169` | v | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 7,10 | `$094A` | `$00FF` `$01B8` | `$094B` | `$00FF` |
| `$0D69` | `$169` | hv | air |  | decoration (100%) |  | 9 | 1 | StatuesHallway 9,10 | `$0D4A` | `$00FF` `$01B7` | `$00FF` | `$0D4B` |
| `$054E` | `$14E` | h | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | StatuesHallway 76,4 | `$054E` `$012D` | `$054E` `$815E` | `$00FF` | `$00FF` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,6 | `$8975` | `$9460` |  | `$C40C` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,6 | `$8D75` | `$9060` | `$C00C` |  |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,7 | `$9440` | `$9C60` |  | `$D42C` |
| `$9060` | `$060` | - | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,7 | `$9040` | `$9860` | `$D02C` |  |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,8 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9860` | `$060` | v | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,8 | `$9060` | `$9840` | `$D82C` |  |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | StatuesHallway 0,9 | `$9C60` | `$8175` |  | `$DC0C` |
| `$9840` | `$040` | v | door |  | door (100%) |  | 1 | 1 | StatuesHallway 79,9 | `$9860` | `$8575` | `$D80C` |  |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 1,7 | `$C40C` | `$DC2C` | `$9460` | `$00FF` |
| `$D02C` | `$02C` | - | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 78,7 | `$C00C` | `$D82C` | `$00FF` | `$9060` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$00FF` |
| `$D82C` | `$02C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 78,8 | `$D02C` | `$D80C` | `$00FF` | `$9860` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 1,9 | `$DC2C` | `$8555` | `$9C40` | `$00FF` |
| `$D80C` | `$00C` | v | vertical extension |  | extension (100%) |  | 1 | 1 | StatuesHallway 78,9 | `$D82C` | `$8155` | `$00FF` | `$9840` |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 310 | 1 | StatuesHallway 2,4 | `$00FF` `$012D` | `$00FF` `$094B` | `$00FF` `$014E` | `$00FF` `$014E` |
| `$C00C` | `$00C` | - | shootable block |  | shootable block, wall facing left (100%) |  | 1 | 1 | StatuesHallway 78,6 | `$895E` | `$D02C` | `$00FF` | `$9040` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | StatuesHallway 1,6 | `$8D5E` | `$D42C` | `$9440` | `$00FF` |
