// BlueprintPreviewWidget (ui) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "BlueprintPreviewWidget.h"

/* cube::BlueprintPreviewWidget::ctor_0 @ 0042f190 */

undefined4 __thiscall
cube::BlueprintPreviewWidget::ctor_0
          (BlueprintPreviewWidget *this,undefined4 param_1,int param_2,undefined4 param_3,
          undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  void *pvVar1;
  undefined8 uVar2;
  void *nameBuf [4];
  undefined4 nameSize;
  uint nameCap;
  void *iconBuf [5];
  uint iconCap;
  uint cookieSaved;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006e2226;
  savedExceptionList = ExceptionList;
  cookieSaved = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &savedExceptionList;
  nameCap = 7;
  nameSize = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
  trylevel = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,nameBuf);
  if (7 < nameCap) {
    operator_delete(nameBuf[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0xc2f00000;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  state_initA(this + 0x16c);
  *(undefined4 *)(this + 0x294) = param_3;
  *(undefined4 *)(this + 0x298) = param_4;
  *(undefined4 *)(this + 0x29c) = param_5;
  *(undefined4 *)(this + 0x2a0) = param_6;
  *(undefined4 *)(this + 0x2a4) = 0;
  *(undefined4 *)(this + 0x2a8) = 0xffffffff;
  *(undefined2 *)(this + 700) = 1;
  trylevel = CONCAT31(trylevel._1_3_,3);
  *(undefined2 *)(this + 0x2ac) = 0;
  *(undefined4 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined2 *)(this + 0x2b8) = 0;
  this[0x2ba] = (BlueprintPreviewWidget)0x0;
  *(undefined4 *)(this + 0x3c0) = 0;
  memset(this + 0x2c0,0,0x100);
  this[0x3c4] = (BlueprintPreviewWidget)0x0;
  if (*(void **)(this + 0x29c) != (void *)0x0) {
    Node_detach_from_parent(*(void **)(this + 0x29c),param_2);
  }
  if (*(void **)(this + 0x2a0) != (void *)0x0) {
    Node_detach_from_parent(*(void **)(this + 0x2a0),param_2);
    u16string_assignCStr(iconBuf,(short *)&DAT_006fd41c);
    trylevel = CONCAT31(trylevel._1_3_,4);
    pvVar1 = Node_find_child_by_name_recursive(*(void **)(this + 0x2a0),(ushort *)iconBuf);
    *(void **)(this + 0x2a4) = pvVar1;
    if (7 < iconCap) {
      operator_delete(iconBuf[0]);
    }
  }
  ExceptionList = savedExceptionList;
  uVar2 = __security_check_cookie(cookieSaved ^ (uint)&stack0xfffffffc);
  return (int)uVar2;
}




/* cube::BlueprintPreviewWidget::vfunc_0 @ 0042f5e0 */

BlueprintPreviewWidget * __thiscall
cube::BlueprintPreviewWidget::vfunc_0(BlueprintPreviewWidget *this,byte deleteFlag)

{
  if (*(void **)(this + 0x288) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x288));
  }
  plasma::Widget::ctor_0((Widget *)this);
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* cube::BlueprintPreviewWidget::vfunc_10 @ 004348f0 */

void __thiscall cube::BlueprintPreviewWidget::vfunc_10(BlueprintPreviewWidget *this)

{
  int child;
  void *pvVar2;
  void *this_00;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float extraout_ST0_02;
  float extraout_ST0_03;
  float extraout_ST0_04;
  float extraout_ST0_05;
  float extraout_ST0_06;
  float extraout_ST0_07;
  float extraout_ST0_08;
  float extraout_ST0_09;
  float *pfVar3;
  undefined4 uVar4;
  float *pfVar5;
  
  child = *(int *)(this + 0x298);
  if (child != 0) {
    pvVar2 = *(void **)(*(int *)(this + 0x148) + 0x28);
    if (*(void **)(child + 0x28) != pvVar2) {
      Node_detach_or_remove_child(pvVar2,child,*(int *)(this + 0x148));
    }
    uVar4 = 1;
    pvVar2 = *(void **)(*(int *)(this + 0x298) + 0x40);
    pfVar3 = (float *)0x42b40000;
    Widget_measureGuarded(this,(float *)0x42b40000);
    Widget_measureGuarded(pvVar2,pfVar3);
    Widget_setScroll(pvVar2,((float)extraout_ST0 - (float)extraout_ST0_00) * 0.5f,pfVar3,uVar4);
  }
  if (*(int *)(this + 0x29c) != 0) {
    pvVar2 = *(void **)(*(int *)(this + 0x29c) + 0x40);
    pfVar5 = (float *)0x1;
    Widget_measure(this,(float *)0x1);
    Widget_measure(pvVar2,pfVar5);
    pfVar3 = (float *)(((float)extraout_ST0_01 - (float)extraout_ST0_02) - 20.0f);
    Widget_measureGuarded(this,pfVar3);
    Widget_measureGuarded(pvVar2,pfVar3);
    Widget_setScroll(pvVar2,((float)extraout_ST0_03 - (float)extraout_ST0_04) - 20.0f,pfVar3,pfVar5);
  }
  if ((*(int *)(this + 0x2a0) != 0) && (*(int *)(this + 0x29c) != 0)) {
    pvVar2 = *(void **)(*(int *)(this + 0x29c) + 0x40);
    this_00 = *(void **)(*(int *)(this + 0x2a0) + 0x40);
    uVar4 = 1;
    Widget_measure(pvVar2,(float *)0x1);
    pfVar3 = (float *)(float)extraout_ST0_05;
    Widget_measureGuarded(this,pfVar3);
    Widget_measureGuarded(pvVar2,pfVar3);
    pfVar5 = (float *)((((float)extraout_ST0_06 - (float)extraout_ST0_07) - 40.0f) - 10.0f);
    Widget_measure(this,pfVar5);
    Widget_measure(pvVar2,pfVar5);
    Widget_layoutChildrenGuarded(this_00,0x41a00000,((float)extraout_ST0_08 - (float)extraout_ST0_09) - 20.0f,pfVar5,
                 pfVar3,uVar4);
  }
  return;
}




