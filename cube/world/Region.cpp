// Region (world) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "Region.h"

/* cube::Region::ctor_0 @ 005c3ac0 */

Region * __thiscall cube::Region::ctor_0(Region *this)

{
  undefined4 uVar1;
  int iVar2;
  Region *pRVar3;
  
  *(undefined ***)this = vftable;
  this[8] = (Region)0x1;
  *(undefined4 *)(this + 0xc) = 1;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  iVar2 = 0xfff;
  pRVar3 = this + 0x1a;
  do {
    iVar2 = iVar2 + -1;
    *(undefined4 *)(pRVar3 + -2) = 0;
    *(undefined4 *)(pRVar3 + 2) = 0;
    *(undefined4 *)(pRVar3 + 6) = 1;
    pRVar3[10] = (Region)0x0;
    pRVar3 = pRVar3 + 0x10;
  } while (-1 < iVar2);
  pRVar3 = this + 0x14018;
  iVar2 = 0x3f;
  do {
    Region_ctor(pRVar3);
    pRVar3 = pRVar3 + 0x68;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  this[0x15a18] = (Region)0x0;
  *(undefined4 *)(this + 0x15a1c) = 0;
  *(undefined4 *)(this + 0x15a20) = 0;
  uVar1 = rbtree_allocHeaderNode_1c();
  *(undefined4 *)(this + 0x15a1c) = uVar1;
  pRVar3 = this + 0x10018;
  for (iVar2 = 0x1000; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pRVar3 = 0;
    pRVar3 = pRVar3 + 4;
  }
  return this;
}




/* cube::Region::ctor_1 @ 005c3cc0 */

void __thiscall cube::Region::ctor_1(Region *this)

{
  Region *pRVar1;
  uint uVar2;
  int row;
  Region *pRVar4;
  int col;
  Region *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f3d4e;
  local_10 = ExceptionList;
  uVar2 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_8 = 0;
  pRVar4 = this + 0x10018;
  row = 0x40;
  local_14 = this;
  do {
    col = 0x40;
    do {
      if (*(undefined4 **)pRVar4 != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)pRVar4)(1,uVar2);
      }
      pRVar1 = local_14;
      pRVar4 = pRVar4 + 4;
      col = col + -1;
    } while (col != 0);
    row = row + -1;
  } while (row != 0);
  local_8 = 0xffffffff;
  std_Tree_eraseRange(local_14 + 0x15a1c,&local_14,(int *)**(int **)(local_14 + 0x15a1c),
               *(int **)(local_14 + 0x15a1c));
  operator_delete(*(void **)(pRVar1 + 0x15a1c));
}




/* cube::Region::vfunc_0 @ 005c3fb0 */

Region * __thiscall cube::Region::vfunc_0(Region *this,byte flags)

{
  ctor_1();
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




