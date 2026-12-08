# Tileset 18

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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8061` | `$061` | - | solid |  | ground (50%) | ground, left end 33%, fill 16% | 6 | 1 | CeresElev 12,42 | `$008A` `$00E4` | `$8063` | `$8062` `$00FF` | `$8062` |
| `$8062` | `$062` | - | solid |  | ground (100%) |  | 6 | 1 | CeresElev 13,42 | `$0088` `$00FF` | `$8009` | `$8061` | `$8061` `$8063` |
| `$8066` | `$066` | - | solid |  | ground (100%) |  | 1 | 1 | CeresElev 7,6 | `$00C0` | `$8047` | `$8026` | `$8067` |
| `$8067` | `$067` | - | solid |  | ground (100%) |  | 1 | 1 | CeresElev 8,6 | `$00C1` | `$8048` | `$8066` | `$8029` |
| `$8000` | `$000` | - | solid |  | fill (100%) |  | 24 | 1 | CeresElev 1,0 | `$8020` | `$8020` | `$8004` `$8044` | `$1085` `$8006` |
| `$8020` | `$020` | - | solid |  | fill (100%) |  | 24 | 1 | CeresElev 1,1 | `$8000` | `$8000` | `$8024` `$8064` | `$1085` `$8006` |
| `$8003` | `$003` | - | solid |  | fill (95%) | ground 4% | 22 | 1 | CeresElev 14,0 | `$8023` `$006A` | `$8023` | `$1084` `$8008` | `$8005` `$8045` |
| `$8023` | `$023` | - | solid |  | fill (95%) | ceiling 4% | 22 | 1 | CeresElev 14,1 | `$8003` | `$8003` `$000A` | `$1084` `$8009` | `$8065` `$8025` |
| `$8063` | `$063` | - | solid |  | fill (100%) |  | 21 | 1 | CeresElev 12,43 | `$8063` `$8061` | `$8063` | `$8009` `$8062` | `$8009` |
| `$8009` | `$009` | - | solid |  | fill (100%) |  | 21 | 1 | CeresElev 13,43 | `$8009` `$8062` | `$8009` | `$8063` | `$8063` `$8023` |
| `$8004` | `$004` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,0 | `$8064` | `$8024` |  | `$8000` |
| `$8005` | `$005` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 15,0 | `$8065` | `$8025` `$8065` | `$8003` |  |
| `$8024` | `$024` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,1 | `$8004` | `$8044` |  | `$8020` |
| `$8044` | `$044` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,2 | `$8024` | `$8064` |  | `$8000` |
| `$8064` | `$064` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 0,3 | `$8044` | `$8004` |  | `$8020` |
| `$8065` | `$065` | - | solid |  | fill (100%) |  | 12 | 1 | CeresElev 15,3 | `$8045` `$8005` | `$8005` | `$8023` |  |
| `$8025` | `$025` | - | solid |  | fill (100%) |  | 10 | 1 | CeresElev 15,1 | `$8005` | `$8045` `$9040` | `$8023` |  |
| `$8045` | `$045` | - | solid |  | fill (100%) |  | 10 | 1 | CeresElev 15,2 | `$8025` `$9043` | `$8065` | `$8003` |  |
| `$8047` | `$047` | - | solid |  | ceiling, left end (100%) |  | 1 | 1 | CeresElev 7,7 | `$8066` | `$00E3` | `$0046` | `$8048` |
| `$8048` | `$048` | - | solid |  | ceiling, right end (100%) |  | 1 | 1 | CeresElev 8,7 | `$8067` | `$00E3` | `$8047` | `$0049` |
| `$8007` | `$007` | - | solid |  | thin ledge (100%) |  | 15 | 1 | CeresElev 3,12 | `$00C7` `$00FF` | `$00FF` `$00C6` | `$8007` `$8006` | `$8007` `$8008` |
| `$8006` | `$006` | - | solid |  | tip (57%) | fill 42% | 7 | 1 | CeresElev 2,12 | `$1085` `$0087` | `$1085` `$00E4` | `$00A3` `$0087` | `$8007` |
| `$8008` | `$008` | - | solid |  | tip (71%) | fill 28% | 7 | 1 | CeresElev 5,12 | `$0087` `$1084` | `$00E4` `$1084` | `$8007` | `$00A2` `$8003` |
| `$8026` | `$026` | - | solid |  | tip (100%) |  | 1 | 1 | CeresElev 6,6 | `$00FF` | `$0046` | `$0087` | `$8066` |
| `$8029` | `$029` | - | solid |  | tip (100%) |  | 1 | 1 | CeresElev 9,6 | `$00FF` | `$0049` | `$8067` | `$0087` |
| `$1085` | `$085` | - | slope | `$41` | slope (100%) |  | 41 | 1 | CeresElev 2,0 | `$1085` `$8006` | `$1085` `$8006` | `$8000` `$8020` | `$00C7` `$0080` |
| `$1084` | `$084` | - | slope | `$01` | slope (97%) | slope, ceiling 2% | 36 | 1 | CeresElev 13,0 | `$1084` `$8008` | `$1084` `$8008` | `$00A7` `$0080` | `$8023` `$8003` |
| `$006A` | `$06A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | CeresElev 14,41 | `$004A` | `$8003` | `$0088` | `$9043` |
| `$00E4` | `$0E4` | - | air |  | decoration under ceiling (55%) | decoration 33%, decoration on ground 11% | 9 | 1 | CeresElev 5,13 | `$00E4` `$8008` | `$00E4` `$0100` | `$00FF` `$00A3` | `$00FF` `$00A2` |
| `$00E6` | `$0E6` | - | air |  | decoration under ceiling (42%) | decoration 42%, decoration on ground 14% | 7 | 1 | CeresElev 6,19 | `$00E6` `$8006` | `$00E6` `$00A2` | `$0087` `$00E4` | `$00C6` |
| `$00E8` | `$0E8` | - | air |  | decoration under ceiling (40%) | decoration 40%, decoration on ground 20% | 5 | 1 | CeresElev 3,13 | `$8007` `$00E8` | `$00E8` `$00C7` | `$1085` | `$00FF` `$00A9` |
| `$00E7` | `$0E7` | - | air |  | decoration under ceiling (50%) | decoration 50% | 4 | 1 | CeresElev 12,13 | `$8007` `$00E7` | `$00E7` `$00A7` | `$00FF` `$00AA` | `$1084` |
| `$00E3` | `$0E3` | - | air |  | decoration under ceiling (100%) |  | 2 | 1 | CeresElev 7,8 | `$8047` `$8048` | `$0105` | `$00A5` `$00E3` | `$00E3` `$00A6` |
| `$0088` | `$088` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 2 | 1 | CeresElev 13,38 | `$1084` `$0084` | `$0084` `$8062` | `$008A` | `$000A` `$006A` |
| `$0046` | `$046` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CeresElev 6,7 | `$8026` | `$00A5` | `$00C4` | `$8047` |
| `$0049` | `$049` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CeresElev 9,7 | `$8029` | `$00A6` | `$8048` | `$00C4` |
| `$000A` | `$00A` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | CeresElev 14,38 | `$8023` | `$002A` | `$0088` | `$9040` |
| `$0087` | `$087` | - | air |  | decoration (92%) | decoration on ground 7% | 41 | 1 | CeresElev 5,0 | `$0087` `$00A4` | `$0087` `$00C4` | `$00FF` `$00A3` | `$00FF` `$00A2` |
| `$00C6` | `$0C6` | - | air |  | decoration (80%) | decoration on ground 10%, decoration under ceiling 10% | 40 | 1 | CeresElev 7,10 | `$00C6` `$00C2` | `$00C6` `$00C3` | `$00C6` `$00A2` | `$00C6` `$00A3` |
| `$00C7` | `$0C7` | - | air |  | decoration (85%) | decoration on ground 10%, decoration under ceiling 3% | 28 | 1 | CeresElev 3,8 | `$00C7` `$00E8` | `$00C7` `$8007` | `$1085` | `$00FF` `$00C9` |
| `$00A7` | `$0A7` | - | air |  | decoration (91%) | decoration on ground 8% | 24 | 1 | CeresElev 12,8 | `$00A7` `$00E7` | `$00A7` `$8007` | `$00FF` `$00CA` | `$1084` |
| `$00A3` | `$0A3` | - | air |  | decoration (94%) | decoration on ground 5% | 19 | 1 | CeresElev 8,0 | `$00A3` `$00A1` | `$00A3` `$00C1` | `$00C6` `$00A2` | `$0087` `$00FF` |
| `$00A2` | `$0A2` | - | air |  | decoration (94%) | decoration on ground 5% | 18 | 1 | CeresElev 7,0 | `$00A2` `$00A0` | `$00A2` `$00C0` | `$0087` `$00FF` | `$00C6` `$00A3` |
| `$0080` | `$080` | - | air |  | decoration (100%) |  | 16 | 1 | CeresElev 3,0 | `$0080` | `$0080` `$00C7` | `$1085` `$00FF` | `$1084` `$00FF` |
| `$00C5` | `$0C5` | - | air |  | decoration (91%) | decoration on ground 8% | 12 | 1 | CeresElev 5,3 | `$00C4` `$0087` | `$00A4` `$0087` | `$00C9` `$00A6` | `$00CA` `$00A5` |
| `$00A4` | `$0A4` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | CeresElev 5,9 | `$00C5` | `$0087` `$8006` | `$00A1` `$00E9` | `$00EA` `$00A0` |
| `$0086` | `$086` | - | air |  | decoration (88%) | decoration on ground 11% | 9 | 1 | CeresElev 7,15 | `$00C3` `$00C0` | `$00C2` `$8008` | `$0086` `$00A5` | `$0086` `$00A6` |
| `$00C4` | `$0C4` | - | air |  | decoration (100%) |  | 8 | 1 | CeresElev 5,7 | `$0087` `$00E4` | `$00C5` | `$00A9` `$00C1` | `$00AA` `$00C0` |
| `$00C3` | `$0C3` | - | air |  | decoration (100%) |  | 8 | 1 | CeresElev 7,14 | `$00C6` | `$0086` | `$00C0` `$00C3` | `$00C3` `$00C1` |
| `$00C2` | `$0C2` | - | air |  | decoration (75%) | decoration on ground 25% | 8 | 1 | CeresElev 7,16 | `$0086` | `$00C6` `$8007` | `$00C2` `$00A0` | `$00C2` `$00A1` |
| `$00A9` | `$0A9` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 4,2 | `$00FF` | `$00C9` | `$00C7` `$0080` | `$00C4` `$0087` |
| `$00AA` | `$0AA` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 11,2 | `$00FF` | `$00CA` | `$00C4` `$0087` | `$00A7` `$0080` |
| `$00C9` | `$0C9` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | CeresElev 4,3 | `$00A9` | `$00E9` `$8007` | `$00C7` `$0080` | `$00C5` |
| `$00A6` | `$0A6` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 9,3 | `$00C1` `$00FF` | `$00A1` `$00FF` | `$0086` `$00A3` | `$00C5` |
| `$00CA` | `$0CA` | - | air |  | decoration (100%) |  | 6 | 1 | CeresElev 11,3 | `$00AA` | `$00EA` | `$00C5` | `$00A7` `$0080` |
| `$00EA` | `$0EA` | - | air |  | decoration (83%) | decoration on ground 16% | 6 | 1 | CeresElev 11,4 | `$00CA` | `$00FF` `$8007` | `$00A4` `$0087` | `$00A7` `$0080` |
| `$0106` | `$106` | - | air |  | decoration (50%) | decoration under ceiling 33%, decoration on ground 16% | 6 | 1 | CeresElev 9,19 | `$0106` `$8008` | `$0106` `$00C1` | `$00C6` | `$0087` `$00E4` |
| `$00A5` | `$0A5` | - | air |  | decoration (100%) |  | 5 | 1 | CeresElev 6,3 | `$00C0` `$00FF` | `$00A0` `$00FF` | `$00C5` | `$0086` `$00A2` |
| `$00E9` | `$0E9` | - | air |  | decoration (100%) |  | 5 | 1 | CeresElev 4,4 | `$00C9` | `$00FF` | `$00C7` `$0080` | `$00A4` `$0087` |
| `$00C0` | `$0C0` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | CeresElev 7,5 | `$00A2` `$00E6` | `$00A5` `$8066` | `$00C4` `$00FF` | `$00C3` `$00C1` |
| `$00C1` | `$0C1` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | CeresElev 8,5 | `$00A3` `$0106` | `$00A6` `$8067` | `$00C3` `$00C0` | `$00C4` `$00FF` |
| `$00A1` | `$0A1` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 1 | CeresElev 9,9 | `$00A6` | `$00A3` `$8008` | `$00C2` `$0105` | `$00A4` |
| `$00A0` | `$0A0` | - | air |  | decoration (75%) | decoration on ground 25% | 4 | 1 | CeresElev 6,9 | `$00A5` | `$00A2` `$8006` | `$00A4` | `$00C2` `$0105` |
| `$0100` | `$100` | - | air |  | decoration (66%) | decoration on ground 33% | 3 | 1 | CeresElev 5,14 | `$00E4` `$0087` | `$00C5` `$8062` | `$00A9` `$00C1` | `$00C0` `$00AA` |
| `$0105` | `$105` | - | air |  | decoration (100%) |  | 2 | 1 | CeresElev 7,9 | `$00E3` | `$00C6` | `$00A0` `$0105` | `$0105` `$00A1` |
| `$008A` | `$08A` | - | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | CeresElev 12,38 | `$00A7` `$00C8` | `$00A8` `$8061` | `$00FF` | `$0088` |
| `$0084` | `$084` | - | air |  | decoration (100%) |  | 2 | 1 | CeresElev 13,39 | `$0088` `$0084` | `$0084` `$0088` | `$00A8` `$00C8` | `$002A` `$004A` |
| `$00A8` | `$0A8` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 12,39 | `$008A` | `$00C8` | `$00FF` | `$0084` |
| `$002A` | `$02A` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 14,39 | `$000A` | `$004A` | `$0084` | `$9041` |
| `$00C8` | `$0C8` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 12,40 | `$00A8` | `$008A` | `$00FF` | `$0084` |
| `$004A` | `$04A` | - | air |  | decoration (100%) |  | 1 | 1 | CeresElev 14,40 | `$002A` | `$006A` | `$0084` | `$9042` |
| `$9040` | `$040` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,38 | `$8025` | `$9041` | `$000A` |  |
| `$9041` | `$041` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,39 | `$9040` | `$9042` | `$002A` |  |
| `$9042` | `$042` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,40 | `$9041` | `$9043` | `$004A` |  |
| `$9043` | `$043` | - | door |  | door (100%) |  | 1 | 1 | CeresElev 15,41 | `$9042` | `$8045` | `$006A` |  |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 57 | 1 | CeresElev 4,0 | `$00FF` `$00E9` | `$00FF` `$00A9` | `$0087` `$00C7` | `$0087` `$00A7` |
