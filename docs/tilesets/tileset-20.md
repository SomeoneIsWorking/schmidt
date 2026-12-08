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

Above, below, left, right: the two blocks most often on that side of it in vanilla. Build a
join from them: under the first block of a ground slope (`$110E` right of `$810F`) Crateria
puts `$8114`, not plain fill.

## Blocks

| Block | Tile | Flip | Type | BTS | Role (share) | Other roles | Uses | Rooms | Example | Above | Below | Left | Right |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| `$801F` | `$01F` | - | solid |  | fill (47%) | ceiling 15%, ground 14% | 90 | 1 | CeresRidley 0,0 | `$801F` `$001F` | `$801F` `$001F` | `$801F` `$001F` | `$801F` `$001F` |
| `$001F` | `$01F` | - | air |  | decoration (82%) | decoration under ceiling 8%, decoration on ground 8% | 162 | 1 | CeresRidley 1,1 | `$001F` `$801F` | `$001F` `$801F` | `$001F` `$801F` | `$001F` `$801F` |
| `$901F` | `$01F` | - | door |  | door (100%) |  | 4 | 1 | CeresRidley 0,6 | `$901F` `$801F` | `$901F` `$801F` |  | `$001F` |
