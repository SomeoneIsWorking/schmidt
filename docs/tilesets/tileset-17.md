# Tileset 17

Rooms: CeresElev (`$DF45`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8061` (6), `$8062` (6), `$8066` (1), `$8067` (1)
- fill: `$8000` (24), `$8020` (24), `$8003` (22), `$8023` (22), `$8063` (21), `$8009` (21)
- ceiling, left end: `$8047` (1)
- ceiling, right end: `$8048` (1)
- thin ledge: `$8007` (15)
- tip: `$8006` (7), `$8008` (7), `$8026` (1), `$8029` (1)
- slope: `$1085` BTS `$41` (41), `$1084` BTS `$01` (36)
- decoration on ground: `$006A` (1)
- decoration under ceiling: `$00E4` (9), `$00E6` (7), `$00E8` (5), `$00E7` (4), `$00E3` (2), `$0088` (2)
- decoration: `$0087` (41), `$00C6` (40), `$00C7` (28), `$00A7` (24), `$00A3` (19), `$00A2` (18)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8061` | `$061` | - | solid |  | ground (50%) | ground, left end 33%, fill 16% | 6 | 1 | CeresElev 12,42 |
| `$8062` | `$062` | - | solid |  | ground (100%) |  | 6 | 1 | CeresElev 13,42 |
| `$8066` | `$066` | - | solid |  | ground (100%) |  | 1 | 1 | CeresElev 7,6 |
| `$8067` | `$067` | - | solid |  | ground (100%) |  | 1 | 1 | CeresElev 8,6 |
| `$8000` | `$000` | - | solid |  | fill (100%) |  | 24 | 1 | CeresElev 1,0 |
| `$8020` | `$020` | - | solid |  | fill (100%) |  | 24 | 1 | CeresElev 1,1 |
| `$8003` | `$003` | - | solid |  | fill (95%) | ground 4% | 22 | 1 | CeresElev 14,0 |
| `$8023` | `$023` | - | solid |  | fill (95%) | ceiling 4% | 22 | 1 | CeresElev 14,1 |
| `$8063` | `$063` | - | solid |  | fill (100%) |  | 21 | 1 | CeresElev 12,43 |
| `$8009` | `$009` | - | solid |  | fill (100%) |  | 21 | 1 | CeresElev 13,43 |
| `$8004` | `$004` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,0 |
| `$8005` | `$005` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 15,0 |
| `$8024` | `$024` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,1 |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,2 |
| `$8064` | `$064` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,3 |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 15,3 |
| `$8025` | `$025` | - | solid |  | fill (100%) |  | 10 | 1 | CeresElev 15,1 |
| `$8045` | `$045` | - | solid |  | fill (100%) |  | 10 | 1 | CeresElev 15,2 |
| `$8047` | `$047` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | CeresElev 7,7 |
| `$8048` | `$048` | - | solid |  | ceiling, right end (100%) |  | 1 | 1 | CeresElev 8,7 |
| `$8007` | `$007` | - | solid |  | thin ledge (100%) |  | 15 | 1 | CeresElev 3,12 |
| `$8006` | `$006` | - | solid |  | tip (57%) | fill 42% | 7 | 1 | CeresElev 2,12 |
| `$8008` | `$008` | - | solid |  | tip (71%) | fill 28% | 7 | 1 | CeresElev 5,12 |
| `$8026` | `$026` | - | solid |  | tip (100%) |  | 1 | 1 | CeresElev 6,6 |
| `$8029` | `$029` | - | solid |  | tip (100%) |  | 1 | 1 | CeresElev 9,6 |
| `$1085` | `$085` | - | slope | `$41` | slope (100%) |  | 41 | 1 | CeresElev 2,0 |
| `$1084` | `$084` | - | slope | `$01` | slope (97%) | slope, ceiling 2% | 36 | 1 | CeresElev 13,0 |
| `$006A` | `$06A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CeresElev 14,41 |
| `$00E4` | `$0E4` | - | air |  | decoration under ceiling (55%) | decoration 33%, decoration on ground 11% | 9 | 1 | CeresElev 5,13 |
| `$00E6` | `$0E6` | - | air |  | decoration under ceiling (42%) | decoration 42%, decoration on ground 14% | 7 | 1 | CeresElev 6,19 |
| `$00E8` | `$0E8` | - | air |  | decoration under ceiling (40%) | decoration 40%, decoration on ground 20% | 5 | 1 | CeresElev 3,13 |
| `$00E7` | `$0E7` | - | air |  | decoration under ceiling (50%) | decoration 50% | 4 | 1 | CeresElev 12,13 |
| `$00E3` | `$0E3` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | CeresElev 7,8 |
| `$0088` | `$088` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 1 | CeresElev 13,38 |
| `$0046` | `$046` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CeresElev 6,7 |
| `$0049` | `$049` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CeresElev 9,7 |
| `$000A` | `$00A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CeresElev 14,38 |
| `$0087` | `$087` | - | air |  | decoration (92%) | decoration on ground 7% | 41 | 1 | CeresElev 5,0 |
| `$00C6` | `$0C6` | - | air |  | decoration (80%) | decoration on ground 10%, decoration under ceiling 10% | 40 | 1 | CeresElev 7,10 |
| `$00C7` | `$0C7` | - | air |  | decoration (85%) | decoration on ground 10%, decoration under ceiling 3% | 28 | 1 | CeresElev 3,8 |
| `$00A7` | `$0A7` | - | air |  | decoration (91%) | decoration on ground 8% | 24 | 1 | CeresElev 12,8 |
| `$00A3` | `$0A3` | - | air |  | decoration (94%) | decoration on ground 5% | 19 | 1 | CeresElev 8,0 |
| `$00A2` | `$0A2` | - | air |  | decoration (94%) | decoration on ground 5% | 18 | 1 | CeresElev 7,0 |
| `$0080` | `$080` | - | air |  | decoration (100%) |  | 16 | 1 | CeresElev 3,0 |
| `$00C5` | `$0C5` | - | air |  | decoration (91%) | decoration on ground 8% | 12 | 1 | CeresElev 5,3 |
| `$00A4` | `$0A4` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | CeresElev 5,9 |
| `$0086` | `$086` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | CeresElev 7,15 |
| `$00C4` | `$0C4` | - | air |  | decoration (100%) |  | 8 | 1 | CeresElev 5,7 |
| `$00C3` | `$0C3` | - | air |  | decoration (100%) |  | 8 | 1 | CeresElev 7,14 |
| `$00C2` | `$0C2` | - | air |  | decoration (75%) | decoration on ground 25% | 8 | 1 | CeresElev 7,16 |
| `$00A9` | `$0A9` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 4,2 |
| `$00AA` | `$0AA` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 11,2 |
| `$00C9` | `$0C9` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | CeresElev 4,3 |
| `$00A6` | `$0A6` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 9,3 |
| `$00CA` | `$0CA` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 11,3 |
| `$00EA` | `$0EA` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | CeresElev 11,4 |
| `$0106` | `$106` | - | air |  | decoration (50%) | decoration under ceiling 33%, decoration on ground 16% | 6 | 1 | CeresElev 9,19 |
| `$00A5` | `$0A5` | - | air |  | decoration (100%) |  | 5 | 1 | CeresElev 6,3 |
| `$00E9` | `$0E9` | - | air |  | decoration (100%) |  | 5 | 1 | CeresElev 4,4 |
| `$00C0` | `$0C0` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | CeresElev 7,5 |
| `$00C1` | `$0C1` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | CeresElev 8,5 |
| `$00A1` | `$0A1` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | CeresElev 9,9 |
| `$00A0` | `$0A0` | - | air |  | decoration (75%) | decoration on ground 25% | 4 | 1 | CeresElev 6,9 |
| `$0100` | `$100` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | CeresElev 5,14 |
| `$0105` | `$105` | - | air |  | decoration (100%) |  | 2 | 1 | CeresElev 7,9 |
| `$008A` | `$08A` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | CeresElev 12,38 |
| `$0084` | `$084` | - | air |  | decoration (100%) |  | 2 | 1 | CeresElev 13,39 |
| `$00A8` | `$0A8` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 12,39 |
| `$002A` | `$02A` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 14,39 |
| `$00C8` | `$0C8` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 12,40 |
| `$004A` | `$04A` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 14,40 |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,38 |
| `$9041` | `$041` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,39 |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,40 |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,41 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 57 | 1 | CeresElev 4,0 |
