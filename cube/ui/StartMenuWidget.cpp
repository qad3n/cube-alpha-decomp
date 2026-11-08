// StartMenuWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "StartMenuWidget.h"

/* cube::StartMenuWidget::ctor_0 @ 00583270 */

StartMenuWidget * __thiscall
cube::StartMenuWidget::ctor_0
          (StartMenuWidget *this,undefined4 param_1,int param_2,undefined4 param_3)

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
  *(undefined4 *)(this + 0x164) = param_3;
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0xffffffff;
  ExceptionList = local_10;
  return this;
}




/* cube::StartMenuWidget::vfunc_1 @ 00583320 */

void __thiscall cube::StartMenuWidget::vfunc_1(StartMenuWidget *this)

{
  uint uVar1;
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
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  void *local_c4 [4];
  undefined4 local_b4;
  uint local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  void *local_8c [4];
  undefined4 local_7c;
  uint local_78;
  void *local_74 [5];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  float mouseY;
  float mouseX;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f0f1e;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_78 = 7;
  local_7c = 0;
  local_8c[0] = (void *)((uint)local_8c[0] & 0xffff0000);
  local_14 = uVar1;
  u16string_assignPtrLen(local_8c,L"resource1.dat",0xd);
  local_8 = 0;
  this_00 = (void *)FontCache_find_or_create_scalable(*(void **)(*(int *)(this + 4) + 0x34),local_8c);
  local_8 = 0xffffffff;
  if (7 < local_78) {
    operator_delete(local_8c[0]);
  }
  local_78 = 7;
  local_7c = 0;
  local_8c[0] = (void *)((uint)local_8c[0] & 0xffff0000);
  if (this_00 != (void *)0x0) {
    uVar4 = *(undefined4 *)(this + 0x148);
    (**(code **)(**(int **)(this + 4) + 0x40))(uVar4,uVar1);
    uVar2 = Widget_computeBoundsFloat(this,&mouseY);
    *(undefined4 *)(this + 0x160) = 0xffffffff;
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0x3f800000;
    if (0.0f <= mouseY) {
      lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),uVar4);
      if (((mouseY < (float)extraout_ST0) && (10.0f <= mouseX)) && (mouseX < 40.0f)) {
        *(undefined4 *)(this + 0x160) = 0;
        local_24 = 0x3e4ccccd;
        local_20 = 0x3f800000;
        local_1c = 0x3f800000;
        local_18 = 0x3f800000;
      }
    }
    uVar2 = u16string_assignCStr(local_74,L"Start Game");
    uVar13 = 1;
    uVar1 = 1;
    puVar11 = &local_5c;
    puVar12 = &local_44;
    puVar10 = &local_34;
    fVar9 = 0.0f;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0x40800000;
    fVar5 = 18.0f;
    local_8 = 1;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x3f800000;
    local_34 = 0x3f800000;
    local_30 = 0x3f800000;
    local_2c = 0x3f800000;
    local_28 = 0x3f800000;
    uVar3 = 0x41f00000;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),0x41f00000);
    Font_drawTextTransformed(this_00,local_74,(float)extraout_ST0_00 * 0.5f,uVar3,fVar5,uVar6,uVar7,uVar8,fVar9,
                 puVar10,puVar12,puVar11,uVar1,uVar13);
    local_8 = 0xffffffff;
    if (7 < local_60) {
      operator_delete(local_74[0]);
    }
    uVar2 = u16string_assignCStr(local_74,L"Start Game");
    uVar13 = 1;
    uVar1 = 1;
    puVar11 = &local_34;
    puVar12 = &local_44;
    puVar10 = &local_24;
    fVar9 = 0.0f;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    fVar5 = 18.0f;
    local_8 = 2;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    uVar3 = 0x41f00000;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),0x41f00000);
    uVar2 = Font_drawTextTransformed(this_00,local_74,(float)extraout_ST0_01 * 0.5f,uVar3,fVar5,uVar6,uVar7,uVar8
                         ,fVar9,puVar10,puVar12,puVar11,uVar1,uVar13);
    local_8 = 0xffffffff;
    if (7 < local_60) {
      operator_delete(local_74[0]);
    }
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0x3f800000;
    if (0.0f <= mouseY) {
      lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),uVar4);
      if (((mouseY < (float)extraout_ST0_02) && (60.0f <= mouseX)) && (mouseX < 90.0f)) {
        *(undefined4 *)(this + 0x160) = 1;
        local_24 = 0x3e4ccccd;
        local_20 = 0x3f800000;
        local_1c = 0x3f800000;
        local_18 = 0x3f800000;
      }
    }
    uVar2 = u16string_assignCStr(local_74,L"Options");
    uVar13 = 1;
    uVar1 = 1;
    puVar11 = &local_34;
    puVar12 = &local_44;
    puVar10 = &local_5c;
    fVar9 = 0.0f;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0x40800000;
    fVar5 = 18.0f;
    local_8 = 3;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x3f800000;
    local_5c = 0x3f800000;
    local_58 = 0x3f800000;
    local_54 = 0x3f800000;
    local_50 = 0x3f800000;
    uVar3 = 0x42a00000;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),0x42a00000);
    Font_drawTextTransformed(this_00,local_74,(float)extraout_ST0_03 * 0.5f,uVar3,fVar5,uVar6,uVar7,uVar8,fVar9,
                 puVar10,puVar12,puVar11,uVar1,uVar13);
    local_8 = 0xffffffff;
    if (7 < local_60) {
      operator_delete(local_74[0]);
    }
    uVar2 = u16string_assignCStr(local_74,L"Options");
    uVar13 = 1;
    uVar1 = 1;
    puVar11 = &local_34;
    puVar12 = &local_44;
    puVar10 = &local_24;
    fVar9 = 0.0f;
    uVar8 = 0;
    uVar7 = 0;
    uVar6 = 0;
    fVar5 = 18.0f;
    local_8 = 4;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    uVar3 = 0x42a00000;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),0x42a00000);
    uVar2 = Font_drawTextTransformed(this_00,local_74,(float)extraout_ST0_04 * 0.5f,uVar3,fVar5,uVar6,uVar7,uVar8
                         ,fVar9,puVar10,puVar12,puVar11,uVar1,uVar13);
    local_8 = 0xffffffff;
    if (7 < local_60) {
      operator_delete(local_74[0]);
    }
    local_24 = 0x3f800000;
    local_20 = 0x3f800000;
    local_1c = 0x3f800000;
    local_18 = 0x3f800000;
    if (0.0f <= mouseY) {
      lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),uVar4);
      if (((mouseY < (float)extraout_ST0_05) && (110.0f <= mouseX)) && (mouseX < 140.0f)) {
        *(undefined4 *)(this + 0x160) = 2;
        local_24 = 0x3e4ccccd;
        local_20 = 0x3f800000;
        local_1c = 0x3f800000;
        local_18 = 0x3f800000;
      }
    }
    uVar2 = u16string_assignCStr(local_74,L"Exit");
    uVar8 = 1;
    uVar1 = 1;
    puVar11 = &local_34;
    puVar12 = &local_44;
    puVar10 = &local_5c;
    fVar9 = 0.0f;
    uVar7 = 0;
    uVar6 = 0;
    uVar3 = 0x40800000;
    fVar5 = 18.0f;
    local_8 = 5;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0x3f800000;
    local_5c = 0x3f800000;
    local_58 = 0x3f800000;
    local_54 = 0x3f800000;
    local_50 = 0x3f800000;
    uVar4 = 0x43020000;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),0x43020000);
    Font_drawTextTransformed(this_00,local_74,(float)extraout_ST0_06 * 0.5f,uVar4,fVar5,uVar3,uVar6,uVar7,fVar9,
                 puVar10,puVar12,puVar11,uVar1,uVar8);
    local_8 = 0xffffffff;
    if (7 < local_60) {
      operator_delete(local_74[0]);
    }
    uVar2 = u16string_assignCStr(local_c4,L"Exit");
    uVar8 = 1;
    uVar1 = 1;
    puVar12 = &local_9c;
    puVar10 = &local_ac;
    puVar11 = &local_24;
    fVar9 = 0.0f;
    uVar7 = 0;
    uVar6 = 0;
    uVar3 = 0;
    fVar5 = 18.0f;
    local_8 = 6;
    local_9c = 0;
    local_98 = 0;
    local_94 = 0;
    local_90 = 0;
    local_ac = 0;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    uVar4 = 0x43020000;
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar2 >> 0x20),0x43020000);
    Font_drawTextTransformed(this_00,local_c4,(float)extraout_ST0_07 * 0.5f,uVar4,fVar5,uVar3,uVar6,uVar7,fVar9,
                 puVar11,puVar10,puVar12,uVar1,uVar8);
    local_8 = 0xffffffff;
    if (7 < local_b0) {
      operator_delete(local_c4[0]);
    }
    local_c4[0] = (void *)((uint)local_c4[0] & 0xffff0000);
    local_b0 = 7;
    local_b4 = 0;
    (**(code **)(**(int **)(this + 4) + 0x44))(*(undefined4 *)(this + 0x148));
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




