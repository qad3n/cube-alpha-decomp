// CharacterStyleWidget (ui) — cube. 9 functions. Bodies = Ghidra pseudo-C.
#include "CharacterStyleWidget.h"

/* [AUDIT] proposed: Widget_connectRecursive  (confidence: med)
 * purpose: Recursively traverses widget child tree; where key matches, wires a CharacterStyleWidget member-function callback
 * vars: in_ECX+0x40=key,+0x2c=children list
 */
/* Global::Widget_connectRecursive @ 00427b40 */

void __thiscall
Widget_connectRecursive(void *this,undefined4 *nameStr,undefined4 param_2,undefined4 param_3,undefined4 param_4
            ,undefined4 param_5,undefined4 param_6)

{
  int cmpResult;
  ushort *puVar2;
  int *childNode;
  undefined8 uVar4;
  
  cmpResult = *(int *)((int)this + 0x40);
  if (cmpResult != 0) {
    puVar2 = (ushort *)nameStr;
    if (7 < (uint)nameStr[5]) {
      puVar2 = (ushort *)*nameStr;
    }
    uVar4 = u16string_compare((void *)(cmpResult + 0xc),0,*(uint *)(cmpResult + 0x1c),puVar2,nameStr[4]);
    if ((int)uVar4 == 0) {
      plasma::Widget::MemberFunctionConnection<cube::CharacterStyleWidget>::ctor_0
                (*(MemberFunctionConnection<cube::CharacterStyleWidget> **)((int)this + 0x40),
                 param_2,param_3,param_4,param_5,param_6,1);
    }
  }
  childNode = (int *)**(int **)((int)this + 0x2c);
  if (childNode != *(int **)((int)this + 0x2c)) {
    do {
      Widget_connectRecursive((void *)childNode[2],nameStr,param_2,param_3,param_4,param_5,param_6);
      childNode = (int *)*childNode;
    } while (childNode != (int *)*(int *)((int)this + 0x2c));
  }
  return;
}




/* plasma::Widget::MemberFunctionConnection<cube::CharacterStyleWidget>::ctor_0 @ 00427bc0 */

void __thiscall
plasma::Widget::MemberFunctionConnection<cube::CharacterStyleWidget>::ctor_0
          (MemberFunctionConnection<cube::CharacterStyleWidget> *this,undefined4 param_1,
          undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *childNode;
  undefined4 *puVar4;
  int *childList;
  undefined4 listSize;
  MemberFunctionConnection<cube::CharacterStyleWidget> *local_14;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006e1e48;
  savedExceptionList = ExceptionList;
  ExceptionList = &savedExceptionList;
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
    trylevel = 0;
    childNode = (int *)*childList;
    if (childNode != childList) {
      do {
        ctor_0((MemberFunctionConnection<cube::CharacterStyleWidget> *)childNode[2],param_1,uVar1,
               param_3,param_4,uVar2,param_6);
        childNode = (int *)*childNode;
      } while (childNode != childList);
    }
    childNode = (int *)*childList;
    *childList = (int)childList;
    childList[1] = (int)childList;
    listSize = 0;
    if (childNode != childList) {
      operator_delete(childNode);
    }
    operator_delete(childList);
  }
  ExceptionList = savedExceptionList;
  return;
}




/* cube::CharacterStyleWidget::ctor_0 @ 00427ce0 */

undefined4 __thiscall
cube::CharacterStyleWidget::ctor_0
          (CharacterStyleWidget *this,void *param_1,void *param_2,undefined4 param_3,int param_4,
          int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  SmoothMeshShape *this_00;
  NamedObject *pNVar6;
  NamedObject *this_01;
  undefined8 uVar7;
  void *nameBuf [4];
  undefined4 nameSize;
  uint nameCap;
  void *local_48;
  undefined1 local_41;
  void *local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  void *local_30;
  undefined4 btnName;
  undefined4 btnSize;
  uint btnCap;
  uint cookieSaved;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006e1ef0;
  savedExceptionList = ExceptionList;
  uVar3 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &savedExceptionList;
  local_48 = param_1;
  local_30 = param_2;
  nameCap = 7;
  nameSize = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  cookieSaved = uVar3;
  u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
  trylevel = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,local_48,(int)local_30,nameBuf);
  trylevel._0_1_ = 2;
  if (7 < nameCap) {
    operator_delete(nameBuf[0]);
  }
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = param_3;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0xff32c8ff;
  nameCap = 7;
  nameSize = 0;
  *(undefined2 *)(this + 0x1a4) = 0xffff;
  iVar4 = Node_clone_subtree_v2((void *)param_4,(uint)local_30);
  *(int *)(this + 0x164) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))(uVar3);
  Node_set_style_slot(*(void **)(this + 0x164),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x164),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName._2_2_ << 0x10);
  u16string_assignPtrLen(&btnName,L"leftbutton",10);
  trylevel._0_1_ = 3;
  Widget_connectRecursive(*(void **)(this + 0x164),&btnName,2,this,CharCreation_cycle_prev_0x18c,0,1);
  trylevel._0_1_ = 2;
  if (7 < btnCap) {
    operator_delete(btnName);
  }
  iVar4 = Node_clone_subtree_v2((void *)param_5,(uint)local_30);
  *(int *)(this + 0x168) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x168),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x168),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName & 0xffff0000);
  u16string_assignPtrLen(&btnName,L"rightbutton",0xb);
  trylevel._0_1_ = 4;
  Widget_connectRecursive(*(void **)(this + 0x168),&btnName,2,this,CharCreation_cycle_next_0x18c,0,1);
  trylevel._0_1_ = 2;
  if (7 < btnCap) {
    operator_delete(btnName);
  }
  iVar4 = Node_clone_subtree_v2((void *)param_4,(uint)local_30);
  *(int *)(this + 0x16c) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x16c),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x16c),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName & 0xffff0000);
  u16string_assignPtrLen(&btnName,L"leftbutton",10);
  trylevel._0_1_ = 5;
  Widget_connectRecursive(*(void **)(this + 0x16c),&btnName,2,this,CharCreation_cycle_hairstyle_prev,0,1);
  trylevel._0_1_ = 2;
  if (7 < btnCap) {
    operator_delete(btnName);
  }
  iVar4 = Node_clone_subtree_v2((void *)param_5,(uint)local_30);
  *(int *)(this + 0x170) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x170),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x170),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName & 0xffff0000);
  u16string_assignPtrLen(&btnName,L"rightbutton",0xb);
  trylevel._0_1_ = 6;
  Widget_connectRecursive(*(void **)(this + 0x170),&btnName,2,this,CharCreation_cycle_hairstyle_next,0,1);
  trylevel._0_1_ = 2;
  if (7 < btnCap) {
    operator_delete(btnName);
  }
  iVar4 = Node_clone_subtree_v2((void *)param_4,(uint)local_30);
  *(int *)(this + 0x174) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x174),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x174),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName & 0xffff0000);
  u16string_assignPtrLen(&btnName,L"leftbutton",10);
  trylevel._0_1_ = 7;
  Widget_connectRecursive(*(void **)(this + 0x174),&btnName,2,this,CharCreation_toggle_field_0x194,0,1);
  trylevel._0_1_ = 2;
  if (7 < btnCap) {
    operator_delete(btnName);
  }
  iVar4 = Node_clone_subtree_v2((void *)param_5,(uint)local_30);
  *(int *)(this + 0x178) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x178),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x178),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName & 0xffff0000);
  u16string_assignPtrLen(&btnName,L"rightbutton",0xb);
  trylevel._0_1_ = 8;
  Widget_connectRecursive(*(void **)(this + 0x178),&btnName,2,this,CharCreation_toggle_field_0x194,0,1);
  trylevel._0_1_ = 2;
  if (7 < btnCap) {
    operator_delete(btnName);
  }
  iVar4 = Node_clone_subtree_v2((void *)param_4,(uint)local_30);
  *(int *)(this + 0x17c) = iVar4;
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
  Node_set_style_slot(*(void **)(this + 0x17c),pvVar5);
  pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
  Node_set_font_slot(*(void **)(this + 0x17c),pvVar5);
  btnCap = 7;
  btnSize = 0;
  btnName = (void *)((uint)btnName & 0xffff0000);
  u16string_assignPtrLen(&btnName,L"leftbutton",10);
  trylevel._0_1_ = 9;
  Widget_connectRecursive(*(void **)(this + 0x17c),&btnName,2,this,CharCreation_adjust_dec_0x198,0,1);
  trylevel._0_1_ = 2;
  if (btnCap < 8) {
    iVar4 = Node_clone_subtree_v2((void *)param_5,(uint)local_30);
    *(int *)(this + 0x180) = iVar4;
    pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x180),pvVar5);
    pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x180),pvVar5);
    btnCap = 7;
    btnSize = 0;
    btnName = (void *)((uint)btnName & 0xffff0000);
    u16string_assignPtrLen(&btnName,L"rightbutton",0xb);
    trylevel._0_1_ = 10;
    Widget_connectRecursive(*(void **)(this + 0x180),&btnName,2,this,CharCreation_adjust_inc_0x198,0,1);
    trylevel._0_1_ = 2;
    if (7 < btnCap) {
      operator_delete(btnName);
    }
    iVar4 = Node_clone_subtree_v2((void *)param_4,(uint)local_30);
    *(int *)(this + 0x184) = iVar4;
    pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x184),pvVar5);
    pvVar5 = (void *)(**(code **)(**(int **)(param_4 + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x184),pvVar5);
    btnCap = 7;
    btnSize = 0;
    btnName = (void *)((uint)btnName & 0xffff0000);
    u16string_assignPtrLen(&btnName,L"leftbutton",10);
    trylevel._0_1_ = 0xb;
    Widget_connectRecursive(*(void **)(this + 0x184),&btnName,2,this,CharCreation_adjust_dec_0x19c,0,1);
    trylevel._0_1_ = 2;
    if (7 < btnCap) {
      operator_delete(btnName);
    }
    iVar4 = Node_clone_subtree_v2((void *)param_5,(uint)local_30);
    *(int *)(this + 0x188) = iVar4;
    pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x188),pvVar5);
    pvVar5 = (void *)(**(code **)(**(int **)(param_5 + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x188),pvVar5);
    btnCap = 7;
    btnSize = 0;
    btnName = (void *)((uint)btnName & 0xffff0000);
    u16string_assignPtrLen(&btnName,L"rightbutton",0xb);
    trylevel._0_1_ = 0xc;
    Widget_connectRecursive(*(void **)(this + 0x188),&btnName,2,this,CharCreation_adjust_inc_0x19c,0,1);
    trylevel._0_1_ = 2;
    if (7 < btnCap) {
      operator_delete(btnName);
    }
    btnCap = 7;
    btnSize = 0;
    btnName = (void *)((uint)btnName & 0xffff0000);
    u16string_assignPtrLen(&btnName,&PTR_006fccac,0);
    trylevel._0_1_ = 0xd;
    this_00 = SmoothMeshShape_new_instance(local_48,&btnName);
    trylevel = CONCAT31(trylevel._1_3_,2);
    if (btnCap < 8) {
      btnCap = 7;
      btnSize = 0;
      btnName = (void *)((uint)btnName & 0xffff0000);
      iVar4 = 0;
      if (0 < (int)(*(int *)(this_00 + 0xac) - *(int *)(this_00 + 0xa8) & 0xfffffffcU)) {
        do {
          std_vector_resize(*(void **)(*(int *)(this_00 + 0xa8) + iVar4 * 4),4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this_00 + 0xac) - *(int *)(this_00 + 0xa8) >> 2);
      }
      iVar4 = 0;
      if (0 < (int)(*(int *)(this_00 + 0x15c) - *(int *)(this_00 + 0x158) & 0xfffffffcU)) {
        do {
          std_vector_resize_42bf80(*(void **)(*(int *)(this_00 + 0x158) + iVar4 * 4),4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this_00 + 0x15c) - *(int *)(this_00 + 0x158) >> 2);
      }
      puVar1 = (undefined4 *)
               **(undefined4 **)(*(int *)(this_00 + 0xa8) + *(int *)(this_00 + 0x7c) * 4);
      *puVar1 = 0;
      puVar1[1] = 0;
      iVar4 = **(int **)(*(int *)(this_00 + 0xa8) + *(int *)(this_00 + 0x7c) * 4);
      *(undefined4 *)(iVar4 + 8) = 0x438c0000;
      *(undefined4 *)(iVar4 + 0xc) = 0;
      iVar4 = **(int **)(*(int *)(this_00 + 0xa8) + *(int *)(this_00 + 0x7c) * 4);
      *(undefined4 *)(iVar4 + 0x10) = 0x438c0000;
      *(undefined4 *)(iVar4 + 0x14) = 0x43160000;
      iVar4 = **(int **)(*(int *)(this_00 + 0xa8) + *(int *)(this_00 + 0x7c) * 4);
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0x43160000;
      puVar1 = (undefined4 *)
               **(undefined4 **)(*(int *)(this_00 + 0x158) + *(int *)(this_00 + 300) * 4);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      iVar4 = **(int **)(*(int *)(this_00 + 0x158) + *(int *)(this_00 + 300) * 4);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      *(undefined4 *)(iVar4 + 0x14) = 0;
      *(undefined4 *)(iVar4 + 0x18) = 0;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      iVar4 = **(int **)(*(int *)(this_00 + 0x158) + *(int *)(this_00 + 300) * 4);
      *(undefined4 *)(iVar4 + 0x20) = 0;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      *(undefined4 *)(iVar4 + 0x28) = 0;
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      iVar4 = **(int **)(*(int *)(this_00 + 0x158) + *(int *)(this_00 + 300) * 4);
      *(undefined4 *)(iVar4 + 0x30) = 0;
      *(undefined4 *)(iVar4 + 0x34) = 0;
      *(undefined4 *)(iVar4 + 0x38) = 0;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      local_40 = (void *)0x0;
      local_3c = 0;
      local_38 = 0;
      trylevel._0_1_ = 0xe;
      std_vector_resize_12(&local_40,1);
      local_34 = 0;
      std_vector_push_back_4byte((void *)(local_3c + -0xc),&local_34);
      local_34 = 1;
      std_vector_push_back_4byte((void *)(local_3c + -0xc),&local_34);
      local_34 = 2;
      std_vector_push_back_4byte((void *)(local_3c + -0xc),&local_34);
      local_34 = 3;
      std_vector_push_back_4byte((void *)(local_3c + -0xc),&local_34);
      CharacterStyleWidget_rebuild_mesh(this_00,&local_40,'\x01');
      CharacterStyleWidget_set_lod_level(this_00,0,'\x01');
      (**(code **)(*(int *)this_00 + 4))(1);
      nameCap = 7;
      nameSize = 0;
      nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
      u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
      pvVar5 = local_48;
      trylevel._0_1_ = 0xf;
      pNVar6 = NamedObject_create_with_defaults(local_48,0,(NamedObject *)this_00,0,local_30,nameBuf);
      trylevel._0_1_ = 0xe;
      if (7 < nameCap) {
        operator_delete(nameBuf[0]);
      }
      nameCap = 7;
      nameSize = 0;
      nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
      btnCap = 7;
      btnSize = 0;
      btnName = (void *)((uint)btnName & 0xffff0000);
      u16string_assignPtrLen(&btnName,&PTR_006fccac,0);
      trylevel._0_1_ = 0x10;
      this_01 = NamedObject_new_instance_0x160(pvVar5,(int)pNVar6,&btnName);
      trylevel = CONCAT31(trylevel._1_3_,0xe);
      if (7 < btnCap) {
        operator_delete(btnName);
      }
      btnCap = 7;
      btnSize = 0;
      btnName = (void *)((uint)btnName & 0xffff0000);
      plasma::Widget::MemberFunctionConnection<cube::CharacterStyleWidget>::ctor_0
                ((MemberFunctionConnection<cube::CharacterStyleWidget> *)this_01,2,this,CharCreation_apply_color_set
                 ,0,1,1);
      iVar4 = *(int *)(*(int *)(pNVar6 + 0x38) + 0x68);
      iVar2 = *(int *)(*(int *)(pNVar6 + 0x38) + 0x94);
      *(undefined4 *)(iVar2 + iVar4 * 8) = 0x41200000;
      *(undefined4 *)(iVar2 + 4 + iVar4 * 8) = 0x43480000;
      (**(code **)(**(int **)(pNVar6 + 0x38) + 4))(1);
      if (local_40 == (void *)0x0) {
        ExceptionList = savedExceptionList;
        uVar7 = __security_check_cookie(cookieSaved ^ (uint)&stack0xfffffffc);
        return (int)uVar7;
      }
      std_vector_destroy_ptr_elems_stride3(local_40,local_3c,&local_41,this);
      operator_delete(local_40);
    }
    operator_delete(btnName);
  }
  operator_delete(btnName);
}




/* cube::CharacterStyleWidget::vfunc_10 @ 0042bb00 */

void __thiscall cube::CharacterStyleWidget::vfunc_10(CharacterStyleWidget *this)

{
  void *pvVar1;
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
  float *pfVar2;
  undefined4 uVar3;
  
  Widget_setScroll(*(void **)(*(int *)(this + 0x164) + 0x40),0x42c80000,0x41400000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x168) + 0x40);
  pfVar2 = (float *)0x41400000;
  Widget_measureGuarded(this,(float *)0x41400000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0 - (float)extraout_ST0_00) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x174) + 0x40),0x42c80000,0x42280000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x178) + 0x40);
  pfVar2 = (float *)0x42280000;
  Widget_measureGuarded(this,(float *)0x42280000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_01 - (float)extraout_ST0_02) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x16c) + 0x40),0x42c80000,0x42900000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x170) + 0x40);
  pfVar2 = (float *)0x42900000;
  Widget_measureGuarded(this,(float *)0x42900000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_03 - (float)extraout_ST0_04) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x17c) + 0x40),0x42c80000,0x42cc0000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x180) + 0x40);
  pfVar2 = (float *)0x42cc0000;
  Widget_measureGuarded(this,(float *)0x42cc0000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_05 - (float)extraout_ST0_06) - 15.0f,pfVar2,uVar3);
  Widget_setScroll(*(void **)(*(int *)(this + 0x184) + 0x40),0x42c80000,0x43040000,1);
  uVar3 = 1;
  pvVar1 = *(void **)(*(int *)(this + 0x188) + 0x40);
  pfVar2 = (float *)0x43040000;
  Widget_measureGuarded(this,(float *)0x43040000);
  Widget_measureGuarded(pvVar1,pfVar2);
  Widget_setScroll(pvVar1,((float)extraout_ST0_07 - (float)extraout_ST0_08) - 15.0f,pfVar2,uVar3);
  return;
}




/* [AUDIT] proposed: CharacterStyleWidget::rebuild_mesh  (confidence: high)
 * purpose: Rebuild smooth mesh (SmoothMeshShape_rebuild_buffers) then notify refcount if flag set
 * vars: param_2=notify; +0 vtbl
 */
/* Global::CharacterStyleWidget_rebuild_mesh @ 00642a20 */

void __thiscall CharacterStyleWidget_rebuild_mesh(void *this,undefined4 material,char rebuild)

{
  CharacterStyleWidget_buildEdgeGraph(this,material);
  if (rebuild != '\0') {
    SmoothMeshShape_rebuild_buffers(this);
    (**(code **)(*(int *)this + 4))(1);
  }
  return;
}




/* [AUDIT] proposed: CharacterStyleWidget::set_lod_level  (confidence: high)
 * purpose: Clamp LOD/quality level to [0,6], store at +0x2c9, optionally rebuild
 * vars: material clamped; +0x2c9
 */
/* Global::CharacterStyleWidget_set_lod_level @ 00642a50 */

void __thiscall CharacterStyleWidget_set_lod_level(void *this,int lod_level,char rebuild)

{
  if (lod_level < 0) {
    lod_level = 0;
  }
  if (6 < lod_level) {
    lod_level = 6;
  }
  *(int *)((int)this + 0xb24) = lod_level;
  if (rebuild != '\0') {
    SmoothMeshShape_rebuild_buffers(this);
    (**(code **)(*(int *)this + 4))(1);
  }
  return;
}




/* [AUDIT] proposed: SmoothMeshShape::new_instance  (confidence: high)
 * purpose: Factory: operator_new(0xc34) + plasma::SmoothMeshShape::ctor_0
 * vars: 0xc34
 */
/* Global::SmoothMeshShape_new_instance @ 00650260 */

SmoothMeshShape * __thiscall SmoothMeshShape_new_instance(void *this,undefined4 param_1)

{
  SmoothMeshShape *pSVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f661b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pSVar1 = operator_new(0xc34);
  local_8 = 0;
  if (pSVar1 != (SmoothMeshShape *)0x0) {
    pSVar1 = plasma::SmoothMeshShape::ctor_0(pSVar1,this,param_1);
    ExceptionList = local_10;
    return pSVar1;
  }
  ExceptionList = local_10;
  return (SmoothMeshShape *)0x0;
}




/* [AUDIT] proposed: NamedObject::new_instance_0x160  (confidence: high)
 * purpose: Factory: operator_new(0x160) + plasma::NamedObject::ctor_4
 * vars: 0x160
 */
/* Global::NamedObject_new_instance_0x160 @ 006503e0 */

NamedObject * __thiscall NamedObject_new_instance_0x160(void *this,int param_1,undefined4 *param_2)

{
  NamedObject *pNVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f661b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  pNVar1 = operator_new(0x160);
  local_8 = 0;
  if (pNVar1 != (NamedObject *)0x0) {
    pNVar1 = plasma::NamedObject::ctor_4(pNVar1,this,param_1,param_2);
    ExceptionList = local_10;
    return pNVar1;
  }
  ExceptionList = local_10;
  return (NamedObject *)0x0;
}




/* [AUDIT] proposed: CharacterStyleWidget::buildEdgeGraph  (confidence: low)
 * purpose: Rebuilds widget geometry: clears vertex/index vectors (0x158/0x100/0x1b0/0x2b8), walks polygon list at 0x86c inserting edges into maps
 * vars: edge keys (x,y) into map std_map_Insert_hint; body truncated; +0xa8 shared vertex buffer
 */
/* Global::CharacterStyleWidget_buildEdgeGraph @ 0066b200 */

void __thiscall CharacterStyleWidget_buildEdgeGraph(void *this,int *param_2)

{
  char colorBit;
  int vertEnd;
  int **ppiVar3;
  int **ppiVar4;
  int *faceIdx;
  int vertBegin;
  int *piVar7;
  int **ppiVar8;
  undefined4 *indices;
  uint indexCount;
  int *piVar11;
  int *facePtr;
  int vertIdx;
  int local_74 [2];
  void *local_6c;
  undefined4 edgeB;
  undefined4 local_64;
  undefined4 local_60 [2];
  int idxA;
  int idxB;
  int local_50;
  undefined4 local_4c;
  int *edgeMap;
  int edgeMapCount;
  int local_40;
  int local_3c;
  int *edgeEntry;
  int *nextIdx;
  int *edgeNode;
  int *edgeKeyA;
  int *edgeKeyB;
  int *faceOffset;
  int *faceIdx2;
  void *local_1c;
  int *faceList;
  int *local_14;
  void *savedExceptionList;
  undefined1 *sehHandler;
  int ehState;
  
  ehState = 0xffffffff;
  sehHandler = &LAB_006f7e00;
  savedExceptionList = ExceptionList;
  ExceptionList = &savedExceptionList;
  vertIdx = 0;
  vertEnd = ((int *)**(int **)((int)this + 0xa8))[1];
  vertBegin = *(int *)**(int **)((int)this + 0xa8);
  local_1c = this;
  if (0 < (int)(*(int *)((int)this + 0x15c) - *(int *)((int)this + 0x158) & 0xfffffffcU)) {
    do {
      std_vector_resize_42bf80(*(void **)(*(int *)((int)this + 0x158) + vertIdx * 4),vertEnd - vertBegin >> 3);
      vertIdx = vertIdx + 1;
    } while (vertIdx < *(int *)((int)this + 0x15c) - *(int *)((int)this + 0x158) >> 2);
  }
  vertIdx = 0;
  vertEnd = ((int *)**(int **)((int)this + 0xa8))[1];
  vertBegin = *(int *)**(int **)((int)this + 0xa8);
  if (0 < (int)(*(int *)((int)this + 0x104) - *(int *)((int)this + 0x100) & 0xfffffffcU)) {
    do {
      std_vector_resize(*(void **)(*(int *)((int)this + 0x100) + vertIdx * 4),vertEnd - vertBegin >> 3);
      vertIdx = vertIdx + 1;
    } while (vertIdx < *(int *)((int)this + 0x104) - *(int *)((int)this + 0x100) >> 2);
  }
  vertIdx = 0;
  vertEnd = ((int *)**(int **)((int)this + 0xa8))[1];
  vertBegin = *(int *)**(int **)((int)this + 0xa8);
  if (0 < (int)(*(int *)((int)this + 0x1b4) - *(int *)((int)this + 0x1b0) & 0xfffffffcU)) {
    do {
      std_vector_resize_42bf80(*(void **)(*(int *)((int)this + 0x1b0) + vertIdx * 4),vertEnd - vertBegin >> 3);
      vertIdx = vertIdx + 1;
    } while (vertIdx < *(int *)((int)this + 0x1b4) - *(int *)((int)this + 0x1b0) >> 2);
  }
  vertIdx = 0;
  vertEnd = ((int *)**(int **)((int)this + 0xa8))[1];
  vertBegin = *(int *)**(int **)((int)this + 0xa8);
  if (0 < (int)(*(int *)((int)this + 700) - *(int *)((int)this + 0x2b8) & 0xfffffffcU)) {
    do {
      vectorInt_resize(*(void **)(*(int *)((int)this + 0x2b8) + vertIdx * 4),vertEnd - vertBegin >> 3);
      vertIdx = vertIdx + 1;
    } while (vertIdx < *(int *)((int)this + 700) - *(int *)((int)this + 0x2b8) >> 2);
  }
  vectorInt_resize((void *)((int)this + 0x2c4),
               ((int *)**(int **)((int)this + 0xa8))[1] - *(int *)**(int **)((int)this + 0xa8) >> 3)
  ;
  vectorInt_resize((void *)((int)this + 0x2d0),
               ((int *)**(int **)((int)this + 0xa8))[1] - *(int *)**(int **)((int)this + 0xa8) >> 3)
  ;
  faceList = (int *)((int)this + 0x86c);
  std_vector_assign_range_stride0xc(faceList,param_2);
  param_2 = (int *)((int)this + 0x8d0);
  std_list_clear_67e480(param_2);
  faceIdx2 = (int *)0x0;
  if (0 < (faceList[1] - *faceList) / 0xc) {
    faceOffset = (int *)0x0;
    do {
      piVar11 = faceIdx2;
      facePtr = (int *)(*faceList + (int)faceOffset);
      edgeNode = facePtr;
      faceIdx = (int *)*facePtr;
      indexCount = facePtr[1] - (int)faceIdx >> 2;
      faceIdx2 = piVar11;
      if (1 < indexCount) {
        if (indexCount == 2) {
          local_40 = *faceIdx;
          local_3c = faceIdx[1];
          std_map_Insert_hint(param_2,local_60,'\0',&local_40,(uint)DAT_0076decc);
          local_50 = ((undefined4 *)*facePtr)[1];
          local_4c = *(undefined4 *)*facePtr;
          std_map_Insert_hint(param_2,&edgeB,'\0',&local_50,(uint)DAT_0076decc);
          faceIdx2 = piVar11;
        }
        else {
          facePtr = (int *)0x0;
          if (0 < (int)indexCount) {
            do {
              vertEnd = faceIdx[(int)facePtr];
              nextIdx = (int *)((int)facePtr + 1);
              vertBegin = faceIdx[(uint)((int)facePtr + 1) % indexCount];
              faceIdx = (int *)*param_2;
              colorBit = *(char *)(faceIdx[1] + 0xd);
              piVar11 = faceIdx;
              facePtr = (int *)faceIdx[1];
              while (colorBit == '\0') {
                if ((facePtr[4] < vertBegin) || ((facePtr[4] <= vertBegin && (facePtr[5] < vertEnd)))) {
                  piVar7 = (int *)facePtr[2];
                }
                else {
                  piVar7 = (int *)*facePtr;
                  piVar11 = facePtr;
                }
                facePtr = piVar7;
                colorBit = *(char *)((int)piVar7 + 0xd);
              }
              if (((piVar11 == faceIdx) || (vertBegin < piVar11[4])) ||
                 ((vertBegin <= piVar11[4] && (vertEnd < piVar11[5])))) {
                edgeKeyA = faceIdx;
                ppiVar8 = &edgeKeyA;
              }
              else {
                edgeKeyB = piVar11;
                ppiVar8 = &edgeKeyB;
              }
              if (*ppiVar8 == faceIdx) {
                idxA = vertEnd;
                idxB = vertBegin;
                std_map_Insert_hint(param_2,local_74,'\0',&idxA,(uint)DAT_0076decc);
              }
              else {
                rbtree_eraseNode(param_2,&edgeEntry,*ppiVar8);
              }
              faceIdx = (int *)*edgeNode;
              indexCount = edgeNode[1] - (int)faceIdx >> 2;
              facePtr = nextIdx;
            } while ((int)nextIdx < (int)indexCount);
          }
        }
      }
      faceIdx2 = (int *)((int)faceIdx2 + 1);
      faceOffset = (int *)((int)faceOffset + 0xc);
    } while ((int)faceIdx2 < (faceList[1] - *faceList) / 0xc);
  }
  edgeMap = (int *)0x0;
  edgeMapCount = 0;
  edgeMap = (int *)rbtree_allocHeaderNode_1c();
  ehState = 0;
  faceOffset = (int *)0x0;
  if (0 < (faceList[1] - *faceList) / 0xc) {
    param_2 = (int *)0x0;
    do {
      vertEnd = *faceList;
      vertBegin = *(int *)(vertEnd + (int)param_2);
      faceIdx2 = (int *)(vertEnd + (int)param_2);
      indexCount = *(int *)(vertEnd + 4 + (int)param_2) - vertBegin >> 2;
      if ((1 < indexCount) && (faceIdx = (int *)0x0, 0 < (int)indexCount)) {
        do {
          edgeKeyA = *(int **)(vertBegin + (int)faceIdx * 4);
          edgeEntry = (int *)((int)faceIdx + 1);
          piVar11 = *(int **)((int)local_1c + 0x8d0);
          colorBit = *(char *)(piVar11[1] + 0xd);
          edgeKeyB = *(int **)(vertBegin + ((uint)((int)faceIdx + 1) % indexCount) * 4);
          faceIdx = piVar11;
          facePtr = (int *)piVar11[1];
          while (colorBit == '\0') {
            if ((facePtr[4] < (int)edgeKeyA) ||
               ((facePtr[4] <= (int)edgeKeyA && (facePtr[5] < (int)edgeKeyB)))) {
              piVar7 = (int *)facePtr[2];
            }
            else {
              piVar7 = (int *)*facePtr;
              faceIdx = facePtr;
            }
            facePtr = piVar7;
            colorBit = *(char *)((int)piVar7 + 0xd);
          }
          if (((faceIdx == piVar11) || ((int)edgeKeyA < faceIdx[4])) ||
             (((int)edgeKeyA <= faceIdx[4] && ((int)edgeKeyB < faceIdx[5])))) {
            edgeNode = piVar11;
            ppiVar8 = &edgeNode;
          }
          else {
            nextIdx = faceIdx;
            ppiVar8 = &nextIdx;
          }
          if (*ppiVar8 != piVar11) {
            faceIdx = std_map_operator_667a90(&edgeMap,(int *)&edgeKeyA);
            vertEnd = *faceIdx;
            vertBegin = IntMap_SetScalar(vertEnd,*(undefined4 *)(vertEnd + 4),&edgeKeyB);
            if (faceIdx[1] == 0x15555554) {
              std::_Xlength_error("list<T> too long");
            }
            faceIdx[1] = faceIdx[1] + 1;
            *(int *)(vertEnd + 4) = vertBegin;
            **(int **)(vertBegin + 4) = vertBegin;
          }
          vertBegin = *faceIdx2;
          indexCount = faceIdx2[1] - vertBegin >> 2;
          faceIdx = edgeEntry;
        } while ((int)edgeEntry < (int)indexCount);
      }
      param_2 = (int *)((int)param_2 + 0xc);
      faceOffset = (int *)((int)faceOffset + 1);
    } while ((int)faceOffset < (faceList[1] - *faceList) / 0xc);
  }
  param_2 = (int *)((int)local_1c + 0x8d8);
  for (indices = (undefined4 *)*param_2; indices != *(undefined4 **)((int)local_1c + 0x8dc);
      indices = indices + 3) {
    if ((void *)*indices != (void *)0x0) {
      operator_delete((void *)*indices);
    }
  }
  *(int *)((int)local_1c + 0x8dc) = *param_2;
  do {
    if (edgeMapCount == 0) {
      ehState = 0xffffffff;
      Sprite_map_erase_range(&edgeMap,&param_2,(int *)*edgeMap,edgeMap);
      operator_delete(edgeMap);
    }
    local_6c = (void *)0x0;
    edgeB = 0;
    local_64 = 0;
    ehState._1_3_ = (uint3)((uint)ehState >> 8);
    ehState._0_1_ = 1;
    std_vector_push_back_move_0xc(param_2,&local_6c);
    ehState = (uint)ehState._1_3_ << 8;
    if (local_6c != (void *)0x0) {
      operator_delete(local_6c);
    }
    faceIdx = (int *)*faceList;
    if (((faceList[1] - (int)faceIdx) / 0xc == 1) && ((int *)*faceIdx != (int *)faceIdx[1])) {
      if (*(char *)(edgeMap[1] + 0xd) == '\0') {
        vertEnd = *(int *)*faceIdx;
        piVar11 = (int *)edgeMap[1];
        facePtr = edgeMap;
        do {
          if (piVar11[4] < vertEnd) {
            piVar7 = (int *)piVar11[2];
          }
          else {
            piVar7 = (int *)*piVar11;
            facePtr = piVar11;
          }
          piVar11 = piVar7;
        } while (*(char *)((int)piVar7 + 0xd) == '\0');
        if ((facePtr == edgeMap) || (vertEnd < facePtr[4])) goto LAB_0066b7b9;
        edgeEntry = facePtr;
        ppiVar8 = &edgeEntry;
      }
      else {
LAB_0066b7b9:
        nextIdx = edgeMap;
        ppiVar8 = &nextIdx;
      }
      if (*ppiVar8 == edgeMap) goto LAB_0066b7c9;
      faceIdx2 = *(int **)*faceIdx;
      local_14 = faceIdx2;
    }
    else {
LAB_0066b7c9:
      faceIdx2 = *(int **)(*edgeMap + 0x10);
      local_14 = faceIdx2;
    }
    do {
      faceIdx = local_14;
      piVar11 = (int *)edgeMap[1];
      facePtr = edgeMap;
      if (*(char *)(edgeMap[1] + 0xd) == '\0') {
        do {
          if (piVar11[4] < (int)local_14) {
            piVar7 = (int *)piVar11[2];
          }
          else {
            piVar7 = (int *)*piVar11;
            facePtr = piVar11;
          }
          piVar11 = piVar7;
        } while (*(char *)((int)piVar7 + 0xd) == '\0');
        if ((facePtr == edgeMap) || ((int)local_14 < facePtr[4])) goto LAB_0066b805;
        edgeNode = facePtr;
        ppiVar8 = &edgeNode;
      }
      else {
LAB_0066b805:
        edgeKeyA = edgeMap;
        ppiVar8 = &edgeKeyA;
      }
      if (*ppiVar8 == edgeMap) break;
      facePtr = std_map_operator_667a90(&edgeMap,(int *)&local_14);
      piVar11 = *(int **)*facePtr;
      faceOffset = (int *)piVar11[2];
      if (piVar11 != (int *)*facePtr) {
        *(int *)piVar11[1] = *piVar11;
        *(int *)(*piVar11 + 4) = piVar11[1];
        operator_delete(piVar11);
      }
      if (facePtr[1] == 0) {
        indices = (undefined4 *)std_map_equal_range(&edgeMap,local_74,(int *)&local_14);
        Sprite_map_erase_range(&edgeMap,&local_3c,(int *)*indices,(int *)indices[1]);
      }
      vertEnd = *(int *)((int)local_1c + 0x8dc);
      ppiVar8 = *(int ***)(vertEnd + -8);
      if ((&local_14 < ppiVar8) && (ppiVar3 = *(int ***)(vertEnd + -0xc), ppiVar3 <= &local_14)) {
        ppiVar4 = *(int ***)(vertEnd + -4);
        if ((ppiVar8 == ppiVar4) && ((int)ppiVar4 - (int)ppiVar8 >> 2 == 0)) {
          vertBegin = (int)ppiVar8 - (int)ppiVar3 >> 2;
          if (vertBegin == 0x3fffffff) {
LAB_0066b97d:
            std::_Xlength_error("vector<T> too long");
          }
          edgeKeyB = (int *)(vertBegin + 1);
          indexCount = (int)ppiVar4 - (int)ppiVar3 >> 2;
          if (0x3fffffff - (indexCount >> 1) < indexCount) {
            faceIdx = (int *)0x0;
          }
          else {
            faceIdx = (int *)(indexCount + (indexCount >> 1));
          }
          if (faceIdx < edgeKeyB) {
            faceIdx = edgeKeyB;
          }
          std_vector_grow_realloc_stride4((void *)(vertEnd + -0xc),(uint)faceIdx);
        }
        if (*(undefined4 **)(vertEnd + -8) != (undefined4 *)0x0) {
          **(undefined4 **)(vertEnd + -8) =
               *(undefined4 *)(*(int *)(vertEnd + -0xc) + ((int)&local_14 - (int)ppiVar3 >> 2) * 4);
        }
      }
      else {
        ppiVar3 = *(int ***)(vertEnd + -4);
        if ((ppiVar8 == ppiVar3) && ((int)ppiVar3 - (int)ppiVar8 >> 2 == 0)) {
          vertBegin = (int)ppiVar8 - *(int *)(vertEnd + -0xc) >> 2;
          if (vertBegin == 0x3fffffff) goto LAB_0066b97d;
          edgeKeyB = (int *)(vertBegin + 1);
          indexCount = (int)ppiVar3 - *(int *)(vertEnd + -0xc) >> 2;
          if (0x3fffffff - (indexCount >> 1) < indexCount) {
            piVar11 = (int *)0x0;
          }
          else {
            piVar11 = (int *)(indexCount + (indexCount >> 1));
          }
          if (piVar11 < edgeKeyB) {
            piVar11 = edgeKeyB;
          }
          std_vector_grow_realloc_stride4((void *)(vertEnd + -0xc),(uint)piVar11);
        }
        if (*(undefined4 **)(vertEnd + -8) != (undefined4 *)0x0) {
          **(undefined4 **)(vertEnd + -8) = faceIdx;
        }
      }
      *(int *)(vertEnd + -8) = *(int *)(vertEnd + -8) + 4;
      local_14 = faceOffset;
    } while (faceOffset != faceIdx2);
  } while( true );
}




