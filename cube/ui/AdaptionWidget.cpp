// AdaptionWidget (ui) — cube. 51 functions. Bodies = Ghidra pseudo-C.
#include "AdaptionWidget.h"

/* cube::AdaptionWidget::ctor_0 @ 0040ecd0 */

AdaptionWidget * __thiscall
cube::AdaptionWidget::ctor_0
          (AdaptionWidget *this,undefined4 param_1,uint param_2,undefined4 param_3,int param_4,
          undefined4 param_5)

{
  uint uVar1;
  int iconObj;
  void *pvVar3;
  void *nameBuf [4];
  undefined4 nameCap;
  uint nameSize;
  AdaptionWidget *local_14;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006e1a90;
  savedExceptionList = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &savedExceptionList;
  nameSize = 7;
  nameCap = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  local_14 = this;
  u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
  trylevel = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,nameBuf);
  trylevel = CONCAT31(trylevel._1_3_,2);
  if (7 < nameSize) {
    operator_delete(nameBuf[0]);
  }
  *(undefined4 *)(this + 0x160) = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x164) = 0xffffffff;
  *(undefined4 *)(this + 0x168) = 0xffffffff;
  *(undefined4 *)(this + 0x16c) = param_3;
  nameSize = 7;
  nameCap = 0;
  *(int *)(this + 0x170) = param_4;
  *(undefined4 *)(this + 0x174) = param_5;
  if (param_4 != 0) {
    iconObj = Node_clone_subtree_v2((void *)param_4,param_2);
    *(int *)(this + 0x170) = iconObj;
    pvVar3 = (void *)(**(code **)(**(int **)(iconObj + 0x38) + 8))(uVar1);
    Node_set_style_slot(*(void **)(this + 0x170),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x170) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x170),pvVar3);
  }
  if (*(void **)(this + 0x174) != (void *)0x0) {
    iconObj = Node_clone_subtree_v2(*(void **)(this + 0x174),param_2);
    *(int *)(this + 0x174) = iconObj;
    pvVar3 = (void *)(**(code **)(**(int **)(iconObj + 0x38) + 8))();
    Node_set_style_slot(*(void **)(this + 0x174),pvVar3);
    pvVar3 = (void *)(**(code **)(**(int **)(*(int *)(this + 0x174) + 0x3c) + 8))();
    Node_set_font_slot(*(void **)(this + 0x174),pvVar3);
  }
  ExceptionList = savedExceptionList;
  return this;
}




/* cube::AdaptionWidget::vfunc_1_0040f8f0 @ 0040f8f0 */

void __thiscall cube::AdaptionWidget::vfunc_1_0040f8f0(AdaptionWidget *this)

{
  int iVar1;
  void *pvVar2;
  void *this_00;
  char cVar3;
  float *__return_storage_ptr__;
  char *pcVar4;
  undefined8 *puVar5;
  basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_> *pbVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  int extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  int extraout_EDX_02;
  int extraout_EDX_03;
  int extraout_EDX_04;
  int iVar10;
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
  double dVar11;
  float *__return_storage_ptr___00;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float *pfVar19;
  AdaptionWidget *pAVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  float fVar24;
  float fVar25;
  int iStack_454;
  undefined **local_450 [4];
  undefined *local_440 [2];
  undefined **local_438 [3];
  undefined4 *local_42c;
  undefined4 local_400;
  uint local_3fc;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_3e8 [72];
  char *local_3a0;
  float *local_39c;
  float screenY;
  AdaptionWidget *local_394;
  float *coinPtr;
  undefined1 local_38c [16];
  undefined2 local_37c;
  void *local_274 [5];
  uint local_260;
  void *local_25c [4];
  undefined4 local_24c;
  uint local_248;
  float local_244 [8];
  void *local_224 [2];
  float local_21c [3];
  uint local_210;
  float local_20c [8];
  undefined4 local_1ec;
  undefined4 local_1e4;
  undefined4 local_1e0;
  uint local_1dc;
  uint local_1d8;
  undefined8 local_1d4 [32];
  undefined8 local_d4 [24];
  float *local_14;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006e1c1e;
  savedExceptionList = ExceptionList;
  __return_storage_ptr__ = (float *)(DAT_0076aa78 ^ (uint)&stack0xfffffffc);
  ExceptionList = &savedExceptionList;
  coinPtr = (float *)0x0;
  local_394 = this;
  local_14 = __return_storage_ptr__;
  pcVar4 = getTargetEntity(this);
  local_3a0 = pcVar4;
  if (pcVar4 == (char *)0x0) {
    *(undefined4 *)
     (*(int *)(*(int *)(*(int *)(this + 0x174) + 0x3c) + 0x94) +
     *(int *)(*(int *)(*(int *)(this + 0x174) + 0x3c) + 0x68) * 4) = 0;
  }
  else {
    iVar9 = *(int *)(this + 0x148);
    iVar10 = *(int *)(*(int *)(iVar9 + 0x38) + 0x170);
    iVar1 = *(int *)(*(int *)(iVar9 + 0x38) + 0x19c);
    fVar24 = *(float *)(iVar1 + 4 + iVar10 * 8);
    fVar25 = *(float *)(iVar1 + iVar10 * 8);
    screenY = 1.0 / (fVar25 * *(float *)(iVar9 + 0x54) + fVar24 * *(float *)(iVar9 + 100) +
                      *(float *)(iVar9 + 0x84));
    local_244[3] = screenY *
                   (fVar25 * *(float *)(iVar9 + 0x48) + fVar24 * *(float *)(iVar9 + 0x58) +
                   *(float *)(iVar9 + 0x78));
    screenY = screenY *
                (fVar24 * *(float *)(iVar9 + 0x5c) + fVar25 * *(float *)(iVar9 + 0x4c) +
                *(float *)(iVar9 + 0x7c));
    uVar12 = GameController_item_icon_id((void *)(*(int *)(this + 0x16c) + 0x300),pcVar4);
    if ((int)uVar12 != 0) {
      (**(code **)(**(int **)(*(int *)(this + 0x16c) + 0x134) + 0xe4))
                (*(int **)(*(int *)(this + 0x16c) + 0x134),7,1);
      local_20c[0] = 0.0;
      local_20c[1] = 0.0;
      local_20c[2] = 0.0;
      local_20c[3] = 0.0;
      local_20c[5] = 0.0;
      local_20c[6] = 0.0;
      local_20c[7] = 0.0;
      puVar5 = local_d4;
      puVar8 = local_1d4;
      iVar9 = 0x10;
      do {
        *puVar8 = 0;
        *puVar5 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar5 + 1) = 0;
        puVar8 = puVar8 + 2;
        puVar5 = (undefined8 *)((int)puVar5 + 0xc);
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      render_bindNodeTransformA(*(void **)(*(int *)(this + 0x16c) + 0x800580));
      render_uploadBoneMatrices(*(void **)(*(int *)(this + 0x16c) + 0x800580),local_1d4,(int)local_d4);
      local_20c[4] = 1.0;
      local_20c[5] = 1.0;
      local_20c[6] = 1.0;
      local_20c[7] = 1.0;
      render_setUniform30(*(void **)(*(int *)(this + 0x16c) + 0x800580),local_20c + 4);
      local_39c = (float *)(*(int *)(this + 0x16c) + 0x800a1c);
      iVar9 = AdaptionWidget_getContentSize(*(void **)(*(int *)(this + 0x170) + 0x40),local_20c + 2);
      pAVar20 = local_394;
      pvVar2 = *(void **)(*(int *)(local_394 + 0x170) + 0x40);
      coinPtr = (float *)AdaptionWidget_getContentSize(pvVar2,local_20c + 6);
      this_00 = *(void **)(*(int *)(pAVar20 + 0x170) + 0x40);
      fVar25 = 0.0;
      fVar24 = 0.06;
      pcVar4 = local_3a0;
      Widget_measure(pvVar2,local_39c);
      __return_storage_ptr___00 =
           (float *)((float)extraout_ST0 * 0.5 + *(float *)(iVar9 + 4) + screenY);
      pfVar23 = local_39c;
      local_39c = (float *)(float)extraout_ST0;
      Widget_measureGuarded(this_00,__return_storage_ptr___00);
      this = local_394;
      screenY = (float)extraout_ST0_00;
      drawBillboardModelRotated(*(void **)(local_394 + 0x16c),screenY * 0.5 + local_244[3] + *coinPtr,
                   (float)__return_storage_ptr___00,(float *)pfVar23,fVar24,pcVar4,fVar25);
      pcVar4 = local_3a0;
    }
    (**(code **)(**(int **)(*(int *)(this + 0x16c) + 0x134) + 0xe4))
              (*(int **)(*(int *)(this + 0x16c) + 0x134),7,0);
    cube::GameController::drawItemTooltip
              (*(basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> **)
                (this + 0x16c),pcVar4,0xf,0xb4,0x3f800000,300,1,0,0);
    uVar12 = entityState_copy(local_38c,pcVar4);
    uVar18 = 0;
    uVar17 = 0;
    local_37c = *(undefined2 *)(*(int *)(*(int *)(this + 0x16c) + 0x8006d0) + 400);
    uVar16 = 0;
    uVar15 = 300;
    uVar14 = 0x3f800000;
    uVar13 = 0xb4;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar12 >> 0x20),0xb4);
    coinPtr = (float *)(float)extraout_ST0_01;
    cube::GameController::drawItemTooltip
              (*(basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> **)
                (this + 0x16c),local_38c,(int)((float)coinPtr * 0.5 + 50.0),uVar13,uVar14,uVar15,
               uVar16,uVar17,uVar18);
    *(undefined4 *)
     (*(int *)(*(int *)(*(int *)(this + 0x174) + 0x3c) + 0x94) +
     *(int *)(*(int *)(*(int *)(this + 0x174) + 0x3c) + 0x68) * 4) = 1;
  }
  local_450[0] = &PTR_006fcd00;
  local_440[0] = &DAT_006fcd08;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (local_3e8);
  trylevel = 0;
  coinPtr = (float *)0x1;
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_iostream<wchar_t,std::char_traits<wchar_t>_>
            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_450,
             (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438);
  trylevel = 1;
  *(undefined ***)((int)local_450 + (int)local_450[0][1]) =
       std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  *(undefined **)((int)&iStack_454 + (int)local_450[0][1]) = local_450[0][1] + -0x68;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438);
  local_438[0] = std::basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                 vftable;
  local_400 = 0;
  local_3fc = 0;
  trylevel = 3;
  wostream_insertWide(local_440,L"Adaption");
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec._2_2_ << 0x10);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 4;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_224);
  trylevel._0_1_ = 5;
  local_20c[4] = 0.0;
  local_20c[5] = 0.0;
  local_20c[6] = 0.0;
  local_20c[7] = 0.0;
  local_20c[0] = 0.0;
  local_20c[1] = 0.0;
  local_20c[2] = 0.0;
  local_20c[3] = 1.0;
  local_244[0] = 1.0;
  local_244[1] = 1.0;
  local_244[2] = 1.0;
  local_244[3] = 1.0;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar12,0,0,0x41700000,
               0x41c80000,0x41400000,0x40400000,local_244,local_20c,local_20c + 4,0,0xbf800000,1);
  if (7 < local_210) {
    operator_delete(local_224[0]);
  }
  local_210 = 7;
  local_21c[2] = 0.0;
  local_224[0] = (void *)((uint)local_224[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 6;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_224);
  local_20c[4] = 0.0;
  local_20c[5] = 0.0;
  local_20c[6] = 0.0;
  local_20c[7] = 0.0;
  local_20c[0] = 0.0;
  local_20c[1] = 0.0;
  local_20c[2] = 0.0;
  local_20c[3] = 0.0;
  local_244[0] = 1.0;
  local_244[1] = 1.0;
  local_244[2] = 1.0;
  local_244[3] = 1.0;
  trylevel._0_1_ = 7;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar12,0,0,0x41700000,
               0x41c80000,0x41400000,0,local_244,local_20c,local_20c + 4,0,0xbf800000,1);
  if (7 < local_210) {
    operator_delete(local_224[0]);
  }
  local_210 = 7;
  local_21c[2] = 0.0;
  local_224[0] = (void *)((uint)local_224[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,&PTR_006fccac,0);
  trylevel._0_1_ = 8;
  if ((local_3fc & 1) != 0) {
    operator_delete((void *)*local_42c);
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438,(wchar_t *)0x0,
             (wchar_t *)0x0,(wchar_t *)0x0);
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438,(wchar_t *)0x0,
             (wchar_t *)0x0);
  local_3fc = local_3fc & 0xfffffffe;
  puVar7 = &local_1ec;
  if (7 < local_1d8) {
    puVar7 = local_1ec;
  }
  local_400 = 0;
  strstreambuf_init(local_438,puVar7,local_1dc,local_3fc);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  wostream_insertNarrow(local_440,"Adapt");
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 9;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_224);
  uVar17 = 1;
  local_20c[4] = 0.0;
  uVar16 = 0xbf800000;
  uVar15 = 1;
  local_20c[5] = 0.0;
  local_20c[6] = 0.0;
  local_20c[7] = 0.0;
  local_20c[0] = 0.0;
  local_20c[1] = 0.0;
  local_20c[2] = 0.0;
  local_20c[3] = 1.0;
  local_244[0] = 1.0;
  local_244[1] = 1.0;
  local_244[2] = 1.0;
  local_244[3] = 1.0;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  pfVar21 = local_20c + 4;
  pfVar22 = local_20c;
  pfVar19 = local_244;
  uVar14 = 0x40400000;
  trylevel._0_1_ = 10;
  uVar13 = 0x41400000;
  lib_fn_627ce0((float *)0x41400000);
  coinPtr = (float *)(float)extraout_ST0_02;
  fVar24 = (float)coinPtr - 20.0;
  lib_fn_627d50((float *)this,extraout_EDX,fVar24);
  coinPtr = (float *)(float)extraout_ST0_03;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar12,0,0,(float)coinPtr / 3.0,fVar24,uVar13,uVar14,pfVar19
               ,pfVar22,pfVar21,uVar15,uVar16,uVar17);
  if (7 < local_210) {
    operator_delete(local_224[0]);
  }
  local_210 = 7;
  local_21c[2] = 0.0;
  local_224[0] = (void *)((uint)local_224[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  if (local_3a0 == (char *)0x0) {
    local_20c[4] = 0.7;
    local_20c[5] = 0.7;
    local_20c[6] = 0.7;
    local_20c[7] = 1.0;
    local_394 = (AdaptionWidget *)(local_20c + 4);
  }
  else {
    cVar3 = proximityCheck(this);
    local_20c[1] = 1.0;
    local_20c[2] = 1.0;
    local_20c[3] = 1.0;
    local_20c[0] = 0.0;
    if (cVar3 == '\0') {
      local_20c[0] = 1.0;
    }
    local_244[0] = local_20c[0];
    local_244[1] = 1.0;
    local_244[2] = 1.0;
    local_244[3] = 1.0;
    local_394 = (AdaptionWidget *)local_244;
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 0xb;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
  uVar17 = 1;
  local_244[4] = 0.0;
  uVar16 = 0xbf800000;
  uVar15 = 1;
  local_244[5] = 0.0;
  local_244[6] = 0.0;
  local_244[7] = 0.0;
  local_21c[0] = 0.0;
  local_21c[1] = 0.0;
  local_21c[2] = 0.0;
  local_210 = 0;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  pfVar22 = local_244 + 4;
  pfVar19 = local_21c;
  trylevel._0_1_ = 0xc;
  uVar14 = 0;
  uVar13 = 0x41400000;
  pAVar20 = local_394;
  lib_fn_627ce0((float *)0x41400000);
  coinPtr = (float *)(float)extraout_ST0_04;
  fVar24 = (float)coinPtr - 20.0;
  lib_fn_627d50((float *)this,extraout_EDX_00,fVar24);
  coinPtr = (float *)(float)extraout_ST0_05;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar12,0,0,(float)coinPtr / 3.0,fVar24,uVar13,uVar14,pAVar20
               ,pfVar19,pfVar22,uVar15,uVar16,uVar17);
  if (7 < local_248) {
    operator_delete(local_25c[0]);
  }
  local_248 = 7;
  local_24c = 0;
  local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,&PTR_006fccac,0);
  trylevel._0_1_ = 0xd;
  if ((local_3fc & 1) != 0) {
    operator_delete((void *)*local_42c);
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438,(wchar_t *)0x0,
             (wchar_t *)0x0,(wchar_t *)0x0);
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438,(wchar_t *)0x0,
             (wchar_t *)0x0);
  local_3fc = local_3fc & 0xfffffffe;
  puVar7 = &local_1ec;
  if (7 < local_1d8) {
    puVar7 = local_1ec;
  }
  local_400 = 0;
  strstreambuf_init(local_438,puVar7,local_1dc,local_3fc);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  wostream_insertNarrow(local_440,"Goodbye!");
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 0xe;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
  uVar17 = 1;
  local_21c[0] = 0.0;
  uVar16 = 0xbf800000;
  uVar15 = 1;
  local_21c[1] = 0.0;
  local_21c[2] = 0.0;
  local_210 = 0;
  local_244[4] = 0.0;
  local_244[5] = 0.0;
  local_244[6] = 0.0;
  local_244[7] = 1.0;
  local_20c[4] = 1.0;
  local_20c[5] = 1.0;
  local_20c[6] = 1.0;
  local_20c[7] = 1.0;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  pfVar22 = local_21c;
  pfVar19 = local_244 + 4;
  pfVar21 = local_20c + 4;
  uVar14 = 0x40400000;
  trylevel._0_1_ = 0xf;
  uVar13 = 0x41400000;
  lib_fn_627ce0((float *)0x41400000);
  coinPtr = (float *)(float)extraout_ST0_06;
  fVar24 = (float)coinPtr - 20.0;
  lib_fn_627d50((float *)this,extraout_EDX_01,fVar24);
  coinPtr = (float *)(float)extraout_ST0_07;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar12,0,0,((float)coinPtr * 2.0) / 3.0,fVar24,uVar13,uVar14
               ,pfVar21,pfVar19,pfVar22,uVar15,uVar16,uVar17);
  if (7 < local_248) {
    operator_delete(local_25c[0]);
  }
  local_248 = 7;
  local_24c = 0;
  local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
  trylevel = CONCAT31(trylevel._1_3_,3);
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  Widget_computeBoundsFloat(this,local_244 + 2);
  lib_fn_627ce0(__return_storage_ptr__);
  coinPtr = (float *)(float)extraout_ST0_08;
  if ((float)coinPtr - 30.0 < local_244[3]) {
    lib_fn_627ce0(__return_storage_ptr__);
    coinPtr = (float *)(float)extraout_ST0_09;
    if (local_244[3] < (float)coinPtr) {
      lib_fn_627d50((float *)this,extraout_EDX_02,__return_storage_ptr__);
      coinPtr = (float *)(float)extraout_ST0_10;
      if ((float)coinPtr * 0.5 < local_244[2]) {
        lib_fn_627d50((float *)this,extraout_EDX_03,__return_storage_ptr__);
        coinPtr = (float *)(float)extraout_ST0_11;
        if (local_244[2] < (float)coinPtr) {
          local_21c[0] = 0.0;
          local_21c[1] = 1.0;
          local_21c[2] = 1.0;
          local_210 = 0x3f800000;
          local_394 = (AdaptionWidget *)local_21c;
          goto LAB_00410902;
        }
      }
    }
  }
  local_244[4] = 1.0;
  local_244[5] = 1.0;
  local_244[6] = 1.0;
  local_244[7] = 1.0;
  local_394 = (AdaptionWidget *)(local_244 + 4);
LAB_00410902:
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 0x10;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
  uVar17 = 1;
  local_20c[4] = 0.0;
  uVar16 = 0xbf800000;
  uVar15 = 1;
  local_20c[5] = 0.0;
  local_20c[6] = 0.0;
  local_20c[7] = 0.0;
  local_20c[0] = 0.0;
  local_20c[1] = 0.0;
  local_20c[2] = 0.0;
  local_20c[3] = 0.0;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  pfVar19 = local_20c + 4;
  pfVar22 = local_20c;
  trylevel._0_1_ = 0x11;
  uVar14 = 0;
  uVar13 = 0x41400000;
  pAVar20 = local_394;
  lib_fn_627ce0((float *)0x41400000);
  coinPtr = (float *)(float)extraout_ST0_12;
  fVar24 = (float)coinPtr - 20.0;
  lib_fn_627d50((float *)this,extraout_EDX_04,fVar24);
  coinPtr = (float *)(float)extraout_ST0_13;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar12,0,0,((float)coinPtr * 2.0) / 3.0,fVar24,uVar13,uVar14
               ,pAVar20,pfVar22,pfVar19,uVar15,uVar16,uVar17);
  if (7 < local_248) {
    operator_delete(local_25c[0]);
  }
  local_248 = 7;
  local_24c = 0;
  local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  lib_fn_627ce0(__return_storage_ptr__);
  coinPtr = (float *)(float)extraout_ST0_14;
  fVar24 = (float)coinPtr - 50.0;
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  local_244[3] = (float)(int)fVar24;
  u16string_assignPtrLen(&local_1ec,&PTR_006fccac,0);
  trylevel._0_1_ = 0x12;
  if ((local_3fc & 1) != 0) {
    operator_delete((void *)*local_42c);
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438,(wchar_t *)0x0,
             (wchar_t *)0x0,(wchar_t *)0x0);
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_438,(wchar_t *)0x0,
             (wchar_t *)0x0);
  local_3fc = local_3fc & 0xfffffffe;
  puVar7 = &local_1ec;
  if (7 < local_1d8) {
    puVar7 = local_1ec;
  }
  local_400 = 0;
  strstreambuf_init(local_438,puVar7,local_1dc,local_3fc);
  trylevel = CONCAT31(trylevel._1_3_,3);
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  pcVar4 = getTargetEntity(this);
  iVar9 = 0;
  fVar24 = (float)(int)fVar24;
  if (pcVar4 != (char *)0x0) {
    iVar10 = (int)*(short *)(pcVar4 + 0x10);
    coinPtr = *(float **)(*(int *)(this + 0x16c) + 0x8006d0);
    fVar24 = local_244[3];
    if (iVar10 < *(int *)((int)coinPtr + 400)) {
      dVar11 = libm_sse2_pow_precise
                         (2.0,(double)((float)(int)(((byte)pcVar4[0xc] - 1) + iVar10) * 0.25));
      do {
        iVar10 = iVar10 + 1;
        iVar9 = (int)((float)iVar9 + (float)dVar11 * 2.0);
        fVar24 = local_244[3];
      } while (iVar10 < *(int *)((int)coinPtr + 400));
    }
  }
  pcVar4 = " Platinum Coins ";
  pbVar6 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_440,iVar9);
  wostream_insertNarrow(pbVar6,pcVar4);
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  trylevel._0_1_ = 0x13;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
  local_21c[0] = 0.0;
  local_21c[1] = 0.0;
  local_21c[2] = 0.0;
  local_210 = 0;
  local_244[4] = 0.0;
  local_244[5] = 0.0;
  local_244[6] = 0.0;
  local_244[7] = 1.0;
  local_20c[4] = 1.0;
  local_20c[5] = 1.0;
  local_20c[6] = 1.0;
  local_20c[7] = 1.0;
  trylevel._0_1_ = 0x14;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar12,0,0,0x435c0000,
               (float)(int)fVar24,0x41200000,0x40200000,local_20c + 4,local_244 + 4,local_21c,2,
               0xbf800000,1);
  if (7 < local_248) {
    operator_delete(local_25c[0]);
  }
  local_248 = 7;
  local_24c = 0;
  local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  u16string_assignCStr(&local_1ec,L"resource1.dat");
  trylevel._0_1_ = 0x15;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
  local_21c[0] = 0.0;
  local_21c[1] = 0.0;
  local_21c[2] = 0.0;
  local_210 = 0;
  local_244[4] = 0.0;
  local_244[5] = 0.0;
  local_244[6] = 0.0;
  local_244[7] = 0.0;
  local_20c[4] = 0.5;
  local_20c[5] = 0.2;
  local_20c[6] = 1.0;
  local_20c[7] = 1.0;
  trylevel._0_1_ = 0x16;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar12,0,0,0x435c0000,
               (float)(int)fVar24,0x41200000,0,local_20c + 4,local_244 + 4,local_21c,2,0xbf800000,1)
  ;
  if (7 < local_248) {
    operator_delete(local_25c[0]);
  }
  local_248 = 7;
  local_24c = 0;
  local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  u16string_assignCStr(&local_1ec,(short *)&PTR_006fccac);
  trylevel._0_1_ = 0x17;
  strstreambuf_tidy(local_438);
  puVar7 = &local_1ec;
  if (7 < local_1d8) {
    puVar7 = local_1ec;
  }
  strstreambuf_init(local_438,puVar7,local_1dc,local_3fc);
  trylevel._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  wostream_insertNarrow(local_440,"COST:");
  u16string_assignCStr(&local_1ec,L"resource1.dat");
  trylevel._0_1_ = 0x18;
  uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
  local_21c[0] = 0.0;
  local_21c[1] = 0.0;
  local_21c[2] = 0.0;
  local_210 = 0;
  local_244[4] = 0.0;
  local_244[5] = 0.0;
  local_244[6] = 0.0;
  local_244[7] = 1.0;
  local_20c[4] = 1.0;
  local_20c[5] = 1.0;
  local_20c[6] = 1.0;
  local_20c[7] = 1.0;
  trylevel._0_1_ = 0x19;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar12,0,0,0x41700000,
               (float)(int)fVar24,0x41200000,0x40000000,local_20c + 4,local_244 + 4,local_21c,0,
               0xbf800000,1);
  if (7 < local_248) {
    operator_delete(local_25c[0]);
  }
  local_248 = 7;
  local_24c = 0;
  local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
  trylevel._0_1_ = 3;
  if (local_1d8 < 8) {
    u16string_assignCStr(local_274,L"resource1.dat");
    trylevel._0_1_ = 0x1a;
    uVar12 = u16_ostrstream_str_wrap(local_450,local_25c);
    local_21c[0] = 0.0;
    local_21c[1] = 0.0;
    local_21c[2] = 0.0;
    local_210 = 0;
    local_244[4] = 0.0;
    local_244[5] = 0.0;
    local_244[6] = 0.0;
    local_244[7] = 0.0;
    local_1e4 = 0x3f800000;
    local_1e0 = 0x3f800000;
    local_1dc = 0x3f800000;
    local_1d8 = 0x3f800000;
    trylevel = CONCAT31(trylevel._1_3_,0x1b);
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_274,(int)uVar12,0,0,0x41700000,
                 (float)(int)fVar24,0x41200000,0,&local_1e4,local_244 + 4,local_21c,0,0xbf800000,1);
    if (7 < local_248) {
      operator_delete(local_25c[0]);
    }
    local_248 = 7;
    local_24c = 0;
    local_25c[0] = (void *)((uint)local_25c[0] & 0xffff0000);
    if (local_260 < 8) {
      std::basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::ctor_18
                ((basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                 local_450);
      ExceptionList = savedExceptionList;
      __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
    operator_delete(local_274[0]);
  }
  operator_delete(local_1ec);
}




/* cube::AdaptionWidget::vfunc_4 @ 00411330 */

undefined1 cube::AdaptionWidget::vfunc_4(void)

{
  return 0;
}




/* cube::AdaptionWidget::vfunc_10 @ 00411410 */

void __thiscall cube::AdaptionWidget::vfunc_10(int edxArg,AdaptionWidget *this)

{
  void *pvVar1;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  undefined8 uVar2;
  float *__return_storage_ptr__;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (*(int *)(this + 0x170) != 0) {
    pvVar1 = *(void **)(*(int *)(this + 0x170) + 0x40);
    uVar3 = 1;
    __return_storage_ptr__ = (float *)0x42480000;
    lib_fn_627d50((float *)this,edxArg,0x42480000);
    Widget_measureGuarded(pvVar1,__return_storage_ptr__);
    uVar2 = Widget_setScroll(pvVar1,((float)extraout_ST0 - (float)extraout_ST0_00) * 0.5f,
                         __return_storage_ptr__,uVar3);
    edxArg = (int)((ulonglong)uVar2 >> 0x20);
  }
  if (*(int *)(this + 0x174) != 0) {
    pvVar1 = *(void **)(*(int *)(this + 0x174) + 0x40);
    uVar4 = 1;
    uVar3 = 0x43660000;
    lib_fn_627d50((float *)this,edxArg,0x43660000);
    Widget_setScroll(pvVar1,(float)extraout_ST0_01 * 0.5f - 10.0f,uVar3,uVar4);
  }
  return;
}




/* cube::AdaptionWidget::vfunc_6 @ 004114b0 */

void cube::AdaptionWidget::vfunc_6(void)

{
  return;
}




/* cube::AdaptionWidget::vfunc_0_00428a30 @ 00428a30 */

AdaptionWidget * __thiscall cube::AdaptionWidget::vfunc_0_00428a30(AdaptionWidget *this,byte deleteFlag)

{
  plasma::Widget::ctor_0();
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: Matrix4_Invert  (confidence: high)
 * purpose: Game/math: inverts a 4x4 float matrix via Gauss-Jordan elimination with partial pivoting (thiscall self)
 * vars: self=mat4; local_88 augmented 4x8
 */
/* Global::Matrix4_Invert @ 0058c440 */

void __thiscall Matrix4_Invert(void *this)

{
  float *pivotRow;
  float *row0;
  float *row1;
  float *row2;
  float *row3;
  float factor;
  float f0;
  float f1;
  float pivot;
  float augMatrix [32];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  augMatrix[1] = (float)*(undefined4 *)((int)this + 0x10);
  augMatrix[2] = (float)*(undefined4 *)((int)this + 0x20);
  augMatrix[3] = (float)*(undefined4 *)((int)this + 0x30);
  augMatrix[9] = (float)*(undefined4 *)((int)this + 0x14);
  augMatrix[10] = (float)*(undefined4 *)((int)this + 0x24);
  augMatrix[0xb] = (float)*(undefined4 *)((int)this + 0x34);
  augMatrix[0x11] = (float)*(undefined4 *)((int)this + 0x18);
  augMatrix[0x12] = (float)*(undefined4 *)((int)this + 0x28);
  augMatrix[0x13] = (float)*(undefined4 *)((int)this + 0x38);
  augMatrix[0x19] = (float)*(undefined4 *)((int)this + 0x1c);
  augMatrix[0x1a] = (float)*(undefined4 *)((int)this + 0x2c);
  augMatrix[0x1b] = (float)*(undefined4 *)((int)this + 0x3c);
  augMatrix[0x18] = *(float *)((int)this + 0xc);
  augMatrix[0] = *(float *)this;
  augMatrix[4] = 1.0;
  augMatrix[7] = 0.0;
  augMatrix[6] = 0.0;
  augMatrix[5] = 0.0;
  augMatrix[8] = *(float *)((int)this + 4);
  augMatrix[0xd] = 1.0;
  augMatrix[0xf] = 0.0;
  augMatrix[0xe] = 0.0;
  augMatrix[0xc] = 0.0;
  augMatrix[0x10] = *(float *)((int)this + 8);
  augMatrix[0x16] = 1.0;
  augMatrix[0x17] = 0.0;
  augMatrix[0x15] = 0.0;
  augMatrix[0x14] = 0.0;
  augMatrix[0x1f] = 1.0;
  augMatrix[0x1e] = 0.0;
  augMatrix[0x1d] = 0.0;
  augMatrix[0x1c] = 0.0;
  row0 = augMatrix + 0x10;
  row3 = augMatrix + 0x18;
  if (ABS(*(float *)((int)this + 8)) < ABS(*(float *)((int)this + 0xc))) {
    row0 = augMatrix + 0x18;
    row3 = augMatrix + 0x10;
  }
  row1 = row0;
  row2 = augMatrix + 8;
  if (ABS(*(float *)((int)this + 4)) < ABS(*row0)) {
    row1 = augMatrix + 8;
    row2 = row0;
  }
  pivotRow = augMatrix;
  row0 = row2;
  if (ABS(*(float *)this) < ABS(*row2)) {
    row0 = augMatrix;
    pivotRow = row2;
  }
  pivot = *pivotRow;
  if (pivot != 0.0) {
    f0 = *row0 / pivot;
    f1 = *row1 / pivot;
    factor = pivotRow[1];
    pivot = *row3 / pivot;
    row0[1] = row0[1] - factor * f0;
    row1[1] = row1[1] - factor * f1;
    row3[1] = row3[1] - factor * pivot;
    factor = pivotRow[2];
    row0[2] = row0[2] - factor * f0;
    row1[2] = row1[2] - factor * f1;
    row3[2] = row3[2] - factor * pivot;
    factor = pivotRow[3];
    row0[3] = row0[3] - factor * f0;
    row1[3] = row1[3] - factor * f1;
    row3[3] = row3[3] - factor * pivot;
    factor = pivotRow[4];
    if (factor != 0.0) {
      row0[4] = row0[4] - factor * f0;
      row1[4] = row1[4] - factor * f1;
      row3[4] = row3[4] - factor * pivot;
    }
    factor = pivotRow[5];
    if (factor != 0.0) {
      row0[5] = row0[5] - factor * f0;
      row1[5] = row1[5] - factor * f1;
      row3[5] = row3[5] - factor * pivot;
    }
    factor = pivotRow[6];
    if (factor != 0.0) {
      row0[6] = row0[6] - factor * f0;
      row1[6] = row1[6] - factor * f1;
      row3[6] = row3[6] - factor * pivot;
    }
    factor = pivotRow[7];
    if (factor != 0.0) {
      row0[7] = row0[7] - factor * f0;
      row1[7] = row1[7] - factor * f1;
      row3[7] = row3[7] - factor * pivot;
    }
    row2 = row1;
    if (ABS(row1[1]) < ABS(row3[1])) {
      row2 = row3;
      row3 = row1;
    }
    row1 = row2;
    if (ABS(row0[1]) < ABS(row2[1])) {
      row1 = row0;
      row0 = row2;
    }
    pivot = row0[1];
    if (pivot != 0.0) {
      f0 = row1[1] / pivot;
      pivot = row3[1] / pivot;
      row1[2] = row1[2] - f0 * row0[2];
      row3[2] = row3[2] - pivot * row0[2];
      row1[3] = row1[3] - row0[3] * f0;
      row3[3] = row3[3] - row0[3] * pivot;
      factor = row0[4];
      if (factor != 0.0) {
        row1[4] = row1[4] - factor * f0;
        row3[4] = row3[4] - factor * pivot;
      }
      factor = row0[5];
      if (factor != 0.0) {
        row1[5] = row1[5] - factor * f0;
        row3[5] = row3[5] - factor * pivot;
      }
      factor = row0[6];
      if (factor != 0.0) {
        row1[6] = row1[6] - factor * f0;
        row3[6] = row3[6] - factor * pivot;
      }
      factor = row0[7];
      if (factor != 0.0) {
        row1[7] = row1[7] - factor * f0;
        row3[7] = row3[7] - factor * pivot;
      }
      row2 = row1;
      if (ABS(row1[2]) < ABS(row3[2])) {
        row2 = row3;
        row3 = row1;
      }
      if (row2[2] != 0.0) {
        pivot = row3[2] / row2[2];
        row3[3] = row3[3] - pivot * row2[3];
        row3[4] = row3[4] - row2[4] * pivot;
        row3[5] = row3[5] - pivot * row2[5];
        row3[6] = row3[6] - pivot * row2[6];
        row3[7] = row3[7] - row2[7] * pivot;
        if (row3[3] != 0.0) {
          pivot = 1.0 / row3[3];
          row3[4] = row3[4] * pivot;
          row3[5] = row3[5] * pivot;
          row3[6] = row3[6] * pivot;
          row3[7] = row3[7] * pivot;
          factor = 1.0 / row2[2];
          pivot = row2[3];
          row2[4] = (row2[4] - row3[4] * pivot) * factor;
          row2[5] = (row2[5] - row3[5] * pivot) * factor;
          row2[6] = (row2[6] - row3[6] * pivot) * factor;
          row2[7] = (row2[7] - row3[7] * pivot) * factor;
          pivot = row0[3];
          row0[4] = row0[4] - row3[4] * pivot;
          row0[5] = row0[5] - row3[5] * pivot;
          row0[6] = row0[6] - row3[6] * pivot;
          row0[7] = row0[7] - row3[7] * pivot;
          pivot = pivotRow[3];
          pivotRow[4] = pivotRow[4] - row3[4] * pivot;
          pivotRow[5] = pivotRow[5] - row3[5] * pivot;
          pivotRow[6] = pivotRow[6] - row3[6] * pivot;
          pivotRow[7] = pivotRow[7] - row3[7] * pivot;
          factor = 1.0 / row0[1];
          pivot = row0[2];
          row0[4] = (row0[4] - row2[4] * pivot) * factor;
          row0[5] = (row0[5] - pivot * row2[5]) * factor;
          row0[6] = (row0[6] - pivot * row2[6]) * factor;
          row0[7] = (row0[7] - row2[7] * pivot) * factor;
          pivot = pivotRow[2];
          f0 = 1.0 / *pivotRow;
          pivotRow[4] = pivotRow[4] - row2[4] * pivot;
          pivotRow[5] = pivotRow[5] - pivot * row2[5];
          pivotRow[6] = pivotRow[6] - pivot * row2[6];
          factor = pivotRow[1];
          pivotRow[7] = pivotRow[7] - row2[7] * pivot;
          pivotRow[4] = (pivotRow[4] - row0[4] * factor) * f0;
          pivotRow[5] = (pivotRow[5] - row0[5] * factor) * f0;
          pivotRow[6] = (pivotRow[6] - row0[6] * factor) * f0;
          f0 = (pivotRow[7] - row0[7] * factor) * f0;
          pivotRow[7] = f0;
          *(float *)this = pivotRow[4];
          *(float *)((int)this + 0x10) = pivotRow[5];
          *(float *)((int)this + 0x30) = f0;
          *(float *)((int)this + 0x20) = pivotRow[6];
          *(float *)((int)this + 4) = row0[4];
          *(float *)((int)this + 0x14) = row0[5];
          *(float *)((int)this + 0x24) = row0[6];
          *(float *)((int)this + 0x34) = row0[7];
          *(float *)((int)this + 8) = row2[4];
          *(float *)((int)this + 0x18) = row2[5];
          *(float *)((int)this + 0x28) = row2[6];
          *(float *)((int)this + 0x38) = row2[7];
          *(float *)((int)this + 0xc) = row3[4];
          *(float *)((int)this + 0x1c) = row3[5];
          *(float *)((int)this + 0x2c) = row3[6];
          *(float *)((int)this + 0x3c) = row3[7];
          __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
          return;
        }
      }
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* plasma::NamedObject::ctor_5 @ 00627450 */

NamedObject * __thiscall plasma::NamedObject::ctor_5(NamedObject *this,int param_1,int parent)

{
  int src;
  uint security_cookie;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  NamedObject *pNVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  src = param_1;
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f55dc;
  local_10 = ExceptionList;
  security_cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  Object::ctor_1((Object *)this,*(undefined4 *)(param_1 + 4));
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x20) = 7;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined2 *)(this + 0xc) = 0;
  local_8 = 0;
  u16string_replaceRange(this + 0xc,(undefined4 *)(src + 0xc),0,0xffffffff);
  *(undefined ***)(this + 0x24) = Deformer::vftable;
  *(undefined ***)this = Widget::vftable;
  *(undefined ***)(this + 0x24) = Widget::vftable;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(src + 0x28);
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(src + 0x2c);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(src + 0x30);
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(src + 0x34);
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(src + 0x48);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(src + 0x4c);
  *(undefined4 *)(this + 0x50) = *(undefined4 *)(src + 0x50);
  *(undefined4 *)(this + 0x54) = *(undefined4 *)(src + 0x54);
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(src + 0x58);
  *(undefined4 *)(this + 0x5c) = *(undefined4 *)(src + 0x5c);
  *(undefined4 *)(this + 0x60) = *(undefined4 *)(src + 0x60);
  *(undefined4 *)(this + 100) = *(undefined4 *)(src + 100);
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(src + 0x68);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(src + 0x6c);
  *(undefined4 *)(this + 0x70) = *(undefined4 *)(src + 0x70);
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(src + 0x74);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(src + 0x78);
  *(undefined4 *)(this + 0x7c) = *(undefined4 *)(src + 0x7c);
  *(undefined4 *)(this + 0x94) = 7;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined2 *)(this + 0x80) = 0;
  local_8 = 1;
  u16string_replaceRange(this + 0x80,(undefined4 *)(src + 0x80),0,0xffffffff);
  puVar4 = (undefined4 *)(src + 0xa8);
  pNVar6 = this + 0xa8;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pNVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pNVar6 = pNVar6 + 4;
  }
  puVar4 = (undefined4 *)(src + 0xe8);
  pNVar6 = this + 0xe8;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *(undefined4 *)pNVar6 = *puVar4;
    puVar4 = puVar4 + 1;
    pNVar6 = pNVar6 + 4;
  }
  local_8._0_1_ = 2;
  *(undefined4 *)(this + 0x128) = *(undefined4 *)(src + 0x128);
  *(undefined4 *)(this + 300) = *(undefined4 *)(src + 300);
  *(undefined4 *)(this + 0x130) = *(undefined4 *)(src + 0x130);
  this[0x134] = (NamedObject)0x0;
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(src + 0x138);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(src + 0x13c);
  *(undefined4 *)(this + 0x140) = 0;
  *(undefined4 *)(this + 0x144) = 0;
  *(int *)(this + 0x148) = parent;
  *(undefined4 *)(this + 0x150) = 0;
  *(undefined4 *)(this + 0x154) = 0;
  uVar3 = rbtree_allocHead24(security_cookie);
  *(undefined4 *)(this + 0x150) = uVar3;
  *(undefined4 *)(this + 0x158) = 0;
  local_8 = CONCAT31(local_8._1_3_,3);
  puVar4 = (undefined4 *)Registry_push_node_locked_0x7c(*(undefined4 *)(this + 4),&param_1,this);
  *(undefined4 *)(this + 0x158) = *puVar4;
  this[0x15c] = *(NamedObject *)(src + 0x15c);
  if (parent != 0) {
    *(NamedObject **)(parent + 0x40) = this;
  }
  ExceptionList = local_10;
  return this;
}




/* [AUDIT] proposed: AdaptionWidget_clampScrollToContent  (confidence: med)
 * purpose: Clamps scroll offset (local_10/local_c) to child content bounds, updates scrollbars, notifies (vfunc)
 * vars: self+0x52 child list; +0x40 flag; +0x50/0x51 scrollbars; +0xa8 vcall
 */
/* Global::AdaptionWidget_clampScrollToContent @ 006278a0 */

void __thiscall AdaptionWidget_clampScrollToContent(void *this)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int child;
  void *pvVar5;
  float local_20 [2];
  float local_18 [2];
  float offset_x;
  float offset_y;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  child = *(int *)(*(int *)((int)this + 0x148) + 0x28);
  if (child != 0) {
    while (*(int *)(child + 0x40) == 0) {
      child = *(int *)(child + 0x28);
      if (child == 0) {
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
    }
    AdaptionWidget_getContentSize(this,&offset_x);
    if (0.0f < offset_x) {
      offset_x = 0.0f;
    }
    fVar2 = offset_x;
    pfVar3 = (float *)AdaptionWidget_getBoundsRect(this,local_18);
    fVar1 = *pfVar3;
    for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
        child = *(int *)(child + 0x28)) {
      if (*(int *)(child + 0x40) != 0) {
        pvVar5 = *(void **)(child + 0x40);
        goto LAB_00627943;
      }
    }
    pvVar5 = (void *)0x0;
LAB_00627943:
    pfVar3 = (float *)AdaptionWidget_getBoundsRect(pvVar5,local_20);
    if (*pfVar3 <= fVar1 && fVar1 != *pfVar3) {
      pfVar3 = (float *)AdaptionWidget_getBoundsRect(this,local_20);
      fVar1 = *pfVar3;
      for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
          child = *(int *)(child + 0x28)) {
        if (*(int *)(child + 0x40) != 0) {
          pvVar5 = *(void **)(child + 0x40);
          goto LAB_00627993;
        }
      }
      pvVar5 = (void *)0x0;
LAB_00627993:
      pfVar3 = (float *)AdaptionWidget_getBoundsRect(pvVar5,local_18);
      if (fVar2 + fVar1 < *pfVar3) {
        pvVar5 = (void *)AdaptionWidget_onContentResized(this);
        pfVar3 = (float *)AdaptionWidget_getBoundsRect(pvVar5,local_20);
        fVar1 = *pfVar3;
        pfVar3 = (float *)AdaptionWidget_getBoundsRect(this,local_18);
        offset_x = fVar1 - *pfVar3;
      }
    }
    if (0.0f < offset_y) {
      offset_y = 0.0f;
    }
    fVar2 = offset_y;
    child = AdaptionWidget_getBoundsRect(this,local_20);
    fVar1 = *(float *)(child + 4);
    for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
        child = *(int *)(child + 0x28)) {
      if (*(int *)(child + 0x40) != 0) {
        pvVar5 = *(void **)(child + 0x40);
        goto LAB_00627a37;
      }
    }
    pvVar5 = (void *)0x0;
LAB_00627a37:
    child = AdaptionWidget_getBoundsRect(pvVar5,local_18);
    if (*(float *)(child + 4) <= fVar1 && fVar1 != *(float *)(child + 4)) {
      child = AdaptionWidget_getBoundsRect(this,local_20);
      fVar1 = *(float *)(child + 4);
      for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
          child = *(int *)(child + 0x28)) {
        if (*(int *)(child + 0x40) != 0) {
          pvVar5 = *(void **)(child + 0x40);
          goto LAB_00627a84;
        }
      }
      pvVar5 = (void *)0x0;
LAB_00627a84:
      child = AdaptionWidget_getBoundsRect(pvVar5,local_18);
      if (fVar2 + fVar1 < *(float *)(child + 4)) {
        pvVar5 = (void *)AdaptionWidget_onContentResized(this);
        child = AdaptionWidget_getBoundsRect(pvVar5,local_20);
        fVar1 = *(float *)(child + 4);
        child = AdaptionWidget_getBoundsRect(this,local_18);
        offset_y = fVar1 - *(float *)(child + 4);
      }
    }
    pfVar3 = (float *)AdaptionWidget_getBoundsRect(this,local_20);
    fVar1 = *pfVar3;
    for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
        child = *(int *)(child + 0x28)) {
      if (*(int *)(child + 0x40) != 0) {
        pvVar5 = *(void **)(child + 0x40);
        goto LAB_00627b13;
      }
    }
    pvVar5 = (void *)0x0;
LAB_00627b13:
    pfVar3 = (float *)AdaptionWidget_getBoundsRect(pvVar5,local_18);
    if (fVar1 < *pfVar3) {
      offset_x = 0.0f;
    }
    child = AdaptionWidget_getBoundsRect(this,local_20);
    fVar1 = *(float *)(child + 4);
    for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
        child = *(int *)(child + 0x28)) {
      if (*(int *)(child + 0x40) != 0) {
        pvVar5 = *(void **)(child + 0x40);
        goto LAB_00627b63;
      }
    }
    pvVar5 = (void *)0x0;
LAB_00627b63:
    child = AdaptionWidget_getBoundsRect(pvVar5,local_18);
    if (fVar1 < *(float *)(child + 4)) {
      offset_y = 0.0f;
    }
    AdaptionWidget_applyScrollLayout(this,&offset_x,'\x01');
    if (*(void **)((int)this + 0x140) != (void *)0x0) {
      Widget_layoutAspectFit(*(void **)((int)this + 0x140));
    }
    if (*(void **)((int)this + 0x144) != (void *)0x0) {
      Widget_layoutAspectFit(*(void **)((int)this + 0x144));
    }
    (**(code **)(*(int *)this + 0xa8))();
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_40 @ 00627dc0 */

NamedObject * __thiscall cube::AdaptionWidget::vfunc_40(AdaptionWidget *this,int param_1)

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
    pNVar1 = plasma::NamedObject::ctor_5(pNVar1,(int)this,param_1);
    ExceptionList = local_10;
    return pNVar1;
  }
  ExceptionList = local_10;
  return (NamedObject *)0;
}




/* cube::AdaptionWidget::vfunc_0_00627e40 @ 00627e40 */

void __thiscall
cube::AdaptionWidget::vfunc_0_00627e40(AdaptionWidget *this,float *out_point,float *in_point,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  int i;
  int count;
  AdaptionWidget *pAVar26;
  float *pfVar27;
  float *pfVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float local_cc;
  float local_c8;
  float local_a0 [5];
  float local_8c;
  float local_84;
  float local_7c;
  float local_74;
  float local_6c;
  float local_64;
  float local_60 [8];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [2];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  fVar29 = (*(float *)(this + 0x24) + *(float *)(this + 0x44)) - *(float *)(this + 0x34);
  fVar49 = (*(float *)(this + 0x28) + *(float *)(this + 0x48)) - *(float *)(this + 0x38);
  fVar57 = (*(float *)(this + 0x2c) + *(float *)(this + 0x54)) - *(float *)(this + 0x3c);
  local_10[0] = (*(float *)(this + 0x2c) + *(float *)(this + 0x4c)) - *(float *)(this + 0x3c);
  local_10[1] = (*(float *)(this + 0x30) + *(float *)(this + 0x50)) - *(float *)(this + 0x40);
  local_60[2] = fVar29;
  fVar56 = (*(float *)(this + 0x30) + *(float *)(this + 0x58)) - *(float *)(this + 0x40);
  local_60[3] = fVar49;
  if (fVar57 < 0.0f) {
    fVar57 = 0.0f;
  }
  local_cc = local_10[0];
  if (local_10[0] < fVar57) {
    local_10[0] = fVar57;
    local_cc = fVar57;
  }
  if (fVar56 < 0.0f) {
    fVar56 = 0.0f;
  }
  local_c8 = local_10[1];
  if (local_10[1] < fVar56) {
    local_10[1] = fVar56;
    local_c8 = fVar56;
  }
  fVar56 = *(float *)(this + 0x2c);
  local_60[0] = fVar56;
  local_60[1] = (float)*(undefined4 *)(this + 0x30);
  i = 0;
  do {
    local_10[0] = local_cc;
    if (*(float *)((int)local_10 + i) != *(float *)((int)local_60 + i)) goto LAB_00627fb9;
    i = i + 4;
  } while (i < 8);
  local_10[0] = *(float *)(this + 0x24);
  local_10[1] = (float)*(undefined4 *)(this + 0x28);
  i = 0;
  while (*(float *)((int)local_60 + i + 8) == *(float *)((int)local_10 + i)) {
    i = i + 4;
    if (7 < i) {
      *out_point = *in_point;
      out_point[1] = in_point[1];
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
  }
LAB_00627fb9:
  i = *(int *)(this + 0x124);
  fVar57 = *(float *)(i + 0x88);
  fVar58 = *(float *)(i + 0x8c);
  pAVar26 = this + 0x84;
  pfVar27 = local_60 + 4;
  for (count = 0x10; fVar9 = local_28, fVar8 = local_2c, fVar7 = local_30, fVar6 = local_38,
      fVar5 = local_3c, fVar4 = local_40, fVar3 = local_60[6], fVar48 = local_60[5],
      fVar61 = local_60[4], count != 0; count = count + -1) {
    *pfVar27 = *(float *)pAVar26;
    pAVar26 = pAVar26 + 4;
    pfVar27 = pfVar27 + 1;
  }
  fVar1 = *(float *)(i + 0xc0);
  fVar2 = *(float *)(i + 0xc4);
  fVar58 = fVar57 * local_60[4] + fVar58 * local_40 + *(float *)(i + 0x90) * local_30 +
           *(float *)(i + 0x94) * local_20;
  local_60[4] = fVar58;
  fVar59 = *(float *)(i + 0x98) * fVar61 + *(float *)(i + 0x9c) * local_40 +
           *(float *)(i + 0xa0) * local_30 + *(float *)(i + 0xa4) * local_20;
  fVar57 = *(float *)(i + 0xac) * local_40;
  local_40 = fVar59;
  fVar60 = *(float *)(i + 0xa8) * fVar61 + fVar57 + *(float *)(i + 0xb0) * local_30 +
           *(float *)(i + 0xb4) * local_20;
  local_30 = fVar60;
  fVar61 = *(float *)(i + 0xb8) * fVar61 + *(float *)(i + 0xbc) * fVar4 + fVar1 * fVar7 +
           fVar2 * local_20;
  local_20 = fVar61;
  local_60[5] = *(float *)(i + 0x88) * local_60[5] + *(float *)(i + 0x8c) * local_3c +
                *(float *)(i + 0x90) * local_2c + *(float *)(i + 0x94) * local_1c;
  fVar57 = *(float *)(i + 0xac) * local_3c;
  local_3c = *(float *)(i + 0x98) * fVar48 + *(float *)(i + 0x9c) * local_3c +
             *(float *)(i + 0xa0) * local_2c + *(float *)(i + 0xa4) * local_1c;
  local_2c = *(float *)(i + 0xa8) * fVar48 + fVar57 + *(float *)(i + 0xb0) * local_2c +
             *(float *)(i + 0xb4) * local_1c;
  local_1c = *(float *)(i + 0xb8) * fVar48 + *(float *)(i + 0xbc) * fVar5 + fVar1 * fVar8
             + fVar2 * local_1c;
  local_60[6] = *(float *)(i + 0x88) * local_60[6] + *(float *)(i + 0x8c) * local_38 +
                *(float *)(i + 0x90) * local_28 + *(float *)(i + 0x94) * local_18;
  fVar57 = *(float *)(i + 0xac) * local_38;
  local_38 = *(float *)(i + 0x98) * fVar3 + *(float *)(i + 0x9c) * local_38 +
             *(float *)(i + 0xa0) * local_28 + *(float *)(i + 0xa4) * local_18;
  local_28 = *(float *)(i + 0xa8) * fVar3 + fVar57 + *(float *)(i + 0xb0) * local_28 +
             *(float *)(i + 0xb4) * local_18;
  local_18 = *(float *)(i + 0xb8) * fVar3 + *(float *)(i + 0xbc) * fVar6 + fVar1 * fVar9 +
             fVar2 * local_18;
  local_60[7] = local_60[7] * *(float *)(i + 0x88) + local_34 * *(float *)(i + 0x8c) +
                local_24 * *(float *)(i + 0x90) + local_14 * *(float *)(i + 0x94);
  local_34 = *(float *)(i + 0x98) * local_60[7] + local_34 * *(float *)(i + 0x9c) +
             local_24 * *(float *)(i + 0xa0) + local_14 * *(float *)(i + 0xa4);
  local_24 = *(float *)(i + 0xa8) * local_60[7] + *(float *)(i + 0xac) * local_34 +
             local_24 * *(float *)(i + 0xb0) + local_14 * *(float *)(i + 0xb4);
  local_14 = *(float *)(i + 0xb8) * local_60[7] + *(float *)(i + 0xbc) * local_34 +
             fVar1 * local_24 + local_14 * fVar2;
  pfVar27 = local_60 + 4;
  pfVar28 = local_a0;
  for (count = 0x10; count != 0; count = count + -1) {
    *pfVar28 = *pfVar27;
    pfVar27 = pfVar27 + 1;
    pfVar28 = pfVar28 + 1;
  }
  fVar57 = *(float *)(param_3 + 0x4c);
  fVar48 = *(float *)(param_3 + 0x48);
  fVar3 = *(float *)(param_3 + 0x50);
  fVar4 = *(float *)(param_3 + 0x54);
  fVar5 = *(float *)(param_3 + 0x58);
  fVar6 = *(float *)(param_3 + 0x7c);
  fVar7 = *(float *)(param_3 + 0x5c);
  fVar8 = *(float *)(param_3 + 0x80);
  fVar9 = *(float *)(param_3 + 0x60);
  fVar1 = *(float *)(param_3 + 0x78);
  fVar2 = *(float *)(param_3 + 100);
  fVar10 = *(float *)(param_3 + 0x84);
  fVar30 = local_8c * *(float *)(param_3 + 0x4c);
  fVar65 = local_a0[1] * *(float *)(param_3 + 0x48);
  fVar31 = local_7c * *(float *)(param_3 + 0x50);
  fVar32 = local_6c * *(float *)(param_3 + 0x54);
  fVar33 = local_8c * *(float *)(param_3 + 0x5c);
  fVar54 = local_8c * *(float *)(param_3 + 0x7c);
  fVar34 = local_a0[1] * *(float *)(param_3 + 0x58);
  fVar35 = local_7c * *(float *)(param_3 + 0x60);
  fVar52 = local_7c * fVar8;
  fVar36 = local_6c * *(float *)(param_3 + 100);
  fVar50 = local_6c * fVar10;
  fVar37 = local_a0[1] * fVar1;
  fVar66 = local_a0[3] * *(float *)(param_3 + 0x48);
  fVar38 = local_84 * *(float *)(param_3 + 0x4c);
  fVar39 = local_74 * *(float *)(param_3 + 0x50);
  fVar40 = local_64 * *(float *)(param_3 + 0x54);
  fVar41 = local_84 * *(float *)(param_3 + 0x5c);
  fVar55 = local_84 * *(float *)(param_3 + 0x7c);
  fVar42 = local_a0[3] * *(float *)(param_3 + 0x58);
  fVar43 = local_74 * *(float *)(param_3 + 0x60);
  fVar53 = local_74 * fVar8;
  fVar44 = local_64 * *(float *)(param_3 + 100);
  fVar51 = local_64 * fVar10;
  fVar45 = local_a0[3] * fVar1;
  pfVar27 = (float *)(param_3 + 0x88);
  pfVar28 = local_60 + 4;
  for (count = 0x10; fVar19 = local_28, fVar18 = local_2c, fVar17 = local_30, fVar16 = local_38,
      fVar15 = local_3c, fVar64 = local_40, fVar14 = local_60[6], fVar13 = local_60[5],
      fVar47 = local_60[4], count != 0; count = count + -1) {
    *pfVar28 = *pfVar27;
    pfVar27 = pfVar27 + 1;
    pfVar28 = pfVar28 + 1;
  }
  fVar11 = *(float *)(i + 0x80);
  fVar12 = *(float *)(i + 0x84);
  fVar62 = local_60[4] * *(float *)(i + 0x48) + local_40 * *(float *)(i + 0x4c) +
           local_30 * *(float *)(i + 0x50) + local_20 * *(float *)(i + 0x54);
  local_60[4] = fVar62;
  fVar63 = *(float *)(i + 0x58) * fVar47 + local_40 * *(float *)(i + 0x5c) +
           local_30 * *(float *)(i + 0x60) + local_20 * *(float *)(i + 100);
  fVar46 = *(float *)(i + 0x6c) * local_40;
  local_40 = fVar63;
  fVar46 = *(float *)(i + 0x68) * fVar47 + fVar46 + local_30 * *(float *)(i + 0x70) +
           local_20 * *(float *)(i + 0x74);
  local_30 = fVar46;
  fVar64 = *(float *)(i + 0x78) * fVar47 + *(float *)(i + 0x7c) * fVar64 + fVar11 * fVar17
           + local_20 * fVar12;
  local_20 = fVar64;
  local_60[5] = local_60[5] * *(float *)(i + 0x48) + local_3c * *(float *)(i + 0x4c) +
                local_2c * *(float *)(i + 0x50) + local_1c * *(float *)(i + 0x54);
  fVar47 = *(float *)(i + 0x6c) * local_3c;
  local_3c = *(float *)(i + 0x58) * fVar13 + local_3c * *(float *)(i + 0x5c) +
             local_2c * *(float *)(i + 0x60) + local_1c * *(float *)(i + 100);
  local_2c = *(float *)(i + 0x68) * fVar13 + fVar47 + local_2c * *(float *)(i + 0x70) +
             local_1c * *(float *)(i + 0x74);
  local_1c = *(float *)(i + 0x78) * fVar13 + *(float *)(i + 0x7c) * fVar15 +
             fVar11 * fVar18 + local_1c * fVar12;
  local_60[6] = local_60[6] * *(float *)(i + 0x48) + local_38 * *(float *)(i + 0x4c) +
                local_28 * *(float *)(i + 0x50) + local_18 * *(float *)(i + 0x54);
  fVar47 = *(float *)(i + 0x6c) * local_38;
  local_38 = *(float *)(i + 0x58) * fVar14 + local_38 * *(float *)(i + 0x5c) +
             local_28 * *(float *)(i + 0x60) + local_18 * *(float *)(i + 100);
  local_28 = *(float *)(i + 0x68) * fVar14 + fVar47 + local_28 * *(float *)(i + 0x70) +
             local_18 * *(float *)(i + 0x74);
  local_18 = *(float *)(i + 0x78) * fVar14 + *(float *)(i + 0x7c) * fVar16 +
             fVar11 * fVar19 + local_18 * fVar12;
  local_60[7] = local_60[7] * *(float *)(i + 0x48) + local_34 * *(float *)(i + 0x4c) +
                local_24 * *(float *)(i + 0x50) + local_14 * *(float *)(i + 0x54);
  local_34 = *(float *)(i + 0x58) * local_60[7] + local_34 * *(float *)(i + 0x5c) +
             local_24 * *(float *)(i + 0x60) + local_14 * *(float *)(i + 100);
  local_24 = *(float *)(i + 0x68) * local_60[7] + *(float *)(i + 0x6c) * local_34 +
             local_24 * *(float *)(i + 0x70) + local_14 * *(float *)(i + 0x74);
  fVar47 = *(float *)(this + 200);
  local_14 = *(float *)(i + 0x78) * local_60[7] + *(float *)(i + 0x7c) * local_34 +
             fVar11 * local_24 + local_14 * fVar12;
  fVar13 = *(float *)(this + 0xc4);
  pfVar27 = local_60 + 4;
  pfVar28 = local_a0;
  for (i = 0x10; i != 0; i = i + -1) {
    *pfVar28 = *pfVar27;
    pfVar27 = pfVar27 + 1;
    pfVar28 = pfVar28 + 1;
  }
  local_10[1] = fVar62 * fVar13 + fVar63 * fVar47 + fVar46 * *(float *)(this + 0xcc) +
                fVar64 * *(float *)(this + 0xd0);
  fVar14 = *(float *)(this + 0x100);
  fVar15 = *(float *)(this + 0xf8);
  local_60[1] = fVar62 * *(float *)(this + 0xd4) + fVar63 * *(float *)(this + 0xd8) +
                fVar46 * *(float *)(this + 0xdc) + fVar64 * *(float *)(this + 0xe0);
  fVar16 = *(float *)(this + 0xfc);
  fVar17 = *(float *)(this + 0xcc);
  fVar18 = *(float *)(this + 0xd0);
  fVar19 = *(float *)(this + 0xd4);
  fVar11 = *(float *)(this + 0xd8);
  fVar12 = *(float *)(this + 0xdc);
  fVar20 = *(float *)(this + 0xe0);
  fVar21 = *(float *)(this + 0xf4);
  fVar22 = *in_point;
  local_60[3] = *(float *)(this + 0xf4) * local_a0[3] + fVar15 * local_84 + fVar16 * local_74 +
                local_64 * fVar14;
  fVar23 = in_point[1];
  fVar39 = 1.0f / (fVar22 * (fVar66 + fVar38 + fVar39 + fVar40) +
                  fVar23 * (fVar41 + fVar42 + fVar43 + fVar44) + fVar45 + fVar55 + fVar53 + fVar51);
  fVar38 = *(float *)(this + 0x24);
  fVar57 = fVar39 * (fVar22 * (fVar58 * fVar48 + fVar59 * fVar57 + fVar60 * fVar3 + fVar61 * fVar4)
                     + fVar23 * (fVar5 * fVar58 + fVar59 * fVar7 + fVar9 * fVar60 + fVar2 * fVar61)
                    + fVar1 * fVar58 + fVar6 * fVar59 + fVar8 * fVar60 + fVar10 * fVar61);
  fVar39 = fVar39 * (fVar22 * (fVar65 + fVar30 + fVar31 + fVar32) +
                     fVar23 * (fVar33 + fVar34 + fVar35 + fVar36) +
                    fVar37 + fVar54 + fVar52 + fVar50);
  if (fVar38 <= fVar57) {
    fVar56 = *(float *)(this + 0x2c);
    if (fVar38 + fVar56 <= fVar57) {
      fVar58 = 1.0f;
    }
    else {
      fVar58 = (fVar57 - fVar38) / fVar56;
    }
  }
  else {
    fVar58 = 0.0f;
  }
  fVar61 = *(float *)(this + 0x28);
  if (fVar61 <= fVar39) {
    if (fVar61 + *(float *)(this + 0x30) <= fVar39) {
      fVar48 = 1.0f;
    }
    else {
      fVar48 = (fVar39 - fVar61) / *(float *)(this + 0x30);
    }
  }
  else {
    fVar48 = 0.0f;
  }
  fVar56 = ((fVar57 + fVar29) - *(float *)(this + 0x24)) + fVar58 * (local_cc - fVar56);
  fVar29 = ((fVar39 + fVar49) - fVar61) + fVar48 * (local_c8 - *(float *)(this + 0x30));
  fVar49 = 1.0f / ((*(float *)(this + 0xd4) * local_a0[3] + local_84 * *(float *)(this + 0xd8) +
                   *(float *)(this + 0xdc) * local_74 + local_64 * *(float *)(this + 0xe0)) * fVar29
                  + (local_a0[3] * *(float *)(this + 0xc4) + local_84 * *(float *)(this + 200) +
                     *(float *)(this + 0xcc) * local_74 + local_64 * *(float *)(this + 0xd0)) *
                    fVar56 + local_60[3]);
  *out_point = (local_60[1] * fVar29 + local_10[1] * fVar56 +
             fVar62 * *(float *)(this + 0xf4) + fVar63 * fVar15 + fVar46 * fVar16 + fVar64 * fVar14)
             * fVar49;
  out_point[1] = ((fVar19 * local_a0[1] + local_8c * fVar11 + local_7c * fVar12 + local_6c * fVar20) *
                fVar29 + (local_a0[1] * fVar13 + local_8c * fVar47 + local_7c * fVar17 +
                         local_6c * fVar18) * fVar56 +
               fVar21 * local_a0[1] + fVar15 * local_8c + local_7c * fVar16 + local_6c * fVar14) *
               fVar49;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_41 @ 00628f40 */

void __thiscall cube::AdaptionWidget::vfunc_41(AdaptionWidget *this,AdaptionWidget param_2)

{
  void *pvVar1;
  int iVar2;
  void *event_buf2 [4];
  undefined4 local_34;
  uint local_30;
  void *event_buf [5];
  uint local_18;
  uint security_cookie;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5660;
  local_10 = ExceptionList;
  security_cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  this[0x15c] = param_2;
  if (param_2 == (AdaptionWidget)0x0) {
    u16string_assignCStr(event_buf,L"widget:disable");
    local_8 = 2;
    AdaptionWidget_apply_to_attributes(*(void **)(this + 0x148),event_buf,0);
    local_8 = 0xffffffff;
    if (7 < local_18) {
      operator_delete(event_buf[0]);
    }
    u16string_assignCStr(event_buf2,L"widget:disable");
    pvVar1 = *(void **)(this + 0x148);
    local_8 = 3;
    iVar2 = AdaptionWidget_compute_max_content_width(pvVar1,event_buf2);
    AdaptionWidget_relayout(pvVar1,iVar2);
    local_8 = 0xffffffff;
    if (7 < local_30) {
      operator_delete(event_buf2[0]);
    }
    local_30 = 7;
    local_34 = 0;
    event_buf2[0] = (void *)((uint)event_buf2[0] & 0xffff0000);
  }
  else {
    u16string_assignCStr(event_buf,L"widget:enable");
    local_8 = 0;
    AdaptionWidget_apply_to_attributes(*(void **)(this + 0x148),event_buf,0);
    local_8 = 0xffffffff;
    if (7 < local_18) {
      operator_delete(event_buf[0]);
    }
    u16string_assignCStr(event_buf,L"widget:enable");
    pvVar1 = *(void **)(this + 0x148);
    local_8 = 1;
    iVar2 = AdaptionWidget_compute_max_content_width(pvVar1,event_buf);
    AdaptionWidget_relayout(pvVar1,iVar2);
    local_8 = 0xffffffff;
    if (7 < local_18) {
      operator_delete(event_buf[0]);
    }
  }
  local_8 = 0xffffffff;
  AdaptionWidget_apply_attributes_v2(*(void **)(this + 0x148));
  ExceptionList = local_10;
  __security_check_cookie(security_cookie ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: AdaptionWidget_layoutRecursive  (confidence: med)
 * purpose: Recursively lays out widget subtree (self-call); returns via cookie guard
 * vars: self-recursive; param_1 node
 */
/* Global::AdaptionWidget_layoutRecursive @ 00629300 */

undefined1 __thiscall AdaptionWidget_layoutRecursive(void *this,int widget)

{
  float cursor_y;
  float cursor_x;
  char handled;
  int *piVar4;
  undefined8 uVar5;
  undefined1 point [8];
  float local_x;
  float local_y;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if ((((~(byte)(*(uint *)(widget + 200) >> 2) & 1) != 0) &&
      (*(int *)(*(int *)(*(int *)(widget + 0x3c) + 0x94) +
               *(int *)(*(int *)(widget + 0x3c) + 0x68) * 4) != 0)) &&
     ((*(void **)(widget + 0x40) == (void *)0x0 || (*(void **)(widget + 0x40) == this)))) {
    cursor_y = *(float *)(*(int *)((int)this + 4) + 0xd8);
    cursor_x = *(float *)(*(int *)((int)this + 4) + 0xd4);
    local_y = 1.0f / (*(float *)(widget + 0xa4) * cursor_y + *(float *)(widget + 0x94) * cursor_x +
                    *(float *)(widget + 0xc4));
    local_x = local_y * (*(float *)(widget + 0x98) * cursor_y + *(float *)(widget + 0x88) * cursor_x +
                         *(float *)(widget + 0xb8));
    local_y = local_y * (*(float *)(widget + 0x9c) * cursor_y + *(float *)(widget + 0x8c) * cursor_x +
                        *(float *)(widget + 0xbc));
    (**(code **)(*(int *)((int)this + 0x24) + 4))(point,&local_x,widget);
    if (*(int **)(widget + 0x34) != (int *)0x0) {
      handled = (**(code **)(**(int **)(widget + 0x34) + 0x10))(point);
      if (handled != '\0') goto LAB_0062942d;
    }
    if (*(int **)(widget + 0x40) != (int *)0x0) {
      handled = (**(code **)(**(int **)(widget + 0x40) + 0x14))(&local_x);
      if (handled != '\0') {
LAB_0062942d:
        uVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return (char)uVar5;
      }
    }
    if (*(int *)(*(int *)(*(int *)(widget + 0x3c) + 0xec) +
                *(int *)(*(int *)(widget + 0x3c) + 0xc0) * 4) == 0) {
      piVar4 = *(int **)(widget + 0x2c);
      if (piVar4 != (int *)*piVar4) {
        do {
          handled = AdaptionWidget_layoutRecursive(this,*(int *)(piVar4[1] + 8));
          if (handled != '\0') {
            uVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
            return (char)uVar5;
          }
          piVar4 = (int *)piVar4[1];
        } while (piVar4 != (int *)**(undefined4 **)(widget + 0x2c));
      }
      uVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return (char)uVar5;
    }
  }
  uVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return (char)uVar5;
}




/* [AUDIT] proposed: AdaptionWidget_applyScrollLayout  (confidence: med)
 * purpose: Applies scroll offset widget and lays out children (AdaptionWidget_getContentSize size, AdaptionWidget_computeBoundsUnion bounds)
 * vars: widget offset; param_2 flag; AdaptionWidget_recompute_transforms_recursive
 */
/* Global::AdaptionWidget_applyScrollLayout @ 006295a0 */

void __thiscall AdaptionWidget_applyScrollLayout(void *this,float *position,char notify)

{
  undefined1 uVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_104;
  float local_100;
  float local_e4;
  float local_d8;
  float local_d0 [16];
  float local_90;
  int local_8c;
  float local_88 [4];
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48 [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  pfVar2 = (float *)AdaptionWidget_getContentSize(this,&local_90);
  iVar3 = 0;
  iVar4 = (int)position - (int)pfVar2;
  while (*(float *)(iVar4 + (int)pfVar2) == *pfVar2) {
    iVar3 = iVar3 + 1;
    pfVar2 = pfVar2 + 1;
    if (1 < iVar3) {
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
  }
  uVar1 = *(undefined1 *)(*(int *)(*(int *)((int)this + 0x148) + 0x38) + 0x2d);
  AdaptionWidget_computeLayoutBounds(this,local_88);
  AdaptionWidget_computeLayoutBounds(this,local_88);
  iVar3 = *(int *)((int)this + 0x148);
  local_8c = *(int *)(iVar3 + 0x38);
  mat4_identity(local_48);
  fVar14 = local_2c;
  fVar13 = local_30;
  fVar22 = local_34;
  fVar19 = local_38;
  fVar12 = local_48[3];
  fVar11 = local_48[2];
  fVar9 = local_48[1];
  fVar8 = local_48[0];
  iVar3 = *(int *)(iVar3 + 0x28);
  do {
    if (iVar3 == 0) {
LAB_006296c1:
      local_100 = local_c;
      local_d8 = local_10;
      local_104 = local_18;
      local_e4 = local_14;
LAB_006296f5:
      pfVar2 = (float *)AdaptionWidget_computeBoundsUnion(this,local_d0);
      fVar10 = pfVar2[8];
      fVar21 = pfVar2[0xf];
      fVar17 = *pfVar2 * local_48[0] + pfVar2[1] * local_38 + pfVar2[2] * local_28 +
               pfVar2[3] * local_104;
      fVar6 = local_48[0] * pfVar2[4];
      local_48[0] = fVar17;
      fVar18 = pfVar2[5] * local_38 + fVar6 + pfVar2[6] * local_28 + pfVar2[7] * local_104;
      fVar7 = local_38 * pfVar2[9];
      fVar6 = pfVar2[0xd];
      local_38 = fVar18;
      fVar20 = pfVar2[0xe];
      fVar16 = local_28 * fVar20;
      fVar15 = pfVar2[0xc];
      local_28 = fVar8 * fVar10 + fVar7 + pfVar2[10] * local_28 + pfVar2[0xb] * local_104;
      local_18 = fVar8 * fVar15 + fVar19 * fVar6 + fVar16 + fVar21 * local_104;
      local_48[1] = *pfVar2 * local_48[1] + pfVar2[1] * local_34 + pfVar2[2] * local_24 +
                    pfVar2[3] * local_e4;
      fVar8 = local_34 * pfVar2[9];
      local_34 = pfVar2[5] * local_34 + fVar9 * pfVar2[4] + pfVar2[6] * local_24 +
                 pfVar2[7] * local_e4;
      fVar19 = local_24 * fVar20;
      local_24 = fVar9 * fVar10 + fVar8 + pfVar2[10] * local_24 + pfVar2[0xb] * local_e4;
      local_14 = fVar9 * fVar15 + fVar22 * fVar6 + fVar19 + fVar21 * local_e4;
      fVar8 = local_48[2] * pfVar2[4];
      local_48[2] = *pfVar2 * local_48[2] + pfVar2[1] * local_30 + pfVar2[2] * local_20 +
                    pfVar2[3] * local_d8;
      fVar9 = local_30 * pfVar2[9];
      local_30 = pfVar2[5] * local_30 + fVar8 + pfVar2[6] * local_20 + pfVar2[7] * local_d8;
      fVar8 = local_20 * fVar20;
      local_20 = fVar11 * fVar10 + fVar9 + pfVar2[10] * local_20 + pfVar2[0xb] * local_d8;
      local_10 = fVar11 * fVar15 + fVar13 * fVar6 + fVar8 + fVar21 * local_d8;
      fVar8 = local_48[3] * pfVar2[4];
      local_48[3] = *pfVar2 * local_48[3] + pfVar2[1] * local_2c + pfVar2[2] * local_1c +
                    pfVar2[3] * local_100;
      fVar9 = local_2c * pfVar2[9];
      local_2c = pfVar2[5] * local_2c + fVar8 + pfVar2[6] * local_1c + pfVar2[7] * local_100;
      fVar20 = local_1c * fVar20;
      local_1c = fVar12 * fVar10 + fVar9 + pfVar2[10] * local_1c + pfVar2[0xb] * local_100;
      fVar8 = *(float *)((int)this + 0xa8);
      local_c = fVar12 * fVar15 + fVar14 * fVar6 + fVar20 + fVar21 * local_100;
      fVar9 = *(float *)((int)this + 0xac);
      pfVar2 = local_48;
      pfVar5 = local_88;
      for (iVar3 = 0x10; fVar13 = local_5c, fVar22 = local_6c, fVar19 = local_88[3],
          fVar12 = local_88[2], fVar11 = local_88[1], iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar5 = pfVar5 + 1;
      }
      local_88[0] = fVar17 * fVar8 + fVar18 * fVar9 + local_28 * *(float *)((int)this + 0xb0) +
                    local_18 * *(float *)((int)this + 0xb4);
      local_78 = fVar17 * *(float *)((int)this + 0xb8) + fVar18 * *(float *)((int)this + 0xbc) +
                 local_28 * *(float *)((int)this + 0xc0) + local_18 * *(float *)((int)this + 0xc4);
      fVar9 = *(float *)((int)this + 0xe0);
      fVar14 = *(float *)((int)this + 0xd8);
      local_68 = *(float *)((int)this + 200) * fVar17 + *(float *)((int)this + 0xcc) * fVar18 +
                 local_28 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0xd4) * local_18;
      local_58 = fVar14 * fVar17 + *(float *)((int)this + 0xdc) * fVar18 + local_28 * fVar9 +
                 *(float *)((int)this + 0xe4) * local_18;
      fVar10 = local_88[1] * *(float *)((int)this + 0xb8);
      local_88[1] = local_88[1] * fVar8 + local_74 * *(float *)((int)this + 0xac) +
                    local_64 * *(float *)((int)this + 0xb0) +
                    local_54 * *(float *)((int)this + 0xb4);
      fVar8 = local_74 * *(float *)((int)this + 0xcc);
      fVar21 = local_74 * *(float *)((int)this + 0xdc);
      local_74 = local_74 * *(float *)((int)this + 0xbc) + fVar10 +
                 local_64 * *(float *)((int)this + 0xc0) + local_54 * *(float *)((int)this + 0xc4);
      fVar10 = local_64 * fVar9;
      local_64 = fVar11 * *(float *)((int)this + 200) + fVar8 +
                 local_64 * *(float *)((int)this + 0xd0) + local_54 * *(float *)((int)this + 0xd4);
      local_54 = fVar11 * fVar14 + fVar21 + fVar10 + local_54 * *(float *)((int)this + 0xe4);
      fVar8 = local_88[2] * *(float *)((int)this + 0xb8);
      local_88[2] = local_88[2] * *(float *)((int)this + 0xa8) +
                    local_70 * *(float *)((int)this + 0xac) +
                    local_60 * *(float *)((int)this + 0xb0) +
                    local_50 * *(float *)((int)this + 0xb4);
      fVar11 = local_70 * *(float *)((int)this + 0xcc);
      fVar10 = local_70 * *(float *)((int)this + 0xdc);
      local_70 = local_70 * *(float *)((int)this + 0xbc) + fVar8 +
                 local_60 * *(float *)((int)this + 0xc0) + local_50 * *(float *)((int)this + 0xc4);
      fVar8 = local_60 * fVar9;
      local_60 = fVar12 * *(float *)((int)this + 200) + fVar11 +
                 local_60 * *(float *)((int)this + 0xd0) + local_50 * *(float *)((int)this + 0xd4);
      local_50 = fVar12 * fVar14 + fVar10 + fVar8 + local_50 * *(float *)((int)this + 0xe4);
      fVar8 = local_88[3] * *(float *)((int)this + 0xb8);
      local_88[3] = local_88[3] * *(float *)((int)this + 0xa8) +
                    local_6c * *(float *)((int)this + 0xac) +
                    local_5c * *(float *)((int)this + 0xb0) +
                    local_4c * *(float *)((int)this + 0xb4);
      fVar11 = local_6c * *(float *)((int)this + 0xcc);
      local_6c = local_6c * *(float *)((int)this + 0xbc) + fVar8 +
                 local_5c * *(float *)((int)this + 0xc0) + local_4c * *(float *)((int)this + 0xc4);
      fVar8 = *(float *)(local_8c + 500);
      local_5c = fVar19 * *(float *)((int)this + 200) + fVar11 +
                 local_5c * *(float *)((int)this + 0xd0) + local_4c * *(float *)((int)this + 0xd4);
      fVar11 = *(float *)(local_8c + 0x1f0);
      fVar12 = *(float *)(local_8c + 0x1f8);
      fVar10 = *(float *)(local_8c + 0x228);
      local_4c = fVar19 * fVar14 + fVar22 * *(float *)((int)this + 0xdc) + fVar13 * fVar9 +
                 local_4c * *(float *)((int)this + 0xe4);
      pfVar2 = local_88;
      pfVar5 = local_48;
      for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar5 = pfVar5 + 1;
      }
      local_48[0] = fVar11 * local_88[0] + fVar8 * local_78 + fVar12 * local_68 +
                    *(float *)(local_8c + 0x1fc) * local_58;
      local_38 = *(float *)(local_8c + 0x200) * local_88[0] +
                 *(float *)(local_8c + 0x204) * local_78 + *(float *)(local_8c + 0x208) * local_68 +
                 *(float *)(local_8c + 0x20c) * local_58;
      fVar8 = *(float *)(local_8c + 0x220);
      local_28 = *(float *)(local_8c + 0x210) * local_88[0] +
                 *(float *)(local_8c + 0x214) * local_78 + *(float *)(local_8c + 0x218) * local_68 +
                 *(float *)(local_8c + 0x21c) * local_58;
      local_18 = fVar8 * local_88[0] + *(float *)(local_8c + 0x224) * local_78 + fVar10 * local_68 +
                 *(float *)(local_8c + 0x22c) * local_58;
      fVar12 = local_24 * fVar12;
      fVar9 = *(float *)(local_8c + 0x1fc) * local_14;
      fVar17 = local_48[1] * *(float *)(local_8c + 0x200);
      fVar11 = local_24 * *(float *)(local_8c + 0x208);
      fVar19 = *(float *)(local_8c + 0x20c) * local_14;
      fVar22 = local_24 * fVar10;
      local_24 = local_48[1] * *(float *)(local_8c + 0x210) +
                 local_34 * *(float *)(local_8c + 0x214) + local_24 * *(float *)(local_8c + 0x218) +
                 *(float *)(local_8c + 0x21c) * local_14;
      local_14 = local_48[1] * fVar8 + local_34 * *(float *)(local_8c + 0x224) + fVar22 +
                 *(float *)(local_8c + 0x22c) * local_14;
      fVar22 = local_20 * *(float *)(local_8c + 0x1f8);
      fVar13 = local_10 * *(float *)(local_8c + 0x1fc);
      fVar14 = local_48[2] * *(float *)(local_8c + 0x200);
      fVar21 = local_20 * *(float *)(local_8c + 0x208);
      fVar6 = local_10 * *(float *)(local_8c + 0x20c);
      fVar20 = local_20 * fVar10;
      local_20 = local_48[2] * *(float *)(local_8c + 0x210) +
                 local_30 * *(float *)(local_8c + 0x214) + local_20 * *(float *)(local_8c + 0x218) +
                 local_10 * *(float *)(local_8c + 0x21c);
      local_10 = local_48[2] * fVar8 + local_30 * *(float *)(local_8c + 0x224) + fVar20 +
                 local_10 * *(float *)(local_8c + 0x22c);
      fVar20 = local_1c * *(float *)(local_8c + 0x1f8);
      fVar15 = *(float *)(local_8c + 0x1fc) * local_c;
      fVar18 = local_48[3] * *(float *)(local_8c + 0x200);
      fVar7 = local_1c * *(float *)(local_8c + 0x208);
      fVar16 = *(float *)(local_8c + 0x20c) * local_c;
      fVar10 = local_1c * fVar10;
      local_1c = local_48[3] * *(float *)(local_8c + 0x210) +
                 local_2c * *(float *)(local_8c + 0x214) + local_1c * *(float *)(local_8c + 0x218) +
                 *(float *)(local_8c + 0x21c) * local_c;
      local_c = local_48[3] * fVar8 + local_2c * *(float *)(local_8c + 0x224) + fVar10 +
                *(float *)(local_8c + 0x22c) * local_c;
      local_48[1] = *(float *)(local_8c + 0x1f0) * local_48[1] +
                    *(float *)(local_8c + 500) * local_34 + fVar12 + fVar9;
      local_48[2] = local_48[2] * *(float *)(local_8c + 0x1f0) +
                    local_30 * *(float *)(local_8c + 500) + fVar22 + fVar13;
      local_48[3] = *(float *)(local_8c + 0x1f0) * local_48[3] +
                    *(float *)(local_8c + 500) * local_2c + fVar20 + fVar15;
      local_34 = fVar17 + *(float *)(local_8c + 0x204) * local_34 + fVar11 + fVar19;
      local_30 = local_30 * *(float *)(local_8c + 0x204) + fVar14 + fVar21 + fVar6;
      local_2c = fVar18 + *(float *)(local_8c + 0x204) * local_2c + fVar7 + fVar16;
      Matrix4_Invert(local_48);
      iVar3 = *(int *)(*(int *)((int)this + 0x148) + 0x38);
      mat4_mulRight((void *)(iVar3 + 0x1b0),local_88,(float *)((int)this + 0xe8));
      fVar11 = 1.0f / (local_6c * 0.0f + local_88[3] * 0.0f + local_4c);
      fVar8 = position[1];
      fVar9 = *position;
      iVar4 = *(int *)(iVar3 + 0x68);
      iVar3 = *(int *)(iVar3 + 0x94);
      fVar12 = 1.0f / (fVar9 * local_48[3] + fVar8 * local_2c + local_c);
      *(float *)(iVar3 + iVar4 * 8) =
           (fVar12 * (fVar9 * local_48[0] + fVar8 * local_38 + local_18) -
           fVar11 * (local_78 * 0.0f + local_88[0] * 0.0f + local_58)) + *(float *)(iVar3 + iVar4 * 8)
      ;
      *(float *)(iVar3 + 4 + iVar4 * 8) =
           (fVar12 * (fVar9 * local_48[1] + fVar8 * local_34 + local_14) -
           fVar11 * (local_74 * 0.0f + local_88[1] * 0.0f + local_54)) +
           *(float *)(iVar3 + 4 + iVar4 * 8);
      (**(code **)(**(int **)(*(int *)((int)this + 0x148) + 0x38) + 4))(1);
      AdaptionWidget_computeLayoutBounds(this,local_d0);
      AdaptionWidget_computeLayoutBounds(this,local_d0);
      if (notify == '\0') {
        *(undefined1 *)(*(int *)(*(int *)((int)this + 0x148) + 0x38) + 0x2d) = uVar1;
        AdaptionWidget_recompute_transforms_recursive(*(void **)((int)this + 0x148));
      }
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
    if (*(int *)(iVar3 + 0x40) != 0) {
      if (*(void **)(iVar3 + 0x40) != (void *)0x0) {
        pfVar2 = (float *)AdaptionWidget_computeBoundsUnion(*(void **)(iVar3 + 0x40),local_88);
        fVar21 = 1.0f / (pfVar2[7] * 0.0f + pfVar2[3] * 0.0f + pfVar2[0xf]);
        fVar10 = fVar21 * (pfVar2[4] * 0.0f + *pfVar2 * 0.0f + pfVar2[0xc]) * -1.0f;
        fVar21 = fVar21 * (pfVar2[5] * 0.0f + pfVar2[1] * 0.0f + pfVar2[0xd]) * -1.0f;
        local_104 = local_38 * fVar21 + local_48[0] * fVar10 + local_18;
        local_e4 = local_34 * fVar21 + local_48[1] * fVar10 + local_14;
        local_d8 = local_30 * fVar21 + local_48[2] * fVar10 + local_10;
        local_100 = local_2c * fVar21 + local_48[3] * fVar10 + local_c;
        goto LAB_006296f5;
      }
      goto LAB_006296c1;
    }
    iVar3 = *(int *)(iVar3 + 0x28);
  } while( true );
}




/* cube::AdaptionWidget::vfunc_35 @ 0062a690 */

void __thiscall cube::AdaptionWidget::vfunc_35(AdaptionWidget *this)

{
  int first_child;
  char handled;
  float *pfVar3;
  int focus_widget;
  void *this_00;
  float local_10 [2];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (((((byte)this[0x128] & 1) != 0) || ((*(uint *)(this + 0x128) >> 1 & 1) != 0)) &&
     (first_child = *(int *)(*(int *)(this + 0x148) + 0x28), focus_widget = first_child, first_child != 0)) {
    while (*(int *)(focus_widget + 0x40) == 0) {
      focus_widget = *(int *)(focus_widget + 0x28);
      if (focus_widget == 0) {
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
    }
    for (; first_child != 0; first_child = *(int *)(first_child + 0x28)) {
      if (*(int *)(first_child + 0x40) != 0) {
        this_00 = *(void **)(first_child + 0x40);
        goto LAB_0062a6ff;
      }
    }
    this_00 = (void *)0x0;
LAB_0062a6ff:
    handled = AdaptionWidget_layoutRecursive(this_00,*(int *)((int)this_00 + 0x148));
    if (handled != '\0') {
      Widget_set_flags_word(*(void **)(this + 4),*(undefined4 *)(this + 0x148));
      pfVar3 = AdaptionWidget_getScrollFlag(this,local_10);
      *(float *)(this + 0x98) = *pfVar3;
      *(float *)(this + 0x9c) = pfVar3[1];
      focus_widget = *(int *)(*(int *)(*(int *)(this + 0x148) + 0x38) + 0x68);
      first_child = *(int *)(*(int *)(*(int *)(this + 0x148) + 0x38) + 0x94);
      *(undefined4 *)(this + 0xa0) = *(undefined4 *)(first_child + focus_widget * 8);
      *(undefined4 *)(this + 0xa4) = *(undefined4 *)(first_child + 4 + focus_widget * 8);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_36 @ 0062a780 */

void __thiscall cube::AdaptionWidget::vfunc_36(AdaptionWidget *this)

{
  if (((((byte)this[0x128] & 1) != 0) || ((*(uint *)(this + 0x128) >> 1 & 1) != 0)) &&
     (*(int *)((int)*(void **)(this + 4) + 200) == *(int *)(this + 0x148))) {
    AdaptionWidget_clear_hover(*(void **)(this + 4));
    return;
  }
  return;
}




/* cube::AdaptionWidget::vfunc_39 @ 0062a7b0 */

void __thiscall cube::AdaptionWidget::vfunc_39(AdaptionWidget *this)

{
  float fVar1;
  int first_child;
  char handled;
  int focus_widget;
  float *pfVar5;
  void *this_00;
  float local_20 [2];
  float local_18 [2];
  float local_10;
  float pos_y;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (((*(uint *)(this + 0x128) >> 1 & 1) != 0) &&
     (first_child = *(int *)(*(int *)(this + 0x148) + 0x28), focus_widget = first_child, first_child != 0)) {
    while (*(int *)(focus_widget + 0x40) == 0) {
      focus_widget = *(int *)(focus_widget + 0x28);
      if (focus_widget == 0) {
        __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
        return;
      }
    }
    for (; first_child != 0; first_child = *(int *)(first_child + 0x28)) {
      if (*(int *)(first_child + 0x40) != 0) {
        this_00 = *(void **)(first_child + 0x40);
        goto LAB_0062a819;
      }
    }
    this_00 = (void *)0x0;
LAB_0062a819:
    handled = AdaptionWidget_layoutRecursive(this_00,*(int *)((int)this_00 + 0x148));
    if (handled != '\0') {
      focus_widget = AdaptionWidget_getContentSize(this,local_18);
      fVar1 = *(float *)(focus_widget + 4);
      focus_widget = *(int *)(*(int *)(this + 4) + 0x100);
      pfVar5 = (float *)AdaptionWidget_getContentSize(this,local_20);
      local_10 = *pfVar5;
      pos_y = (float)(focus_widget * 10) + fVar1;
      AdaptionWidget_applyScrollLayout(this,&local_10,'\x01');
      AdaptionWidget_clampScrollToContent(this);
      Widget_dispatch_event_callback(*(undefined4 *)(this + 0x148),0x11);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_7 @ 0062a8b0 */

void __thiscall cube::AdaptionWidget::vfunc_7(AdaptionWidget *this)

{
  void *this_00;
  int iVar1;
  void *event_buf [5];
  uint local_30;
  void *event_buf2 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f56e0;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(*(int *)(this + 4) + 0x10c);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(*(int *)(this + 4) + 0x110);
  *(float *)(this + 0x78) = *(float *)(this + 0x60) - *(float *)(this + 0x50);
  *(float *)(this + 0x7c) = *(float *)(this + 100) - *(float *)(this + 0x54);
  if (this[0x15c] == (AdaptionWidget)0x0) {
    u16string_assignCStr(event_buf,L"widget:disable");
    local_8 = 0;
    AdaptionWidget_apply_to_attributes(*(void **)(this + 0x148),event_buf,0);
    local_8 = 0xffffffff;
    if (7 < local_30) {
      operator_delete(event_buf[0]);
    }
    u16string_assignCStr(event_buf2,L"widget:disable");
    this_00 = *(void **)(this + 0x148);
    local_8 = 1;
    iVar1 = AdaptionWidget_compute_max_content_width(this_00,event_buf2);
    AdaptionWidget_relayout(this_00,iVar1);
    local_8 = 0xffffffff;
    if (7 < local_18) {
      operator_delete(event_buf2[0]);
    }
    local_18 = 7;
    local_1c = 0;
    event_buf2[0] = (void *)((uint)event_buf2[0] & 0xffff0000);
  }
  local_8 = 0xffffffff;
  AdaptionWidget_setCaption(this);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_11 @ 0062a9e0 */

void __thiscall cube::AdaptionWidget::vfunc_11(AdaptionWidget *this)

{
  void *this_00;
  float *matrix;
  float fVar2;
  float fVar3;
  float world_y;
  float world_x;
  float local_48 [16];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if ((*(uint *)(this + 0x128) >> 7 & 1) != 0) {
    *(undefined2 *)(this + 0x14c) = 0;
    matrix = (float *)AdaptionWidget_computeLayoutBounds(this,local_48);
    this_00 = *(void **)(this + 4);
    world_y = 1.0f / (matrix[7] * 0.0f + matrix[3] * 0.0f + matrix[0xf]);
    world_x = *(float *)((int)this_00 + 0xd4) -
            world_y * (matrix[4] * 0.0f + *matrix * 0.0f + matrix[0xc]);
    world_y = *(float *)((int)this_00 + 0xd8) -
            world_y * (matrix[5] * 0.0f + matrix[1] * 0.0f + matrix[0xd]);
    if (world_x < (*(float *)(this + 0x68) + *(float *)(this + 0x48)) - *(float *)(this + 0x58)) {
      Widget_set_flags_word(this_00,*(undefined4 *)(this + 0x148));
      this[0x14c] = (AdaptionWidget)0xff;
    }
    fVar3 = (*(float *)(this + 0x50) + *(float *)(this + 0x78)) - *(float *)(this + 0x60);
    fVar2 = (*(float *)(this + 0x50) + *(float *)(this + 0x70)) - *(float *)(this + 0x60);
    if (fVar3 < 0.0f) {
      fVar3 = 0.0f;
    }
    if (fVar2 < fVar3) {
      fVar2 = fVar3;
    }
    if (fVar2 + ((*(float *)(this + 0x68) + *(float *)(this + 0x48)) - *(float *)(this + 0x58)) <
        world_x) {
      Widget_set_flags_word(*(void **)(this + 4),*(undefined4 *)(this + 0x148));
      this[0x14c] = (AdaptionWidget)0x1;
    }
    if (world_y < (*(float *)(this + 0x6c) + *(float *)(this + 0x4c)) - *(float *)(this + 0x5c)) {
      Widget_set_flags_word(*(void **)(this + 4),*(undefined4 *)(this + 0x148));
      this[0x14d] = (AdaptionWidget)0xff;
    }
    fVar2 = (*(float *)(this + 0x7c) + *(float *)(this + 0x54)) - *(float *)(this + 100);
    world_x = (*(float *)(this + 0x74) + *(float *)(this + 0x54)) - *(float *)(this + 100);
    if (fVar2 < 0.0f) {
      fVar2 = 0.0f;
    }
    if (world_x < fVar2) {
      world_x = fVar2;
    }
    if (world_x + ((*(float *)(this + 0x6c) + *(float *)(this + 0x4c)) - *(float *)(this + 0x5c)) <
        world_y) {
      Widget_set_flags_word(*(void **)(this + 4),*(undefined4 *)(this + 0x148));
      this[0x14d] = (AdaptionWidget)0x1;
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_12 @ 0062abe0 */

void __thiscall cube::AdaptionWidget::vfunc_12(AdaptionWidget *this)

{
  int focus_widget;
  
  focus_widget = *(int *)((int)*(void **)(this + 4) + 200);
  if ((focus_widget != 0) && (*(AdaptionWidget **)(focus_widget + 0x44) == this)) {
    AdaptionWidget_clear_hover(*(void **)(this + 4));
  }
  *(undefined2 *)(this + 0x14c) = 0;
  return;
}




/* cube::AdaptionWidget::vfunc_21 @ 0062ac20 */

void __thiscall cube::AdaptionWidget::vfunc_21(AdaptionWidget *this)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int axis;
  float fVar5;
  float fVar6;
  float local_70;
  float local_6c;
  float local_60;
  float local_5c;
  float delta [4];
  float local_20;
  float local_1c;
  float local_18 [2];
  float local_10 [2];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if ((((*(uint *)(this + 0x128) >> 7 & 1) != 0) &&
      ((*(byte *)(*(int *)(this + 4) + 0xf4) & 1) != 0)) &&
     ((this[0x14c] != (AdaptionWidget)0x0 || (this[0x14d] != (AdaptionWidget)0x0)))) {
    AdaptionWidget_getContentSize(this,delta + 6);
    AdaptionWidget_getBoundsRect(this,delta + 8);
    axis = 0;
    do {
      if (this[axis + 0x14c] == (AdaptionWidget)0xff) {
        AdaptionWidget_computeLayoutBounds(this,&local_70);
        Matrix4_Invert(&local_70);
        iVar2 = *(int *)(this + 4);
        fVar6 = *(float *)(iVar2 + 0xd4) - *(float *)(iVar2 + 0xdc);
        fVar5 = *(float *)(iVar2 + 0xd8) - *(float *)(iVar2 + 0xe0);
        delta[0] = fVar5 * local_60 + fVar6 * local_70;
        delta[1] = local_5c * fVar5 + local_6c * fVar6;
        delta[axis + 6] = delta[axis] + delta[axis + 6];
        AdaptionWidget_computeLayoutBounds(this,&local_70);
        Matrix4_Invert(&local_70);
        iVar2 = *(int *)(this + 4);
        fVar6 = *(float *)(iVar2 + 0xd4) - *(float *)(iVar2 + 0xdc);
        fVar5 = *(float *)(iVar2 + 0xd8) - *(float *)(iVar2 + 0xe0);
        local_20 = fVar5 * local_60 + fVar6 * local_70;
        local_1c = local_5c * fVar5 + local_6c * fVar6;
        fVar5 = delta[axis + 8] - delta[axis + 4];
LAB_0062ae05:
        delta[axis + 8] = fVar5;
      }
      else if (this[axis + 0x14c] == (AdaptionWidget)0x1) {
        AdaptionWidget_computeLayoutBounds(this,&local_70);
        Matrix4_Invert(&local_70);
        iVar2 = *(int *)(this + 4);
        fVar6 = *(float *)(iVar2 + 0xd4) - *(float *)(iVar2 + 0xdc);
        fVar5 = *(float *)(iVar2 + 0xd8) - *(float *)(iVar2 + 0xe0);
        delta[2] = fVar5 * local_60 + fVar6 * local_70;
        delta[3] = local_5c * fVar5 + local_6c * fVar6;
        fVar5 = delta[axis + 2] + delta[axis + 8];
        goto LAB_0062ae05;
      }
      axis = axis + 1;
    } while (axis < 2);
    AdaptionWidget_applyScrollLayout(this,delta + 6,'\0');
    AdaptionWidget_measureContent(this,delta + 8,1);
  }
  if (((((byte)this[0x128] & 1) != 0) || ((*(uint *)(this + 0x128) >> 1 & 1) != 0)) &&
     ((*(uint *)(*(int *)(this + 4) + 0xf4) >> 2 & 1) != 0)) {
    pfVar3 = AdaptionWidget_getScrollFlag(this,delta + 4);
    fVar6 = *pfVar3 - *(float *)(this + 0x98);
    fVar5 = pfVar3[1] - *(float *)(this + 0x9c);
    if (((byte)this[0x128] & 1) == 0) {
      fVar6 = 0.0f;
    }
    if ((*(uint *)(this + 0x128) >> 1 & 1) == 0) {
      fVar5 = 0.0f;
    }
    fVar1 = *(float *)(this + 0xa4);
    axis = *(int *)(*(int *)(*(int *)(this + 0x148) + 0x38) + 0x68);
    iVar2 = *(int *)(*(int *)(*(int *)(this + 0x148) + 0x38) + 0x94);
    *(float *)(iVar2 + axis * 8) = *(float *)(this + 0xa0) + fVar6;
    *(float *)(iVar2 + 4 + axis * 8) = fVar1 + fVar5;
    (**(code **)(**(int **)(*(int *)(this + 0x148) + 0x38) + 4))(1);
    AdaptionWidget_clampScrollToContent(this);
    Widget_dispatch_event_callback(*(undefined4 *)(this + 0x148),0x11);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_9 @ 0062af10 */

void __thiscall cube::AdaptionWidget::vfunc_9(AdaptionWidget *this,float *delta,float *total)

{
  uint uVar1;
  int child;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float local_e4;
  float local_e0 [16];
  float local_a0 [16];
  float local_60;
  float local_5c;
  float local_50;
  float local_4c;
  float local_40;
  float local_3c;
  float local_30;
  float local_2c;
  float local_20 [2];
  float local_18;
  float local_14;
  float new_x;
  float new_y;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (*(int *)(*(int *)(this + 0x148) + 0x28) == 0) goto LAB_0062b269;
  if ((*(int *)(this + 0x130) == 1) && ((*(uint *)(this + 0x128) >> 2 & 1) == 0)) {
    child = AdaptionWidget_getContentSize(this,&local_18);
    local_e4 = *(float *)(child + 4);
    pfVar3 = (float *)AdaptionWidget_getContentSize(this,local_20);
    new_x = *delta + *pfVar3 + *total;
LAB_0062afbf:
    new_y = local_e4;
    AdaptionWidget_applyScrollLayout(this,&new_x,'\x01');
  }
  else if (*(int *)(this + 0x130) == 2) {
    child = AdaptionWidget_getContentSize(this,local_20);
    local_e4 = *(float *)(child + 4);
    pfVar3 = (float *)AdaptionWidget_getContentSize(this,&local_18);
    new_x = *total * 0.5f + *pfVar3;
    goto LAB_0062afbf;
  }
  if ((*(int *)(this + 300) == 1) && ((*(uint *)(this + 0x128) >> 3 & 1) == 0)) {
    child = AdaptionWidget_getContentSize(this,local_20);
    fVar4 = *(float *)(child + 4);
    pfVar3 = (float *)AdaptionWidget_getContentSize(this,&local_18);
    new_x = *pfVar3;
    new_y = delta[1] + fVar4 + total[1];
LAB_0062b07c:
    AdaptionWidget_applyScrollLayout(this,&new_x,'\x01');
  }
  else if (*(int *)(this + 300) == 2) {
    child = AdaptionWidget_getContentSize(this,local_20);
    fVar4 = *(float *)(child + 4);
    pfVar3 = (float *)AdaptionWidget_getContentSize(this,&local_18);
    new_x = *pfVar3;
    new_y = total[1] * 0.5f + fVar4;
    goto LAB_0062b07c;
  }
  mat4_identity(&local_60);
  for (child = *(int *)(*(int *)(this + 0x148) + 0x28); child != 0; child = *(int *)(child + 0x28))
  {
    if (*(int *)(child + 0x40) != 0) {
      if (*(void **)(child + 0x40) != (void *)0x0) {
        pfVar3 = (float *)AdaptionWidget_computeBoundsUnion(*(void **)(child + 0x40),local_a0);
        fVar4 = 1.0f / (pfVar3[7] * 0.0f + pfVar3[3] * 0.0f + pfVar3[0xf]);
        fVar5 = (pfVar3[4] * 0.0f + *pfVar3 * 0.0f + pfVar3[0xc]) * fVar4 * -1.0f;
        fVar4 = (pfVar3[5] * 0.0f + pfVar3[1] * 0.0f + pfVar3[0xd]) * fVar4 * -1.0f;
        local_14 = local_50 * fVar4 + local_60 * fVar5 + local_30;
        local_e4 = local_4c * fVar4 + local_5c * fVar5 + local_2c;
        goto LAB_0062b0cb;
      }
      break;
    }
  }
  local_e4 = local_2c;
  local_14 = local_30;
LAB_0062b0cb:
  pfVar3 = (float *)AdaptionWidget_computeBoundsUnion(this,local_e0);
  new_y = *pfVar3 * local_60 + pfVar3[1] * local_50 + pfVar3[2] * local_40 + pfVar3[3] * local_14;
  uVar1 = *(uint *)(this + 0x128);
  fVar4 = pfVar3[7] * local_14;
  local_14 = *pfVar3 * local_5c + pfVar3[1] * local_4c + pfVar3[2] * local_3c + pfVar3[3] * local_e4
  ;
  fVar4 = new_y * *(float *)(this + 0x70) +
          (pfVar3[5] * local_50 + pfVar3[4] * local_60 + pfVar3[6] * local_40 + fVar4) *
          *(float *)(this + 0x74);
  fVar5 = local_14 * *(float *)(this + 0x70) +
          (pfVar3[5] * local_4c + pfVar3[4] * local_5c + pfVar3[6] * local_3c + pfVar3[7] * local_e4
          ) * *(float *)(this + 0x74);
  if (((uVar1 >> 2 & 1) != 0) || ((uVar1 >> 3 & 1) != 0)) {
    new_x = fVar4;
    if ((uVar1 >> 2 & 1) != 0) {
      new_x = fVar4 + *total;
    }
    new_y = fVar5;
    if ((uVar1 >> 3 & 1) != 0) {
      new_y = total[1] + fVar5;
    }
    AdaptionWidget_measureContent(this,&new_x,1);
  }
  if (*(void **)(this + 0x140) != (void *)0x0) {
    Widget_layoutAspectFit(*(void **)(this + 0x140));
  }
  if (*(void **)(this + 0x144) != (void *)0x0) {
    Widget_layoutAspectFit(*(void **)(this + 0x144));
  }
  if ((*(int *)(this + 0x144) != 0) || (*(int *)(this + 0x140) != 0)) {
    AdaptionWidget_clampScrollToContent(this);
  }
LAB_0062b269:
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::AdaptionWidget::vfunc_8 @ 0062b350 */

void __thiscall cube::AdaptionWidget::vfunc_8(AdaptionWidget *this)

{
  int child;
  undefined4 local_18;
  undefined4 local_14;
  float delta_x;
  float delta_y;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  for (child = *(int *)(*(int *)(this + 0x148) + 0x28); child != 0; child = *(int *)(child + 0x28))
  {
    if (*(int *)(child + 0x40) != 0) goto LAB_0062b3cd;
  }
  delta_x = (float)(*(int *)(*(int *)(this + 4) + 0x10c) - *(int *)(this + 0x138));
  delta_y = (float)(*(int *)(*(int *)(this + 4) + 0x110) - *(int *)(this + 0x13c));
  local_18 = 0;
  local_14 = 0;
  (**(code **)(*(int *)this + 0x24))(&local_18,&delta_x);
LAB_0062b3cd:
  *(undefined4 *)(this + 0x138) = *(undefined4 *)(*(int *)(this + 4) + 0x10c);
  *(undefined4 *)(this + 0x13c) = *(undefined4 *)(*(int *)(this + 4) + 0x110);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: AdaptionWidget_getScrollFlag  (confidence: low)
 * purpose: Returns a scroll/state flag (no callees)
 * vars: returns undefined4
 */
/* Global::AdaptionWidget_getScrollFlag @ 0062b430 */

float * __thiscall AdaptionWidget_getScrollFlag(void *this,float *out_pos)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int child;
  float inv_w;
  
  child = *(int *)(*(int *)((int)this + 0x148) + 0x28);
  if (child != 0) {
    fVar1 = *(float *)(*(int *)((int)this + 4) + 0xd4);
    fVar2 = *(float *)(*(int *)((int)this + 4) + 0xd8);
    fVar3 = *(float *)(child + 0x8c);
    inv_w = 1.0f / (*(float *)(child + 0x94) * fVar1 + *(float *)(child + 0xa4) * fVar2 +
                  *(float *)(child + 0xc4));
    fVar4 = *(float *)(child + 0x9c);
    fVar5 = *(float *)(child + 0xbc);
    *out_pos = inv_w * (*(float *)(child + 0x98) * fVar2 + fVar1 * *(float *)(child + 0x88) +
                       *(float *)(child + 0xb8));
    out_pos[1] = inv_w * (fVar3 * fVar1 + fVar4 * fVar2 + fVar5);
    return out_pos;
  }
  child = *(int *)((int)this + 4);
  *out_pos = *(float *)(child + 0xd4);
  out_pos[1] = *(float *)(child + 0xd8);
  return out_pos;
}




/* [AUDIT] proposed: AdaptionWidget_getContentSize  (confidence: med)
 * purpose: Computes content/preferred size into out_pos (AdaptionWidget_computeBoundsUnion bounds union)
 * vars: out_pos float* out size
 */
/* Global::AdaptionWidget_getContentSize @ 0062b510 */

undefined4 __thiscall AdaptionWidget_getContentSize(void *this,float *out_point)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int child;
  float *matrix;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8 [16];
  float local_88 [16];
  float local_48;
  float local_44;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  mat4_identity(&local_48);
  child = *(int *)(*(int *)((int)this + 0x148) + 0x28);
  do {
    if (child == 0) {
LAB_0062b551:
      local_d0 = local_c;
      local_d8 = local_14;
      local_cc = local_18;
LAB_0062b578:
      matrix = (float *)AdaptionWidget_computeBoundsUnion(this,local_c8);
      fVar13 = matrix[0xd];
      fVar15 = matrix[0xe];
      fVar1 = *matrix;
      fVar2 = matrix[1];
      fVar3 = matrix[5];
      fVar4 = matrix[2];
      fVar5 = matrix[3];
      fVar6 = matrix[4];
      fVar7 = matrix[0xc];
      fVar8 = matrix[6];
      fVar9 = matrix[7];
      fVar10 = matrix[0xf];
      fVar14 = 1.0f / ((local_3c * *matrix + local_2c * matrix[1] + local_1c * matrix[2] +
                      local_d0 * matrix[3]) * 0.0f +
                      (local_2c * matrix[5] + matrix[4] * local_3c + local_1c * matrix[6] +
                      local_d0 * matrix[7]) * 0.0f +
                     matrix[0xd] * local_2c + fVar7 * local_3c + local_1c * fVar15 +
                     local_d0 * matrix[0xf]);
      *out_point = ((local_48 * *matrix + local_38 * matrix[1] + local_28 * matrix[2] +
                  local_cc * matrix[3]) * 0.0f +
                  (local_38 * matrix[5] + matrix[4] * local_48 + local_28 * matrix[6] +
                  local_cc * matrix[7]) * 0.0f +
                 matrix[0xd] * local_38 + matrix[0xc] * local_48 + local_28 * fVar15 +
                 local_cc * matrix[0xf]) * fVar14;
      out_point[1] = ((local_44 * fVar1 + local_34 * fVar2 + local_24 * fVar4 + local_d8 * fVar5) *
                    0.0f + (local_34 * fVar3 + fVar6 * local_44 + local_24 * fVar8 + local_d8 * fVar9
                          ) * 0.0f +
                   fVar13 * local_34 + fVar7 * local_44 + local_24 * fVar15 + local_d8 * fVar10) *
                   fVar14;
      uVar16 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return (int)uVar16;
    }
    if (*(int *)(child + 0x40) != 0) {
      if (*(void **)(child + 0x40) != (void *)0x0) {
        matrix = (float *)AdaptionWidget_computeBoundsUnion(*(void **)(child + 0x40),local_88);
        fVar13 = 1.0f / (matrix[7] * 0.0f + matrix[3] * 0.0f + matrix[0xf]);
        fVar15 = (matrix[4] * 0.0f + *matrix * 0.0f + matrix[0xc]) * fVar13 * -1.0f;
        fVar13 = (matrix[5] * 0.0f + matrix[1] * 0.0f + matrix[0xd]) * fVar13 * -1.0f;
        local_cc = local_38 * fVar13 + local_48 * fVar15 + local_18;
        local_d8 = local_34 * fVar13 + local_44 * fVar15 + local_14;
        local_d0 = local_2c * fVar13 + local_3c * fVar15 + local_c;
        goto LAB_0062b578;
      }
      goto LAB_0062b551;
    }
    child = *(int *)(child + 0x28);
  } while( true );
}




/* [AUDIT] proposed: AdaptionWidget_setCaption  (confidence: med)
 * purpose: Sets widget caption/title text ('caption'), frees old string (operator_delete)
 * vars: 'caption'; Widget_destroyTailSlot string; +0x?? text
 */
/* Global::AdaptionWidget_setCaption @ 0062b920 */

void __thiscall AdaptionWidget_setCaption(void *this)

{
  int style;
  int *node2;
  int *node;
  int *widget_list;
  undefined4 local_30;
  void *name_buf [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f5720;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if ((*(int *)((int)this + 0x90) == 0) || (*(int *)((int)this + 0x148) == 0)) {
    __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
    return;
  }
  widget_list = (int *)0x0;
  local_30 = 0;
  ExceptionList = &local_10;
  widget_list = (int *)list_buyNode_0c(0,0);
  local_8 = 0;
  u16string_assignCStr(name_buf,L"caption");
  local_8._0_1_ = 1;
  Node_collect_matching_children(*(void **)((int)this + 0x148),(int *)&widget_list,(ushort *)name_buf);
  local_8 = (uint)local_8._1_3_ << 8;
  if (7 < local_18) {
    operator_delete(name_buf[0]);
  }
  node = (int *)*widget_list;
  node2 = widget_list;
  if (node != widget_list) {
    do {
      style = *(int *)(node[2] + 0x34);
      if ((style != 0) && (*(int *)(style + 0x48) == 3)) {
        Widget_destroyTailSlot(style,(int)this + 0x80,node[2]);
        node2 = widget_list;
      }
      node = (int *)*node;
    } while (node != node2);
  }
  node = (int *)*node2;
  *node2 = (int)node2;
  widget_list[1] = (int)widget_list;
  local_30 = 0;
  if (node == widget_list) {
    operator_delete(widget_list);
  }
  operator_delete(node);
}




/* [AUDIT] proposed: Widget_measureChildrenRecursive  (confidence: low)
 * purpose: Recursively measures child widgets (self-call, AdaptionWidget_compute_local_transform)
 * vars: self-recursive; param_3 float* out
 */
/* Global::Widget_measureChildrenRecursive @ 0062ba50 */

void __thiscall
Widget_measureChildrenRecursive(void *this,int widget,undefined4 param_2,float *delta,undefined4 apply)

{
  int *child;
  
  if ((~(byte)(*(uint *)(widget + 200) >> 2) & 1) != 0) {
    child = *(int **)(widget + 0x40);
    if ((child == this) || (child == (int *)0x0)) {
      AdaptionWidget_compute_local_transform((void *)widget);
      if ((*delta != 0.0f) || (delta[1] != 0.0f)) {
        *(undefined1 *)((int)this + 0x134) = 1;
        child = (int *)**(int **)(widget + 0x2c);
        if (child != *(int **)(widget + 0x2c)) {
          do {
            Widget_measureChildrenRecursive(this,child[2],param_2,delta,apply);
            child = (int *)*child;
          } while (child != (int *)*(int *)(widget + 0x2c));
        }
      }
    }
    else if ((char)apply != '\0') {
      (**(code **)(*child + 0x24))(param_2,delta);
      return;
    }
  }
  return;
}




/* [AUDIT] proposed: AdaptionWidget_measureContent  (confidence: med)
 * purpose: Measures content bounds recursively (Widget_measureChildrenRecursive) and applies (AdaptionWidget_computeBoundsUnion)
 * vars: widget float* out; param_2 flag
 */
/* Global::AdaptionWidget_measureContent @ 0062bb90 */

void __thiscall AdaptionWidget_measureContent(void *this,float *delta,undefined4 apply)

{
  float fVar1;
  int child;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_10c;
  float local_104;
  float local_f0;
  float local_ec;
  float local_e0;
  float local_dc;
  float local_d8 [16];
  float local_98 [16];
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  fVar18 = (*(float *)((int)this + 0x78) + *(float *)((int)this + 0x50)) -
           *(float *)((int)this + 0x60);
  local_10c = (*(float *)((int)this + 0x70) + *(float *)((int)this + 0x50)) -
              *(float *)((int)this + 0x60);
  local_4c = (*(float *)((int)this + 0x74) + *(float *)((int)this + 0x54)) -
             *(float *)((int)this + 100);
  fVar16 = (*(float *)((int)this + 0x7c) + *(float *)((int)this + 0x54)) -
           *(float *)((int)this + 100);
  if (fVar18 < 0.0f) {
    fVar18 = 0.0f;
  }
  if (local_10c < fVar18) {
    local_10c = fVar18;
  }
  if (fVar16 < 0.0f) {
    fVar16 = 0.0f;
  }
  if (local_4c < fVar16) {
    local_4c = fVar16;
  }
  mat4_identity(&local_48);
  for (child = *(int *)(*(int *)((int)this + 0x148) + 0x28); child != 0;
      child = *(int *)(child + 0x28)) {
    if (*(int *)(child + 0x40) != 0) {
      if (*(void **)(child + 0x40) != (void *)0x0) {
        pfVar3 = (float *)AdaptionWidget_computeBoundsUnion(*(void **)(child + 0x40),local_98);
        fVar16 = 1.0f / (pfVar3[7] * 0.0f + pfVar3[3] * 0.0f + pfVar3[0xf]);
        fVar18 = (pfVar3[4] * 0.0f + *pfVar3 * 0.0f + pfVar3[0xc]) * fVar16 * -1.0f;
        fVar16 = (pfVar3[5] * 0.0f + pfVar3[1] * 0.0f + pfVar3[0xd]) * fVar16 * -1.0f;
        local_e0 = local_38 * fVar16 + local_48 * fVar18 + local_18;
        local_ec = local_34 * fVar16 + local_44 * fVar18 + local_14;
        local_f0 = local_40 * fVar18 + local_30 * fVar16 + local_10;
        local_104 = local_2c * fVar16 + local_3c * fVar18 + local_c;
        goto LAB_0062bcdb;
      }
      break;
    }
  }
  local_104 = local_c;
  local_f0 = local_10;
  local_ec = local_14;
  local_e0 = local_18;
LAB_0062bcdb:
  pfVar3 = (float *)AdaptionWidget_computeBoundsUnion(this,local_98);
  fVar16 = pfVar3[8];
  fVar18 = pfVar3[10];
  fVar9 = pfVar3[4] * local_48;
  fVar4 = fVar16 * local_48;
  fVar17 = pfVar3[0xf];
  fVar10 = pfVar3[9] * local_38;
  fVar19 = pfVar3[0xe];
  fVar1 = pfVar3[0xc];
  local_18 = pfVar3[0xd] * local_38 + fVar1 * local_48 + fVar19 * local_28 + local_e0 * fVar17;
  fVar11 = pfVar3[4] * local_44;
  fVar5 = fVar16 * local_44;
  fVar12 = pfVar3[9] * local_34;
  local_14 = pfVar3[0xd] * local_34 + fVar1 * local_44 + fVar19 * local_24 + local_ec * fVar17;
  fVar13 = pfVar3[4] * local_40;
  fVar6 = fVar16 * local_40;
  fVar14 = pfVar3[9] * local_30;
  local_10 = pfVar3[0xd] * local_30 + fVar1 * local_40 + fVar19 * local_20 + local_f0 * fVar17;
  fVar7 = local_1c * pfVar3[2];
  fVar19 = fVar19 * local_1c;
  fVar15 = pfVar3[4] * local_3c;
  fVar8 = local_1c * pfVar3[6];
  local_1c = pfVar3[9] * local_2c + fVar16 * local_3c + local_1c * fVar18 + local_104 * pfVar3[0xb];
  local_c = pfVar3[0xd] * local_2c + fVar1 * local_3c + fVar19 + local_104 * fVar17;
  local_48 = local_48 * *pfVar3 + local_38 * pfVar3[1] + local_28 * pfVar3[2] + local_e0 * pfVar3[3]
  ;
  local_44 = local_44 * *pfVar3 + local_34 * pfVar3[1] + local_24 * pfVar3[2] + local_ec * pfVar3[3]
  ;
  local_40 = local_40 * *pfVar3 + local_30 * pfVar3[1] + local_20 * pfVar3[2] + local_f0 * pfVar3[3]
  ;
  local_3c = local_3c * *pfVar3 + local_2c * pfVar3[1] + fVar7 + local_104 * pfVar3[3];
  local_38 = fVar9 + local_38 * pfVar3[5] + local_28 * pfVar3[6] + local_e0 * pfVar3[7];
  local_34 = fVar11 + local_34 * pfVar3[5] + local_24 * pfVar3[6] + local_ec * pfVar3[7];
  local_30 = fVar13 + local_30 * pfVar3[5] + local_20 * pfVar3[6] + local_f0 * pfVar3[7];
  local_2c = fVar15 + local_2c * pfVar3[5] + fVar8 + local_104 * pfVar3[7];
  local_28 = fVar10 + fVar4 + local_28 * fVar18 + local_e0 * pfVar3[0xb];
  local_24 = fVar12 + fVar5 + local_24 * fVar18 + local_ec * pfVar3[0xb];
  local_20 = fVar14 + fVar6 + local_20 * fVar18 + local_f0 * pfVar3[0xb];
  Matrix4_Invert(&local_48);
  fVar16 = *delta;
  fVar17 = local_48 * *delta + local_38 * delta[1];
  fVar18 = delta[1];
  *(float *)((int)this + 0x70) = fVar17;
  fVar18 = local_44 * fVar16 + local_34 * fVar18;
  *(float *)((int)this + 0x74) = fVar18;
  fVar19 = (*(float *)((int)this + 0x78) + *(float *)((int)this + 0x50)) -
           *(float *)((int)this + 0x60);
  fVar16 = (fVar17 + *(float *)((int)this + 0x50)) - *(float *)((int)this + 0x60);
  fVar17 = (*(float *)((int)this + 0x7c) + *(float *)((int)this + 0x54)) -
           *(float *)((int)this + 100);
  fVar18 = (fVar18 + *(float *)((int)this + 0x54)) - *(float *)((int)this + 100);
  if (fVar19 < 0.0f) {
    fVar19 = 0.0f;
  }
  if (fVar16 < fVar19) {
    fVar16 = fVar19;
  }
  if (fVar17 < 0.0f) {
    fVar17 = 0.0f;
  }
  if (fVar18 < fVar17) {
    fVar18 = fVar17;
  }
  fVar18 = fVar18 - local_4c;
  mat4_identity(&local_48);
  child = *(int *)(*(int *)((int)this + 0x148) + 0x28);
  do {
    if (child == 0) {
LAB_0062c1b5:
      local_dc = local_14;
      local_e0 = local_18;
LAB_0062c1cf:
      pfVar3 = (float *)AdaptionWidget_computeBoundsUnion(this,local_d8);
      local_58 = (fVar16 - local_10c) *
                 (*pfVar3 * local_48 + pfVar3[1] * local_38 + pfVar3[2] * local_28 +
                 pfVar3[3] * local_e0) +
                 fVar18 * (pfVar3[5] * local_38 + pfVar3[4] * local_48 + pfVar3[6] * local_28 +
                          pfVar3[7] * local_e0);
      local_54 = (fVar16 - local_10c) *
                 (*pfVar3 * local_44 + pfVar3[1] * local_34 + pfVar3[2] * local_24 +
                 pfVar3[3] * local_dc) +
                 fVar18 * (pfVar3[5] * local_34 + pfVar3[4] * local_44 + pfVar3[6] * local_24 +
                          pfVar3[7] * local_dc);
      local_50 = 0;
      local_4c = 0.0f;
      Widget_measureChildrenRecursive(this,*(int *)((int)this + 0x148),&local_50,&local_58,apply);
      (**(code **)(*(int *)this + 0x28))();
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
    if (*(int *)(child + 0x40) != 0) {
      if (*(void **)(child + 0x40) != (void *)0x0) {
        pfVar3 = (float *)AdaptionWidget_computeBoundsUnion(*(void **)(child + 0x40),local_98);
        fVar19 = 1.0f / (pfVar3[7] * 0.0f + pfVar3[3] * 0.0f + pfVar3[0xf]);
        fVar17 = fVar19 * (pfVar3[4] * 0.0f + *pfVar3 * 0.0f + pfVar3[0xc]) * -1.0f;
        fVar19 = fVar19 * (pfVar3[5] * 0.0f + pfVar3[1] * 0.0f + pfVar3[0xd]) * -1.0f;
        local_e0 = local_38 * fVar19 + local_48 * fVar17 + local_18;
        local_dc = local_34 * fVar19 + local_44 * fVar17 + local_14;
        goto LAB_0062c1cf;
      }
      goto LAB_0062c1b5;
    }
    child = *(int *)(child + 0x28);
  } while( true );
}




/* [AUDIT] proposed: AdaptionWidget_computeBoundsUnion  (confidence: med)
 * purpose: Computes union AABB of child bounds via AdaptionWidget_accumulateChildBounds
 * vars: delta float* AABB
 */
/* Global::AdaptionWidget_computeBoundsUnion @ 0062c5b0 */

undefined4 __thiscall AdaptionWidget_computeBoundsUnion(void *this,float *out_matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *parent_matrix;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float local_88 [16];
  float widget_matrix [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  mat4_identity(out_matrix);
  iVar7 = *(int *)(*(int *)(*(int *)((int)this + 4) + 0xb4) + 0x38);
  parent_matrix = (float *)AdaptionWidget_accumulateChildBounds(this,local_88);
  fVar1 = parent_matrix[1];
  fVar2 = *parent_matrix;
  pfVar10 = (float *)(iVar7 + 0x1f0);
  pfVar11 = widget_matrix;
  for (iVar9 = 0x10; iVar9 != 0; iVar9 = iVar9 + -1) {
    *pfVar11 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar11 = pfVar11 + 1;
  }
  fVar3 = parent_matrix[0xd];
  fVar4 = parent_matrix[0xf];
  fVar25 = fVar1 * local_38 + fVar2 * widget_matrix[0] + parent_matrix[2] * local_28 + parent_matrix[3] * local_18;
  fVar2 = parent_matrix[4];
  fVar26 = fVar2 * widget_matrix[0] + parent_matrix[5] * local_38 + parent_matrix[6] * local_28 + parent_matrix[7] * local_18;
  fVar5 = parent_matrix[8];
  fVar27 = fVar5 * widget_matrix[0] + parent_matrix[9] * local_38 + parent_matrix[10] * local_28 +
           parent_matrix[0xb] * local_18;
  fVar24 = parent_matrix[0xc];
  fVar6 = parent_matrix[0xe];
  fVar13 = fVar24 * widget_matrix[0] + fVar3 * local_38 + fVar6 * local_28 + fVar4 * local_18;
  fVar14 = fVar1 * local_34 + *parent_matrix * widget_matrix[1] + parent_matrix[2] * local_24 + parent_matrix[3] * local_14;
  fVar20 = fVar2 * widget_matrix[1] + parent_matrix[5] * local_34 + parent_matrix[6] * local_24 + parent_matrix[7] * local_14;
  fVar21 = fVar5 * widget_matrix[1] + parent_matrix[9] * local_34 + parent_matrix[10] * local_24 +
           parent_matrix[0xb] * local_14;
  fVar15 = fVar24 * widget_matrix[1] + fVar3 * local_34 + fVar6 * local_24 + fVar4 * local_14;
  fVar16 = fVar1 * local_30 + *parent_matrix * widget_matrix[2] + parent_matrix[2] * local_20 + parent_matrix[3] * local_10;
  fVar22 = fVar2 * widget_matrix[2] + parent_matrix[5] * local_30 + parent_matrix[6] * local_20 + parent_matrix[7] * local_10;
  fVar23 = fVar5 * widget_matrix[2] + parent_matrix[9] * local_30 + parent_matrix[10] * local_20 +
           parent_matrix[0xb] * local_10;
  fVar17 = fVar24 * widget_matrix[2] + fVar3 * local_30 + fVar6 * local_20 + fVar4 * local_10;
  fVar12 = fVar1 * local_2c + *parent_matrix * widget_matrix[3] + parent_matrix[2] * local_1c + parent_matrix[3] * local_c;
  fVar18 = fVar2 * widget_matrix[3] + parent_matrix[5] * local_2c + parent_matrix[6] * local_1c + parent_matrix[7] * local_c;
  fVar19 = fVar5 * widget_matrix[3] + parent_matrix[9] * local_2c + parent_matrix[10] * local_1c +
           parent_matrix[0xb] * local_c;
  fVar1 = out_matrix[4];
  fVar2 = out_matrix[8];
  fVar5 = *out_matrix;
  fVar24 = fVar24 * widget_matrix[3] + fVar3 * local_2c + fVar6 * local_1c + fVar4 * local_c;
  fVar3 = out_matrix[0xc];
  *out_matrix = fVar14 * fVar1 + fVar25 * fVar5 + fVar16 * fVar2 + fVar12 * fVar3;
  out_matrix[4] = fVar20 * fVar1 + fVar26 * fVar5 + fVar22 * fVar2 + fVar18 * fVar3;
  out_matrix[8] = fVar21 * fVar1 + fVar27 * fVar5 + fVar23 * fVar2 + fVar19 * fVar3;
  fVar4 = out_matrix[0xd];
  out_matrix[0xc] = fVar15 * fVar1 + fVar13 * fVar5 + fVar17 * fVar2 + fVar24 * fVar3;
  fVar1 = out_matrix[1];
  fVar2 = out_matrix[5];
  fVar3 = out_matrix[9];
  out_matrix[1] = fVar14 * fVar2 + fVar25 * fVar1 + fVar16 * fVar3 + fVar12 * fVar4;
  out_matrix[5] = fVar20 * fVar2 + fVar26 * fVar1 + fVar22 * fVar3 + fVar18 * fVar4;
  out_matrix[9] = fVar21 * fVar2 + fVar27 * fVar1 + fVar23 * fVar3 + fVar19 * fVar4;
  fVar5 = out_matrix[0xe];
  out_matrix[0xd] = fVar15 * fVar2 + fVar13 * fVar1 + fVar17 * fVar3 + fVar24 * fVar4;
  fVar1 = out_matrix[2];
  fVar2 = out_matrix[6];
  fVar3 = out_matrix[10];
  out_matrix[2] = fVar14 * fVar2 + fVar25 * fVar1 + fVar16 * fVar3 + fVar12 * fVar5;
  out_matrix[6] = fVar20 * fVar2 + fVar26 * fVar1 + fVar22 * fVar3 + fVar18 * fVar5;
  out_matrix[10] = fVar21 * fVar2 + fVar27 * fVar1 + fVar23 * fVar3 + fVar19 * fVar5;
  fVar4 = out_matrix[0xf];
  out_matrix[0xe] = fVar15 * fVar2 + fVar13 * fVar1 + fVar17 * fVar3 + fVar24 * fVar5;
  fVar1 = out_matrix[3];
  fVar2 = out_matrix[7];
  fVar3 = out_matrix[0xb];
  out_matrix[3] = fVar14 * fVar2 + fVar25 * fVar1 + fVar16 * fVar3 + fVar12 * fVar4;
  out_matrix[7] = fVar20 * fVar2 + fVar26 * fVar1 + fVar22 * fVar3 + fVar18 * fVar4;
  out_matrix[0xb] = fVar21 * fVar2 + fVar27 * fVar1 + fVar23 * fVar3 + fVar19 * fVar4;
  out_matrix[0xf] = fVar15 * fVar2 + fVar13 * fVar1 + fVar17 * fVar3 + fVar24 * fVar4;
  fVar1 = *(float *)((int)this + 0x68);
  fVar2 = *(float *)((int)this + 0x6c);
  out_matrix[0xc] = fVar1 * *out_matrix + out_matrix[4] * fVar2 + out_matrix[0xc];
  out_matrix[0xd] = out_matrix[5] * fVar2 + out_matrix[1] * fVar1 + out_matrix[0xd];
  out_matrix[0xe] = out_matrix[6] * fVar2 + out_matrix[2] * fVar1 + out_matrix[0xe];
  out_matrix[0xf] = fVar2 * out_matrix[7] + fVar1 * out_matrix[3] + out_matrix[0xf];
  uVar28 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return (int)uVar28;
}




/* [AUDIT] proposed: AdaptionWidget_accumulateChildBounds  (confidence: med)
 * purpose: Accumulates/expands bounds rect over children (min/max float ops)
 * vars: out_matrix float* rect
 */
/* Global::AdaptionWidget_accumulateChildBounds @ 0062cfd0 */

undefined4 __thiscall AdaptionWidget_accumulateChildBounds(void *this,float *out_matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  float *src;
  float *dst;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float matrix [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  fVar15 = *(float *)((int)this + 0xe8);
  fVar16 = *(float *)((int)this + 0xec);
  src = (float *)(*(int *)(*(int *)((int)this + 0x148) + 0x38) + 0x1b0);
  dst = matrix;
  for (iVar11 = 0x10; fVar18 = local_20, fVar10 = local_24, fVar9 = local_28, fVar8 = local_30,
      fVar7 = local_34, fVar6 = local_38, fVar5 = matrix[3], fVar4 = matrix[2],
      fVar3 = matrix[1], fVar2 = matrix[0], iVar11 != 0; iVar11 = iVar11 + -1) {
    *dst = *src;
    src = src + 1;
    dst = dst + 1;
  }
  fVar1 = *(float *)((int)this + 0x120);
  fVar17 = *(float *)((int)this + 0x124);
  matrix[0] = fVar15 * matrix[0] + fVar16 * local_38 + *(float *)((int)this + 0xf0) * local_28 +
                *(float *)((int)this + 0xf4) * local_18;
  fVar15 = *(float *)((int)this + 0x10c) * local_38;
  local_38 = *(float *)((int)this + 0xf8) * fVar2 + *(float *)((int)this + 0xfc) * local_38 +
             *(float *)((int)this + 0x100) * local_28 + *(float *)((int)this + 0x104) * local_18;
  local_28 = *(float *)((int)this + 0x108) * fVar2 + fVar15 +
             *(float *)((int)this + 0x110) * local_28 + *(float *)((int)this + 0x114) * local_18;
  local_18 = *(float *)((int)this + 0x118) * fVar2 + *(float *)((int)this + 0x11c) * fVar6 +
             fVar1 * fVar9 + fVar17 * local_18;
  matrix[1] = local_34 * *(float *)((int)this + 0xec) + *(float *)((int)this + 0xe8) * matrix[1]
                + local_24 * *(float *)((int)this + 0xf0) + local_14 * *(float *)((int)this + 0xf4);
  fVar15 = *(float *)((int)this + 0x10c) * local_34;
  local_34 = local_34 * *(float *)((int)this + 0xfc) + *(float *)((int)this + 0xf8) * fVar3 +
             local_24 * *(float *)((int)this + 0x100) + local_14 * *(float *)((int)this + 0x104);
  local_24 = *(float *)((int)this + 0x108) * fVar3 + fVar15 +
             local_24 * *(float *)((int)this + 0x110) + local_14 * *(float *)((int)this + 0x114);
  local_14 = *(float *)((int)this + 0x118) * fVar3 + *(float *)((int)this + 0x11c) * fVar7 +
             fVar1 * fVar10 + local_14 * fVar17;
  fVar15 = *(float *)((int)this + 0xf8) * matrix[2];
  matrix[2] = matrix[2] * *(float *)((int)this + 0xe8) + local_30 * *(float *)((int)this + 0xec)
                + local_20 * *(float *)((int)this + 0xf0) + local_10 * *(float *)((int)this + 0xf4);
  fVar16 = *(float *)((int)this + 0x10c) * local_30;
  local_30 = local_30 * *(float *)((int)this + 0xfc) + fVar15 +
             local_20 * *(float *)((int)this + 0x100) + local_10 * *(float *)((int)this + 0x104);
  local_20 = *(float *)((int)this + 0x108) * fVar4 + fVar16 +
             local_20 * *(float *)((int)this + 0x110) + local_10 * *(float *)((int)this + 0x114);
  local_10 = *(float *)((int)this + 0x118) * fVar4 + *(float *)((int)this + 0x11c) * fVar8 +
             fVar1 * fVar18 + local_10 * fVar17;
  fVar15 = *(float *)((int)this + 0xf8) * matrix[3];
  matrix[3] = matrix[3] * *(float *)((int)this + 0xe8) + local_2c * *(float *)((int)this + 0xec)
                + local_1c * *(float *)((int)this + 0xf0) + local_c * *(float *)((int)this + 0xf4);
  local_2c = local_2c * *(float *)((int)this + 0xfc) + fVar15 +
             local_1c * *(float *)((int)this + 0x100) + local_c * *(float *)((int)this + 0x104);
  local_1c = *(float *)((int)this + 0x108) * fVar5 + *(float *)((int)this + 0x10c) * local_2c +
             local_1c * *(float *)((int)this + 0x110) + local_c * *(float *)((int)this + 0x114);
  local_c = *(float *)((int)this + 0x118) * fVar5 + *(float *)((int)this + 0x11c) * local_2c +
            fVar1 * local_1c + local_c * fVar17;
  src = matrix;
  dst = out_matrix;
  for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
    *dst = *src;
    src = src + 1;
    dst = dst + 1;
  }
  for (iVar11 = *(int *)(*(int *)((int)this + 0x148) + 0x28); iVar11 != 0;
      iVar11 = *(int *)(iVar11 + 0x28)) {
    src = (float *)(*(int *)(iVar11 + 0x38) + 0x1b0);
    dst = matrix;
    for (iVar12 = 0x10; fVar10 = local_20, fVar9 = local_24, fVar8 = local_28, fVar7 = local_2c,
        fVar6 = local_30, fVar5 = local_34, fVar4 = local_38, fVar3 = matrix[3],
        fVar2 = matrix[2], fVar16 = matrix[1], fVar15 = matrix[0], iVar12 != 0;
        iVar12 = iVar12 + -1) {
      *dst = *src;
      src = src + 1;
      dst = dst + 1;
    }
    fVar18 = out_matrix[0xe];
    fVar1 = out_matrix[0xf];
    matrix[0] = matrix[0] * *out_matrix + local_38 * out_matrix[1] + local_28 * out_matrix[2] +
                  local_18 * out_matrix[3];
    fVar17 = out_matrix[9] * local_38;
    local_38 = out_matrix[4] * fVar15 + local_38 * out_matrix[5] + local_28 * out_matrix[6] +
               local_18 * out_matrix[7];
    local_28 = out_matrix[8] * fVar15 + fVar17 + local_28 * out_matrix[10] + local_18 * out_matrix[0xb];
    local_18 = out_matrix[0xc] * fVar15 + out_matrix[0xd] * fVar4 + fVar18 * fVar8 + local_18 * fVar1;
    matrix[1] = matrix[1] * *out_matrix + local_34 * out_matrix[1] + local_24 * out_matrix[2] +
                  local_14 * out_matrix[3];
    fVar15 = out_matrix[9] * local_34;
    local_34 = out_matrix[4] * fVar16 + local_34 * out_matrix[5] + local_24 * out_matrix[6] +
               local_14 * out_matrix[7];
    local_24 = out_matrix[8] * fVar16 + fVar15 + local_24 * out_matrix[10] + local_14 * out_matrix[0xb];
    local_14 = out_matrix[0xc] * fVar16 + out_matrix[0xd] * fVar5 + fVar18 * fVar9 + local_14 * fVar1;
    matrix[2] = matrix[2] * *out_matrix + local_30 * out_matrix[1] + local_20 * out_matrix[2] +
                  local_10 * out_matrix[3];
    fVar15 = out_matrix[9] * local_30;
    local_30 = out_matrix[4] * fVar2 + local_30 * out_matrix[5] + local_20 * out_matrix[6] +
               local_10 * out_matrix[7];
    local_20 = out_matrix[8] * fVar2 + fVar15 + local_20 * out_matrix[10] + local_10 * out_matrix[0xb];
    local_10 = out_matrix[0xc] * fVar2 + out_matrix[0xd] * fVar6 + fVar18 * fVar10 + local_10 * fVar1;
    fVar18 = fVar18 * local_1c;
    matrix[3] = matrix[3] * *out_matrix + local_2c * out_matrix[1] + local_1c * out_matrix[2] +
                  local_c * out_matrix[3];
    fVar15 = out_matrix[9] * local_2c;
    local_2c = out_matrix[4] * fVar3 + local_2c * out_matrix[5] + local_1c * out_matrix[6] +
               local_c * out_matrix[7];
    local_1c = out_matrix[8] * fVar3 + fVar15 + local_1c * out_matrix[10] + local_c * out_matrix[0xb];
    local_c = out_matrix[0xc] * fVar3 + out_matrix[0xd] * fVar7 + fVar18 + local_c * fVar1;
    src = matrix;
    dst = out_matrix;
    for (iVar12 = 0x10; iVar12 != 0; iVar12 = iVar12 + -1) {
      *dst = *src;
      src = src + 1;
      dst = dst + 1;
    }
  }
  uVar19 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return (int)uVar19;
}




/* [AUDIT] proposed: AdaptionWidget_computeLayoutBounds  (confidence: med)
 * purpose: Computes layout bounds via AdaptionWidget_accumulateChildBounds accumulation
 * vars: out_matrix float* bounds
 */
/* Global::AdaptionWidget_computeLayoutBounds @ 0062d7f0 */

undefined4 __thiscall AdaptionWidget_computeLayoutBounds(void *this,float *matrix)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *parent_matrix;
  undefined8 uVar7;
  float local_48 [16];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  mat4_identity(matrix);
  parent_matrix = (float *)AdaptionWidget_accumulateChildBounds(this,local_48);
  fVar1 = matrix[4];
  fVar2 = *matrix;
  fVar3 = matrix[8];
  fVar4 = matrix[0xc];
  *matrix = fVar1 * parent_matrix[1] + fVar2 * *parent_matrix + fVar3 * parent_matrix[2] + parent_matrix[3] * fVar4;
  matrix[4] = parent_matrix[5] * fVar1 + parent_matrix[4] * fVar2 + parent_matrix[6] * fVar3 + fVar4 * parent_matrix[7];
  matrix[8] = parent_matrix[9] * fVar1 + parent_matrix[8] * fVar2 + parent_matrix[10] * fVar3 + parent_matrix[0xb] * fVar4;
  fVar5 = matrix[0xd];
  matrix[0xc] = fVar1 * parent_matrix[0xd] + fVar2 * parent_matrix[0xc] + parent_matrix[0xe] * fVar3 +
                 parent_matrix[0xf] * fVar4;
  fVar1 = matrix[1];
  fVar2 = matrix[5];
  fVar3 = matrix[9];
  matrix[1] = fVar2 * parent_matrix[1] + fVar1 * *parent_matrix + fVar3 * parent_matrix[2] + parent_matrix[3] * fVar5;
  matrix[5] = parent_matrix[5] * fVar2 + parent_matrix[4] * fVar1 + parent_matrix[6] * fVar3 + fVar5 * parent_matrix[7];
  matrix[9] = parent_matrix[9] * fVar2 + parent_matrix[8] * fVar1 + parent_matrix[10] * fVar3 + parent_matrix[0xb] * fVar5;
  fVar4 = matrix[0xe];
  matrix[0xd] = fVar2 * parent_matrix[0xd] + fVar1 * parent_matrix[0xc] + parent_matrix[0xe] * fVar3 +
                 parent_matrix[0xf] * fVar5;
  fVar1 = matrix[2];
  fVar2 = matrix[6];
  fVar3 = matrix[10];
  matrix[2] = fVar2 * parent_matrix[1] + fVar1 * *parent_matrix + fVar3 * parent_matrix[2] + parent_matrix[3] * fVar4;
  matrix[6] = parent_matrix[5] * fVar2 + parent_matrix[4] * fVar1 + parent_matrix[6] * fVar3 + fVar4 * parent_matrix[7];
  matrix[10] = parent_matrix[9] * fVar2 + parent_matrix[8] * fVar1 + parent_matrix[10] * fVar3 + parent_matrix[0xb] * fVar4;
  matrix[0xe] = fVar2 * parent_matrix[0xd] + fVar1 * parent_matrix[0xc] + parent_matrix[0xe] * fVar3 +
                 parent_matrix[0xf] * fVar4;
  fVar1 = matrix[3];
  fVar2 = matrix[7];
  fVar3 = matrix[0xb];
  fVar4 = matrix[0xf];
  matrix[3] = fVar2 * parent_matrix[1] + fVar1 * *parent_matrix + fVar3 * parent_matrix[2] + parent_matrix[3] * fVar4;
  matrix[7] = parent_matrix[5] * fVar2 + parent_matrix[4] * fVar1 + parent_matrix[6] * fVar3 + fVar4 * parent_matrix[7];
  matrix[0xb] = parent_matrix[9] * fVar2 + parent_matrix[8] * fVar1 + parent_matrix[10] * fVar3 + parent_matrix[0xb] * fVar4;
  matrix[0xf] = fVar2 * parent_matrix[0xd] + fVar1 * parent_matrix[0xc] + parent_matrix[0xe] * fVar3 +
                 parent_matrix[0xf] * fVar4;
  fVar1 = *(float *)((int)this + 0x68);
  fVar2 = *(float *)((int)this + 0x6c);
  matrix[0xc] = *matrix * fVar1 + matrix[4] * fVar2 + matrix[0xc];
  matrix[0xd] = matrix[5] * fVar2 + matrix[1] * fVar1 + matrix[0xd];
  matrix[0xe] = matrix[6] * fVar2 + matrix[2] * fVar1 + matrix[0xe];
  matrix[0xf] = matrix[3] * fVar1 + matrix[7] * fVar2 + matrix[0xf];
  uVar7 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return (int)uVar7;
}




/* cube::AdaptionWidget::vfunc_1_0062e180 @ 0062e180 */

void __thiscall
cube::AdaptionWidget::vfunc_1_0062e180(AdaptionWidget *this,float *out_point,float *in_point,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  int i;
  int count;
  AdaptionWidget *pAVar27;
  float *pfVar28;
  float *pfVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float local_d0;
  float local_c4;
  float local_a0 [5];
  float local_8c;
  float local_84;
  float local_7c;
  float local_74;
  float local_6c;
  float local_64;
  float local_60 [8];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10 [2];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  fVar30 = (*(float *)(this + 0x28) + *(float *)(this + 0x48)) - *(float *)(this + 0x38);
  fVar50 = (*(float *)(this + 0x24) + *(float *)(this + 0x44)) - *(float *)(this + 0x34);
  fVar59 = (*(float *)(this + 0x2c) + *(float *)(this + 0x54)) - *(float *)(this + 0x3c);
  local_10[0] = (*(float *)(this + 0x2c) + *(float *)(this + 0x4c)) - *(float *)(this + 0x3c);
  local_10[1] = (*(float *)(this + 0x30) + *(float *)(this + 0x50)) - *(float *)(this + 0x40);
  local_60[1] = fVar30;
  fVar57 = (*(float *)(this + 0x30) + *(float *)(this + 0x58)) - *(float *)(this + 0x40);
  local_60[0] = fVar50;
  if (fVar59 < 0.0f) {
    fVar59 = 0.0f;
  }
  local_c4 = local_10[0];
  if (local_10[0] < fVar59) {
    local_10[0] = fVar59;
    local_c4 = fVar59;
  }
  if (fVar57 < 0.0f) {
    fVar57 = 0.0f;
  }
  local_d0 = local_10[1];
  if (local_10[1] < fVar57) {
    local_10[1] = fVar57;
    local_d0 = fVar57;
  }
  local_60[2] = (float)*(undefined4 *)(this + 0x2c);
  local_60[3] = (float)*(undefined4 *)(this + 0x30);
  i = 0;
  do {
    local_10[0] = local_c4;
    if (*(float *)((int)local_10 + i) != *(float *)((int)local_60 + i + 8))
    goto LAB_0062e2e9;
    i = i + 4;
  } while (i < 8);
  local_10[0] = *(float *)(this + 0x24);
  local_10[1] = (float)*(undefined4 *)(this + 0x28);
  i = 0;
  while (*(float *)((int)local_60 + i) == *(float *)((int)local_10 + i)) {
    i = i + 4;
    if (7 < i) {
      *out_point = *in_point;
      out_point[1] = in_point[1];
      __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
      return;
    }
  }
LAB_0062e2e9:
  i = *(int *)(this + 0x124);
  fVar57 = *(float *)(i + 0x88);
  fVar59 = *(float *)(i + 0x8c);
  pAVar27 = this + 0x84;
  pfVar28 = local_60 + 4;
  for (count = 0x10; fVar10 = local_28, fVar9 = local_2c, fVar8 = local_30, fVar7 = local_38,
      fVar6 = local_3c, fVar5 = local_40, fVar4 = local_60[6], fVar3 = local_60[5],
      fVar62 = local_60[4], count != 0; count = count + -1) {
    *pfVar28 = *(float *)pAVar27;
    pAVar27 = pAVar27 + 4;
    pfVar28 = pfVar28 + 1;
  }
  fVar1 = *(float *)(i + 0xc0);
  fVar2 = *(float *)(i + 0xc4);
  fVar59 = fVar57 * local_60[4] + fVar59 * local_40 + *(float *)(i + 0x90) * local_30 +
           *(float *)(i + 0x94) * local_20;
  local_60[4] = fVar59;
  fVar60 = *(float *)(i + 0x98) * fVar62 + *(float *)(i + 0x9c) * local_40 +
           *(float *)(i + 0xa0) * local_30 + *(float *)(i + 0xa4) * local_20;
  fVar57 = *(float *)(i + 0xac) * local_40;
  local_40 = fVar60;
  fVar61 = *(float *)(i + 0xa8) * fVar62 + fVar57 + *(float *)(i + 0xb0) * local_30 +
           *(float *)(i + 0xb4) * local_20;
  local_30 = fVar61;
  fVar62 = *(float *)(i + 0xb8) * fVar62 + *(float *)(i + 0xbc) * fVar5 + fVar1 * fVar8 +
           fVar2 * local_20;
  local_20 = fVar62;
  local_60[5] = *(float *)(i + 0x88) * local_60[5] + *(float *)(i + 0x8c) * local_3c +
                *(float *)(i + 0x90) * local_2c + *(float *)(i + 0x94) * local_1c;
  fVar57 = *(float *)(i + 0xac) * local_3c;
  local_3c = *(float *)(i + 0x98) * fVar3 + *(float *)(i + 0x9c) * local_3c +
             *(float *)(i + 0xa0) * local_2c + *(float *)(i + 0xa4) * local_1c;
  local_2c = *(float *)(i + 0xa8) * fVar3 + fVar57 + *(float *)(i + 0xb0) * local_2c +
             *(float *)(i + 0xb4) * local_1c;
  local_1c = *(float *)(i + 0xb8) * fVar3 + *(float *)(i + 0xbc) * fVar6 + fVar1 * fVar9 +
             fVar2 * local_1c;
  local_60[6] = *(float *)(i + 0x88) * local_60[6] + *(float *)(i + 0x8c) * local_38 +
                *(float *)(i + 0x90) * local_28 + *(float *)(i + 0x94) * local_18;
  fVar57 = *(float *)(i + 0xac) * local_38;
  local_38 = *(float *)(i + 0x98) * fVar4 + *(float *)(i + 0x9c) * local_38 +
             *(float *)(i + 0xa0) * local_28 + *(float *)(i + 0xa4) * local_18;
  local_28 = *(float *)(i + 0xa8) * fVar4 + fVar57 + *(float *)(i + 0xb0) * local_28 +
             *(float *)(i + 0xb4) * local_18;
  local_18 = *(float *)(i + 0xb8) * fVar4 + *(float *)(i + 0xbc) * fVar7 + fVar1 * fVar10
             + fVar2 * local_18;
  local_60[7] = local_60[7] * *(float *)(i + 0x88) + local_34 * *(float *)(i + 0x8c) +
                local_24 * *(float *)(i + 0x90) + local_14 * *(float *)(i + 0x94);
  local_34 = *(float *)(i + 0x98) * local_60[7] + local_34 * *(float *)(i + 0x9c) +
             local_24 * *(float *)(i + 0xa0) + local_14 * *(float *)(i + 0xa4);
  local_24 = *(float *)(i + 0xa8) * local_60[7] + *(float *)(i + 0xac) * local_34 +
             local_24 * *(float *)(i + 0xb0) + local_14 * *(float *)(i + 0xb4);
  local_14 = *(float *)(i + 0xb8) * local_60[7] + *(float *)(i + 0xbc) * local_34 +
             fVar1 * local_24 + local_14 * fVar2;
  pfVar28 = local_60 + 4;
  pfVar29 = local_a0;
  for (count = 0x10; count != 0; count = count + -1) {
    *pfVar29 = *pfVar28;
    pfVar28 = pfVar28 + 1;
    pfVar29 = pfVar29 + 1;
  }
  fVar57 = *(float *)(param_3 + 0x4c);
  fVar3 = *(float *)(param_3 + 0x48);
  fVar4 = *(float *)(param_3 + 0x50);
  fVar5 = *(float *)(param_3 + 0x54);
  fVar6 = *(float *)(param_3 + 0x58);
  fVar7 = *(float *)(param_3 + 0x5c);
  fVar8 = *(float *)(param_3 + 0x78);
  fVar9 = *(float *)(param_3 + 0x7c);
  fVar10 = *(float *)(param_3 + 0x60);
  fVar1 = *(float *)(param_3 + 0x80);
  fVar2 = *(float *)(param_3 + 100);
  fVar11 = *(float *)(param_3 + 0x84);
  fVar31 = *(float *)(param_3 + 0x48) * local_a0[1];
  fVar32 = fVar57 * local_8c;
  fVar33 = fVar4 * local_7c;
  fVar34 = *(float *)(param_3 + 0x54) * local_6c;
  fVar35 = *(float *)(param_3 + 0x58) * local_a0[1];
  fVar36 = *(float *)(param_3 + 0x5c) * local_8c;
  fVar55 = local_8c * *(float *)(param_3 + 0x7c);
  fVar37 = *(float *)(param_3 + 0x60) * local_7c;
  fVar58 = *(float *)(param_3 + 0x48) * local_a0[3];
  fVar38 = local_6c * *(float *)(param_3 + 100);
  fVar53 = local_7c * fVar1;
  fVar39 = local_a0[1] * fVar8;
  fVar51 = local_6c * fVar11;
  fVar40 = *(float *)(param_3 + 0x4c) * local_84;
  fVar41 = *(float *)(param_3 + 0x50) * local_74;
  fVar42 = *(float *)(param_3 + 0x54) * local_64;
  fVar43 = *(float *)(param_3 + 0x58) * local_a0[3];
  fVar12 = *(float *)(i + 0x84);
  fVar44 = *(float *)(param_3 + 0x5c) * local_84;
  fVar56 = local_84 * *(float *)(param_3 + 0x7c);
  fVar45 = *(float *)(param_3 + 0x60) * local_74;
  fVar54 = local_74 * fVar1;
  fVar46 = local_64 * *(float *)(param_3 + 100);
  fVar52 = local_64 * fVar11;
  fVar47 = local_a0[3] * fVar8;
  pfVar28 = (float *)(param_3 + 0x88);
  pfVar29 = local_60 + 4;
  for (count = 0x10; fVar20 = local_28, fVar19 = local_2c, fVar18 = local_30, fVar17 = local_38,
      fVar16 = local_3c, fVar65 = local_40, fVar15 = local_60[6], fVar14 = local_60[5],
      fVar49 = local_60[4], count != 0; count = count + -1) {
    *pfVar29 = *pfVar28;
    pfVar28 = pfVar28 + 1;
    pfVar29 = pfVar29 + 1;
  }
  fVar13 = *(float *)(i + 0x80);
  fVar63 = local_60[4] * *(float *)(i + 0x48) + local_40 * *(float *)(i + 0x4c) +
           local_30 * *(float *)(i + 0x50) + local_20 * *(float *)(i + 0x54);
  local_60[4] = fVar63;
  fVar64 = *(float *)(i + 0x58) * fVar49 + local_40 * *(float *)(i + 0x5c) +
           local_30 * *(float *)(i + 0x60) + local_20 * *(float *)(i + 100);
  fVar48 = *(float *)(i + 0x6c) * local_40;
  local_40 = fVar64;
  fVar48 = *(float *)(i + 0x68) * fVar49 + fVar48 + local_30 * *(float *)(i + 0x70) +
           local_20 * *(float *)(i + 0x74);
  local_30 = fVar48;
  fVar65 = *(float *)(i + 0x78) * fVar49 + *(float *)(i + 0x7c) * fVar65 + fVar13 * fVar18
           + local_20 * fVar12;
  local_20 = fVar65;
  local_60[5] = local_60[5] * *(float *)(i + 0x48) + local_3c * *(float *)(i + 0x4c) +
                local_2c * *(float *)(i + 0x50) + local_1c * *(float *)(i + 0x54);
  fVar49 = *(float *)(i + 0x6c) * local_3c;
  local_3c = *(float *)(i + 0x58) * fVar14 + local_3c * *(float *)(i + 0x5c) +
             local_2c * *(float *)(i + 0x60) + local_1c * *(float *)(i + 100);
  local_2c = *(float *)(i + 0x68) * fVar14 + fVar49 + local_2c * *(float *)(i + 0x70) +
             local_1c * *(float *)(i + 0x74);
  local_1c = *(float *)(i + 0x78) * fVar14 + *(float *)(i + 0x7c) * fVar16 +
             fVar13 * fVar19 + local_1c * fVar12;
  local_60[6] = local_60[6] * *(float *)(i + 0x48) + local_38 * *(float *)(i + 0x4c) +
                local_28 * *(float *)(i + 0x50) + local_18 * *(float *)(i + 0x54);
  fVar49 = *(float *)(i + 0x6c) * local_38;
  local_38 = *(float *)(i + 0x58) * fVar15 + local_38 * *(float *)(i + 0x5c) +
             local_28 * *(float *)(i + 0x60) + local_18 * *(float *)(i + 100);
  local_28 = *(float *)(i + 0x68) * fVar15 + fVar49 + local_28 * *(float *)(i + 0x70) +
             local_18 * *(float *)(i + 0x74);
  local_18 = *(float *)(i + 0x78) * fVar15 + *(float *)(i + 0x7c) * fVar17 +
             fVar13 * fVar20 + local_18 * fVar12;
  local_60[7] = local_60[7] * *(float *)(i + 0x48) + local_34 * *(float *)(i + 0x4c) +
                local_24 * *(float *)(i + 0x50) + local_14 * *(float *)(i + 0x54);
  local_34 = *(float *)(i + 0x58) * local_60[7] + local_34 * *(float *)(i + 0x5c) +
             local_24 * *(float *)(i + 0x60) + local_14 * *(float *)(i + 100);
  local_24 = *(float *)(i + 0x68) * local_60[7] + *(float *)(i + 0x6c) * local_34 +
             local_24 * *(float *)(i + 0x70) + local_14 * *(float *)(i + 0x74);
  local_14 = *(float *)(i + 0x78) * local_60[7] + *(float *)(i + 0x7c) * local_34 +
             fVar13 * local_24 + local_14 * fVar12;
  fVar12 = *(float *)(this + 200);
  fVar49 = *(float *)(this + 0xc4);
  pfVar28 = local_60 + 4;
  pfVar29 = local_a0;
  for (i = 0x10; i != 0; i = i + -1) {
    *pfVar29 = *pfVar28;
    pfVar28 = pfVar28 + 1;
    pfVar29 = pfVar29 + 1;
  }
  local_10[1] = fVar63 * fVar49 + fVar64 * fVar12 + fVar48 * *(float *)(this + 0xcc) +
                fVar65 * *(float *)(this + 0xd0);
  fVar14 = *(float *)(this + 0x100);
  fVar15 = *(float *)(this + 0xf8);
  local_60[3] = fVar63 * *(float *)(this + 0xd4) + fVar64 * *(float *)(this + 0xd8) +
                fVar48 * *(float *)(this + 0xdc) + fVar65 * *(float *)(this + 0xe0);
  fVar16 = *(float *)(this + 0xfc);
  fVar17 = *(float *)(this + 0xcc);
  fVar18 = *(float *)(this + 0xd0);
  fVar19 = *(float *)(this + 0xd8);
  fVar20 = *(float *)(this + 0xd4);
  fVar13 = *(float *)(this + 0xdc);
  fVar21 = *(float *)(this + 0xe0);
  fVar22 = *(float *)(this + 0xf4);
  fVar23 = in_point[1];
  local_60[1] = *(float *)(this + 0xf4) * local_a0[3] + fVar15 * local_84 + fVar16 * local_74 +
                local_64 * fVar14;
  fVar24 = *in_point;
  fVar40 = 1.0f / (fVar24 * (fVar58 + fVar40 + fVar41 + fVar42) +
                  (fVar43 + fVar44 + fVar45 + fVar46) * fVar23 + fVar47 + fVar56 + fVar54 + fVar52);
  fVar57 = fVar40 * ((fVar57 * fVar60 + fVar3 * fVar59 + fVar4 * fVar61 + fVar5 * fVar62) * fVar24 +
                     (fVar6 * fVar59 + fVar7 * fVar60 + fVar10 * fVar61 + fVar62 * fVar2) * fVar23 +
                    fVar8 * fVar59 + fVar9 * fVar60 + fVar1 * fVar61 + fVar11 * fVar62);
  fVar40 = fVar40 * ((fVar31 + fVar32 + fVar33 + fVar34) * fVar24 +
                     (fVar35 + fVar36 + fVar37 + fVar38) * fVar23 +
                    fVar39 + fVar55 + fVar53 + fVar51);
  if (fVar50 <= fVar57) {
    if (local_c4 + fVar50 <= fVar57) {
      fVar59 = 1.0f;
    }
    else {
      fVar59 = (fVar57 - fVar50) / local_c4;
    }
  }
  else {
    fVar59 = 0.0f;
  }
  if (fVar30 <= fVar40) {
    if (local_d0 + fVar30 <= fVar40) {
      fVar62 = 1.0f;
    }
    else {
      fVar62 = (fVar40 - fVar30) / local_d0;
    }
  }
  else {
    fVar62 = 0.0f;
  }
  fVar50 = ((*(float *)(this + 0x24) + fVar57) - fVar50) +
           fVar59 * (*(float *)(this + 0x2c) - local_c4);
  fVar30 = ((*(float *)(this + 0x28) + fVar40) - fVar30) +
           fVar62 * (*(float *)(this + 0x30) - local_d0);
  fVar57 = 1.0f / ((local_84 * *(float *)(this + 0xd8) + *(float *)(this + 0xd4) * local_a0[3] +
                   *(float *)(this + 0xdc) * local_74 + local_64 * *(float *)(this + 0xe0)) * fVar30
                  + (local_a0[3] * *(float *)(this + 0xc4) + local_84 * *(float *)(this + 200) +
                     *(float *)(this + 0xcc) * local_74 + local_64 * *(float *)(this + 0xd0)) *
                    fVar50 + local_60[1]);
  *out_point = (local_60[3] * fVar30 + local_10[1] * fVar50 +
             fVar63 * *(float *)(this + 0xf4) + fVar64 * fVar15 + fVar48 * fVar16 + fVar65 * fVar14)
             * fVar57;
  out_point[1] = ((local_8c * fVar19 + fVar20 * local_a0[1] + local_7c * fVar13 + local_6c * fVar21) *
                fVar30 + (local_a0[1] * fVar49 + local_8c * fVar12 + local_7c * fVar17 +
                         local_6c * fVar18) * fVar50 +
               fVar22 * local_a0[1] + fVar15 * local_8c + local_7c * fVar16 + local_6c * fVar14) *
               fVar57;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: get_widget_state  (confidence: low)
 * purpose: Returns a widget state/int field (no callees)
 * vars: out_point
 */
/* Global::get_widget_state @ 00630970 */

int __thiscall get_widget_state(void *this,int index)

{
  int data;
  int count;
  
  data = *(int *)this;
  if (*(int *)((int)this + 0xc) != 0) {
    count = (*(int *)((int)this + 4) - data) / 0xc;
    return data + ((index + count) % count) * 0xc;
  }
  if (index < 0) {
    index = 0;
  }
  count = (*(int *)((int)this + 4) - data) / 0xc;
  if (count <= index) {
    index = count + -1;
  }
  return data + index * 0xc;
}




/* [AUDIT] proposed: Node::clear_dirty_flag_2e  (confidence: high)
 * purpose: Recursively clear byte flag +0x2e on populated attribute slots and descend children
 * vars: +0x34/38/3c slot +0x2e; +0x2c children
 */
/* Global::Node_clear_dirty_flag_2e @ 00636be0 */

void __thiscall Node_clear_dirty_flag_2e(void *this)

{
  int *child;
  
  if ((~(byte)(*(uint *)((int)this + 200) >> 2) & 1) != 0) {
    if (*(int *)((int)this + 0x34) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x34) + 0x2e) = 0;
    }
    if (*(int *)((int)this + 0x38) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x38) + 0x2e) = 0;
    }
    if (*(int *)((int)this + 0x3c) != 0) {
      *(undefined1 *)(*(int *)((int)this + 0x3c) + 0x2e) = 0;
    }
    child = (int *)**(int **)((int)this + 0x2c);
    if (child != *(int **)((int)this + 0x2c)) {
      do {
        Node_clear_dirty_flag_2e((void *)child[2]);
        child = (int *)*child;
      } while (child != (int *)*(int *)((int)this + 0x2c));
    }
  }
  return;
}




/* [AUDIT] proposed: AdaptionWidget::relayout  (confidence: high)
 * purpose: Clear dirty flags (636be0) then run recursive layout/adaption pass (636cd0)
 * vars: param_1 arg
 */
/* Global::AdaptionWidget_relayout @ 00636cb0 */

void __thiscall AdaptionWidget_relayout(void *this,undefined4 event)

{
  Node_clear_dirty_flag_2e(this);
  AdaptionWidget_layout_recursive(this,event,0,'\0');
  return;
}




/* [AUDIT] proposed: AdaptionWidget::layout_recursive  (confidence: med)
 * purpose: Recursive layout/adaption: resolve +0x44, recompute children (Widget_updateAnimations), local transform, descend
 * vars: +0x44 resolved; +0x40 adaption vtbl+0x6c; +0x2c children
 */
/* Global::AdaptionWidget_layout_recursive @ 00636cd0 */

void __thiscall AdaptionWidget_layout_recursive(void *this,undefined4 event,undefined4 param_2,char force)

{
  void *pvVar1;
  int *child;
  
  if ((*(uint *)((int)this + 200) & 0x2000) != 0) {
    force = '\x01';
  }
  if (((~(byte)(*(uint *)((int)this + 200) >> 2) & 1) != 0) &&
     ((*(int *)(*(int *)(*(int *)((int)this + 0x3c) + 0x94) +
               *(int *)(*(int *)((int)this + 0x3c) + 0x68) * 4) != 0 || (force != '\0')))) {
    if (*(int *)((int)this + 0x40) == 0) {
      if (*(int *)((int)this + 0x28) == 0) {
        *(undefined4 *)((int)this + 0x44) = 0;
      }
      else {
        *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(*(int *)((int)this + 0x28) + 0x44);
      }
    }
    else {
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x40);
    }
    pvVar1 = *(void **)((int)this + 0x34);
    if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0x2e) == '\0')) {
      Widget_updateAnimations(pvVar1,event);
    }
    pvVar1 = *(void **)((int)this + 0x38);
    if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0x2e) == '\0')) {
      Widget_updateAnimations(pvVar1,event);
    }
    pvVar1 = *(void **)((int)this + 0x3c);
    if ((pvVar1 != (void *)0x0) && (*(char *)((int)pvVar1 + 0x2e) == '\0')) {
      Widget_updateAnimations(pvVar1,event);
    }
    AdaptionWidget_compute_local_transform(this);
    if (*(int **)((int)this + 0x40) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x40) + 0x6c))();
    }
    child = (int *)**(int **)((int)this + 0x2c);
    if (child != *(int **)((int)this + 0x2c)) {
      do {
        AdaptionWidget_layout_recursive((void *)child[2],event,param_2,force);
        child = (int *)*child;
      } while (child != (int *)*(int *)((int)this + 0x2c));
    }
  }
  return;
}




/* [AUDIT] proposed: AdaptionWidget::compute_max_content_width  (confidence: med)
 * purpose: Recursively compute max content width by querying attribute keyframe arrays (AnimMap_findValueByKey) across slots/children
 * vars: iVar5=max; keyframe stride 0xc
 */
/* Global::AdaptionWidget_compute_max_content_width @ 00636f70 */

int __thiscall AdaptionWidget_compute_max_content_width(void *this,ushort *param_1)

{
  int *piVar1;
  int count;
  int index;
  int *behavior;
  int max_frames;
  
  if ((~(byte)(*(uint *)((int)this + 200) >> 2) & 1) != 0) {
    max_frames = 0;
    if ((*(int *)((int)this + 0x34) != 0) &&
       (piVar1 = *(int **)(*(int *)((int)this + 0x34) + 0x24), behavior = (int *)*piVar1,
       behavior != piVar1)) {
      do {
        piVar1 = (int *)AnimMap_findValueByKey((void *)behavior[2],param_1);
        if ((piVar1 != (int *)0x0) && (count = (piVar1[1] - *piVar1) / 0xc, 0 < count)) {
          count = get_widget_state(piVar1,count + -1);
          if (max_frames < *(int *)(count + 4)) {
            max_frames = *(int *)(count + 4);
          }
        }
        behavior = (int *)*behavior;
      } while (behavior != (int *)*(int *)(*(int *)((int)this + 0x34) + 0x24));
    }
    if ((*(int *)((int)this + 0x38) != 0) &&
       (piVar1 = *(int **)(*(int *)((int)this + 0x38) + 0x24), behavior = (int *)*piVar1,
       behavior != piVar1)) {
      do {
        piVar1 = (int *)AnimMap_findValueByKey((void *)behavior[2],param_1);
        if ((piVar1 != (int *)0x0) && (count = (piVar1[1] - *piVar1) / 0xc, 0 < count)) {
          count = get_widget_state(piVar1,count + -1);
          if (max_frames < *(int *)(count + 4)) {
            max_frames = *(int *)(count + 4);
          }
        }
        behavior = (int *)*behavior;
      } while (behavior != (int *)*(int *)(*(int *)((int)this + 0x38) + 0x24));
    }
    if ((*(int *)((int)this + 0x3c) != 0) &&
       (piVar1 = *(int **)(*(int *)((int)this + 0x3c) + 0x24), behavior = (int *)*piVar1,
       behavior != piVar1)) {
      do {
        piVar1 = (int *)AnimMap_findValueByKey((void *)behavior[2],param_1);
        if (piVar1 != (int *)0x0) {
          count = (piVar1[1] - *piVar1) / 0xc;
          if (0 < count) {
            if (piVar1[3] == 0) {
              index = count + -1;
              if (count + -1 < 0) {
                index = 0;
              }
              if (count <= index) {
                index = count + -1;
              }
            }
            else {
              index = (count + -1 + count) % count;
            }
            count = *(int *)(*piVar1 + 4 + index * 0xc);
            if (max_frames < count) {
              max_frames = count;
            }
          }
        }
        behavior = (int *)*behavior;
      } while (behavior != (int *)*(int *)(*(int *)((int)this + 0x3c) + 0x24));
    }
    piVar1 = (int *)**(int **)((int)this + 0x2c);
    if (piVar1 != *(int **)((int)this + 0x2c)) {
      do {
        count = AdaptionWidget_compute_max_content_width((void *)piVar1[2],param_1);
        piVar1 = (int *)*piVar1;
        if (max_frames < count) {
          max_frames = count;
        }
      } while (piVar1 != (int *)*(int *)((int)this + 0x2c));
    }
    return max_frames;
  }
  return 0;
}




/* [AUDIT] proposed: AdaptionWidget::compute_local_transform  (confidence: high)
 * purpose: Compute node world matrix (+0x88) from style matrix (+0x38 +0x1b0) and parent (+0x48), 4x4 copies
 * vars: +0x28 parent; +0x88 out; mat4_mulRight mtxmul
 */
/* Global::AdaptionWidget_compute_local_transform @ 006371b0 */

void __thiscall AdaptionWidget_compute_local_transform(void *this)

{
  undefined4 *src;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *dst;
  float local_48 [16];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  iVar4 = *(int *)((int)this + 0x28);
  if (iVar4 == 0) {
    iVar4 = *(int *)((int)this + 0x38);
    src = (undefined4 *)(iVar4 + 0x1b0);
    dst = (undefined4 *)((int)this + 0x48);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *dst = *src;
      src = src + 1;
      dst = dst + 1;
    }
    src = (undefined4 *)(iVar4 + 0x1f0);
  }
  else {
    iVar2 = *(int *)((int)this + 0x38);
    src = (undefined4 *)mat4_mulRight((void *)(iVar4 + 0x48),local_48,(float *)(iVar2 + 0x1b0));
    dst = (undefined4 *)((int)this + 0x48);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *dst = *src;
      src = src + 1;
      dst = dst + 1;
    }
    src = (undefined4 *)mat4_mulRight((void *)(iVar2 + 0x1f0),local_48,(float *)(iVar4 + 0x88));
  }
  dst = (undefined4 *)((int)this + 0x88);
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *dst = *src;
    src = src + 1;
    dst = dst + 1;
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: AdaptionWidget::recompute_transforms_recursive  (confidence: high)
 * purpose: Recursively call compute_local_transform (6371b0) over node subtree when visible
 * vars: +0x2c children; +200 vis flag
 */
/* Global::AdaptionWidget_recompute_transforms_recursive @ 00637260 */

void __thiscall AdaptionWidget_recompute_transforms_recursive(void *this)

{
  int *child;
  
  if ((~(byte)(*(uint *)((int)this + 200) >> 2) & 1) != 0) {
    AdaptionWidget_compute_local_transform(this);
    child = (int *)**(int **)((int)this + 0x2c);
    if (child != *(int **)((int)this + 0x2c)) {
      do {
        AdaptionWidget_recompute_transforms_recursive((void *)child[2]);
        child = (int *)*child;
      } while (child != (int *)*(int *)((int)this + 0x2c));
    }
  }
  return;
}




/* [AUDIT] proposed: Registry::push_node_locked_0x7c  (confidence: high)
 * purpose: Under CS, append list node to AdaptionWidget list at +0x7c
 * vars: +0x58 CS; +0x7c list
 */
/* Global::Registry_push_node_locked_0x7c @ 0064ed40 */

undefined4 * __thiscall Registry_push_node_locked_0x7c(void *this,undefined4 *out)

{
  int list;
  int new_node;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x58));
  list = *(int *)((int)this + 0x7c);
  new_node = IntMap_SetScalar(list,*(undefined4 *)(list + 4),&stack0x00000008);
  if (*(int *)((int)this + 0x80) == 0x15555554) {
    std::_Xlength_error("list<T> too long");
  }
  *(int *)((int)this + 0x80) = *(int *)((int)this + 0x80) + 1;
  *(int *)(list + 4) = new_node;
  **(int **)(new_node + 4) = new_node;
  *out = *(undefined4 *)(*(int *)((int)this + 0x7c) + 4);
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x58));
  return out;
}




/* [AUDIT] proposed: Widget::set_flags_word  (confidence: high)
 * purpose: Store param_1 into flags dword at +200
 * vars: +0xc8
 */
/* Global::Widget_set_flags_word @ 0064efe0 */

void __thiscall Widget_set_flags_word(void *this,undefined4 flags)

{
  *(undefined4 *)((int)this + 200) = flags;
  return;
}




/* [AUDIT] proposed: Widget::dispatch_event_callback  (confidence: high)
 * purpose: If widget enabled and has handler (+0x44), fetch registry callback (rbtree_findOrInsert_intKey) and invoke it
 * vars: flags=widget; param_2=event id
 */
/* Global::Widget_dispatch_event_callback @ 00653620 */

void Widget_dispatch_event_callback(int entity,int param_2)

{
  int controller;
  undefined4 *handler;
  int *behavior;
  
  if (((entity != 0) && ((~(byte)(*(uint *)(entity + 200) >> 1) & 1) != 0)) &&
     (controller = *(int *)(entity + 0x44), controller != 0)) {
    entity = param_2;
    behavior = rbtree_findOrInsert_intKey((void *)(controller + 0x150),&entity);
    handler = (undefined4 *)*behavior;
    if ((handler != (undefined4 *)0x0) &&
       ((*(char *)(controller + 0x15c) != '\0' || (*(char *)(handler + 1) == '\0')))) {
      (**(code **)*handler)();
    }
  }
  return;
}




/* [AUDIT] proposed: AdaptionWidget::clear_hover  (confidence: high)
 * purpose: Clear captured widget (+200=0) and notify hover change (GameController_set_hover_widget with +0xd4/d8)
 * vars: +0xc8 flag; +0xd4 cursor
 */
/* Global::AdaptionWidget_clear_hover @ 00659cf0 */

void __thiscall AdaptionWidget_clear_hover(void *this)

{
  *(undefined4 *)((int)this + 200) = 0;
  GameController_set_hover_widget(this,*(float *)((int)this + 0xd4),*(int *)((int)this + 0xd8));
  return;
}




/* [AUDIT] proposed: AnimMap::findValueByKey  (confidence: med)
 * purpose: Looks up a string key in a map and returns the value stored at node+0x28, or 0 when not found
 * vars: self+4=tree; node+0x28=value; u16string_compare=key compare
 */
/* Global::AnimMap_findValueByKey @ 00661d90 */

undefined4 __thiscall AnimMap_findValueByKey(void *this,ushort *param_1)

{
  int *this_00;
  ushort *puVar1;
  ushort *puVar2;
  undefined8 uVar3;
  
  this_00 = (int *)((int)this + 4);
  puVar1 = (ushort *)map_lower_bound_string(this_00,param_1);
  if (puVar1 != (ushort *)*this_00) {
    puVar2 = puVar1 + 8;
    if (7 < *(uint *)(puVar1 + 0x12)) {
      puVar2 = *(ushort **)puVar2;
    }
    uVar3 = u16string_compare(param_1,0,*(uint *)(param_1 + 8),puVar2,*(uint *)(puVar1 + 0x10));
    param_1 = puVar1;
    if (-1 < (int)uVar3) goto LAB_00661dd4;
  }
  param_1 = (ushort *)*this_00;
LAB_00661dd4:
  if (param_1 != (ushort *)*this_00) {
    return *(undefined4 *)(param_1 + 0x14);
  }
  return 0;
}




/* [AUDIT] proposed: Widget::layoutAspectFit  (confidence: med)
 * purpose: Aspect-fit layout: computes scale ratio between content and container dimensions then re-positions via setAlignmentOffset
 * vars: self+0x24c=enabled; +0x238=axis sel; AdaptionWidget_onContentResized/0062de60=size getters
 */
/* Global::Widget_layoutAspectFit @ 00662860 */

void __thiscall Widget_layoutAspectFit(void *this)

{
  int widget;
  uint axis;
  void *pvVar3;
  int denom;
  int extent;
  float *pfVar6;
  float offset;
  float local_28 [2];
  float local_20 [4];
  float local_10;
  float ratio;
  uint stackCookie;
  
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (*(int *)((int)this + 0x24c) != 0) {
    widget = AdaptionWidget_onContentResized(this);
    if (widget != 0) {
      widget = AdaptionWidget_onContentResized(*(void **)((int)this + 0x24c));
      if (widget != 0) {
        axis = (uint)(*(int *)((int)this + 0x238) != 1);
        widget = AdaptionWidget_getBoundsRect(*(void **)((int)this + 0x24c),&local_10);
        pfVar6 = local_20 + 2;
        pvVar3 = (void *)AdaptionWidget_onContentResized(*(void **)((int)this + 0x24c));
        denom = AdaptionWidget_getBoundsRect(pvVar3,pfVar6);
        ratio = *(float *)(widget + axis * 4) / *(float *)(denom + axis * 4);
        if (ratio < 1.0f) {
          ratio = 1.0f;
        }
        AdaptionWidget_getBoundsRect(this,local_20);
        pfVar6 = local_20 + 2;
        pvVar3 = (void *)AdaptionWidget_onContentResized(this);
        widget = AdaptionWidget_getBoundsRect(pvVar3,pfVar6);
        local_20[axis] = *(float *)(widget + axis * 4) / ratio;
        AdaptionWidget_measureContent(this,local_20,1);
        widget = AdaptionWidget_getBoundsRect(*(void **)((int)this + 0x24c),local_20 + 2);
        pfVar6 = &local_10;
        pvVar3 = (void *)AdaptionWidget_onContentResized(*(void **)((int)this + 0x24c));
        denom = AdaptionWidget_getBoundsRect(pvVar3,pfVar6);
        if (*(float *)(denom + axis * 4) < *(float *)(widget + axis * 4)) {
          widget = AdaptionWidget_getContentSize(*(void **)((int)this + 0x24c),local_20 + 2);
          denom = AdaptionWidget_getBoundsRect(*(void **)((int)this + 0x24c),&local_10);
          pfVar6 = local_28;
          pvVar3 = (void *)AdaptionWidget_onContentResized(*(void **)((int)this + 0x24c));
          extent = AdaptionWidget_getBoundsRect(pvVar3,pfVar6);
          offset = -(*(float *)(widget + axis * 4) /
                   (*(float *)(denom + axis * 4) - *(float *)(extent + axis * 4)));
        }
        else {
          offset = 0.0f;
        }
        Widget_applyAlignmentOffset(this,offset);
      }
    }
  }
  __security_check_cookie(stackCookie ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: Widget::applyAlignmentOffset  (confidence: med)
 * purpose: Clamps an alignment factor to [0,1] and offsets the widget along the active axis by that fraction of the size delta
 * vars: param_1=factor; self+0x238=axis; AdaptionWidget_applyScrollLayout=apply offset
 */
/* Global::Widget_applyAlignmentOffset @ 00662f00 */

void __thiscall Widget_applyAlignmentOffset(void *this,float t)

{
  int widget;
  void *this_00;
  int extent;
  uint axis;
  float clamped;
  float *pfVar5;
  float local_20 [2];
  float local_18 [2];
  float offsetVec [2];
  uint stackCookie;
  
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  widget = AdaptionWidget_onContentResized(this);
  if (widget != 0) {
    clamped = 0.0f;
    if ((t < 0.0f) || (clamped = 1.0f, 1.0f < t)) {
      t = clamped;
    }
    axis = (uint)(*(int *)((int)this + 0x238) != 1);
    AdaptionWidget_getContentSize(this,offsetVec);
    pfVar5 = local_18;
    this_00 = (void *)AdaptionWidget_onContentResized(this);
    widget = AdaptionWidget_getBoundsRect(this_00,pfVar5);
    extent = AdaptionWidget_getBoundsRect(this,local_20);
    offsetVec[axis] = (*(float *)(widget + axis * 4) - *(float *)(extent + axis * 4)) * t;
    AdaptionWidget_applyScrollLayout(this,offsetVec,'\x01');
  }
  __security_check_cookie(stackCookie ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: Widget::destroyTailSlot  (confidence: med)
 * purpose: Releases a string element unless it is the current tail slot of the vector
 * vars: self+0xa8=base, +0x7c=count; stride 0x18
 */
/* Global::Widget_destroyTailSlot @ 00663eb0 */

void __thiscall Widget_destroyTailSlot(void *this,undefined4 *param_2)

{
  undefined4 *this_00;
  
  this_00 = (undefined4 *)(*(int *)((int)this + 0xa8) + *(int *)((int)this + 0x7c) * 0x18);
  if (this_00 != param_2) {
    u16string_replaceRange(this_00,param_2,0,0xffffffff);
  }
  return;
}




/* [AUDIT] proposed: Widget::updateAnimations  (confidence: med)
 * purpose: Iterates a list of animation controllers advancing each to param time; if any changed, fires a vtable notify callback
 * vars: self[9]=list head; per-node 662690; vtable+4=notify
 */
/* Global::Widget_updateAnimations @ 00664c60 */

char __thiscall Widget_updateAnimations(void *this,undefined4 time)

{
  char trackChanged;
  char anyChanged;
  int *trackIter;
  
  anyChanged = '\0';
  *(undefined1 *)((int)this + 0x2e) = 1;
  trackIter = (int *)**(int **)((int)this + 0x24);
  if (trackIter != *(int **)((int)this + 0x24)) {
    do {
      trackChanged = Spline_setTimeAndEvaluate((void *)trackIter[2],time);
      trackIter = (int *)*trackIter;
      if (trackChanged != '\0') {
        anyChanged = '\x01';
      }
    } while (trackIter != (int *)*(int *)((int)this + 0x24));
    if (anyChanged != '\0') {
      (**(code **)(*(int *)this + 4))(0);
    }
  }
  return anyChanged;
}




/* cube::AdaptionWidget::vfunc_24 @ 00675660 */

void cube::AdaptionWidget::vfunc_24(void)

{
  return;
}




/* cube::AdaptionWidget::vfunc_2 @ 00687cf0 */

void cube::AdaptionWidget::vfunc_2(undefined4 *outPair)

{
  *outPair = 0;
  outPair[1] = 0;
  return;
}




/* cube::AdaptionWidget::vfunc_5 @ 00687d10 */

undefined1 cube::AdaptionWidget::vfunc_5(void)

{
  return 0;
}




