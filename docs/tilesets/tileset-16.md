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

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$8001` | `$001` | - | solid |  | ground (87%) | fill 12% | 62 | 2 | MagnetStairs 0,10 |
| `$8401` | `$001` | h | solid |  | ground (80%) | fill 20% | 20 | 2 | FallingTile 0,10 |
| `$8018` | `$018` | - | solid |  | ground (80%) | ground, left end 20% | 5 | 1 | FallingTile 11,12 |
| `$8019` | `$019` | - | solid |  | ground (80%) | ground, right end 20% | 5 | 1 | FallingTile 12,12 |
| `$8C21` | `$021` | hv | solid |  | ground (66%) | ground, right end 33% | 3 | 3 | FallingTile 7,13 |
| `$8108` | `$108` | - | solid |  | ground (100%) |  | 3 | 1 | FallingTile 8,13 |
| `$8109` | `$109` | - | solid |  | ground (100%) |  | 3 | 1 | FallingTile 9,13 |
| `$8821` | `$021` | v | solid |  | ground (66%) | ground, left end 33% | 3 | 3 | FallingTile 24,13 |
| `$8002` | `$002` | - | solid |  | fill (100%) |  | 701 | 4 | FallingTile 0,0 |
| `$8402` | `$002` | h | solid |  | fill (100%) |  | 87 | 3 | FallingTile 29,11 |
| `$842B` | `$02B` | h | solid |  | fill (100%) |  | 12 | 1 | MagnetStairs 15,3 |
| `$802B` | `$02B` | - | solid |  | fill (100%) |  | 9 | 1 | MagnetStairs 0,14 |
| `$8038` | `$038` | - | solid |  | fill (100%) |  | 5 | 1 | FallingTile 11,13 |
| `$8039` | `$039` | - | solid |  | fill (100%) |  | 5 | 1 | FallingTile 12,13 |
| `$8204` | `$204` | - | solid |  | fill (100%) |  | 3 | 3 | FallingTile 6,13 |
| `$8604` | `$204` | h | solid |  | fill (100%) |  | 3 | 3 | FallingTile 25,13 |
| `$8420` | `$020` | h | solid |  | fill (100%) |  | 3 | 1 | MagnetStairs 3,2 |
| `$8880` | `$080` | v | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 14,13 |
| `$8881` | `$081` | v | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 15,13 |
| `$8C81` | `$081` | hv | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 16,13 |
| `$8C80` | `$080` | hv | solid |  | fill (66%) | ground 33% | 3 | 1 | DeadScientist 17,13 |
| `$8080` | `$080` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 14,0 |
| `$8081` | `$081` | - | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 15,0 |
| `$8481` | `$081` | h | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 16,0 |
| `$8480` | `$080` | h | solid |  | fill (50%) | ceiling 50% | 2 | 1 | DeadScientist 17,0 |
| `$8800` | `$000` | v | solid |  | fill (100%) |  | 2 | 1 | DeadScientist 13,14 |
| `$8C00` | `$000` | hv | solid |  | fill (100%) |  | 2 | 1 | DeadScientist 18,14 |
| `$8020` | `$020` | - | solid |  | fill (100%) |  | 1 | 1 | MagnetStairs 12,19 |
| `$8827` | `$027` | v | solid |  | fill (100%) |  | 1 | 1 | DeadScientist 4,1 |
| `$8C27` | `$027` | hv | solid |  | fill (100%) |  | 1 | 1 | DeadScientist 27,1 |
| `$8801` | `$001` | v | solid |  | ceiling (88%) | fill 11% | 51 | 4 | FallingTile 0,5 |
| `$8C01` | `$001` | hv | solid |  | ceiling (86%) | fill 13% | 43 | 3 | FallingTile 30,5 |
| `$8909` | `$109` | v | solid |  | ceiling (100%) |  | 13 | 1 | FallingTile 3,2 |
| `$8908` | `$108` | v | solid |  | ceiling (100%) |  | 13 | 1 | FallingTile 4,2 |
| `$8021` | `$021` | - | solid |  | ceiling, left end (80%) | ceiling 20% | 5 | 3 | FallingTile 29,5 |
| `$8421` | `$021` | h | solid |  | ceiling, right end (85%) | ceiling 14% | 7 | 3 | FallingTile 2,5 |
| `$8400` | `$000` | h | solid |  | wall facing left (60%) | fill 40% | 10 | 3 | FallingTile 29,0 |
| `$8466` | `$066` | h | solid |  | wall facing left (100%) |  | 6 | 1 | MagnetStairs 14,3 |
| `$8446` | `$046` | h | solid |  | wall facing left (100%) |  | 6 | 1 | MagnetStairs 14,4 |
| `$8000` | `$000` | - | solid |  | wall facing right (63%) | fill 36% | 11 | 3 | FallingTile 2,0 |
| `$8046` | `$046` | - | solid |  | wall facing right (100%) |  | 5 | 1 | MagnetStairs 1,14 |
| `$8066` | `$066` | - | solid |  | wall facing right (100%) |  | 4 | 1 | MagnetStairs 1,15 |
| `$11A2` | `$1A2` | - | slope | `$54` | slope, ground (100%) |  | 6 | 3 | FallingTile 4,10 |
| `$15A2` | `$1A2` | h | slope | `$14` | slope, ground (100%) |  | 6 | 3 | FallingTile 27,10 |
| `$11A1` | `$1A1` | - | slope | `$55` | slope, ground (100%) |  | 3 | 3 | FallingTile 3,10 |
| `$15A1` | `$1A1` | h | slope | `$15` | slope, ground (100%) |  | 3 | 3 | FallingTile 28,10 |
| `$11E4` | `$1E4` | - | slope | `$54` | slope, ground (100%) |  | 3 | 3 | FallingTile 6,12 |
| `$15E4` | `$1E4` | h | slope | `$14` | slope, ground (100%) |  | 3 | 3 | FallingTile 25,12 |
| `$1401` | `$001` | h | slope | `$13` | slope, ground (100%) |  | 2 | 2 | FallingTile 2,10 |
| `$1001` | `$001` | - | slope | `$53` | slope, ground (100%) |  | 1 | 1 | FallingTile 29,10 |
| `$1001` | `$001` | - | slope | `$13` | slope, ground (100%) |  | 1 | 1 | DeadScientist 29,10 |
| `$1002` | `$002` | - | slope | `$13` | slope (100%) |  | 6 | 2 | FallingTile 3,11 |
| `$11C2` | `$1C2` | - | slope | `$55` | slope (100%) |  | 6 | 3 | FallingTile 4,11 |
| `$15C2` | `$1C2` | h | slope | `$15` | slope (100%) |  | 6 | 3 | FallingTile 27,11 |
| `$1402` | `$002` | h | slope | `$53` | slope (100%) |  | 2 | 1 | FallingTile 28,11 |
| `$1402` | `$002` | h | slope | `$13` | slope (100%) |  | 2 | 1 | MagnetStairs 10,16 |
| `$1002` | `$002` | - | slope | `$53` | slope (100%) |  | 2 | 1 | MagnetStairs 5,24 |
| `$082F` | `$02F` | v | air |  | decoration on ground (61%) | decoration 38% | 13 | 3 | MagnetStairs 7,9 |
| `$002E` | `$02E` | - | air |  | decoration on ground (50%) | decoration 50% | 12 | 3 | MagnetStairs 6,9 |
| `$0870` | `$070` | v | air |  | decoration on ground (60%) | decoration 40% | 5 | 1 | 58Escape 6,7 |
| `$084E` | `$04E` | v | air |  | decoration on ground (100%) |  | 4 | 4 | FallingTile 1,9 |
| `$0C4E` | `$04E` | hv | air |  | decoration on ground (100%) |  | 4 | 4 | FallingTile 30,9 |
| `$0180` | `$180` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 2,9 |
| `$0181` | `$181` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 3,9 |
| `$0182` | `$182` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 4,9 |
| `$0582` | `$182` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 27,9 |
| `$0581` | `$181` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 28,9 |
| `$0580` | `$180` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 29,9 |
| `$01A3` | `$1A3` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 5,10 |
| `$05A3` | `$1A3` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 26,10 |
| `$01C4` | `$1C4` | - | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 6,11 |
| `$05C4` | `$1C4` | h | air |  | decoration on ground (100%) |  | 3 | 3 | FallingTile 25,11 |
| `$0051` | `$051` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 2 | MagnetStairs 4,9 |
| `$000E` | `$00E` | - | air |  | decoration on ground (50%) | decoration 50% | 2 | 1 | MagnetStairs 11,9 |
| `$006B` | `$06B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 10,12 |
| `$006C` | `$06C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 11,12 |
| `$006D` | `$06D` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 12,12 |
| `$0880` | `$080` | v | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 14,12 |
| `$0881` | `$081` | v | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 15,12 |
| `$0C81` | `$081` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 16,12 |
| `$0C80` | `$080` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 17,12 |
| `$0069` | `$069` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 19,12 |
| `$006A` | `$06A` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 20,12 |
| `$004B` | `$04B` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 21,12 |
| `$004C` | `$04C` | - | air |  | decoration on ground (100%) |  | 1 | 1 | DeadScientist 22,12 |
| `$0830` | `$030` | v | air |  | decoration on ground (100%) |  | 1 | 1 | 58Escape 7,9 |
| `$0831` | `$031` | v | air |  | decoration on ground (100%) |  | 1 | 1 | 58Escape 8,9 |
| `$0C30` | `$030` | hv | air |  | decoration on ground (100%) |  | 1 | 1 | 58Escape 17,9 |
| `$04B2` | `$0B2` | h | air |  | decoration under ceiling (54%) | decoration 45% | 11 | 3 | MagnetStairs 11,4 |
| `$00B2` | `$0B2` | - | air |  | decoration under ceiling (55%) | decoration 44% | 9 | 2 | DeadScientist 5,4 |
| `$0073` | `$073` | - | air |  | decoration under ceiling (55%) | decoration 44% | 9 | 2 | DeadScientist 20,4 |
| `$0049` | `$049` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 8 | 2 | MagnetStairs 2,6 |
| `$0C95` | `$095` | hv | air |  | decoration under ceiling (100%) |  | 6 | 1 | MagnetStairs 4,3 |
| `$00B3` | `$0B3` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | DeadScientist 5,2 |
| `$00B4` | `$0B4` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | DeadScientist 6,2 |
| `$00B5` | `$0B5` | - | air |  | decoration under ceiling (100%) |  | 6 | 1 | DeadScientist 7,2 |
| `$0106` | `$106` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 6,3 |
| `$0107` | `$107` | - | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 7,3 |
| `$0507` | `$107` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 8,3 |
| `$0506` | `$106` | h | air |  | decoration under ceiling (100%) |  | 5 | 1 | FallingTile 9,3 |
| `$0072` | `$072` | - | air |  | decoration under ceiling (60%) | decoration 40% | 5 | 2 | MagnetStairs 5,5 |
| `$004E` | `$04E` | - | air |  | decoration under ceiling (100%) |  | 4 | 4 | FallingTile 1,6 |
| `$044E` | `$04E` | h | air |  | decoration under ceiling (100%) |  | 4 | 4 | FallingTile 30,6 |
| `$00AE` | `$0AE` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 4 | 2 | MagnetStairs 3,6 |
| `$008D` | `$08D` | - | air |  | decoration under ceiling (50%) | decoration on ground 50% | 4 | 2 | MagnetStairs 12,22 |
| `$0094` | `$094` | - | air |  | decoration under ceiling (100%) |  | 3 | 1 | MagnetStairs 8,12 |
| `$0874` | `$074` | v | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | MagnetStairs 4,12 |
| `$08B2` | `$0B2` | v | air |  | decoration under ceiling (50%) | decoration 50% | 2 | 1 | MagnetStairs 11,12 |
| `$0C74` | `$074` | hv | air |  | decoration under ceiling (100%) |  | 1 | 1 | MagnetStairs 10,3 |
| `$0080` | `$080` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 14,2 |
| `$0081` | `$081` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 15,2 |
| `$0481` | `$081` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 16,2 |
| `$0480` | `$080` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | DeadScientist 17,2 |
| `$0010` | `$010` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 7,6 |
| `$0011` | `$011` | - | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 8,6 |
| `$0411` | `$011` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 16,6 |
| `$0410` | `$010` | h | air |  | decoration under ceiling (100%) |  | 1 | 1 | 58Escape 17,6 |
| `$000F` | `$00F` | - | air |  | decoration (100%) |  | 23 | 3 | MagnetStairs 7,6 |
| `$004F` | `$04F` | - | air |  | decoration (100%) |  | 21 | 3 | MagnetStairs 6,6 |
| `$044F` | `$04F` | h | air |  | decoration (100%) |  | 20 | 3 | MagnetStairs 11,6 |
| `$042E` | `$02E` | h | air |  | decoration (55%) | decoration on ground 44% | 18 | 3 | MagnetStairs 11,7 |
| `$0095` | `$095` | - | air |  | decoration (82%) | decoration under ceiling 17% | 17 | 2 | MagnetStairs 7,5 |
| `$008F` | `$08F` | - | air |  | decoration (63%) | decoration under ceiling 36% | 11 | 3 | MagnetStairs 12,3 |
| `$0493` | `$093` | h | air |  | decoration (66%) | decoration under ceiling 33% | 9 | 2 | MagnetStairs 11,3 |
| `$0093` | `$093` | - | air |  | decoration (75%) | decoration under ceiling 25% | 8 | 2 | MagnetStairs 7,12 |
| `$0C73` | `$073` | hv | air |  | decoration (100%) |  | 7 | 1 | MagnetStairs 4,4 |
| `$0090` | `$090` | - | air |  | decoration (66%) | decoration on ground 33% | 6 | 2 | MagnetStairs 5,6 |
| `$0474` | `$074` | h | air |  | decoration (60%) | decoration under ceiling 40% | 5 | 1 | MagnetStairs 11,5 |
| `$0070` | `$070` | - | air |  | decoration (100%) |  | 5 | 2 | MagnetStairs 12,6 |
| `$008E` | `$08E` | - | air |  | decoration (80%) | decoration on ground 20% | 5 | 2 | MagnetStairs 5,9 |
| `$006E` | `$06E` | - | air |  | decoration (100%) |  | 4 | 4 | FallingTile 1,7 |
| `$046E` | `$06E` | h | air |  | decoration (100%) |  | 4 | 4 | FallingTile 30,7 |
| `$086E` | `$06E` | v | air |  | decoration (100%) |  | 4 | 4 | FallingTile 1,8 |
| `$0C6E` | `$06E` | hv | air |  | decoration (100%) |  | 4 | 4 | FallingTile 30,8 |
| `$0450` | `$050` | h | air |  | decoration (100%) |  | 4 | 2 | MagnetStairs 10,7 |
| `$0473` | `$073` | h | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 6,4 |
| `$00B1` | `$0B1` | - | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 5,5 |
| `$0495` | `$095` | h | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 6,5 |
| `$04B1` | `$0B1` | h | air |  | decoration (100%) |  | 4 | 1 | DeadScientist 9,5 |
| `$0160` | `$160` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 2,8 |
| `$0161` | `$161` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 3,8 |
| `$0162` | `$162` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 4,8 |
| `$0562` | `$162` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 27,8 |
| `$0561` | `$161` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 28,8 |
| `$0560` | `$160` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 29,8 |
| `$0183` | `$183` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 5,9 |
| `$0583` | `$183` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 26,9 |
| `$01A4` | `$1A4` | - | air |  | decoration (100%) |  | 3 | 3 | FallingTile 6,10 |
| `$05A4` | `$1A4` | h | air |  | decoration (100%) |  | 3 | 3 | FallingTile 25,10 |
| `$0451` | `$051` | h | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 2 | MagnetStairs 13,3 |
| `$0CB2` | `$0B2` | hv | air |  | decoration (66%) | decoration under ceiling 33% | 3 | 1 | MagnetStairs 10,4 |
| `$0C31` | `$031` | hv | air |  | decoration (66%) | decoration on ground 33% | 3 | 2 | MagnetStairs 13,4 |
| `$0892` | `$092` | v | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 12,4 |
| `$0074` | `$074` | - | air |  | decoration (50%) | decoration under ceiling 50% | 2 | 1 | MagnetStairs 6,5 |
| `$0431` | `$031` | h | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 13,6 |
| `$00AF` | `$0AF` | - | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 2,7 |
| `$0048` | `$048` | - | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 3,7 |
| `$0068` | `$068` | - | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 3,8 |
| `$0031` | `$031` | - | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 4,8 |
| `$002F` | `$02F` | - | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 12,9 |
| `$040E` | `$00E` | h | air |  | decoration (50%) | decoration on ground 50% | 2 | 1 | MagnetStairs 13,9 |
| `$0873` | `$073` | v | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 12,12 |
| `$0448` | `$048` | h | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 12,23 |
| `$04AF` | `$0AF` | h | air |  | decoration (100%) |  | 2 | 1 | MagnetStairs 13,23 |
| `$0468` | `$068` | h | air |  | decoration (100%) |  | 2 | 2 | MagnetStairs 12,24 |
| `$040F` | `$00F` | h | air |  | decoration (100%) |  | 2 | 1 | DeadScientist 23,6 |
| `$0C2F` | `$02F` | hv | air |  | decoration (100%) |  | 2 | 1 | DeadScientist 25,6 |
| `$00B0` | `$0B0` | - | air |  | decoration (100%) |  | 2 | 1 | 58Escape 2,7 |
| `$04B0` | `$0B0` | h | air |  | decoration (100%) |  | 2 | 1 | 58Escape 29,7 |
| `$0071` | `$071` | - | air |  | decoration (100%) |  | 1 | 1 | MagnetStairs 9,22 |
| `$0091` | `$091` | - | air |  | decoration (100%) |  | 1 | 1 | MagnetStairs 10,22 |
| `$0471` | `$071` | h | air |  | decoration (100%) |  | 1 | 1 | MagnetStairs 11,22 |
| `$00A0` | `$0A0` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,3 |
| `$00A1` | `$0A1` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,3 |
| `$04A1` | `$0A1` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,3 |
| `$04A0` | `$0A0` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,3 |
| `$0082` | `$082` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,4 |
| `$0083` | `$083` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,4 |
| `$0084` | `$084` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,4 |
| `$0484` | `$084` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,4 |
| `$0483` | `$083` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,4 |
| `$0482` | `$082` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,4 |
| `$00A2` | `$0A2` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,5 |
| `$00A3` | `$0A3` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,5 |
| `$00A4` | `$0A4` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,5 |
| `$04A4` | `$0A4` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,5 |
| `$04A3` | `$0A3` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,5 |
| `$04A2` | `$0A2` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,5 |
| `$0050` | `$050` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 7,6 |
| `$0088` | `$088` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,6 |
| `$0086` | `$086` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,6 |
| `$0486` | `$086` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,6 |
| `$0488` | `$088` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,6 |
| `$00A6` | `$0A6` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,7 |
| `$00A7` | `$0A7` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,7 |
| `$0015` | `$015` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,8 |
| `$0016` | `$016` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,8 |
| `$0017` | `$017` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,8 |
| `$0012` | `$012` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 11,9 |
| `$0013` | `$013` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 12,9 |
| `$0014` | `$014` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,9 |
| `$0089` | `$089` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,9 |
| `$008A` | `$08A` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,9 |
| `$0035` | `$035` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,9 |
| `$0036` | `$036` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,9 |
| `$0037` | `$037` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,9 |
| `$0032` | `$032` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 11,10 |
| `$0033` | `$033` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 12,10 |
| `$0034` | `$034` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,10 |
| `$00A8` | `$0A8` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,10 |
| `$00A9` | `$0A9` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,10 |
| `$04A9` | `$0A9` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,10 |
| `$04A8` | `$0A8` | h | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,10 |
| `$0055` | `$055` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,10 |
| `$0056` | `$056` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,10 |
| `$0057` | `$057` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,10 |
| `$0052` | `$052` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 11,11 |
| `$0053` | `$053` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 12,11 |
| `$0054` | `$054` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 13,11 |
| `$08A0` | `$0A0` | v | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 14,11 |
| `$08A1` | `$0A1` | v | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 15,11 |
| `$0CA1` | `$0A1` | hv | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 16,11 |
| `$0CA0` | `$0A0` | hv | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 17,11 |
| `$0075` | `$075` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 18,11 |
| `$0076` | `$076` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 19,11 |
| `$0077` | `$077` | - | air |  | decoration (100%) |  | 1 | 1 | DeadScientist 20,11 |
| `$0030` | `$030` | - | air |  | decoration (100%) |  | 1 | 1 | 58Escape 7,7 |
| `$0430` | `$030` | h | air |  | decoration (100%) |  | 1 | 1 | 58Escape 17,7 |
| `$9485` | `$085` | h | door |  | door (100%) |  | 4 | 4 | FallingTile 0,6 |
| `$9085` | `$085` | - | door |  | door (100%) |  | 4 | 4 | FallingTile 31,6 |
| `$94A5` | `$0A5` | h | door |  | door (100%) |  | 4 | 4 | FallingTile 0,7 |
| `$90A5` | `$0A5` | - | door |  | door (100%) |  | 4 | 4 | FallingTile 31,7 |
| `$9CA5` | `$0A5` | hv | door |  | door (100%) |  | 4 | 4 | FallingTile 0,8 |
| `$98A5` | `$0A5` | v | door |  | door (100%) |  | 4 | 4 | FallingTile 31,8 |
| `$9C85` | `$085` | hv | door |  | door (100%) |  | 4 | 4 | FallingTile 0,9 |
| `$9885` | `$085` | v | door |  | door (100%) |  | 4 | 4 | FallingTile 31,9 |
| `$00FF` | `$0FF` | - | air |  | air (100%) |  | 304 | 4 | FallingTile 3,3 |
