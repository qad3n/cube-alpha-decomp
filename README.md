# Cube World Alpha decomp

Reverse-engineered C++ source of the Cube World client (`Cube.exe`) and server (`Server.exe`), from the 2013 alpha with the paraglider fix. Decompiled with Ghidra 12.1.2 and sorted into the game's real classes.

It is for reading. It does not compile, and most functions are still named `FUN_<addr>`.

## Finding your way

`cube/` is the client and `server/` the server.

```
world/  entity/  ai/  db/        both
ui/  render/  audio/  control/   client only
net/                             server only
game_misc/                       game functions with no single owning class
include/cube_types.h             recovered structs and verified offsets
_library/                        SQLite, C runtime and FreeType, skip it
```

- `attribution.tsv` lists every function with its address, name, kind and class.
- `GAP_ANALYSIS.md` has a best guess at the name and purpose of functions still called `FUN_<addr>`.

Every function starts with `/* <name> @ <addr> */`, so you can jump to it in the binary. Virtual methods are `Class::vfunc_N` and constructors `Class::ctor_N`. A field access like `*(int *)(this + 0x140)` is the byte offset into the object.

## How far to trust it

| | Cube.exe | Server.exe |
|---|---|---|
| Functions | 12,983 | 6,152 |
| Game code | 1,683 | 369 |
| Library code | 11,300 | 5,783 |
| `cube::` classes | 55 | 25 |

- 92.5% of the client's game functions decompile with no leftover register artifacts (`in_`, `unaff_`, `extraout_`). Most of the rest are x87 float returns and functions that pass values in `ESI` or `EDI`.
- Classes come from RTTI, so class names and virtual methods are real. A function without a class went to the class that calls it most.
- Function names are only given once the behavior is confirmed. Only a few dozen struct fields are verified.

[Qube-Loader](https://github.com/qad3n/Qube-Loader), my mod loader, uses these offsets.

## Legal

Cube World belongs to Picroma and Wollay (Wolfram von Funck). This is an unofficial fan project for education and interoperability research, not affiliated with them. It ships no game binaries or data files. If you hold rights to Cube World and want something changed or removed, open an issue.
