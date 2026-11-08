// SpriteWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "SpriteWidget.h"

/* cube::SpriteWidget::ctor_0 @ 0051c310 */

SpriteWidget * __thiscall
cube::SpriteWidget::ctor_0(SpriteWidget *this,undefined4 world,int param_2,undefined4 owner)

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
  plasma::NamedObject::ctor_4((NamedObject *)this,world,param_2,local_28);
  if (7 < local_14) {
    operator_delete(local_28[0]);
  }
  *(undefined4 *)(this + 0x168) = owner;
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  ExceptionList = local_10;
  return this;
}




/* cube::SpriteWidget::vfunc_1 @ 0051c3d0 */

void __thiscall cube::SpriteWidget::vfunc_1(SpriteWidget *this)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float extraout_ST0_02;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  int iVar10;
  char *modelName;
  float fVar12;
  float *__return_storage_ptr__;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined8 local_1c8 [32];
  undefined8 local_c8 [24];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if ((*(int *)(this + 0x160) != 0) || (*(int *)(this + 0x164) != 0)) {
    __return_storage_ptr__ = *(float **)(*(int *)(this + 0x168) + 0x134);
    (**(code **)(*(int *)__return_storage_ptr__ + 0xe4))(__return_storage_ptr__,7,1);
    local_1d8 = 0;
    uStack_1d4 = 0;
    local_1d0 = 0;
    uStack_1cc = 0;
    puVar2 = local_c8;
    puVar3 = local_1c8;
    iVar4 = 0x10;
    do {
      *puVar3 = 0;
      *puVar2 = 0;
      puVar3[1] = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      puVar3 = puVar3 + 2;
      puVar2 = (undefined8 *)((int)puVar2 + 0xc);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    render_bindNodeTransformA(*(void **)(*(int *)(this + 0x168) + 0x800580));
    render_uploadBoneMatrices(*(void **)(*(int *)(this + 0x168) + 0x800580),local_1c8,(int)local_c8);
    render_setVec3Uniform5c(*(void **)(*(int *)(this + 0x168) + 0x800580),0x3f800000);
    render_setVec3Uniform58(*(void **)(*(int *)(this + 0x168) + 0x800580),0);
    local_1d8 = 0x3f800000;
    uStack_1d4 = 0x3f800000;
    local_1d0 = 0x3f800000;
    uStack_1cc = 0x3f800000;
    uVar9 = render_setUniform30(*(void **)(*(int *)(this + 0x168) + 0x800580),&local_1d8);
    lib_fn_627d50((float *)this,(int)((ulonglong)uVar9 >> 0x20),__return_storage_ptr__);
    lib_fn_627ce0(__return_storage_ptr__);
    iVar4 = *(int *)(this + 0x148);
    iVar10 = *(int *)(*(int *)(iVar4 + 0x38) + 0x170);
    iVar1 = *(int *)(*(int *)(iVar4 + 0x38) + 0x19c);
    fVar8 = *(float *)(iVar1 + iVar10 * 8);
    fVar12 = *(float *)(iVar1 + 4 + iVar10 * 8);
    fVar7 = 1.0f / (*(float *)(iVar4 + 0x54) * fVar8 + *(float *)(iVar4 + 100) * fVar12 +
                  *(float *)(iVar4 + 0x84));
    modelName = *(char **)(this + 0x164);
    fVar6 = (float)extraout_ST0 * 0.5f +
            fVar7 * (*(float *)(iVar4 + 0x58) * fVar12 + fVar8 * *(float *)(iVar4 + 0x48) +
                    *(float *)(iVar4 + 0x78));
    fVar8 = (float)extraout_ST0_00 * 0.5f +
            fVar7 * (*(float *)(iVar4 + 0x4c) * fVar8 + *(float *)(iVar4 + 0x5c) * fVar12 +
                    *(float *)(iVar4 + 0x7c));
    if (modelName == (char *)0x0) {
      iVar10 = *(int *)(this + 0x160);
      iVar1 = *(int *)(this + 0x168);
      iVar5 = *(int *)(iVar10 + 0x44);
      if (*(int *)(iVar10 + 0x44) < *(int *)(iVar10 + 0x48)) {
        iVar5 = *(int *)(iVar10 + 0x48);
      }
      fVar12 = 0.0f;
      if (iVar5 < *(int *)(iVar10 + 0x4c)) {
        iVar5 = *(int *)(iVar10 + 0x4c);
      }
      lib_fn_627d50((float *)this,iVar4,iVar10);
      drawModelAtProjectedPos(*(void **)(this + 0x168),fVar6,fVar8,(float *)(iVar1 + 0x800a1c),
                   ((float)extraout_ST0_02 * 0.0006f) / (float)iVar5,iVar10,fVar12);
    }
    else if (*modelName != '\0') {
      iVar10 = *(int *)(this + 0x168);
      fVar12 = 0.0f;
      lib_fn_627d50((float *)this,iVar4,modelName);
      drawBillboardModelRotated(*(void **)(this + 0x168),fVar6,fVar8,(float *)(iVar10 + 0x800a1c),
                   (float)extraout_ST0_01 * 0.0006f,modelName,fVar12);
    }
    (**(code **)(**(int **)(*(int *)(this + 0x168) + 0x134) + 0xe4))
              (*(int **)(*(int *)(this + 0x168) + 0x134),7,0);
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




