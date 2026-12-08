# Tileset 20

Rooms: CeresRidley (`$E0B5`).

## Palette

The blocks most used in each role: build ground from a ground block over fill, end it with an
end block, join it to a wall by a slope, as the vanilla rooms do.

- fill: `$801F` (90)
- decoration: `$001F` (162)

Doors, extensions (a block of type 5 or D repeats the block its BTS points at) and the special
types (spike, shootable, bomb, grapple, crumble) are listed after these, in the table below.

Slope BTS: the low 5 bits are the shape, bit 6 flips it left-right, bit 7 upside down (a
ceiling). Its block's tile flips match its BTS flips.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$801F` | `$01F` | - | solid |  | fill (47%) | ceiling 15%, ground 14% | 90 | 1 | CeresRidley 0,0 |
| `$001F` | `$01F` | - | air |  | decoration (82%) | decoration under ceiling 8%, decoration on ground 8% | 162 | 1 | CeresRidley 1,1 |
| `$901F` | `$01F` | - | door |  | door (100%) |  | 4 | 1 | CeresRidley 0,6 |
