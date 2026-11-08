// EnchantWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "EnchantWidget.h"

/* cube::EnchantWidget::ctor_0 @ 0044e910 */

EnchantWidget * __thiscall
cube::EnchantWidget::ctor_0
          (EnchantWidget *this,undefined4 parent,uint param_2,undefined4 slot,int itemPtr)

{
  uint uVar1;
  int item;
  void *pvVar3;
  void *nameBuf [4];
  undefined4 local_1c;
  uint nameCap;
  EnchantWidget *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e2f00;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  nameCap = 7;
  local_1c = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  local_14 = this;
  u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,parent,param_2,nameBuf);
  local_8 = CONCAT31(local_8._1_3_,2);
  if (7 < nameCap) {
    operator_delete(nameBuf[0]);
  }
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0xffffffff;
  *(undefined4 *)(this + 0x164) = 0xffffffff;
  nameCap = 7;
  local_1c = 0;
  *(undefined4 *)(this + 0x168) = 1;
  *(undefined4 *)(this + 0x16c) = slot;
  *(int *)(this + 0x170) = itemPtr;
  if (itemPtr != 0) {
    item = Node_clone_subtree_v2((void *)itemPtr,param_2);
    *(int *)(this + 0x170) = item;
    pvVar3 = (void *)(**(code **)(**(int **)(item + 0x38) + 8))(uVar1);
    Node_set_style_slot(*(void **)(this + 0x170),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x170) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x170),pvVar3);
  }
  ExceptionList = local_10;
  return this;
}




/* cube::EnchantWidget::vfunc_10 @ 00450b90 */

void __thiscall cube::EnchantWidget::vfunc_10(int edxArg,EnchantWidget *this)

{
  void *this_00;
  float extraout_ST0;
  float extraout_ST0_00;
  float *__return_storage_ptr__;
  undefined4 uVar1;
  
  if (*(int *)(this + 0x170) != 0) {
    this_00 = *(void **)(*(int *)(this + 0x170) + 0x40);
    uVar1 = 1;
    __return_storage_ptr__ = (float *)0x42480000;
    lib_fn_627d50((float *)this,edxArg,0x42480000);
    Widget_measureGuarded(this_00,__return_storage_ptr__);
    Widget_setScroll(this_00,((float)extraout_ST0 - (float)extraout_ST0_00) * 0.5f,__return_storage_ptr__
                 ,uVar1);
  }
  return;
}




