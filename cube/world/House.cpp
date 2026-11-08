// House (world) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "House.h"

/* cube::House::ctor_0 @ 005aeb40 */

House * __thiscall cube::House::ctor_0(House *this,int size_x,int size_y,int size_z)

{
  longlong lVar1;
  uint uVar2;
  int buffer;
  int iVar4;
  int iVar5;
  uint cell_count;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f36d7;
  local_10 = ExceptionList;
  uVar2 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  this[8] = (House)0x0;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(int *)(this + 100) = size_x;
  cell_count = size_x * size_y * size_z;
  *(int *)(this + 0x6c) = size_z;
  *(int *)(this + 0x68) = size_y;
  lVar1 = (ulonglong)cell_count * 0xc;
  local_8 = 4;
  *(undefined4 *)(this + 0x60) = 0;
  buffer = operator_new_wrapper(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,uVar2);
  if (buffer == 0) {
    *(undefined4 *)(this + 0x70) = 0;
  }
  else {
    iVar5 = cell_count - 1;
    if (-1 < iVar5) {
      iVar4 = buffer + 2;
      do {
        iVar5 = iVar5 + -1;
        *(undefined4 *)(iVar4 + -2) = 0;
        *(undefined4 *)(iVar4 + 2) = 0;
        *(undefined1 *)(iVar4 + 6) = 0;
        iVar4 = iVar4 + 0xc;
      } while (-1 < iVar5);
    }
    *(int *)(this + 0x70) = buffer;
  }
  ExceptionList = local_10;
  return this;
}




/* cube::House::ctor_1 @ 005aed20 */

void __thiscall cube::House::ctor_1(House *this)

{
  *(undefined ***)this = vftable;
  operator_delete__(*(void **)(this + 0x70));
  if (*(void **)(this + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x54));
  }
  if (*(void **)(this + 0x48) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (*(void **)(this + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x3c));
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x30));
  }
  if (*(void **)(this + 0x24) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x24));
  }
  return;
}




/* cube::House::vfunc_0 @ 005aee10 */

House * __thiscall cube::House::vfunc_0(House *this,byte flags)

{
  ctor_1(this);
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




