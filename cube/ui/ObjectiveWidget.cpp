// ObjectiveWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "ObjectiveWidget.h"

/* cube::ObjectiveWidget::ctor_0 @ 004ce180 */

ObjectiveWidget * __thiscall
cube::ObjectiveWidget::ctor_0
          (ObjectiveWidget *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  void *local_28 [4];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0eb8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 7;
  local_18 = 0;
  local_28[0] = (void *)((uint)local_28[0] & 0xffff0000);
  u16string_assignPtrLen(local_28,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,local_28);
  if (7 < local_14) {
    operator_delete(local_28[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = param_3;
  ExceptionList = local_10;
  return this;
}




/* cube::ObjectiveWidget::vfunc_0 @ 004ce240 */

ObjectiveWidget * __thiscall cube::ObjectiveWidget::vfunc_0(ObjectiveWidget *this,byte param_1)

{
  if (*(void **)(this + 0x160) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x160));
  }
  plasma::Widget::ctor_0((Widget *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




