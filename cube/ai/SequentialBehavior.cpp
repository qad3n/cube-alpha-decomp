// SequentialBehavior (ai) — cube. 6 functions. Bodies = Ghidra pseudo-C.
#include "SequentialBehavior.h"

/* cube::SequentialBehavior::ctor_0 @ 004dc200 */

SequentialBehavior * __thiscall
cube::SequentialBehavior::ctor_0(SequentialBehavior *this,int source)

{
  SequentialBehavior *pSVar1;
  uint uVar2;
  int list;
  int inserted;
  int *piVar5;
  undefined4 copy;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e907b;
  local_10 = ExceptionList;
  uVar2 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  pSVar1 = this + 4;
  *(undefined ***)this = vftable;
  *(int *)pSVar1 = 0;
  *(undefined4 *)(this + 8) = 0;
  list = list_buyNode_0c(0,0);
  *(int *)pSVar1 = list;
  local_8 = 0;
  piVar5 = (int *)**(int **)(source + 4);
  if (piVar5 != *(int **)(source + 4)) {
    do {
      copy = (**(code **)(*(int *)piVar5[2] + 4))(uVar2);
      list = *(int *)pSVar1;
      inserted = IntMap_SetScalar(list,*(undefined4 *)(list + 4),&copy);
      if (*(int *)(this + 8) == 0x15555554) {
        std::_Xlength_error("list<T> too long");
      }
      *(int *)(this + 8) = *(int *)(this + 8) + 1;
      *(int *)(list + 4) = inserted;
      **(int **)(inserted + 4) = inserted;
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)*(int *)(source + 4));
  }
  ExceptionList = local_10;
  return this;
}




/* cube::SequentialBehavior::ctor_1 @ 004dc2d0 */

SequentialBehavior * __thiscall cube::SequentialBehavior::ctor_1(SequentialBehavior *this)

{
  undefined4 list;
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  list = list_buyNode_0c(0,0);
  *(undefined4 *)(this + 4) = list;
  return this;
}




/* cube::SequentialBehavior::ctor_2 @ 004dc300 */

void __thiscall cube::SequentialBehavior::ctor_2(SequentialBehavior *this)

{
  int *node;
  undefined4 *listHead;
  void *firstNode;
  
  *(undefined ***)this = vftable;
  node = (int *)**(int **)(this + 4);
  if (node != *(int **)(this + 4)) {
    operator_delete((void *)node[2]);
  }
  listHead = *(undefined4 **)(this + 4);
  firstNode = (void *)*listHead;
  *listHead = listHead;
  *(int *)(*(int *)(this + 4) + 4) = *(int *)(this + 4);
  *(undefined4 *)(this + 8) = 0;
  if (firstNode != *(void **)(this + 4)) {
    operator_delete(firstNode);
  }
  operator_delete(*(void **)(this + 4));
}




/* cube::SequentialBehavior::vfunc_2 @ 004dc360 */

SequentialBehavior * __thiscall
cube::SequentialBehavior::vfunc_2(SequentialBehavior *this,byte param_1)

{
  ctor_2();
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* cube::SequentialBehavior::vfunc_0 @ 004dc390 */

uint __thiscall
cube::SequentialBehavior::vfunc_0
          (SequentialBehavior *this,int entity,undefined4 param_2,undefined4 param_3,
          undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(this + 4);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      piVar1 = (int *)(*(code *)**(undefined4 **)piVar2[2])(entity,param_2,param_3,param_4);
      if ((char)piVar1 != '\0') {
        return CONCAT31((int3)((uint)piVar1 >> 8),1);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(this + 4));
  }
  *(undefined4 *)(entity + 0x40) = 0;
  *(undefined4 *)(entity + 0x44) = 0;
  *(undefined4 *)(entity + 0x48) = 0;
  return (uint)piVar1 & 0xffffff00;
}




/* cube::SequentialBehavior::vfunc_1 @ 004dc400 */

SequentialBehavior * __thiscall cube::SequentialBehavior::vfunc_1(SequentialBehavior *this)

{
  SequentialBehavior *pSVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f661b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pSVar1 = operator_new(0xc);
  local_8 = 0;
  if (pSVar1 != (SequentialBehavior *)0x0) {
    pSVar1 = ctor_0(pSVar1,(int)this);
    ExceptionList = local_10;
    return pSVar1;
  }
  ExceptionList = local_10;
  return (SequentialBehavior *)0;
}




