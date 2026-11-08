// OptionsWidget (ui) — cube. 5 functions. Bodies = Ghidra pseudo-C.
#include "OptionsWidget.h"

/* [AUDIT] proposed: OptionsWidget_initDefaults  (confidence: high)
 * purpose: Initializes OptionsWidget config fields to defaults (0x32,100,0x50,9,...)
 * vars: 12 config dwords
 */
/* Global::OptionsWidget_initDefaults @ 004ce660 */

void * __thiscall OptionsWidget_initDefaults(void *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x32;
  *(undefined4 *)((int)this + 0x14) = 100;
  *(undefined4 *)((int)this + 0x18) = 100;
  *(undefined4 *)((int)this + 0x1c) = 0x32;
  *(undefined4 *)((int)this + 0x20) = 0x50;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 9;
  return this;
}




/* [AUDIT] proposed: OptionsWidget_dispatchEvent  (confidence: high)
 * purpose: Recursively walks child widgets matching focus and fires a MemberFunctionConnection callback
 * vars: 0x40 focus; 0x2c children
 */
/* Global::OptionsWidget_dispatchEvent @ 004cf220 */

void __thiscall
OptionsWidget_dispatchEvent(void *this,ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int cmp;
  ushort *puVar2;
  int *child;
  undefined8 uVar4;
  
  cmp = *(int *)((int)this + 0x40);
  if (cmp != 0) {
    puVar2 = param_1;
    if (7 < *(uint *)(param_1 + 10)) {
      puVar2 = *(ushort **)param_1;
    }
    uVar4 = u16string_compare((void *)(cmp + 0xc),0,*(uint *)(cmp + 0x1c),puVar2,
                         *(uint *)(param_1 + 8));
    if ((int)uVar4 == 0) {
      plasma::Widget::MemberFunctionConnection<cube::OptionsWidget>::ctor_0
                (*(MemberFunctionConnection<cube::OptionsWidget> **)((int)this + 0x40),param_2,
                 param_3,param_4,param_5,param_6,1);
    }
  }
  child = (int *)**(int **)((int)this + 0x2c);
  if (child != *(int **)((int)this + 0x2c)) {
    do {
      OptionsWidget_dispatchEvent((void *)child[2],param_1,param_2,param_3,param_4,param_5,param_6);
      child = (int *)*child;
    } while (child != (int *)*(int *)((int)this + 0x2c));
  }
  return;
}




/* plasma::Widget::MemberFunctionConnection<cube::OptionsWidget>::ctor_0 @ 004cf2a0 */

void __thiscall
plasma::Widget::MemberFunctionConnection<cube::OptionsWidget>::ctor_0
          (MemberFunctionConnection<cube::OptionsWidget> *this,int param_1,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *childNode;
  undefined4 *puVar4;
  int *childList;
  undefined4 local_18;
  MemberFunctionConnection<cube::OptionsWidget> *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e1e48;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  childNode = rbtree_findOrInsert_intKey(this + 0x150,&param_1);
  if ((void *)*childNode != (void *)0x0) {
    operator_delete((void *)*childNode);
  }
  puVar4 = operator_new(0x18);
  uVar2 = param_5;
  uVar1 = param_2;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    *(char *)(puVar4 + 1) = (char)param_6;
    *puVar4 = vftable;
    puVar4[2] = param_2;
    puVar4[4] = param_3;
    puVar4[5] = param_4;
  }
  *childNode = (int)puVar4;
  if ((char)param_5 != '\0') {
    tree_clear(local_14,&childList);
    local_8 = 0;
    childNode = (int *)*childList;
    if (childNode != childList) {
      do {
        ctor_0((MemberFunctionConnection<cube::OptionsWidget> *)childNode[2],param_1,uVar1,param_3,
               param_4,uVar2,param_6);
        childNode = (int *)*childNode;
      } while (childNode != childList);
    }
    childNode = (int *)*childList;
    *childList = (int)childList;
    childList[1] = (int)childList;
    local_18 = 0;
    if (childNode != childList) {
      operator_delete(childNode);
    }
    operator_delete(childList);
  }
  ExceptionList = local_10;
  return;
}




/* cube::OptionsWidget::ctor_0 @ 004cf3c0 */

undefined4 __thiscall
cube::OptionsWidget::ctor_0
          (OptionsWidget *this,undefined4 param_1,uint param_2,undefined4 param_3,int param_4,
          int param_5,void *param_6)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *local_44 [5];
  uint local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8786;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  local_14 = uVar1;
  u16string_assignPtrLen(local_2c,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,local_2c);
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  local_8._0_1_ = 3;
  *(undefined4 *)(this + 0x16c) = param_3;
  OptionsWidget_initDefaults(this + 0x1d4);
  *(undefined4 *)(this + 0x204) = 0;
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x170) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))(uVar1);
  Node_set_style_slot(*(void **)(this + 0x170),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x170),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 4;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x170),(ushort *)local_2c,2,this,&LAB_004d4570,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x174) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x174),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x174),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 5;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x174),(ushort *)local_2c,2,this,&LAB_004d45b0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x178) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x178),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x178),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 6;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x178),(ushort *)local_2c,2,this,UiCarousel_selectPrev,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x17c) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x17c),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x17c),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 7;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x17c),(ushort *)local_2c,2,this,UiCarousel_selectNext,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x180) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x180),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x180),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 8;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x180),(ushort *)local_2c,2,this,&LAB_004d4430,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x184) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x184),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x184),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 9;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x184),(ushort *)local_2c,2,this,&LAB_004d4450,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x188) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x188),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x188),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 10;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x188),(ushort *)local_2c,2,this,&LAB_004d4690,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x18c) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x18c),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x18c),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 0xb;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x18c),(ushort *)local_2c,2,this,&LAB_004d46b0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 400) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 400),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 400),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 0xc;
  OptionsWidget_dispatchEvent(*(void **)(this + 400),(ushort *)local_2c,2,this,&LAB_004d4da0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x194) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x194),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x194),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 0xd;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x194),(ushort *)local_2c,2,this,&LAB_004d4dc0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x198) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x198),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x198),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 0xe;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x198),(ushort *)local_2c,2,this,&LAB_004d4610,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x19c) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x19c),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x19c),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 0xf;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x19c),(ushort *)local_2c,2,this,&LAB_004d4630,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x1a0) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1a0),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1a0),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 0x10;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1a0),(ushort *)local_2c,2,this,&LAB_004d44d0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x1a4) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1a4),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1a4),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 0x11;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1a4),(ushort *)local_2c,2,this,&LAB_004d44f0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x1a8) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1a8),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1a8),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"leftbutton",10);
  local_8._0_1_ = 0x12;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1a8),(ushort *)local_2c,2,this,&LAB_004d4490,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x1ac) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1ac),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1ac),pvVar3);
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  u16string_assignPtrLen(local_2c,L"rightbutton",0xb);
  local_8._0_1_ = 0x13;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1ac),(ushort *)local_2c,2,this,&LAB_004d44b0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x1b0) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1b0),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1b0),pvVar3);
  u16string_assignCStr(local_2c,L"leftbutton");
  local_8._0_1_ = 0x14;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1b0),(ushort *)local_2c,2,this,&LAB_004d45d0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x1b4) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1b4),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1b4),pvVar3);
  u16string_assignCStr(local_2c,L"rightbutton");
  local_8._0_1_ = 0x15;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1b4),(ushort *)local_2c,2,this,&LAB_004d45d0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x1b8) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1b8),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1b8),pvVar3);
  u16string_assignCStr(local_2c,L"leftbutton");
  local_8._0_1_ = 0x16;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1b8),(ushort *)local_2c,2,this,&LAB_004d4530,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x1bc) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1bc),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1bc),pvVar3);
  u16string_assignCStr(local_2c,L"rightbutton");
  local_8._0_1_ = 0x17;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1bc),(ushort *)local_2c,2,this,&LAB_004d4550,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_4,param_2);
  *(int *)(this + 0x1c0) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1c0),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1c0),pvVar3);
  u16string_assignCStr(local_2c,L"leftbutton");
  local_8._0_1_ = 0x18;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1c0),(ushort *)local_2c,2,this,&LAB_004d45f0,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree_v2((void *)param_5,param_2);
  *(int *)(this + 0x1c4) = iVar2;
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x1c4),pvVar3);
  pvVar3 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x1c4),pvVar3);
  u16string_assignCStr(local_2c,L"rightbutton");
  local_8._0_1_ = 0x19;
  OptionsWidget_dispatchEvent(*(void **)(this + 0x1c4),(ushort *)local_2c,2,this,&LAB_004d4600,0,1);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  iVar2 = Node_clone_subtree(param_6,param_2);
  *(int *)(this + 0x1c8) = iVar2;
  iVar2 = Node_clone_subtree(param_6,param_2);
  *(int *)(this + 0x1cc) = iVar2;
  iVar2 = Node_clone_subtree(param_6,param_2);
  *(int *)(this + 0x1d0) = iVar2;
  Widget_measureContentEntry(*(void **)(*(int *)(this + 0x1c8) + 0x40),0x42dc0000,0x41700000,1);
  u16string_assignCStr(local_2c,L"Apply");
  local_8._0_1_ = 0x1a;
  Node_select_glyph_by_name(*(void **)(this + 0x1c8),(ushort *)local_2c);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  Widget_measureContentEntry(*(void **)(*(int *)(this + 0x1cc) + 0x40),0x42dc0000,0x41700000,1);
  u16string_assignCStr(local_2c,(short *)&DAT_007033d0);
  local_8._0_1_ = 0x1b;
  Node_select_glyph_by_name(*(void **)(this + 0x1cc),(ushort *)local_2c);
  local_8._0_1_ = 3;
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  Widget_measureContentEntry(*(void **)(*(int *)(this + 0x1d0) + 0x40),0x42dc0000,0x41700000,1);
  u16string_assignCStr(local_44,L"Cancel");
  local_8._0_1_ = 0x1c;
  Node_select_glyph_by_name(*(void **)(this + 0x1d0),(ushort *)local_44);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (7 < local_30) {
    operator_delete(local_44[0]);
  }
  plasma::Widget::MemberFunctionConnection<cube::OptionsWidget>::ctor_0
            (*(MemberFunctionConnection<cube::OptionsWidget> **)(*(int *)(this + 0x1c8) + 0x40),2,
             this,&LAB_004d4470,0,1,1);
  plasma::Widget::MemberFunctionConnection<cube::OptionsWidget>::ctor_0
            (*(MemberFunctionConnection<cube::OptionsWidget> **)(*(int *)(this + 0x1cc) + 0x40),2,
             this,OptionsMenu_applyAndClearSelection,0,1,1);
  plasma::Widget::MemberFunctionConnection<cube::OptionsWidget>::ctor_0
            (*(MemberFunctionConnection<cube::OptionsWidget> **)(*(int *)(this + 0x1d0) + 0x40),2,
             this,&LAB_004d4510,0,1,1);
  ExceptionList = local_10;
  uVar4 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return (int)uVar4;
}




/* cube::OptionsWidget::vfunc_10 @ 004d46d0 */

void __thiscall cube::OptionsWidget::vfunc_10(OptionsWidget *this)

{
  void *pvVar1;
  void *this_00;
  float *unaff_EDI;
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
  float extraout_ST0_10;
  float extraout_ST0_11;
  float extraout_ST0_12;
  float extraout_ST0_13;
  float extraout_ST0_14;
  float extraout_ST0_15;
  float extraout_ST0_16;
  float extraout_ST0_17;
  float extraout_ST0_18;
  float extraout_ST0_19;
  float extraout_ST0_20;
  float extraout_ST0_21;
  float extraout_ST0_22;
  float extraout_ST0_23;
  float extraout_ST0_24;
  float extraout_ST0_25;
  float extraout_ST0_26;
  float extraout_ST0_27;
  float extraout_ST0_28;
  float extraout_ST0_29;
  float extraout_ST0_30;
  float *pfVar2;
  undefined4 uVar3;
  float *pfVar4;
  
  Widget_setScroll(*(void **)(*(int *)(this + 0x170) + 0x40),0x43700000,0x41400000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x174) + 0x40);
  pfVar2 = (float *)0x41400000;
  Widget_measureGuarded(this,(float *)0x41400000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0 - (float)extraout_ST0_00) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x178) + 0x40),0x43700000,0x42280000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x17c) + 0x40);
  pfVar2 = (float *)0x42280000;
  Widget_measureGuarded(this,(float *)0x42280000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_01 - (float)extraout_ST0_02) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x180) + 0x40),0x43700000,0x42900000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x184) + 0x40);
  pfVar2 = (float *)0x42900000;
  Widget_measureGuarded(this,(float *)0x42900000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_03 - (float)extraout_ST0_04) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x188) + 0x40),0x43700000,0x42cc0000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x18c) + 0x40);
  pfVar2 = (float *)0x42cc0000;
  Widget_measureGuarded(this,(float *)0x42cc0000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_05 - (float)extraout_ST0_06) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 400) + 0x40),0x43700000,0x43040000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x194) + 0x40);
  pfVar2 = (float *)0x43040000;
  Widget_measureGuarded(this,(float *)0x43040000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_07 - (float)extraout_ST0_08) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x198) + 0x40),0x43700000,0x43220000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x19c) + 0x40);
  pfVar2 = (float *)0x43220000;
  Widget_measureGuarded(this,(float *)0x43220000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_09 - (float)extraout_ST0_10) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x1a0) + 0x40),0x43700000,0x43400000,1);
  pvVar1 = *(void **)(*(int *)(this + 0x1a4) + 0x40);
  uVar3 = 1;
  pfVar2 = (float *)0x43400000;
  Widget_measureGuarded(this,(float *)0x43400000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_11 - (float)extraout_ST0_12) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x1a8) + 0x40),0x43700000,0x435e0000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x1ac) + 0x40);
  pfVar2 = (float *)0x435e0000;
  Widget_measureGuarded(this,(float *)0x435e0000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_13 - (float)extraout_ST0_14) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x1b0) + 0x40),0x43700000,0x437c0000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x1b4) + 0x40);
  pfVar2 = (float *)0x437c0000;
  Widget_measureGuarded(this,(float *)0x437c0000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_15 - (float)extraout_ST0_16) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x1b8) + 0x40),0x43700000,0x438d0000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x1bc) + 0x40);
  pfVar2 = (float *)0x438d0000;
  Widget_measureGuarded(this,(float *)0x438d0000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_17 - (float)extraout_ST0_18) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x1c0) + 0x40),0x43700000,0x439c0000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x1c4) + 0x40);
  pfVar2 = (float *)0x439c0000;
  Widget_measureGuarded(this,(float *)0x439c0000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_19 - (float)extraout_ST0_20) - 15.0f,pfVar2,uVar3);
  pfVar2 = (float *)0x1;
  pvVar1 = *(void **)(*(int *)(this + 0x1c8) + 0x40);
  Widget_measure(this,(float *)0x1);
  Widget_measure(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,0x41a00000,((float)extraout_ST0_21 - (float)extraout_ST0_22) - 20.0f,pfVar2);
  pvVar1 = *(void **)(*(int *)(this + 0x1cc) + 0x40);
  Widget_measureGuarded(this,unaff_EDI);
  pfVar4 = (float *)0x1;
  Widget_measure(this,(float *)0x1);
  Widget_measure(pvVar1,pfVar4);
  pfVar2 = (float *)(((float)extraout_ST0_24 - (float)extraout_ST0_25) - 20.0f);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,(((float)extraout_ST0_23 - 40.0f) - (float)extraout_ST0_26) * 0.5f + 20.0f,pfVar2
               ,pfVar4);
  pvVar1 = *(void **)(*(int *)(this + 0x1cc) + 0x40);
  this_00 = *(void **)(*(int *)(this + 0x1d0) + 0x40);
  Widget_measureGuarded(this,unaff_EDI);
  pfVar4 = (float *)0x1;
  Widget_measure(this,(float *)0x1);
  Widget_measure(pvVar1,pfVar4);
  pfVar2 = (float *)(((float)extraout_ST0_28 - (float)extraout_ST0_29) - 20.0f);
  Widget_measureGuarded(this_00,pfVar2);
  Widget_setScroll(this_00,((float)extraout_ST0_27 - 20.0f) - (float)extraout_ST0_30,pfVar2,pfVar4);
  return;
}




