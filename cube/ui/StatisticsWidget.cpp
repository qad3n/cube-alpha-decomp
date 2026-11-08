// StatisticsWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "StatisticsWidget.h"

/* cube::StatisticsWidget::ctor_0 @ 00583b40 */

StatisticsWidget * __thiscall
cube::StatisticsWidget::ctor_0
          (StatisticsWidget *this,undefined4 param_1,int param_2,undefined4 param_3)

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
  *(undefined4 *)(this + 0x160) = param_3;
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  ExceptionList = local_10;
  return this;
}




/* cube::StatisticsWidget::vfunc_1 @ 00583be0 */

void cube::StatisticsWidget::vfunc_1(void)

{
  return;
}




