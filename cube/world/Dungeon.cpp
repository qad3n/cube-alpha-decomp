// Dungeon (world) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "Dungeon.h"

/* cube::Dungeon::ctor_0 @ 005c38c0 */

Dungeon * __thiscall cube::Dungeon::ctor_0(Dungeon *this,int size_x,int size_y,int size_z)

{
  undefined2 *puVar1;
  undefined2 *buffer;
  uint cell_count;
  
  *(int *)(this + 0xc) = size_x;
  cell_count = size_x * size_y * size_z;
  *(int *)(this + 0x10) = size_y;
  *(int *)(this + 0x14) = size_z;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (Dungeon)0x0;
  buffer = (undefined2 *)
           operator_new_wrapper(-(uint)((int)((ulonglong)cell_count * 2 >> 0x20) != 0) |
                        (uint)((ulonglong)cell_count * 2));
  puVar1 = buffer;
  if (buffer == (undefined2 *)0x0) {
    *(undefined4 *)(this + 0x18) = 0;
    return this;
  }
  while (cell_count = cell_count - 1, -1 < (int)cell_count) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  *(undefined2 **)(this + 0x18) = buffer;
  return this;
}




/* cube::Dungeon::ctor_1 @ 005c3c60 */

void __thiscall cube::Dungeon::ctor_1(Dungeon *this)

{
  *(undefined ***)this = vftable;
  operator_delete__(*(void **)(this + 0x18));
  return;
}




/* cube::Dungeon::vfunc_0 @ 005c3f80 */

Dungeon * __thiscall cube::Dungeon::vfunc_0(Dungeon *this,byte flags)

{
  *(undefined ***)this = vftable;
  operator_delete__(*(void **)(this + 0x18));
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




