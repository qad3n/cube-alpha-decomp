// LandscapeTile (world) — cube. 1 functions. Bodies = Ghidra pseudo-C.
#include "LandscapeTile.h"

/* cube::LandscapeTile::vfunc_0 @ 005fbaa0 */

LandscapeTile * __thiscall cube::LandscapeTile::vfunc_0(LandscapeTile *this,byte flags)

{
  *(undefined ***)this = vftable;
  if (*(undefined4 **)(this + 0x2c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 0x2c))(1);
  }
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




