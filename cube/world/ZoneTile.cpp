// ZoneTile (world) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "ZoneTile.h"

/* cube::ZoneTile::ctor_1 @ 005fb7f0 */

ZoneTile * __thiscall cube::ZoneTile::ctor_1(ZoneTile *this)

{
  undefined4 uVar1;
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (ZoneTile)0x0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 1;
  this[0x1c] = (ZoneTile)0x0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  uVar1 = list_allocNode20(0,0);
  *(undefined4 *)(this + 0x20) = uVar1;
  this[0x28] = (ZoneTile)0x0;
  *(undefined4 *)(this + 0x2c) = 0;
  this[0x30] = (ZoneTile)0x0;
  return this;
}




/* cube::ZoneTile::ctor_0 @ 005fb960 */

void __thiscall cube::ZoneTile::ctor_0(ZoneTile *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint uVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f4a0b;
  local_10 = ExceptionList;
  uVar3 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_8 = 0;
  if (*(undefined4 **)(this + 8) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 8))(1,uVar3);
  }
  puVar1 = *(undefined4 **)(this + 0x20);
  pvVar2 = (void *)*puVar1;
  *puVar1 = puVar1;
  *(int *)(*(int *)(this + 0x20) + 4) = *(int *)(this + 0x20);
  *(undefined4 *)(this + 0x24) = 0;
  if (pvVar2 != *(void **)(this + 0x20)) {
    operator_delete(pvVar2);
  }
  operator_delete(*(void **)(this + 0x20));
}




/* cube::ZoneTile::vfunc_0 @ 005fbb00 */

ZoneTile * __thiscall cube::ZoneTile::vfunc_0(ZoneTile *this,byte flags)

{
  ctor_0();
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




