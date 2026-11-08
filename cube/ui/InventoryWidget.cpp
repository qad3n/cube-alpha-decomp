// InventoryWidget (ui) — cube. 6 functions. Bodies = Ghidra pseudo-C.
#include "InventoryWidget.h"

/* [AUDIT] proposed: InventoryWidget_dispatchEvent  (confidence: high)
 * purpose: Recursively walks child widgets, matches focus (u16string_compare) and fires a MemberFunctionConnection callback
 * vars: 0x40=focus; 0x2c=children list
 */
/* Global::InventoryWidget_dispatchEvent @ 004c1a10 */

void __thiscall
InventoryWidget_dispatchEvent(void *this,ushort *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int cmp;
  ushort *puVar2;
  int *pChild;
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
      plasma::Widget::MemberFunctionConnection<cube::InventoryWidget>::ctor_0
                (*(MemberFunctionConnection<cube::InventoryWidget> **)((int)this + 0x40),param_2,
                 param_3,param_4,param_5,param_6,1);
    }
  }
  pChild = (int *)**(int **)((int)this + 0x2c);
  if (pChild != *(int **)((int)this + 0x2c)) {
    do {
      InventoryWidget_dispatchEvent((void *)pChild[2],param_1,param_2,param_3,param_4,param_5,param_6);
      pChild = (int *)*pChild;
    } while (pChild != (int *)*(int *)((int)this + 0x2c));
  }
  return;
}




/* plasma::Widget::MemberFunctionConnection<cube::InventoryWidget>::ctor_0 @ 004c1a90 */

void __thiscall
plasma::Widget::MemberFunctionConnection<cube::InventoryWidget>::ctor_0
          (MemberFunctionConnection<cube::InventoryWidget> *this,int param_1,undefined4 param_2,
          undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *pChild;
  undefined4 *puVar4;
  int *pList;
  undefined4 local_18;
  MemberFunctionConnection<cube::InventoryWidget> *local_14;
  void *savedExcList;
  undefined1 *ehHandler;
  undefined4 ehState;
  
  ehState = 0xffffffff;
  ehHandler = &LAB_006e1e48;
  savedExcList = ExceptionList;
  ExceptionList = &savedExcList;
  local_14 = this;
  pChild = rbtree_findOrInsert_intKey(this + 0x150,&param_1);
  if ((void *)*pChild != (void *)0x0) {
    operator_delete((void *)*pChild);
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
  *pChild = (int)puVar4;
  if ((char)param_5 != '\0') {
    tree_clear(local_14,&pList);
    ehState = 0;
    pChild = (int *)*pList;
    if (pChild != pList) {
      do {
        ctor_0((MemberFunctionConnection<cube::InventoryWidget> *)pChild[2],param_1,uVar1,param_3,
               param_4,uVar2,param_6);
        pChild = (int *)*pChild;
      } while (pChild != pList);
    }
    pChild = (int *)*pList;
    *pList = (int)pList;
    pList[1] = (int)pList;
    local_18 = 0;
    if (pChild != pList) {
      operator_delete(pChild);
    }
    operator_delete(pList);
  }
  ExceptionList = savedExcList;
  return;
}




/* cube::InventoryWidget::ctor_0 @ 004c1bb0 */

undefined4 __thiscall
cube::InventoryWidget::ctor_0
          (InventoryWidget *this,int pGame,undefined4 param_2,uint param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float *__return_storage_ptr__;
  undefined4 uVar1;
  int pButton;
  void *pvVar3;
  undefined4 edxArg;
  undefined4 edxArg_00;
  undefined8 uVar4;
  void *local_44 [5];
  uint local_30;
  void *strBuf [4];
  undefined4 local_1c;
  uint local_18;
  float *local_14;
  void *savedExcList;
  undefined1 *ehHandler;
  undefined4 ehState;
  
  ehState = 0xffffffff;
  ehHandler = &LAB_006e7fb4;
  savedExcList = ExceptionList;
  __return_storage_ptr__ = (float *)(DAT_0076aa78 ^ (uint)&stack0xfffffffc);
  ExceptionList = &savedExcList;
  local_18 = 7;
  local_1c = 0;
  strBuf[0] = (void *)((uint)strBuf[0] & 0xffff0000);
  local_14 = __return_storage_ptr__;
  u16string_assignPtrLen(strBuf,&PTR_006fccac,0);
  ehState = 0;
  plasma::NamedObject::ctor_4
            ((NamedObject *)this,*(undefined4 *)(pGame + 0x800710),param_3,strBuf);
  ehState._0_1_ = 2;
  if (7 < local_18) {
    operator_delete(strBuf[0]);
  }
  *(undefined4 *)(this + 0x160) = 0;
  strBuf[0] = (void *)((uint)strBuf[0] & 0xffff0000);
  *(undefined4 *)(this + 0x168) = param_4;
  *(undefined4 *)(this + 0x16c) = param_8;
  *(undefined4 *)(this + 0x170) = param_5;
  *(undefined4 *)(this + 0x174) = param_6;
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(int *)(this + 0x164) = pGame;
  *(undefined4 *)(this + 0x178) = param_7;
  local_18 = 7;
  local_1c = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  uVar1 = list_buyNode_0c(0,0);
  *(undefined4 *)(this + 0x17c) = uVar1;
  *(undefined4 *)(this + 0x184) = 0xffffffff;
  *(undefined4 *)(this + 0x188) = 0xffffffff;
  *(undefined4 *)(this + 0x18c) = 0;
  *(undefined4 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x194) = param_2;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0;
  *(undefined4 *)(this + 0x1a0) = 0;
  ehState._0_1_ = 4;
  *(undefined4 *)(this + 0x1a4) = 1;
  *(undefined4 *)(this + 0x1a8) = 0x28;
  *(undefined4 *)(this + 0x1ac) = 0x28;
  *(undefined4 *)(this + 0x1b0) = 0xffffffff;
  *(undefined4 *)(this + 0x1b4) = 0;
  if (*(void **)(this + 0x16c) != (void *)0x0) {
    pButton = Node_clone_subtree_v2(*(void **)(this + 0x16c),param_3);
    *(int *)(this + 0x16c) = pButton;
    pvVar3 = (void *)(**(code **)(**(int **)(pButton + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x16c),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x16c) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x16c),pvVar3);
    *(undefined4 *)
     (*(int *)(*(int *)(*(int *)(this + 0x16c) + 0x3c) + 0x94) +
     *(int *)(*(int *)(*(int *)(this + 0x16c) + 0x3c) + 0x68) * 4) = 0;
  }
  if (*(void **)(this + 0x170) != (void *)0x0) {
    pButton = Node_clone_subtree_v2(*(void **)(this + 0x170),param_3);
    *(int *)(this + 0x170) = pButton;
    pvVar3 = (void *)(**(code **)(**(int **)(pButton + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x170),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x170) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x170),pvVar3);
    u16string_assignCStr(strBuf,L"upbutton");
    ehState._0_1_ = 5;
    InventoryWidget_dispatchEvent(*(void **)(this + 0x170),(ushort *)strBuf,2,this,GameController_decrement_tab_value,0,1);
    ehState._0_1_ = 4;
    if (7 < local_18) {
      operator_delete(strBuf[0]);
    }
  }
  if (*(void **)(this + 0x174) != (void *)0x0) {
    pButton = Node_clone_subtree_v2(*(void **)(this + 0x174),param_3);
    *(int *)(this + 0x174) = pButton;
    pvVar3 = (void *)(**(code **)(**(int **)(pButton + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x174),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x174) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x174),pvVar3);
    u16string_assignCStr(strBuf,L"downbutton");
    ehState._0_1_ = 6;
    InventoryWidget_dispatchEvent(*(void **)(this + 0x174),(ushort *)strBuf,2,this,GameController_increment_tab_value,0,1);
    ehState._0_1_ = 4;
    if (7 < local_18) {
      operator_delete(strBuf[0]);
    }
  }
  if (*(void **)(this + 0x178) != (void *)0x0) {
    pButton = Node_clone_subtree_v2(*(void **)(this + 0x178),param_3);
    *(int *)(this + 0x178) = pButton;
    pvVar3 = (void *)(**(code **)(**(int **)(pButton + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x178),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x178) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x178),pvVar3);
    u16string_assignCStr(local_44,L"scrollbutton");
    ehState._0_1_ = 7;
    InventoryWidget_dispatchEvent(*(void **)(this + 0x178),(ushort *)local_44,0xc,this,GameController_set_slider_from_mouse,0,1);
    ehState._0_1_ = 4;
    if (7 < local_30) {
      operator_delete(local_44[0]);
    }
  }
  if (*(int *)(this + 0x168) != 0) {
    Widget_measureGuarded(*(void **)(*(int *)(this + 0x168) + 0x40),__return_storage_ptr__);
    uVar1 = float_to_uint64_round_guarded(edxArg);
    *(undefined4 *)(this + 0x1a8) = uVar1;
    Widget_measure(*(void **)(*(int *)(this + 0x168) + 0x40),__return_storage_ptr__);
    uVar1 = float_to_uint64_round_guarded(edxArg_00);
    *(undefined4 *)(this + 0x1ac) = uVar1;
  }
  ExceptionList = savedExcList;
  uVar4 = __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return (int)uVar4;
}




/* [AUDIT] proposed: InventoryWidget_dtor  (confidence: high)
 * purpose: Destructor: frees buffer at +0x198 and intrusive list at +0x17c
 * vars: offsets 0x198,0x17c
 */
/* Global::InventoryWidget_dtor @ 004c1f80 */

void __thiscall InventoryWidget_dtor(void *this)

{
  undefined4 *pList;
  void *pFirst;
  
  if (*(void **)((int)this + 0x198) != (void *)0x0) {
    operator_delete(*(void **)((int)this + 0x198));
  }
  pList = *(undefined4 **)((int)this + 0x17c);
  pFirst = (void *)*pList;
  *pList = pList;
  *(int *)(*(int *)((int)this + 0x17c) + 4) = *(int *)((int)this + 0x17c);
  *(undefined4 *)((int)this + 0x180) = 0;
  if (pFirst != *(void **)((int)this + 0x17c)) {
    operator_delete(pFirst);
  }
  operator_delete(*(void **)((int)this + 0x17c));
}




/* cube::InventoryWidget::vfunc_0 @ 004c2010 */

InventoryWidget * __thiscall cube::InventoryWidget::vfunc_0(InventoryWidget *this,byte flags)

{
  InventoryWidget_dtor();
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* cube::InventoryWidget::vfunc_10 @ 004c5d50 */

void __thiscall cube::InventoryWidget::vfunc_10(InventoryWidget *this)

{
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 *pList;
  int iVar7;
  void *pvVar8;
  void *pvVar9;
  int *pNode;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float extraout_ST0_02;
  float extraout_ST0_03;
  undefined4 uVar11;
  undefined4 uVar12;
  int count;
  int col;
  void *savedExcList;
  undefined1 *ehHandler;
  undefined4 ehState;
  
  ehState = 0xffffffff;
  ehHandler = &LAB_006e2bd8;
  savedExcList = ExceptionList;
  pfVar3 = (float *)(DAT_0076aa78 ^ (uint)&stack0xfffffffc);
  if (*(int *)(this + 0x168) == 0) {
    return;
  }
  ExceptionList = &savedExcList;
  InventoryWidget_updateScroll(this);
  Widget_measureGuarded(this,pfVar3);
  iVar4 = (int)(((float)extraout_ST0 - 10.0f) / (float)(*(int *)(this + 0x1a8) + 5));
  Widget_measure(this,pfVar3);
  iVar5 = (int)(((float)extraout_ST0_00 - 40.0f) / (float)(*(int *)(this + 0x1ac) + 5));
  count = 0;
  pList = (undefined4 *)list_buyNode_0c(0,0);
  ehState = 0;
  piVar1 = *(int **)(*(int *)(*(int *)(this + 0x148) + 0x28) + 0x2c);
  pNode = (int *)*piVar1;
  if (pNode != piVar1) {
    do {
      if (*(int *)(pNode[2] + 0x34) == *(int *)(*(int *)(this + 0x168) + 0x34)) {
        iVar7 = IntMap_SetScalar(pList,pList[1],pNode + 2);
        if (count == 0x15555554) {
          std::_Xlength_error("list<T> too long");
        }
        pList[1] = iVar7;
        count = count + 1;
        **(int **)(iVar7 + 4) = iVar7;
      }
      pNode = (int *)*pNode;
    } while (pNode != (int *)*(int *)(*(int *)(*(int *)(this + 0x148) + 0x28) + 0x2c));
  }
  for (puVar2 = (undefined4 *)*pList; puVar2 != pList; puVar2 = (undefined4 *)*puVar2) {
    Node_destroy_and_unregister(*(void **)(this + 4),(undefined4 *)puVar2[2]);
  }
  col = 0;
  if (0 < iVar4) {
    do {
      iVar7 = 0;
      if (0 < iVar5) {
        do {
          pvVar8 = (void *)Node_clone_subtree_v2(*(void **)(this + 0x168),0);
          pvVar9 = (void *)(**(code **)(**(int **)((int)pvVar8 + 0x38) + 8))();
          Node_set_style_slot(pvVar8,pvVar9);
          Node_detach_or_remove_child(*(void **)(*(int *)(this + 0x148) + 0x28),(int)pvVar8,*(int *)(this + 0x148))
          ;
          Widget_setScroll(*(void **)((int)pvVar8 + 0x40),
                       (float)((*(int *)(this + 0x1a8) + 5) * col + 10),
                       (float)((*(int *)(this + 0x1ac) + 5) * iVar7 + 0x28),1);
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar5);
      }
      col = col + 1;
    } while (col < iVar4);
  }
  iVar5 = *(int *)(this + 0x16c);
  if (iVar5 != 0) {
    if (*(int *)(this + 0x1b4) < *(int *)(this + 0x19c) - *(int *)(this + 0x198) >> 2) {
      Widget_setScroll(*(void **)(iVar5 + 0x40),0x41200000,0x41200000,1);
      *(undefined4 *)
       (*(int *)(*(int *)(*(int *)(this + 0x16c) + 0x3c) + 0x94) +
       *(int *)(*(int *)(*(int *)(this + 0x16c) + 0x3c) + 0x68) * 4) = 1;
      iVar5 = *(int *)(this + 400) -
              *(int *)(*(int *)(this + 0x198) + *(int *)(this + 0x1b4) * 4) * iVar4;
      Widget_setScroll(*(void **)(*(int *)(this + 0x16c) + 0x40),
                   (float)((*(int *)(this + 0x1a8) + 5) * (iVar5 % iVar4) + 10),
                   (float)((*(int *)(this + 0x1ac) + 5) * (iVar5 / iVar4) + 0x28),1);
    }
    else {
      *(undefined4 *)
       (*(int *)(*(int *)(iVar5 + 0x3c) + 0x94) + *(int *)(*(int *)(iVar5 + 0x3c) + 0x68) * 4) = 0;
    }
  }
  if (*(int *)(this + 0x170) != 0) {
    pvVar8 = *(void **)(*(int *)(this + 0x170) + 0x40);
    uVar12 = 1;
    uVar11 = 0x41200000;
    Widget_measureGuarded(this,(float *)0x41200000);
    Widget_setScroll(pvVar8,(float)extraout_ST0_01 - 30.0f,uVar11,uVar12);
  }
  if (*(int *)(this + 0x174) != 0) {
    pvVar8 = *(void **)(*(int *)(this + 0x174) + 0x40);
    uVar11 = 1;
    Widget_measure(this,(float *)0x1);
    pfVar3 = (float *)((float)extraout_ST0_02 - 30.0f);
    Widget_measureGuarded(this,pfVar3);
    Widget_setScroll(pvVar8,(float)extraout_ST0_03 - 30.0f,pfVar3,uVar11);
  }
  InventoryWidget_drawScrollbar(this);
  puVar2 = (undefined4 *)*pList;
  *pList = pList;
  pList[1] = pList;
  if (puVar2 != pList) {
    operator_delete(puVar2);
  }
  operator_delete(pList);
}




