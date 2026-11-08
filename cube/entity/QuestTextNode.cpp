// QuestTextNode (entity) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "QuestTextNode.h"

/* cube::QuestTextNode::ctor_0 @ 004da3b0 */

QuestTextNode * __thiscall cube::QuestTextNode::ctor_0(QuestTextNode *this)

{
  uint uVar1;
  undefined4 list;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8ebc;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  list = rbtree_allocHeaderNode_28(uVar1);
  *(undefined4 *)(this + 4) = list;
  local_8 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  list = rbtree_allocHeaderNode_28();
  *(undefined4 *)(this + 0xc) = list;
  local_8._0_1_ = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  list = rbtree_allocHeaderNode_28();
  *(undefined4 *)(this + 0x14) = list;
  *(undefined4 *)(this + 0x30) = 7;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined2 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  list = list_buyNode_0c(0,0);
  *(undefined4 *)(this + 0x38) = list;
  *(undefined4 *)(this + 0x40) = 0;
  ExceptionList = local_10;
  return this;
}




/* cube::QuestTextNode::ctor_1 @ 004da540 */

void __thiscall cube::QuestTextNode::ctor_1(QuestTextNode *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint cookie;
  int *node;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8f47;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_8 = 4;
  node = (int *)**(int **)(this + 0x38);
  if (node != *(int **)(this + 0x38)) {
    do {
      if ((undefined4 *)node[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)node[2])(1,cookie);
      }
      node = (int *)*node;
    } while (node != (int *)*(int *)(this + 0x38));
  }
  puVar1 = *(undefined4 **)(this + 0x38);
  pvVar2 = (void *)*puVar1;
  *puVar1 = puVar1;
  *(int *)(*(int *)(this + 0x38) + 4) = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = 0;
  if (pvVar2 != *(void **)(this + 0x38)) {
    operator_delete(pvVar2);
  }
  operator_delete(*(void **)(this + 0x38));
}




/* cube::QuestTextNode::vfunc_0 @ 004da700 */

QuestTextNode * __thiscall cube::QuestTextNode::vfunc_0(QuestTextNode *this,byte param_1)

{
  ctor_1();
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




