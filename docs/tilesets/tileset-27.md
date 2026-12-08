# Tileset 27

Rooms: Crocomire (`$A98D`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8100` (49), `$8101` (48), `$8080` (31)
- fill: `$8140` (153), `$8120` (152), `$8141` (141), `$8121` (139), `$8102` (15), `$8122` (11)
- ceiling: `$8900` (48), `$8901` (48)
- wall facing left: `$8522` (8), `$8502` (6), `$8D02` (5), `$8542` (2)
- wall facing right: `$8902` (5), `$8922` (4), `$8142` (1)
- thin ledge: `$810A` (10)
- tip: `$805D` (1)
- decoration on ground: `$0123` (7), `$0103` (7), `$0104` (7), `$0523` (2), `$0C43` (1), `$0C42` (1)
- decoration: `$0080` (490), `$0106` (64), `$0126` (63), `$0109` (60), `$0107` (60), `$0108` (60)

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
| `$8100` | `$100` | - | solid |  | ground (91%) | fill 8% | 49 | 1 | Crocomire 125,8 | `$0080` `$0104` | `$8120` `$8121` | `$8101` `$8100` | `$8101` `$8100` |
| `$8101` | `$101` | - | solid |  | ground (91%) | fill 8% | 48 | 1 | Crocomire 127,8 | `$0080` `$0123` | `$8121` `$8120` | `$8100` `$8522` | `$8100` `$8102` |
| `$8080` | `$080` | - | solid |  | ground (100%) |  | 31 | 1 | Crocomire 93,15 | `$0080` |  | `$8080` `$8122` | `$8080` `$8502` |
| `$8140` | `$140` | - | solid |  | fill (97%) | wall facing left 2% | 153 | 1 | Crocomire 0,1 | `$8120` `$8140` | `$8120` `$8900` | `$8141` `$8140` | `$8141` `$8140` |
| `$8120` | `$120` | - | solid |  | fill (97%) | wall facing left 2% | 152 | 1 | Crocomire 0,0 | `$8140` `$8100` | `$8140` `$8901` | `$8121` `$8120` | `$8121` `$8120` |
| `$8141` | `$141` | - | solid |  | fill (100%) |  | 141 | 1 | Crocomire 1,1 | `$8121` `$8101` | `$8121` `$8901` | `$8140` `$8522` | `$8140` `$8141` |
| `$8121` | `$121` | - | solid |  | fill (100%) |  | 139 | 1 | Crocomire 1,0 | `$8141` `$8101` | `$8141` | `$8120` `$8502` | `$8120` `$8121` |
| `$8102` | `$102` | - | solid |  | fill (26%) | tip 26%, thin wall 13% | 15 | 1 | Crocomire 53,0 | `$8122` `$0080` | `$8122` `$0080` | `$0080` `$8140` | `$0080` `$A49C` |
| `$8122` | `$122` | - | solid |  | fill (45%) | wall facing right 18%, tip 18% | 11 | 1 | Crocomire 53,1 | `$8102` `$0146` | `$8102` `$8902` | `$8120` `$8140` | `$A49C` `$0080` |
| `$8900` | `$100` | v | solid |  | ceiling (97%) | fill 2% | 48 | 1 | Crocomire 2,2 | `$8140` `$8141` | `$0080` `$8102` | `$8901` `$8922` | `$8901` `$8900` |
| `$8901` | `$101` | v | solid |  | ceiling (91%) | fill 8% | 48 | 1 | Crocomire 3,2 | `$8141` `$8140` | `$0080` `$8140` | `$8900` `$8901` | `$8900` `$8901` |
| `$8522` | `$122` | h | solid |  | wall facing left (87%) | ground, left end 12% | 8 | 1 | Crocomire 58,1 | `$8502` `$8542` | `$8502` `$8D02` | `$0080` `$0108` | `$8141` `$8140` |
| `$8502` | `$102` | h | solid |  | wall facing left (50%) | fill 33%, ground, left end 16% | 6 | 1 | Crocomire 58,0 | `$8522` `$8901` | `$8522` | `$0080` `$9863` | `$8121` `$8120` |
| `$8D02` | `$102` | hv | solid |  | wall facing left (60%) | ceiling 20%, fill 20% | 5 | 1 | Crocomire 58,2 | `$8D02` `$8522` | `$8D02` `$0080` | `$0080` `$581D` | `$8120` `$8140` |
| `$8542` | `$142` | h | solid |  | wall facing left (100%) |  | 2 | 1 | Crocomire 127,5 | `$8522` | `$8522` `$8101` | `$0128` `$0123` |  |
| `$8902` | `$102` | v | solid |  | wall facing right (40%) | fill 40%, ceiling 20% | 5 | 1 | Crocomire 53,2 | `$8122` `$8922` | `$0080` `$C40C` | `$8140` `$8900` | `$CC1D` `$0129` |
| `$8922` | `$122` | v | solid |  | wall facing right (75%) | fill 25% | 4 | 1 | Crocomire 1,2 | `$8922` `$8141` | `$8922` `$8102` | `$8120` `$8140` | `$0080` `$8900` |
| `$8142` | `$142` | - | solid |  | wall facing right (100%) |  | 1 | 1 | Crocomire 92,14 | `$8141` | `$8122` | `$8120` | `$0080` |
| `$810A` | `$10A` | - | solid |  | thin ledge (90%) | tip 10% | 10 | 1 | Crocomire 97,11 | `$0080` | `$0080` | `$810A` `$8102` | `$810A` `$0080` |
| `$805D` | `$05D` | - | solid |  | tip (100%) |  | 1 | 1 | Crocomire 125,7 | `$0107` | `$8100` | `$0123` | `$0123` |
| `$0123` | `$123` | - | air |  | decoration on ground (100%) |  | 7 | 1 | Crocomire 124,7 | `$0080` `$0106` | `$8101` `$8100` | `$0080` `$0104` | `$0080` `$805D` |
| `$0103` | `$103` | - | air |  | decoration on ground (100%) |  | 7 | 1 | Crocomire 18,10 | `$0080` | `$8101` `$8100` | `$0080` `$A49C` | `$0104` |
| `$0104` | `$104` | - | air |  | decoration on ground (100%) |  | 7 | 1 | Crocomire 19,10 | `$0080` | `$8100` `$8101` | `$0103` | `$0080` `$0123` |
| `$0523` | `$123` | h | air |  | decoration on ground (100%) |  | 2 | 1 | Crocomire 57,10 | `$0080` | `$8101` | `$0104` `$0080` | `$0080` |
| `$0C43` | `$043` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | Crocomire 54,1 | `$9C63` | `$CC1D` | `$8122` | `$0C42` |
| `$0C42` | `$042` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | Crocomire 55,1 | `$9C62` | `$5C1C` | `$0C43` | `$0842` |
| `$0842` | `$042` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Crocomire 56,1 | `$9862` | `$581C` | `$0C42` | `$0843` |
| `$0843` | `$043` | v | air |  | decoration on ground (100%) |  | 1 | 1 | Crocomire 57,1 | `$9863` | `$581D` | `$0842` | `$8522` |
| `$0504` | `$104` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Crocomire 38,10 | `$0080` | `$8100` | `$0123` | `$0503` |
| `$0503` | `$103` | h | air |  | decoration on ground (100%) |  | 1 | 1 | Crocomire 39,10 | `$0080` | `$8101` | `$0504` | `$0080` |
| `$0080` | `$080` | - | air |  | decoration (48%) | decoration under ceiling 28%, decoration on ground 22% | 490 | 1 | Crocomire 2,3 | `$0080` `$8900` | `$0080` `$8100` | `$0080` `$8102` | `$0080` `$8102` |
| `$0106` | `$106` | - | air |  | decoration (100%) |  | 64 | 1 | Crocomire 3,4 | `$0080` `$0126` | `$0126` `$0123` | `$0109` `$A49C` | `$0107` `$8120` |
| `$0126` | `$126` | - | air |  | decoration (100%) |  | 63 | 1 | Crocomire 3,5 | `$0106` | `$0106` `$0146` | `$0129` `$A49C` | `$0127` `$8140` |
| `$0109` | `$109` | - | air |  | decoration (100%) |  | 60 | 1 | Crocomire 2,4 | `$0080` `$0129` | `$0129` | `$0108` `$8122` | `$0106` |
| `$0107` | `$107` | - | air |  | decoration (98%) | decoration on ground 1% | 60 | 1 | Crocomire 4,4 | `$0080` `$0127` | `$0127` `$805D` | `$0106` | `$0108` |
| `$0108` | `$108` | - | air |  | decoration (100%) |  | 60 | 1 | Crocomire 5,4 | `$0080` `$0128` | `$0128` `$0123` | `$0107` | `$0109` `$8522` |
| `$0129` | `$129` | - | air |  | decoration (100%) |  | 60 | 1 | Crocomire 2,5 | `$0109` | `$0109` `$0149` | `$0128` `$8902` | `$0126` `$0123` |
| `$0127` | `$127` | - | air |  | decoration (100%) |  | 59 | 1 | Crocomire 4,5 | `$0107` | `$0107` `$0147` | `$0126` | `$0128` |
| `$0128` | `$128` | - | air |  | decoration (100%) |  | 59 | 1 | Crocomire 5,5 | `$0108` | `$0108` `$0148` | `$0127` | `$0129` `$8542` |
| `$0149` | `$149` | - | air |  | decoration (100%) |  | 30 | 1 | Crocomire 2,8 | `$0129` | `$0080` | `$0148` `$DC2C` | `$0146` `$0080` |
| `$0146` | `$146` | - | air |  | decoration (96%) | decoration on ground 3% | 30 | 1 | Crocomire 3,8 | `$0126` | `$0080` `$8122` | `$0149` `$A49C` | `$0147` `$8120` |
| `$0147` | `$147` | - | air |  | decoration (100%) |  | 29 | 1 | Crocomire 4,8 | `$0127` | `$0080` | `$0146` | `$0148` |
| `$0148` | `$148` | - | air |  | decoration (100%) |  | 29 | 1 | Crocomire 5,8 | `$0128` | `$0080` | `$0147` | `$0149` |
| `$9C63` | `$063` | hv | door |  | door (100%) |  | 1 | 1 | Crocomire 54,0 |  | `$0C43` | `$8102` | `$9C62` |
| `$9C62` | `$062` | hv | door |  | door (100%) |  | 1 | 1 | Crocomire 55,0 |  | `$0C42` | `$9C63` | `$9862` |
| `$9862` | `$062` | v | door |  | door (100%) |  | 1 | 1 | Crocomire 56,0 |  | `$0842` | `$9C62` | `$9863` |
| `$9863` | `$063` | v | door |  | door (100%) |  | 1 | 1 | Crocomire 57,0 |  | `$0843` | `$9862` | `$8502` |
| `$9440` | `$040` | h | door |  | door (100%) |  | 1 | 1 | Crocomire 0,6 | `$8901` | `$9460` |  | `$C40C` |
| `$9460` | `$060` | h | door |  | door (100%) |  | 1 | 1 | Crocomire 0,7 | `$9440` | `$9C60` |  | `$D42C` |
| `$9C60` | `$060` | hv | door |  | door (100%) |  | 1 | 1 | Crocomire 0,8 | `$9460` | `$9C40` |  | `$DC2C` |
| `$9C40` | `$040` | hv | door |  | door (100%) |  | 1 | 1 | Crocomire 0,9 | `$9C60` | `$8101` |  | `$DC0C` |
| `$5C1C` | `$01C` | hv | horizontal extension |  | extension (100%) |  | 1 | 1 | Crocomire 55,2 | `$0C42` | `$0080` | `$CC1D` | `$581C` |
| `$581C` | `$01C` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | Crocomire 56,2 | `$0842` | `$0080` | `$5C1C` | `$581D` |
| `$581D` | `$01D` | v | horizontal extension |  | extension (100%) |  | 1 | 1 | Crocomire 57,2 | `$0843` | `$0080` | `$581C` | `$8D02` |
| `$D42C` | `$02C` | h | vertical extension |  | extension (100%) |  | 1 | 1 | Crocomire 1,7 | `$C40C` | `$DC2C` | `$9460` | `$0129` |
| `$DC2C` | `$02C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Crocomire 1,8 | `$D42C` | `$DC0C` | `$9C60` | `$0149` |
| `$DC0C` | `$00C` | hv | vertical extension |  | extension (100%) |  | 1 | 1 | Crocomire 1,9 | `$DC2C` | `$8100` | `$9C40` | `$0080` |
| `$A49C` | `$09C` | h | spike |  | spike, wall facing right (100%) |  | 8 | 1 | Crocomire 34,3 | `$A49C` `$8901` | `$A49C` `$8100` | `$8122` `$8102` | `$0080` `$0106` |
| `$CC1D` | `$01D` | hv | shootable block |  | shootable block, thin ledge (100%) |  | 1 | 1 | Crocomire 54,2 | `$0C43` | `$0080` | `$8902` | `$5C1C` |
| `$C40C` | `$00C` | h | shootable block |  | shootable block, wall facing right (100%) |  | 1 | 1 | Crocomire 1,6 | `$8902` | `$D42C` | `$9440` | `$0109` |
| `$E09B` | `$09B` | - | grapple |  | grapple, ceiling (100%) |  | 25 | 1 | Crocomire 97,2 | `$8141` `$8140` | `$0080` | `$E09B` `$8900` | `$E09B` `$8900` |
