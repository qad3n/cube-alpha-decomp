// PreviewWidget (ui) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "PreviewWidget.h"

/* cube::PreviewWidget::ctor_0 @ 004d4f10 */

PreviewWidget * __thiscall
cube::PreviewWidget::ctor_0(PreviewWidget *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 list;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  PreviewWidget *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e1a90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  local_14 = this;
  u16string_assignPtrLen(local_2c,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,local_2c);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  this[0x164] = (PreviewWidget)0x0;
  *(undefined4 *)(this + 0x168) = 0xffffffff;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0xffffffff;
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  list = list_buyNode_0c(0,0);
  *(undefined4 *)(this + 0x174) = list;
  *(undefined4 *)(this + 0x17c) = param_3;
  ExceptionList = local_10;
  return this;
}




/* [AUDIT] proposed: PreviewWidget_dtor  (confidence: high)
 * purpose: Destructor: destroys intrusive list at +0x174 and frees its storage
 * vars: offset 0x174
 */
/* Global::PreviewWidget_dtor @ 004d5010 */

void __thiscall PreviewWidget_dtor(void *this)

{
  undefined4 *listHead;
  void *firstNode;
  
  listHead = *(undefined4 **)((int)this + 0x174);
  firstNode = (void *)*listHead;
  *listHead = listHead;
  *(int *)(*(int *)((int)this + 0x174) + 4) = *(int *)((int)this + 0x174);
  *(undefined4 *)((int)this + 0x178) = 0;
  if (firstNode != *(void **)((int)this + 0x174)) {
    operator_delete(firstNode);
  }
  operator_delete(*(void **)((int)this + 0x174));
}




/* cube::PreviewWidget::vfunc_0 @ 004d5070 */

PreviewWidget * __thiscall cube::PreviewWidget::vfunc_0(PreviewWidget *this,byte param_1)

{
  PreviewWidget_dtor();
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




