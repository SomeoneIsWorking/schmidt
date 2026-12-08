# Tilesets

What each layer 1 block of a tileset is used as in the vanilla rooms, worked out from their level
data by `tools/tile_roles.py`, for designing wide rooms (plan 0014) in the game's own style. A
solid block's role is the sides it shows to open space: ground faces up, a ceiling down, a wall
face sideways, fill none, an end two ways; a slope's shape is its BTS. Blocks are words: tile
(low 10 bits), h and v flips (bits 10, 11), type (high nibble). Pictures of the tilesets a warp
scan drew: `scratch/tilesets/tileset-<n>.png` (game graphics, not committed).

| Tileset | Rooms | Blocks | Areas |
| --- | --- | --- | --- |
| [0](tileset-00.md) | 15 | 457 | Crateria |
| [2](tileset-02.md) | 15 | 283 | Crateria |
| [3](tileset-03.md) | 2 | 131 | Crateria |
| [4](tileset-04.md) | 13 | 411 | Wrecked Ship |
| [5](tileset-05.md) | 13 | 411 | Wrecked Ship |
| [6](tileset-06.md) | 26 | 759 | Brinstar |
| [7](tileset-07.md) | 17 | 575 | Brinstar |
| [8](tileset-08.md) | 1 | 114 | Crateria |
| [9](tileset-09.md) | 51 | 957 | Norfair |
| [10](tileset-10.md) | 14 | 392 | Norfair |
| [11](tileset-11.md) | 22 | 829 | Debug, Maridia |
| [12](tileset-12.md) | 27 | 558 | Maridia |
| [13](tileset-13.md) | 15 | 400 | Tourian |
| [14](tileset-14.md) | 1 | 83 | Tourian |
| [15](tileset-15.md) | 4 | 237 | Ceres |
| [16](tileset-16.md) | 4 | 237 | Ceres |
| [17](tileset-17.md) | 1 | 76 | Ceres |
| [18](tileset-18.md) | 1 | 76 | Ceres |
| [19](tileset-19.md) | 1 | 3 | Ceres |
| [20](tileset-20.md) | 1 | 3 | Ceres |
| [21](tileset-21.md) | 4 | 212 | Brinstar, Crateria, Wrecked Ship |
| [22](tileset-22.md) | 2 | 107 | Wrecked Ship |
| [23](tileset-23.md) | 4 | 100 | Brinstar, Maridia, Norfair |
| [24](tileset-24.md) | 3 | 109 | Brinstar, Tourian |
| [25](tileset-25.md) | 3 | 97 | Brinstar, Crateria, Norfair |
| [26](tileset-26.md) | 1 | 98 | Brinstar |
| [27](tileset-27.md) | 1 | 61 | Norfair |
| [28](tileset-28.md) | 1 | 199 | Maridia |
