# Tileset 16

Rooms: FallingTile (`$DF8D`), MagnetStairs (`$DFD7`), DeadScientist (`$E021`), 58Escape (`$E06B`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- ground: `$8001` (62), `$8401` (20), `$8018` (5), `$8019` (5), `$8C21` (3), `$8108` (3)
- fill: `$8002` (701), `$8402` (87), `$842B` (12), `$802B` (9), `$8038` (5), `$8039` (5)
- ceiling: `$8801` (51), `$8C01` (43), `$8909` (13), `$8908` (13)
- ceiling, left end: `$8021` (5)
- ceiling, right end: `$8421` (7)
- wall facing left: `$8400` (10), `$8466` (6), `$8446` (6)
- wall facing right: `$8000` (11), `$8046` (5), `$8066` (4)
- slope, ground: `$11A2` BTS `$54` (6), `$15A2` BTS `$14` (6), `$11A1` BTS `$55` (3), `$15A1` BTS `$15` (3), `$11E4` BTS `$54` (3), `$15E4` BTS `$14` (3)
- slope: `$1002` BTS `$13` (6), `$11C2` BTS `$55` (6), `$15C2` BTS `$15` (6), `$1402` BTS `$53` (2), `$1402` BTS `$13` (2), `$1002` BTS `$53` (2)
- decoration on ground: `$082F` (13), `$002E` (12), `$0870` (5), `$084E` (4), `$0C4E` (4), `$0180` (3)
- decoration under ceiling: `$04B2` (11), `$00B2` (9), `$0073` (9), `$0049` (8), `$0C95` (6), `$00B3` (6)
- decoration: `$000F` (23), `$004F` (21), `$044F` (20), `$042E` (18), `$0095` (17), `$008F` (11)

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
| `$8001` | `$001` | - | solid |  | ground (87%) | fill 12% | 62 | 2 | MagnetStairs 0,10 | `$082F` `$042E` | `$8002` `$8402` | `$8001` `$15A1` | `$8001` `$8C21` |
| `$8401` | `$001` | h | solid |  | ground (80%) | fill 20% | 20 | 2 | FallingTile 0,10 | `$00FF` `$9C85` | `$8002` | `$8401` `$1001` | `$8401` `$1401` |
| `$8018` | `$018` | - | solid |  | ground (80%) | ground, left end 20% | 5 | 1 | FallingTile 11,12 | `$00FF` | `$8038` | `$8019` `$00FF` | `$8019` |
| `$8019` | `$019` | - | solid |  | ground (80%) | ground, right end 20% | 5 | 1 | FallingTile 12,12 | `$00FF` | `$8039` | `$8018` | `$8018` `$00FF` |
| `$8C21` | `$021` | hv | solid |  | ground (66%) | ground, right end 33% | 3 | 3 | FallingTile 7,13 | `$00FF` `$000E` | `$8002` `$8421` | `$8204` `$8001` | `$8108` `$0095` |
| `$8108` | `$108` | - | solid |  | ground (100%) |  | 3 | 1 | FallingTile 8,13 | `$00FF` | `$8002` | `$8109` `$8C21` | `$8109` `$8038` |
| `$8109` | `$109` | - | solid |  | ground (100%) |  | 3 | 1 | FallingTile 9,13 | `$00FF` | `$8002` | `$8108` `$8039` | `$8108` `$8821` |
| `$8821` | `$021` | v | solid |  | ground (66%) | ground, left end 33% | 3 | 3 | FallingTile 24,13 | `$00FF` `$040E` | `$8002` `$8021` | `$8109` `$0095` | `$8604` `$8001` |
| `$8002` | `$002` | - | solid |  | fill (100%) |  | 701 | 4 | FallingTile 0,0 | `$8002` `$8001` | `$8002` `$8801` | `$8002` `$8400` | `$8002` `$8000` |
| `$8402` | `$002` | h | solid |  | fill (100%) |  | 87 | 3 | FallingTile 29,11 | `$8402` `$8001` | `$8402` `$8C01` | `$8402` `$1402` | `$8402` `$8002` |
| `$842B` | `$02B` | h | solid |  | fill (100%) |  | 12 | 1 | MagnetStairs 15,3 | `$842B` `$8C01` | `$842B` `$8001` | `$8466` `$8446` |  |
| `$802B` | `$02B` | - | solid |  | fill (100%) |  | 9 | 1 | MagnetStairs 0,14 | `$802B` `$8801` | `$802B` `$8001` |  | `$8046` `$8066` |
| `$8038` | `$038` | - | solid |  | fill (100%) |  | 5 | 1 | FallingTile 11,13 | `$8018` | `$8002` | `$8039` `$8108` | `$8039` |
| `$8039` | `$039` | - | solid |  | fill (100%) |  | 5 | 1 | FallingTile 12,13 | `$8019` | `$8002` | `$8038` | `$8038` `$8109` |
| `$8204` | `$204` | - | solid |  | fill (100%) |  | 3 | 3 | FallingTile 6,13 | `$11E4` | `$8002` | `$8002` | `$8C21` `$8001` |
| `$8604` | `$204` | h | solid |  | fill (100%) |  | 3 | 3 | FallingTile 25,13 | `$15E4` | `$8002` `$8801` | `$8821` `$8001` | `$8402` `$8002` |
| `$8420` | `$020` | h | solid |  | fill (100%) |  | 3 | 1 | MagnetStairs 3,2 | `$8402` `$8001` | `$8421` `$8000` | `$8402` | `$8C01` `$8421` |
| `$8880` | `$080` | v | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 14,13 | `$8880` `$0880` | `$8880` | `$8800` `$8C21` | `$8881` |
| `$8881` | `$081` | v | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 15,13 | `$8881` `$0881` | `$8881` | `$8880` | `$8C81` |
| `$8C81` | `$081` | hv | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 16,13 | `$8C81` `$0C81` | `$8C81` | `$8881` | `$8C80` |
| `$8C80` | `$080` | hv | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 17,13 | `$8C80` `$0C80` | `$8C80` | `$8C81` | `$8C00` `$8821` |
| `$8080` | `$080` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 14,0 | `$8080` | `$8080` `$0080` | `$8000` `$8421` | `$8081` |
| `$8081` | `$081` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 15,0 | `$8081` | `$8081` `$0081` | `$8080` | `$8481` |
| `$8481` | `$081` | h | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 16,0 | `$8481` | `$8481` `$0481` | `$8081` | `$8480` |
| `$8480` | `$080` | h | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 17,0 | `$8480` | `$8480` `$0480` | `$8481` | `$8400` `$8021` |
| `$8800` | `$000` | v | solid |  | fill (100%) |  | 2 | 1 | DeadScientist 13,14 | `$8C21` `$8800` | `$8800` | `$8002` | `$8880` |
| `$8C00` | `$000` | hv | solid |  | fill (100%) |  | 2 | 1 | DeadScientist 18,14 | `$8821` `$8C00` | `$8C00` | `$8C80` | `$8002` |
| `$8020` | `$020` | - | solid |  | fill (100%) |  | 1 | 1 | MagnetStairs 12,19 | `$8402` | `$8400` | `$8C01` | `$8402` |
| `$8827` | `$027` | v | solid |  | fill (100%) |  | 1 | 1 | DeadScientist 4,1 | `$8002` | `$8000` | `$8002` | `$8801` |
| `$8C27` | `$027` | hv | solid |  | fill (100%) |  | 1 | 1 | DeadScientist 27,1 | `$8002` | `$8400` | `$8C01` | `$8002` |
| `$8801` | `$001` | v | solid |  | ceiling (88%) | fill 11% | 51 | 4 | FallingTile 0,5 | `$8002` `$8402` | `$00B2` `$04B2` | `$8801` `$8021` | `$8801` `$8421` |
| `$8C01` | `$001` | hv | solid |  | ceiling (86%) | fill 13% | 43 | 3 | FallingTile 30,5 | `$8402` `$8001` | `$0C95` `$044E` | `$8C01` `$8021` | `$8C01` `$8421` |
| `$8909` | `$109` | v | solid |  | ceiling (100%) |  | 13 | 1 | FallingTile 3,2 | `$8002` | `$0107` `$0506` | `$8908` `$8000` | `$8908` |
| `$8908` | `$108` | v | solid |  | ceiling (100%) |  | 13 | 1 | FallingTile 4,2 | `$8002` | `$0106` `$0507` | `$8909` | `$8909` `$8400` |
| `$8021` | `$021` | - | solid |  | ceiling, left end (80%) | ceiling 20% | 5 | 3 | FallingTile 29,5 | `$8400` `$8821` | `$00FF` `$0CB2` | `$00FF` `$0095` | `$8C01` `$8801` |
| `$8421` | `$021` | h | solid |  | ceiling, right end (85%) | ceiling 14% | 7 | 3 | FallingTile 2,5 | `$8000` `$8420` | `$00FF` `$00AE` | `$8801` `$8C01` | `$00FF` `$0095` |
| `$8400` | `$000` | h | solid |  | wall facing left (60%) | fill 40% | 10 | 3 | FallingTile 29,0 | `$8400` `$8020` | `$8400` `$8021` | `$8002` `$00FF` | `$8002` `$8402` |
| `$8466` | `$066` | h | solid |  | wall facing left (100%) |  | 6 | 1 | MagnetStairs 14,3 | `$8446` `$8C01` | `$8446` | `$0451` `$00FF` | `$842B` |
| `$8446` | `$046` | h | solid |  | wall facing left (100%) |  | 6 | 1 | MagnetStairs 14,4 | `$8466` | `$8466` `$8001` | `$0C31` `$0431` | `$842B` |
| `$8000` | `$000` | - | solid |  | wall facing right (63%) | fill 36% | 11 | 3 | FallingTile 2,0 | `$8000` `$8420` | `$8000` `$8421` | `$8002` `$8402` | `$8002` `$00FF` |
| `$8046` | `$046` | - | solid |  | wall facing right (100%) |  | 5 | 1 | MagnetStairs 1,14 | `$8066` `$8801` | `$8066` `$8001` | `$802B` | `$0095` `$082F` |
| `$8066` | `$066` | - | solid |  | wall facing right (100%) |  | 4 | 1 | MagnetStairs 1,15 | `$8046` | `$8046` | `$802B` | `$0095` `$000E` |
| `$11A2` | `$1A2` | - | slope | `$54` | slope, ground (100%) |  | 6 | 3 | FallingTile 4,10 | `$0182` `$01A3` | `$11C2` | `$11A1` `$11C2` | `$01A3` `$01C4` |
| `$15A2` | `$1A2` | h | slope | `$14` | slope, ground (100%) |  | 6 | 3 | FallingTile 27,10 | `$0582` `$05A3` | `$15C2` | `$05A3` `$05C4` | `$15A1` `$15C2` |
| `$11A1` | `$1A1` | - | slope | `$55` | slope, ground (100%) |  | 3 | 3 | FallingTile 3,10 | `$0181` | `$1002` | `$1401` `$8001` | `$11A2` |
| `$15A1` | `$1A1` | h | slope | `$15` | slope, ground (100%) |  | 3 | 3 | FallingTile 28,10 | `$0581` | `$1402` `$1002` | `$15A2` | `$1001` `$8001` |
| `$11E4` | `$1E4` | - | slope | `$54` | slope, ground (100%) |  | 3 | 3 | FallingTile 6,12 | `$01C4` | `$8204` | `$11C2` | `$00FF` |
| `$15E4` | `$1E4` | h | slope | `$14` | slope, ground (100%) |  | 3 | 3 | FallingTile 25,12 | `$05C4` | `$8604` | `$00FF` | `$15C2` |
| `$1401` | `$001` | h | slope | `$13` | slope, ground (100%) |  | 2 | 2 | FallingTile 2,10 | `$0180` | `$8002` | `$8401` | `$11A1` |
| `$1001` | `$001` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | FallingTile 29,10 | `$0580` | `$8402` | `$15A1` | `$8401` |
| `$1001` | `$001` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | DeadScientist 29,10 | `$0580` | `$8002` | `$15A1` | `$8401` |
| `$1002` | `$002` | - | slope | `$13` | slope (100%) |  | 6 | 2 | FallingTile 3,11 | `$11A1` `$11C2` | `$8002` | `$8002` `$15C2` | `$11C2` `$8002` |
| `$11C2` | `$1C2` | - | slope | `$55` | slope (100%) |  | 6 | 3 | FallingTile 4,11 | `$11A2` | `$1002` `$8002` | `$1002` | `$11A2` `$11E4` |
| `$15C2` | `$1C2` | h | slope | `$15` | slope (100%) |  | 6 | 3 | FallingTile 27,11 | `$15A2` | `$1402` `$8402` | `$15A2` `$15E4` | `$1402` `$1002` |
| `$1402` | `$002` | h | slope | `$53` | slope (100%) |  | 2 | 1 | FallingTile 28,11 | `$15A1` `$15C2` | `$8402` | `$15C2` | `$8402` |
| `$1402` | `$002` | h | slope | `$13` | slope (100%) |  | 2 | 1 | MagnetStairs 10,16 | `$15A1` `$15C2` | `$8402` | `$15C2` | `$8402` |
| `$1002` | `$002` | - | slope | `$53` | slope (100%) |  | 2 | 1 | MagnetStairs 5,24 | `$11A1` `$11C2` | `$8002` | `$8002` | `$11C2` |
| `$082F` | `$02F` | v | air |  | decoration on ground (61%) | decoration 38% | 13 | 3 | MagnetStairs 7,9 | `$000F` `$0095` | `$8001` `$00FF` | `$002E` `$082F` | `$042E` `$082F` |
| `$002E` | `$02E` | - | air |  | decoration on ground (50%) | decoration 50% | 12 | 3 | MagnetStairs 6,9 | `$004F` `$00B1` | `$8001` `$00FF` | `$00FF` `$0870` | `$082F` `$042E` |
| `$0870` | `$070` | v | air |  | decoration on ground (60%) | decoration 40% | 5 | 1 | 58Escape 6,7 | `$008E` `$008F` | `$8001` `$0090` | `$042E` `$044F` | `$002E` `$0030` |
| `$084E` | `$04E` | v | air |  | decoration on ground (100%) |  | 4 | 4 | FallingTile 1,9 | `$086E` | `$8401` `$8001` | `$9C85` | `$0180` `$0049` |
| `$0C4E` | `$04E` | hv | air |  | decoration on ground (100%) |  | 4 | 4 | FallingTile 30,9 | `$0C6E` | `$8401` `$8001` | `$0580` `$0049` | `$9885` |
| `$0180` | `$180` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 2,9 | `$0160` | `$1401` `$8001` | `$084E` `$00FF` | `$0181` |
| `$0181` | `$181` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 3,9 | `$0161` | `$11A1` | `$0180` | `$0182` |
| `$0182` | `$182` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 4,9 | `$0162` | `$11A2` | `$0181` | `$0183` |
| `$0582` | `$182` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 27,9 | `$0562` | `$15A2` | `$0583` | `$0581` |
| `$0581` | `$181` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 28,9 | `$0561` | `$15A1` | `$0582` | `$0580` |
| `$0580` | `$180` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 29,9 | `$0560` | `$1001` `$8001` | `$0581` | `$0C4E` `$00FF` |
| `$01A3` | `$1A3` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 5,10 | `$0183` | `$11A2` | `$11A2` | `$01A4` |
| `$05A3` | `$1A3` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 26,10 | `$0583` | `$15A2` | `$05A4` | `$15A2` |
| `$01C4` | `$1C4` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 6,11 | `$01A4` | `$11E4` | `$11A2` | `$00FF` |
| `$05C4` | `$1C4` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 25,11 | `$05A4` | `$15E4` | `$00FF` | `$15A2` |
| `$0051` | `$051` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | MagnetStairs 4,9 | `$0031` | `$8001` `$0831` | `$00AE` `$00FF` | `$008E` |
| `$000E` | `$00E` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 1 | MagnetStairs 11,9 | `$00FF` `$082F` | `$8C21` `$004F` | `$042E` `$8066` | `$002F` |
| `$006B` | `$06B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 10,12 | `$00FF` | `$8401` | `$00FF` | `$006C` |
| `$006C` | `$06C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 11,12 | `$0052` | `$8401` | `$006B` | `$006D` |
| `$006D` | `$06D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 12,12 | `$0053` | `$8401` | `$006C` | `$00FF` |
| `$0880` | `$080` | v | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 14,12 | `$08A0` | `$8880` | `$00FF` | `$0881` |
| `$0881` | `$081` | v | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 15,12 | `$08A1` | `$8881` | `$0880` | `$0C81` |
| `$0C81` | `$081` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 16,12 | `$0CA1` | `$8C81` | `$0881` | `$0C80` |
| `$0C80` | `$080` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 17,12 | `$0CA0` | `$8C80` | `$0C81` | `$00FF` |
| `$0069` | `$069` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 19,12 | `$0076` | `$8401` | `$00FF` | `$006A` |
| `$006A` | `$06A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 20,12 | `$0077` | `$8401` | `$0069` | `$004B` |
| `$004B` | `$04B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 21,12 | `$00FF` | `$8401` | `$006A` | `$004C` |
| `$004C` | `$04C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 22,12 | `$00FF` | `$8401` | `$004B` | `$00FF` |
| `$0830` | `$030` | v | air |  | decoration on ground (100%) |  | 1 | 1 | 58Escape 7,9 | `$00FF` | `$8001` | `$0090` | `$0831` |
| `$0831` | `$031` | v | air |  | decoration on ground (100%) |  | 1 | 1 | 58Escape 8,9 | `$0051` | `$8001` | `$0830` | `$0870` |
| `$0C30` | `$030` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | 58Escape 17,9 | `$00FF` | `$8001` | `$0C31` | `$0090` |
| `$04B2` | `$0B2` | h | air |  | decoration under ceiling (54%) | decoration 45% | 11 | 3 | MagnetStairs 11,4 | `$8801` `$0493` | `$044F` `$04B1` | `$0073` `$00B2` | `$00B2` `$0072` |
| `$00B2` | `$0B2` | - | air |  | decoration under ceiling (55%) | decoration 44% | 9 | 2 | DeadScientist 5,4 | `$8801` `$008F` | `$004F` `$00B1` | `$04B2` `$0072` | `$0073` `$04B2` |
| `$0073` | `$073` | - | air |  | decoration under ceiling (55%) | decoration 44% | 9 | 2 | DeadScientist 20,4 | `$8801` `$0093` | `$000F` `$0095` | `$0073` `$00B2` | `$0073` `$04B2` |
| `$0049` | `$049` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 8 | 2 | MagnetStairs 2,6 | `$8C01` `$8801` | `$8001` `$00AF` | `$008D` `$004E` | `$00AE` `$044E` |
| `$0C95` | `$095` | hv | air |  | decoration under ceiling (100%) |  | 6 | 1 | MagnetStairs 4,3 | `$8C01` | `$0C73` | `$0C95` `$8000` | `$0C95` `$0C74` |
| `$00B3` | `$0B3` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | DeadScientist 5,2 | `$8801` `$8C01` | `$0493` `$0093` | `$00B5` `$8000` | `$00B4` |
| `$00B4` | `$0B4` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | DeadScientist 6,2 | `$8801` `$8C01` | `$008F` | `$00B3` | `$00B5` |
| `$00B5` | `$0B5` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | DeadScientist 7,2 | `$8C01` `$8801` | `$0093` `$0493` | `$00B4` | `$00B3` `$0080` |
| `$0106` | `$106` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 6,3 | `$8908` | `$00FF` | `$0506` `$00FF` | `$0107` |
| `$0107` | `$107` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 7,3 | `$8909` | `$00FF` | `$0106` | `$0507` |
| `$0507` | `$107` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 8,3 | `$8908` | `$00FF` | `$0107` | `$0506` |
| `$0506` | `$106` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 9,3 | `$8909` | `$00FF` | `$0507` | `$0106` `$00FF` |
| `$0072` | `$072` | - | air |  | decoration under ceiling (60%) | decoration 40% | 5 | 2 | MagnetStairs 5,5 | `$8801` `$0C73` | `$0070` `$0090` | `$04B2` `$00FF` | `$00B2` `$0074` |
| `$004E` | `$04E` | - | air |  | decoration under ceiling (100%) |  | 4 | 4 | FallingTile 1,6 | `$8801` `$8C01` | `$006E` | `$9485` | `$00FF` `$0049` |
| `$044E` | `$04E` | h | air |  | decoration under ceiling (100%) |  | 4 | 4 | FallingTile 30,6 | `$8C01` `$8801` | `$046E` | `$00FF` `$0049` | `$9085` |
| `$00AE` | `$0AE` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 4 | 2 | MagnetStairs 3,6 | `$0068` `$8421` | `$0048` `$8001` | `$0049` | `$00FF` `$0051` |
| `$008D` | `$08D` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 4 | 2 | MagnetStairs 12,22 | `$0468` `$8021` | `$0448` `$8001` | `$0471` `$00FF` | `$0049` |
| `$0094` | `$094` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | MagnetStairs 8,12 | `$8C01` `$8801` | `$00FF` `$0562` | `$0093` `$0094` | `$0493` `$0094` |
| `$0874` | `$074` | v | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | MagnetStairs 4,12 | `$8C01` `$0874` | `$0874` `$004F` | `$8421` `$04B2` | `$0095` |
| `$08B2` | `$0B2` | v | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | MagnetStairs 11,12 | `$8421` `$0074` | `$0560` `$0071` | `$0493` `$0892` | `$0873` |
| `$0C74` | `$074` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | MagnetStairs 10,3 | `$8C01` | `$0CB2` | `$0C95` | `$0493` |
| `$0080` | `$080` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 14,2 | `$8080` | `$00A0` | `$00B5` | `$0081` |
| `$0081` | `$081` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 15,2 | `$8081` | `$00A1` | `$0080` | `$0481` |
| `$0481` | `$081` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 16,2 | `$8481` | `$04A1` | `$0081` | `$0480` |
| `$0480` | `$080` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 17,2 | `$8480` | `$04A0` | `$0481` | `$00B3` |
| `$0010` | `$010` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 7,6 | `$8801` | `$0030` | `$008F` | `$0011` |
| `$0011` | `$011` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 8,6 | `$8801` | `$0031` | `$0010` | `$0072` |
| `$0411` | `$011` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 16,6 | `$8801` | `$0431` | `$0072` | `$0410` |
| `$0410` | `$010` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 17,6 | `$8801` | `$0430` | `$0411` | `$008F` |
| `$000F` | `$00F` | - | air |  | decoration (100%) |  | 23 | 3 | MagnetStairs 7,6 | `$000F` `$0095` | `$000F` `$082F` | `$000F` `$004F` | `$000F` `$044F` |
| `$004F` | `$04F` | - | air |  | decoration (100%) |  | 21 | 3 | MagnetStairs 6,6 | `$004F` `$00B2` | `$004F` `$002E` | `$0090` `$0070` | `$000F` `$044F` |
| `$044F` | `$04F` | h | air |  | decoration (100%) |  | 20 | 3 | MagnetStairs 11,6 | `$044F` `$04B2` | `$042E` `$044F` | `$000F` `$004F` | `$00FF` `$0070` |
| `$042E` | `$02E` | h | air |  | decoration (55%) | decoration on ground 44% | 18 | 3 | MagnetStairs 11,7 | `$044F` `$04B1` | `$00FF` `$8001` | `$082F` `$0450` | `$00FF` `$004F` |
| `$0095` | `$095` | - | air |  | decoration (82%) | decoration under ceiling 17% | 17 | 2 | MagnetStairs 7,5 | `$0095` `$0073` | `$000F` `$0095` | `$0095` `$0074` | `$0095` `$0474` |
| `$008F` | `$08F` | - | air |  | decoration (63%) | decoration under ceiling 36% | 11 | 3 | MagnetStairs 12,3 | `$00B4` `$8C01` | `$0892` `$04B2` | `$0493` `$042E` | `$0093` `$0451` |
| `$0493` | `$093` | h | air |  | decoration (66%) | decoration under ceiling 33% | 9 | 2 | MagnetStairs 11,3 | `$00B3` `$8C01` | `$04B2` `$0473` | `$0093` `$0094` | `$008F` `$08B2` |
| `$0093` | `$093` | - | air |  | decoration (75%) | decoration under ceiling 25% | 8 | 2 | MagnetStairs 7,12 | `$00B5` `$8C01` | `$0073` `$00FF` | `$008F` `$0474` | `$0493` `$0094` |
| `$0C73` | `$073` | hv | air |  | decoration (100%) |  | 7 | 1 | MagnetStairs 4,4 | `$0C95` `$0095` | `$0095` `$00FF` | `$0C73` `$8000` | `$0C73` `$0CB2` |
| `$0090` | `$090` | - | air |  | decoration (66%) | decoration on ground 33% | 6 | 2 | MagnetStairs 5,6 | `$0090` `$0870` | `$0090` `$8001` | `$00FF` `$044F` | `$004F` `$00FF` |
| `$0474` | `$074` | h | air |  | decoration (60%) | decoration under ceiling 40% | 5 | 1 | MagnetStairs 11,5 | `$04B2` `$8C01` | `$044F` `$0474` | `$0095` | `$0072` `$0093` |
| `$0070` | `$070` | - | air |  | decoration (100%) |  | 5 | 2 | MagnetStairs 12,6 | `$0072` `$0090` | `$008E` `$008F` | `$044F` `$0031` | `$004F` `$0431` |
| `$008E` | `$08E` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 2 | MagnetStairs 5,9 | `$0070` `$0892` | `$0870` `$8001` | `$0051` `$044F` | `$004F` `$002E` |
| `$006E` | `$06E` | - | air |  | decoration (100%) |  | 4 | 4 | FallingTile 1,7 | `$004E` | `$086E` | `$94A5` | `$00FF` `$00AF` |
| `$046E` | `$06E` | h | air |  | decoration (100%) |  | 4 | 4 | FallingTile 30,7 | `$044E` | `$0C6E` | `$00FF` `$04AF` | `$90A5` |
| `$086E` | `$06E` | v | air |  | decoration (100%) |  | 4 | 4 | FallingTile 1,8 | `$006E` | `$084E` | `$9CA5` | `$0160` `$00AF` |
| `$0C6E` | `$06E` | hv | air |  | decoration (100%) |  | 4 | 4 | FallingTile 30,8 | `$046E` | `$0C4E` | `$0560` `$04AF` | `$98A5` |
| `$0450` | `$050` | h | air |  | decoration (100%) |  | 4 | 2 | MagnetStairs 10,7 | `$000F` `$002E` | `$044F` `$042E` | `$000F` `$004F` | `$042E` `$0C2F` |
| `$0473` | `$073` | h | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 6,4 | `$0493` `$008F` | `$0495` | `$00B2` `$0473` | `$0473` `$04B2` |
| `$00B1` | `$0B1` | - | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 5,5 | `$00B2` | `$002E` `$004F` | `$04B1` `$8421` | `$0495` `$0095` |
| `$0495` | `$095` | h | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 6,5 | `$0473` | `$082F` `$0050` | `$00B1` `$0495` | `$0495` `$04B1` |
| `$04B1` | `$0B1` | h | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 9,5 | `$04B2` | `$042E` `$044F` | `$0495` `$0095` | `$00B1` `$00A2` |
| `$0160` | `$160` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 2,8 | `$00FF` `$0CB2` | `$0180` | `$086E` `$042E` | `$0161` |
| `$0161` | `$161` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 3,8 | `$00FF` `$0093` | `$0181` | `$0160` | `$0162` |
| `$0162` | `$162` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 4,8 | `$00FF` `$0094` | `$0182` | `$0161` | `$00FF` |
| `$0562` | `$162` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 27,8 | `$00FF` `$0094` | `$0582` | `$00FF` | `$0561` |
| `$0561` | `$161` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 28,8 | `$00FF` `$0493` | `$0581` | `$0562` | `$0560` |
| `$0560` | `$160` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 29,8 | `$00FF` `$08B2` | `$0580` | `$0561` | `$0C6E` `$00FF` |
| `$0183` | `$183` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 5,9 | `$00FF` | `$01A3` | `$0182` | `$00FF` `$008E` |
| `$0583` | `$183` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 26,9 | `$00FF` | `$05A3` | `$00FF` | `$0582` |
| `$01A4` | `$1A4` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 6,10 | `$00FF` `$008E` | `$01C4` | `$01A3` | `$00FF` |
| `$05A4` | `$1A4` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 25,10 | `$00FF` | `$05C4` | `$00FF` `$042E` | `$05A3` |
| `$0451` | `$051` | h | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 2 | MagnetStairs 13,3 | `$0431` `$8C01` | `$0C31` | `$008F` `$008E` | `$8466` `$00FF` |
| `$0CB2` | `$0B2` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | MagnetStairs 10,4 | `$0C74` `$8021` | `$0095` `$0160` | `$0C73` `$0873` | `$04B2` `$0093` |
| `$0C31` | `$031` | hv | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | MagnetStairs 13,4 | `$0451` | `$00FF` `$040E` | `$0892` `$00FF` | `$8446` `$0C30` |
| `$0892` | `$092` | v | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 12,4 | `$008F` | `$0072` `$008E` | `$04B2` `$00FF` | `$0C31` `$08B2` |
| `$0074` | `$074` | - | air |  | decoration (50%) | decoration under ceiling 50% | 2 | 1 | MagnetStairs 6,5 | `$0C73` `$8C01` | `$004F` `$08B2` | `$0072` `$008F` | `$0095` |
| `$0431` | `$031` | h | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 13,6 | `$00FF` `$0411` | `$0451` | `$0070` | `$8446` `$0430` |
| `$00AF` | `$0AF` | - | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 2,7 | `$0049` `$00AF` | `$00AF` `$0049` | `$006E` `$086E` | `$0048` `$0068` |
| `$0048` | `$048` | - | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 3,7 | `$00AE` | `$0068` | `$00AF` `$00B0` | `$00FF` `$004F` |
| `$0068` | `$068` | - | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 3,8 | `$0048` | `$00AE` | `$00AF` `$00B0` | `$0031` `$004F` |
| `$0031` | `$031` | - | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 4,8 | `$00FF` `$0011` | `$0051` | `$0068` `$0030` | `$0070` |
| `$002F` | `$02F` | - | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 12,9 | `$00FF` `$042E` | `$0095` | `$000E` | `$040E` |
| `$040E` | `$00E` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | MagnetStairs 13,9 | `$0C31` `$004F` | `$044F` `$8821` | `$002F` | `$8466` `$042E` |
| `$0873` | `$073` | v | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 12,12 | `$0095` | `$00FF` `$0091` | `$08B2` | `$042E` `$0CB2` |
| `$0448` | `$048` | h | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 12,23 | `$008D` | `$0468` | `$00FF` `$044F` | `$04AF` `$04B0` |
| `$04AF` | `$0AF` | h | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 13,23 | `$0049` `$04AF` | `$04AF` `$0049` | `$0448` `$0468` | `$046E` `$0C6E` |
| `$0468` | `$068` | h | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 12,24 | `$0448` | `$008D` | `$00FF` `$044F` | `$04AF` `$04B0` |
| `$040F` | `$00F` | h | air |  | decoration (100%) |  | 2 | 1 | DeadScientist 23,6 | `$0095` `$040F` | `$040F` `$0C2F` | `$004F` | `$0450` `$044F` |
| `$0C2F` | `$02F` | hv | air |  | decoration (100%) |  | 2 | 1 | DeadScientist 25,6 | `$0095` `$040F` | `$00FF` | `$0450` `$002E` | `$042E` |
| `$00B0` | `$0B0` | - | air |  | decoration (100%) |  | 2 | 1 | 58Escape 2,7 | `$0049` `$00B0` | `$00B0` `$0049` | `$006E` `$086E` | `$0048` `$0068` |
| `$04B0` | `$0B0` | h | air |  | decoration (100%) |  | 2 | 1 | 58Escape 29,7 | `$0049` `$04B0` | `$04B0` `$0049` | `$0448` `$0468` | `$046E` `$0C6E` |
| `$0071` | `$071` | - | air |  | decoration (100%) |  | 1 | 1 | MagnetStairs 9,22 | `$08B2` | `$00FF` | `$008E` | `$0091` |
| `$0091` | `$091` | - | air |  | decoration (100%) |  | 1 | 1 | MagnetStairs 10,22 | `$0873` | `$00FF` | `$0071` | `$0471` |
| `$0471` | `$071` | h | air |  | decoration (100%) |  | 1 | 1 | MagnetStairs 11,22 | `$0CB2` | `$00FF` | `$0091` | `$008D` |
| `$00A0` | `$0A0` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,3 | `$0080` | `$0083` | `$0493` | `$00A1` |
| `$00A1` | `$0A1` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,3 | `$0081` | `$0084` | `$00A0` | `$04A1` |
| `$04A1` | `$0A1` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,3 | `$0481` | `$0484` | `$00A1` | `$04A0` |
| `$04A0` | `$0A0` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,3 | `$0480` | `$0483` | `$04A1` | `$0093` |
| `$0082` | `$082` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,4 | `$0493` | `$00A2` | `$04B2` | `$0083` |
| `$0083` | `$083` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,4 | `$00A0` | `$00A3` | `$0082` | `$0084` |
| `$0084` | `$084` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,4 | `$00A1` | `$00A4` | `$0083` | `$0484` |
| `$0484` | `$084` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,4 | `$04A1` | `$04A4` | `$0084` | `$0483` |
| `$0483` | `$083` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,4 | `$04A0` | `$04A3` | `$0484` | `$0482` |
| `$0482` | `$082` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,4 | `$0093` | `$04A2` | `$0483` | `$00B2` |
| `$00A2` | `$0A2` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,5 | `$0082` | `$00FF` | `$04B1` | `$00A3` |
| `$00A3` | `$0A3` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,5 | `$0083` | `$0088` | `$00A2` | `$00A4` |
| `$00A4` | `$0A4` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,5 | `$0084` | `$0086` | `$00A3` | `$04A4` |
| `$04A4` | `$0A4` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,5 | `$0484` | `$0486` | `$00A4` | `$04A3` |
| `$04A3` | `$0A3` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,5 | `$0483` | `$0488` | `$04A4` | `$04A2` |
| `$04A2` | `$0A2` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,5 | `$0482` | `$00FF` | `$04A3` | `$00B1` |
| `$0050` | `$050` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 7,6 | `$0495` | `$004F` | `$082F` | `$000F` |
| `$0088` | `$088` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,6 | `$00A3` | `$00FF` | `$00FF` | `$0086` |
| `$0086` | `$086` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,6 | `$00A4` | `$00A6` | `$0088` | `$0486` |
| `$0486` | `$086` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,6 | `$04A4` | `$00A7` | `$0086` | `$0488` |
| `$0488` | `$088` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,6 | `$04A3` | `$00FF` | `$0486` | `$00FF` |
| `$00A6` | `$0A6` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,7 | `$0086` | `$00FF` | `$00FF` | `$00A7` |
| `$00A7` | `$0A7` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,7 | `$0486` | `$00FF` | `$00A6` | `$00FF` |
| `$0015` | `$015` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,8 | `$00FF` | `$0035` | `$00FF` | `$0016` |
| `$0016` | `$016` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,8 | `$00FF` | `$0036` | `$0015` | `$0017` |
| `$0017` | `$017` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,8 | `$00FF` | `$0037` | `$0016` | `$00FF` |
| `$0012` | `$012` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 11,9 | `$00FF` | `$0032` | `$00FF` | `$0013` |
| `$0013` | `$013` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 12,9 | `$00FF` | `$0033` | `$0012` | `$0014` |
| `$0014` | `$014` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,9 | `$00FF` | `$0034` | `$0013` | `$00FF` |
| `$0089` | `$089` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,9 | `$00FF` | `$00A9` | `$00FF` | `$008A` |
| `$008A` | `$08A` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,9 | `$00FF` | `$04A9` | `$0089` | `$00FF` |
| `$0035` | `$035` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,9 | `$0015` | `$0055` | `$00FF` | `$0036` |
| `$0036` | `$036` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,9 | `$0016` | `$0056` | `$0035` | `$0037` |
| `$0037` | `$037` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,9 | `$0017` | `$0057` | `$0036` | `$00FF` |
| `$0032` | `$032` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 11,10 | `$0012` | `$0052` | `$00FF` | `$0033` |
| `$0033` | `$033` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 12,10 | `$0013` | `$0053` | `$0032` | `$0034` |
| `$0034` | `$034` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,10 | `$0014` | `$0054` | `$0033` | `$00A8` |
| `$00A8` | `$0A8` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,10 | `$00FF` | `$08A0` | `$0034` | `$00A9` |
| `$00A9` | `$0A9` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,10 | `$0089` | `$08A1` | `$00A8` | `$04A9` |
| `$04A9` | `$0A9` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,10 | `$008A` | `$0CA1` | `$00A9` | `$04A8` |
| `$04A8` | `$0A8` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,10 | `$00FF` | `$0CA0` | `$04A9` | `$0055` |
| `$0055` | `$055` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,10 | `$0035` | `$0075` | `$04A8` | `$0056` |
| `$0056` | `$056` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,10 | `$0036` | `$0076` | `$0055` | `$0057` |
| `$0057` | `$057` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,10 | `$0037` | `$0077` | `$0056` | `$00FF` |
| `$0052` | `$052` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 11,11 | `$0032` | `$006C` | `$00FF` | `$0053` |
| `$0053` | `$053` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 12,11 | `$0033` | `$006D` | `$0052` | `$0054` |
| `$0054` | `$054` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,11 | `$0034` | `$00FF` | `$0053` | `$08A0` |
| `$08A0` | `$0A0` | v | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,11 | `$00A8` | `$0880` | `$0054` | `$08A1` |
| `$08A1` | `$0A1` | v | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,11 | `$00A9` | `$0881` | `$08A0` | `$0CA1` |
| `$0CA1` | `$0A1` | hv | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,11 | `$04A9` | `$0C81` | `$08A1` | `$0CA0` |
| `$0CA0` | `$0A0` | hv | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,11 | `$04A8` | `$0C80` | `$0CA1` | `$0075` |
| `$0075` | `$075` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,11 | `$0055` | `$00FF` | `$0CA0` | `$0076` |
| `$0076` | `$076` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,11 | `$0056` | `$0069` | `$0075` | `$0077` |
| `$0077` | `$077` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,11 | `$0057` | `$006A` | `$0076` | `$00FF` |
| `$0030` | `$030` | - | air |  | decoration (100%) |  | 1 | 1 | 58Escape 7,7 | `$0010` | `$00FF` | `$0870` | `$0031` |
| `$0430` | `$030` | h | air |  | decoration (100%) |  | 1 | 1 | 58Escape 17,7 | `$0410` | `$00FF` | `$0431` | `$0870` |
| `$9485` | `$085` | h | door |  | door (100%) |  | 4 | 4 | FallingTile 0,6 | `$8801` `$8C01` | `$94A5` |  | `$004E` |
| `$9085` | `$085` | - | door |  | door (100%) |  | 4 | 4 | FallingTile 31,6 | `$8C01` `$8801` | `$90A5` | `$044E` |  |
| `$94A5` | `$0A5` | h | door |  | door (100%) |  | 4 | 4 | FallingTile 0,7 | `$9485` | `$9CA5` |  | `$006E` |
| `$90A5` | `$0A5` | - | door |  | door (100%) |  | 4 | 4 | FallingTile 31,7 | `$9085` | `$98A5` | `$046E` |  |
| `$9CA5` | `$0A5` | hv | door |  | door (100%) |  | 4 | 4 | FallingTile 0,8 | `$94A5` | `$9C85` |  | `$086E` |
| `$98A5` | `$0A5` | v | door |  | door (100%) |  | 4 | 4 | FallingTile 31,8 | `$90A5` | `$9885` | `$0C6E` |  |
| `$9C85` | `$085` | hv | door |  | door (100%) |  | 4 | 4 | FallingTile 0,9 | `$9CA5` | `$8401` `$8001` |  | `$084E` |
| `$9885` | `$085` | v | door |  | door (100%) |  | 4 | 4 | FallingTile 31,9 | `$98A5` | `$8401` `$8001` | `$0C4E` |  |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 304 | 4 | FallingTile 3,3 | `$00FF` `$042E` | `$00FF` `$8001` | `$00FF` `$042E` | `$00FF` `$002E` |
