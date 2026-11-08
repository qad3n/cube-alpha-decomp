// ChunkBuffer (world) — cube. 8 functions. Bodies = Ghidra pseudo-C.
#include "ChunkBuffer.h"

/* [AUDIT] proposed: vec3i64::scaleFixed  (confidence: high)
 * purpose: Scales three int64 members by (p1,p2) 64-bit then /0x10000 (16.16 fixed-point vec3 multiply)
 * vars: __allmul/__alldiv; 0x10000 divisor
 */
/* Global::vec3i64_scaleFixed @ 0042c900 */

void * __thiscall vec3i64_scaleFixed(void *this,undefined4 numerLo,undefined4 numerHi)

{
  undefined8 prod;
  
  prod = __allmul(*(undefined4 *)this,*(undefined4 *)((int)this + 4),numerLo,numerHi);
  prod = __alldiv(prod,0x10000,0);
  *(undefined8 *)this = prod;
  prod = __allmul(*(undefined4 *)((int)this + 8),*(undefined4 *)((int)this + 0xc),numerLo,numerHi);
  prod = __alldiv(prod,0x10000,0);
  *(undefined8 *)((int)this + 8) = prod;
  prod = __allmul(*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x14),numerLo,
                   numerHi);
  prod = __alldiv(prod,0x10000,0);
  *(undefined8 *)((int)this + 0x10) = prod;
  return this;
}




/* cube::ChunkBuffer::vfunc_0 @ 0046d2f0 */

ChunkBuffer * __thiscall cube::ChunkBuffer::vfunc_0(ChunkBuffer *this,byte flags)

{
  int *pMember;
  
  pMember = *(int **)(this + 4);
  *(undefined ***)this = vftable;
  if (pMember != (int *)0x0) {
    (**(code **)(*pMember + 8))(pMember);
  }
  pMember = *(int **)(this + 8);
  if (pMember != (int *)0x0) {
    (**(code **)(*pMember + 8))(pMember);
  }
  pMember = *(int **)(this + 0xc);
  if (pMember != (int *)0x0) {
    (**(code **)(*pMember + 8))(pMember);
  }
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: ChunkBuffer_pushQuadFaces  (confidence: med)
 * purpose: Push 6 face/vertex indices (param_2, +1,+2,+2,+3) via std_vector_push_back_4byte
 * vars: quad->2 tris
 */
/* Global::ChunkBuffer_pushQuadFaces @ 0046eeb0 */

void ChunkBuffer_pushQuadFaces(void *param_1,int baseIndex)

{
  int base;
  
  base = baseIndex;
  std_vector_push_back_4byte(param_1,&baseIndex);
  baseIndex = base + 1;
  std_vector_push_back_4byte(param_1,&baseIndex);
  baseIndex = base + 2;
  std_vector_push_back_4byte(param_1,&baseIndex);
  baseIndex = base;
  std_vector_push_back_4byte(param_1,&baseIndex);
  baseIndex = base + 2;
  std_vector_push_back_4byte(param_1,&baseIndex);
  baseIndex = base + 3;
  std_vector_push_back_4byte(param_1,&baseIndex);
  return;
}




/* cube::ChunkBuffer::ctor_0 @ 0049d910 */


undefined8 __thiscall cube::ChunkBuffer::ctor_0(ChunkBuffer *this,float *param_2,int chunkPtr)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  void *pvVar11;
  byte *pbVar12;
  float *pfVar13;
  byte bVar14;
  float *pfVar15;
  uint *puVar16;
  ChunkBuffer *pCVar17;
  int *piVar18;
  int *piVar19;
  float fVar20;
  float fVar21;
  int iVar22;
  double dVar23;
  float fVar24;
  undefined8 uVar25;
  undefined1 auStack_954 [3];
  byte local_951;
  ChunkBuffer *local_950;
  int local_94c;
  ChunkBuffer *local_948;
  float local_944;
  int local_940;
  uint *local_93c;
  float *local_938;
  uint local_934;
  uint local_930;
  uint local_92c;
  uint local_928;
  uint local_924;
  void *local_920;
  uint local_91c;
  uint local_918;
  void *local_914;
  void *local_910;
  uint local_90c;
  uint local_908;
  uint local_904;
  undefined8 local_900;
  int local_8f8;
  uint local_8f4;
  uint local_8f0;
  float *local_8ec;
  uint local_8e8;
  float local_8e4;
  uint local_8e0;
  float *local_8dc;
  uint local_8d8;
  byte *local_8d4;
  uint local_8d0;
  undefined2 local_8cc;
  undefined1 local_8ca;
  undefined8 local_8c8;
  double local_8c0;
  int local_8b8 [2];
  undefined4 *local_8b0;
  int local_8ac;
  undefined2 local_8a8;
  undefined1 local_8a6;
  int local_8a4;
  double local_8a0;
  int local_894;
  int local_890;
  undefined4 local_88c;
  int local_888 [3];
  int local_87c;
  int local_878 [4];
  float *local_868;
  int local_864;
  int local_860;
  undefined1 local_859;
  double local_858;
  uint local_850;
  int local_84c;
  int local_848;
  undefined1 local_841;
  int local_840;
  int local_83c;
  int local_838;
  undefined2 local_834;
  undefined1 local_832;
  undefined1 local_831;
  int local_830;
  undefined2 local_82c;
  undefined1 local_82a;
  undefined1 local_829;
  int local_828;
  int local_824;
  int local_820;
  float *local_81c;
  undefined8 local_814;
  float local_80c;
  float fStack_808;
  float local_804;
  float fStack_800;
  float local_7fc;
  undefined8 local_7f8;
  float local_7f0;
  float local_7ec;
  float fStack_7e8;
  float local_7e4;
  undefined8 local_7e0;
  float local_7d8;
  float local_7d4;
  float fStack_7d0;
  float local_7cc;
  float local_7c8;
  float fStack_7c4;
  float local_7c0;
  float local_7bc;
  float fStack_7b8;
  float local_7b4;
  float fStack_7b0;
  undefined8 local_7ac;
  float local_7a4;
  float fStack_7a0;
  float local_79c;
  float fStack_798;
  float local_794;
  float fStack_790;
  undefined8 local_78c;
  float local_784;
  int iStack_780;
  int iStack_77c;
  int iStack_778;
  int iStack_774;
  int iStack_770;
  int iStack_76c;
  float local_764 [5];
  float fStack_750;
  float local_74c;
  undefined4 local_748;
  undefined4 uStack_744;
  float local_740;
  undefined4 uStack_73c;
  undefined4 local_738;
  undefined4 uStack_734;
  undefined4 local_730;
  undefined4 uStack_72c;
  undefined4 local_728;
  undefined4 uStack_724;
  undefined4 local_720;
  undefined4 uStack_71c;
  int iStack_718;
  int iStack_714;
  int iStack_710;
  int iStack_70c;
  int iStack_708;
  int iStack_704;
  float local_6fc;
  float fStack_6f8;
  float local_6f4;
  undefined4 uStack_6f0;
  int local_6ec [7];
  int local_6d0;
  int local_6cc;
  int local_6c8 [10];
  int local_6a0;
  int local_69c;
  int local_698;
  int local_694;
  int local_690;
  undefined4 local_68c;
  undefined4 local_688;
  undefined4 local_684;
  int local_680 [10];
  int local_658;
  int local_654;
  int local_650;
  int local_64c;
  int local_648;
  undefined4 local_644;
  undefined4 local_640;
  undefined4 local_63c;
  int local_638 [10];
  int local_610;
  int local_60c;
  int local_608;
  int local_604;
  int local_600;
  int local_5fc;
  int local_5f8;
  int local_5f4;
  int local_5f0 [13];
  int local_5bc;
  int local_5b8;
  int local_5b4;
  int local_5b0;
  int local_5ac;
  int local_5a8 [7];
  int local_58c;
  int local_588;
  int local_584 [7];
  int local_568;
  int local_564;
  undefined4 local_560;
  undefined4 local_55c;
  undefined4 local_558;
  undefined4 local_554;
  undefined4 local_550;
  undefined4 local_54c;
  int local_548;
  int local_544;
  int local_540;
  int local_53c [7];
  int local_520;
  int local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 local_510;
  undefined4 local_50c;
  undefined4 local_508;
  undefined4 local_504;
  int local_500;
  int local_4fc;
  int local_4f8;
  int local_4f4 [9];
  float fStack_4d0;
  float fStack_4cc;
  undefined4 local_4c4;
  undefined4 local_4c0;
  undefined4 local_4bc;
  int local_4b8;
  int local_4b4;
  int local_4b0;
  int local_4ac;
  int local_4a8;
  int local_4a4;
  int local_4a0 [16];
  int local_460;
  int local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  int local_44c [4];
  int local_43c;
  int local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  int local_428 [4];
  int local_418;
  int local_414;
  undefined4 local_410;
  undefined4 local_40c;
  undefined4 local_408;
  int local_404 [4];
  int local_3f4;
  int local_3f0;
  undefined4 local_3ec;
  undefined4 local_3e8;
  undefined4 local_3e4;
  int local_3e0 [4];
  int local_3d0;
  int local_3cc;
  int local_3c8;
  int local_3c4;
  int local_3c0;
  int local_3bc [4];
  int local_3ac;
  int local_3a8;
  undefined4 local_3a4;
  undefined4 local_3a0;
  undefined4 local_39c;
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  int local_38c;
  int local_388;
  int local_384;
  int local_380 [16];
  int local_340;
  int local_33c;
  undefined4 local_338;
  undefined4 local_334;
  undefined4 local_330;
  int local_32c [4];
  int local_31c;
  int local_318;
  undefined4 local_314;
  undefined4 local_310;
  undefined4 local_30c;
  undefined4 local_308;
  undefined4 local_304;
  undefined4 local_300;
  int local_2fc;
  int local_2f8;
  int local_2f4;
  int iStack_2f0;
  int iStack_2ec;
  int iStack_2e8;
  int iStack_2e4;
  int iStack_2e0;
  int iStack_2dc;
  undefined1 local_2d4 [8];
  undefined1 local_2cc [8];
  undefined1 local_2c4 [8];
  undefined1 local_2bc [8];
  undefined1 local_2b4 [8];
  undefined1 local_2ac [8];
  undefined1 local_2a4 [8];
  undefined1 local_29c [8];
  undefined1 local_294 [8];
  undefined1 local_28c [8];
  undefined1 local_284 [8];
  undefined1 local_27c [8];
  undefined1 local_274 [8];
  undefined1 local_26c [8];
  undefined1 local_264 [8];
  undefined1 local_25c [8];
  undefined1 local_254 [8];
  undefined1 local_24c [8];
  undefined1 local_244 [8];
  undefined1 local_23c [8];
  undefined1 local_234 [8];
  undefined1 local_22c [8];
  undefined1 local_224 [8];
  undefined1 local_21c [8];
  undefined1 local_214 [8];
  undefined1 local_20c [8];
  undefined1 local_204 [8];
  undefined1 local_1fc [8];
  float local_1f4 [3];
  float local_1e8 [3];
  float local_1dc [4];
  float local_1cc [4];
  float local_1bc [4];
  float local_1ac [4];
  float local_19c [4];
  float local_18c [4];
  float local_17c [4];
  float local_16c [4];
  float local_15c [4];
  float local_14c [4];
  float local_13c [4];
  float local_12c [4];
  float local_11c [4];
  float local_10c [4];
  float local_fc [4];
  float local_ec [4];
  float local_dc [4];
  float local_cc [4];
  float local_bc [4];
  float local_ac [4];
  float local_9c [4];
  float local_8c [4];
  float local_7c [4];
  float local_6c [4];
  float local_5c [4];
  float local_4c [4];
  float local_3c [4];
  float local_2c [4];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_006e78dc;
  local_14 = ExceptionList;
  local_1c = DAT_0076aa78 ^ (uint)auStack_954;
  uVar2 = DAT_0076aa78 ^ (uint)&stack0xfffff6a0;
  local_868 = param_2;
  local_830 = chunkPtr;
  local_950 = this;
  if (((((int)param_2 < 0) || (chunkPtr < 0)) ||
      (local_8ec = (float *)((int)param_2 * 0x20), 0xffffff < (int)local_8ec)) ||
     (fVar20 = (float)(chunkPtr * 0x20), local_8e4 = fVar20, 0xffffff < (int)fVar20)) {
    uVar25 = __security_check_cookie(local_1c ^ (uint)auStack_954);
    return uVar25;
  }
  iVar10 = *(int *)(this + 0x2dc);
  local_8b8[1] = ((chunkPtr % iVar10) * iVar10 + (int)param_2 % iVar10) * 0x268 +
                 *(int *)(this + 0x2e0);
  ExceptionList = &local_14;
  if ((DAT_0076b0a4 & 1) == 0) {
    DAT_0076b0a4 = DAT_0076b0a4 | 1;
    DAT_0076b098 = 0;
    DAT_0076b09c = 0;
    _DAT_0076b0a0 = 0;
    _atexit(lib_fn_6fb430);
  }
  if ((DAT_0076b0a4 & 2) == 0) {
    DAT_0076b0a4 = DAT_0076b0a4 | 2;
    DAT_0076b0a8 = 0;
    DAT_0076b0ac = 0;
    _DAT_0076b0b0 = 0;
    _atexit(lib_fn_6fb330);
  }
  if ((DAT_0076b0a4 & 4) == 0) {
    DAT_0076b0a4 = DAT_0076b0a4 | 4;
    DAT_0076b0b4 = 0;
    DAT_0076b0b8 = 0;
    _DAT_0076b0bc = 0;
    _atexit(lib_fn_6fb3b0);
  }
  std_vector_destroy_ptr_elems_stride3(DAT_0076b098,DAT_0076b09c,&local_951,(uint)local_900,uVar2);
  DAT_0076b09c = DAT_0076b098;
  std_vector_destroy_ptr_elems_stride3(DAT_0076b0a8,DAT_0076b0ac,&local_841,(uint)local_900);
  DAT_0076b0ac = DAT_0076b0a8;
  std_vector_destroy_ptr_elems_stride3(DAT_0076b0b4,DAT_0076b0b8,&local_859,(uint)local_900);
  this = this + 0x2e4;
  DAT_0076b0b8 = DAT_0076b0b4;
  local_948 = this;
  World_enterCriticalSection(this);
  if (*(char *)(local_8b8[1] + 0x74) == '\0') {
    uVar2 = (uint)local_8ec & 0x800000ff;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
    }
    if (uVar2 != 0) {
      uVar9 = (uint)fVar20 & 0x800000ff;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
      }
      if (((uVar9 != 0) && (uVar2 != 0xe0)) && (uVar9 != 0xe0)) goto LAB_0049db89;
    }
  }
  iVar10 = 4;
  if (*(char *)(local_8b8[1] + 0x74) == '\0') {
    iVar10 = 0x10;
  }
  VoxelChunk_propagateSunlight(this,(int)local_8ec - iVar10,(int)fVar20 - iVar10,(int)local_8ec + iVar10 + 0x20,
               (int)fVar20 + 0x20U + iVar10,0,0);
LAB_0049db89:
  pfVar13 = local_8ec + 2;
  local_8e8 = 0;
  local_8e0 = 0;
  local_951 = 1;
  local_938 = local_8ec;
  local_858 = (double)CONCAT44(local_858._4_4_,1);
  local_8d4 = &DAT_0076b058;
  fVar21 = fVar20;
  local_8dc = pfVar13;
  if ((int)local_8ec < (int)pfVar13) {
    puVar16 = (uint *)((int)fVar20 + 0x20);
    pfVar15 = local_8ec;
    pCVar17 = local_948;
    local_93c = puVar16;
    do {
      fVar21 = fVar20;
      local_938 = pfVar15;
      if ((int)fVar20 < (int)puVar16) {
        do {
          if (((-1 < (int)pfVar15) && (-1 < (int)fVar21)) &&
             (((int)pfVar15 < 0x1000000 && ((int)fVar21 < 0x1000000)))) {
            local_8d8 = (int)(((int)fVar21 >> 0x1f & 0xffU) + (int)fVar21) >> 8;
            local_914 = (void *)((int)((int)pfVar15 + ((int)pfVar15 >> 0x1f & 0xffU)) >> 8);
            iVar10 = world_getRegionCell64(pCVar17,(uint)local_914,local_8d8);
            puVar16 = local_93c;
            if (iVar10 != 0) {
              local_934 = (uint)fVar21 & 0x800000ff;
              if ((int)local_934 < 0) {
                local_934 = (local_934 - 1 | 0xffffff00) + 1;
              }
              local_934 = local_934 * 0x100;
              local_8f0 = (uint)pfVar15 & 0x800000ff;
              if ((int)local_8f0 < 0) {
                local_8f0 = (local_8f0 - 1 | 0xffffff00) + 1;
              }
              local_8c8._0_4_ = (void *)((local_8f0 + local_934) * 0x20);
              iVar10 = *(int *)(iVar10 + 0xa8) + (int)(void *)local_8c8;
              if (iVar10 != 0) {
                iVar4 = *(int *)(iVar10 + 0x10);
                local_918 = *(int *)(iVar10 + 0x1c) + iVar4;
                if ((int)local_918 < 1) {
                  local_918 = local_858._0_4_;
                }
                iVar10 = (int)pfVar15 + -1;
                local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar10);
                if (((-1 < iVar10) && (iVar10 < 0x1000000)) &&
                   (iVar10 = world_getRegionCell64(local_948,(int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8,
                                          local_8d8), iVar10 != 0)) {
                  uVar2 = (int)pfVar15 - 1U & 0x800000ff;
                  if ((int)uVar2 < 0) {
                    uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
                  }
                  iVar10 = (uVar2 + local_934) * 0x20 + *(int *)(iVar10 + 0xa8);
                  if ((iVar10 != 0) && (iVar10 = *(int *)(iVar10 + 0x10), iVar10 < iVar4)) {
                    iVar4 = iVar10;
                  }
                }
                iVar10 = (int)pfVar15 + 1;
                local_8c0 = (double)CONCAT44(local_8c0._4_4_,iVar10);
                if (((-1 < iVar10) && (iVar10 < 0x1000000)) &&
                   (iVar10 = world_getRegionCell64(local_948,(int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8,
                                          local_8d8), iVar10 != 0)) {
                  uVar2 = (int)pfVar15 + 1U & 0x800000ff;
                  if ((int)uVar2 < 0) {
                    uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
                  }
                  iVar10 = (uVar2 + local_934) * 0x20 + *(int *)(iVar10 + 0xa8);
                  if ((iVar10 != 0) && (iVar10 = *(int *)(iVar10 + 0x10), iVar10 < iVar4)) {
                    iVar4 = iVar10;
                  }
                }
                iVar10 = (int)fVar21 - 1;
                if (((-1 < iVar10) && (iVar10 < 0x1000000)) &&
                   (iVar10 = world_getRegionCell64(local_948,(uint)local_914,
                                          (int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8),
                   iVar10 != 0)) {
                  uVar2 = (int)fVar21 - 1U & 0x800000ff;
                  if ((int)uVar2 < 0) {
                    uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
                  }
                  iVar10 = (uVar2 * 0x100 + local_8f0) * 0x20 + *(int *)(iVar10 + 0xa8);
                  if ((iVar10 != 0) && (iVar10 = *(int *)(iVar10 + 0x10), iVar10 < iVar4)) {
                    iVar4 = iVar10;
                  }
                }
                iVar10 = (int)fVar21 + 1;
                if (((iVar10 < 0) || (0xffffff < iVar10)) ||
                   (iVar10 = world_getRegionCell64(local_948,(uint)local_914,
                                          (int)(iVar10 + (iVar10 >> 0x1f & 0xffU)) >> 8),
                   iVar10 == 0)) {
                  iVar10 = 0;
                }
                else {
                  uVar2 = (int)fVar21 + 1U & 0x800000ff;
                  if ((int)uVar2 < 0) {
                    uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
                  }
                  iVar10 = (uVar2 * 0x100 + local_8f0) * 0x20 + *(int *)(iVar10 + 0xa8);
                  if ((iVar10 != 0) && (*(int *)(iVar10 + 0x10) < iVar4)) {
                    iVar4 = *(int *)(iVar10 + 0x10);
                  }
                }
                if ((int)local_8e0 < *(int *)(iVar10 + 0x1c) + *(int *)(iVar10 + 0x10)) {
                  local_8e0 = *(int *)(iVar10 + 0x1c) + *(int *)(iVar10 + 0x10);
                }
                uVar2 = iVar4 - 1;
                puVar16 = local_93c;
                pCVar17 = local_948;
                if ((int)uVar2 < (int)local_918) {
                  do {
                    iVar10 = world_getRegionCell64(local_948,(uint)local_914,local_8d8);
                    if (((iVar10 == 0) ||
                        (pvVar11 = (void *)(*(int *)(iVar10 + 0xa8) + (int)(void *)local_8c8),
                        pvVar11 == (void *)0x0)) ||
                       (iVar10 = *(int *)((int)pvVar11 + 0x10), (int)uVar2 < iVar10)) {
                      pbVar12 = &DAT_0076b05c;
                    }
                    else if ((int)uVar2 < *(int *)((int)pvVar11 + 0x1c) + iVar10) {
                      pbVar12 = array_atChecked4(pvVar11,uVar2 - iVar10);
                      if ((((pbVar12[3] & 0x1f) == 0) && ((int)uVar2 < 1)) &&
                         ((pbVar12[3] & 0x40) == 0)) {
                        pbVar12 = &DAT_0076b054;
                      }
                    }
                    else {
                      pbVar12 = &DAT_0076b054;
                      if (0 < (int)uVar2) {
                        pbVar12 = local_8d4;
                      }
                    }
                    bVar14 = pbVar12[3] & 0x1f;
                    if (bVar14 != 0) {
                      puVar3 = world_getColumnData(local_948,local_8a0._0_4_,(uint)fVar21,uVar2,0);
                      if (((puVar3[3] & 0x1f) != 0) && ((bVar14 == 2 || ((puVar3[3] & 0x1f) != 2))))
                      {
                        puVar3 = world_getColumnData(local_948,local_8c0._0_4_,(uint)fVar21,uVar2,0);
                        if (((puVar3[3] & 0x1f) != 0) &&
                           ((bVar14 == 2 || ((puVar3[3] & 0x1f) != 2)))) {
                          puVar3 = world_getColumnData(local_948,(uint)local_938,(int)fVar21 - 1,uVar2,0);
                          if (((puVar3[3] & 0x1f) != 0) &&
                             ((bVar14 == 2 || ((puVar3[3] & 0x1f) != 2)))) {
                            puVar3 = world_getColumnData(local_948,(uint)local_938,(int)fVar21 + 1,uVar2,0)
                            ;
                            if (((puVar3[3] & 0x1f) != 0) &&
                               ((bVar14 == 2 || ((puVar3[3] & 0x1f) != 2)))) {
                              puVar3 = world_getColumnData(local_948,(uint)local_938,(uint)fVar21,uVar2 - 1
                                                    ,0);
                              if (((puVar3[3] & 0x1f) != 0) &&
                                 ((bVar14 == 2 || ((puVar3[3] & 0x1f) != 2)))) {
                                puVar3 = world_getColumnData(local_948,(uint)local_938,(uint)fVar21,
                                                      uVar2 + 1,0);
                                if (((puVar3[3] & 0x1f) != 0) &&
                                   ((bVar14 == 2 || ((puVar3[3] & 0x1f) != 2)))) goto LAB_0049e000;
                              }
                            }
                          }
                        }
                      }
                      if ((((local_951 != 0) || ((int)uVar2 < (int)local_8e8)) &&
                          (local_8e8 = uVar2, local_951 != 0)) || ((int)local_8e0 < (int)uVar2)) {
                        local_8e0 = uVar2;
                      }
                      local_951 = 0;
                    }
LAB_0049e000:
                    uVar2 = uVar2 + 1;
                    puVar16 = local_93c;
                    pfVar15 = local_938;
                    pCVar17 = local_948;
                  } while ((int)uVar2 < (int)local_918);
                }
              }
            }
          }
          fVar21 = (float)((int)fVar21 + 1);
          fVar20 = local_8e4;
          pfVar13 = local_8dc;
        } while ((int)fVar21 < (int)puVar16);
      }
      pfVar15 = (float *)((int)pfVar15 + 1);
      fVar21 = local_8e4;
      local_938 = pfVar15;
    } while ((int)pfVar15 < (int)pfVar13);
  }
  uVar2 = (int)(local_8e0 - local_8e8) / 0xfa + 1;
  local_8d8 = uVar2;
  std_vector_resize_12(&DAT_0076b098,uVar2);
  std_vector_resize_12(&DAT_0076b0a8,uVar2);
  std_vector_resize_12(&DAT_0076b0b4,uVar2);
  pCVar17 = local_948;
  local_850 = (int)(((int)fVar21 >> 0x1f & 0xffU) + (int)fVar21) >> 8;
  uVar9 = (int)((int)local_8ec + ((int)local_8ec >> 0x1f & 0xffU)) >> 8;
  local_900 = (double)CONCAT44(local_900._4_4_,uVar9);
  iVar10 = world_getRegionCell64(local_948,uVar9,local_850);
  local_81c = local_8ec;
  local_8c0._0_4_ = iVar10;
  if ((int)local_8ec < (int)(local_8ec + 2)) {
    uVar9 = (int)local_8e4 + 0x20;
    fVar20 = local_8e4;
    pfVar13 = local_8dc;
    pfVar15 = local_8ec;
    local_918 = uVar9;
    do {
      fVar21 = fVar20;
      local_944 = fVar20;
      local_81c = pfVar15;
      if ((int)fVar20 < (int)uVar9) {
        do {
          if ((((-1 < (int)pfVar15) && (-1 < (int)fVar21)) && ((int)pfVar15 < 0x1000000)) &&
             ((int)fVar21 < 0x1000000)) {
            local_8d0 = (int)(((int)fVar21 >> 0x1f & 0xffU) + (int)fVar21) >> 8;
            local_8f0 = (int)((int)pfVar15 + ((int)pfVar15 >> 0x1f & 0xffU)) >> 8;
            local_944 = fVar21;
            iVar10 = world_getRegionCell64(pCVar17,local_8f0,local_8d0);
            uVar9 = local_918;
            if (iVar10 != 0) {
              uVar2 = (uint)fVar21 & 0x800000ff;
              if ((int)uVar2 < 0) {
                uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
              }
              local_914 = (void *)(uVar2 * 0x100);
              uVar2 = (uint)pfVar15 & 0x800000ff;
              if ((int)uVar2 < 0) {
                uVar2 = (uVar2 - 1 | 0xffffff00) + 1;
              }
              local_84c = (uVar2 + (int)local_914) * 0x20;
              local_864 = *(int *)(iVar10 + 0xa8) + local_84c;
              fVar21 = local_944;
              if (local_864 != 0) {
                local_930 = (int)pfVar15 - (int)local_8ec;
                iVar10 = *(int *)(local_864 + 0x10);
                local_920 = (void *)((int)local_944 - (int)local_8e4);
                local_8c8._0_4_ = (void *)(*(int *)(local_864 + 0x1c) + iVar10);
                if ((int)(void *)local_8c8 < 1) {
                  local_8c8._0_4_ = (void *)local_858._0_4_;
                }
                local_934 = (int)local_81c - 1;
                if (((-1 < (int)local_934) && ((int)local_934 < 0x1000000)) &&
                   (iVar4 = world_getRegionCell64(pCVar17,(int)(local_934 + ((int)local_934 >> 0x1f & 0xffU))
                                                 >> 8,local_8d0), iVar4 != 0)) {
                  uVar9 = local_934 & 0x800000ff;
                  if ((int)uVar9 < 0) {
                    uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
                  }
                  iVar4 = (uVar9 + (int)local_914) * 0x20 + *(int *)(iVar4 + 0xa8);
                  if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x10), iVar4 < iVar10)) {
                    iVar10 = iVar4;
                  }
                }
                local_908 = (int)local_81c + 1;
                if (((-1 < (int)local_908) && ((int)local_908 < 0x1000000)) &&
                   (iVar4 = world_getRegionCell64(pCVar17,(int)(local_908 + ((int)local_908 >> 0x1f & 0xffU))
                                                 >> 8,local_8d0), iVar4 != 0)) {
                  uVar9 = local_908 & 0x800000ff;
                  if ((int)uVar9 < 0) {
                    uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
                  }
                  iVar4 = (uVar9 + (int)local_914) * 0x20 + *(int *)(iVar4 + 0xa8);
                  if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x10), iVar4 < iVar10)) {
                    iVar10 = iVar4;
                  }
                }
                iVar4 = (int)local_944 - 1;
                local_8a0 = (double)CONCAT44(local_8a0._4_4_,iVar4);
                if (((-1 < iVar4) && (iVar4 < 0x1000000)) &&
                   (iVar4 = world_getRegionCell64(pCVar17,local_8f0,
                                         (int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8), iVar4 != 0))
                {
                  uVar9 = local_8a0._0_4_ & 0x800000ff;
                  if ((int)uVar9 < 0) {
                    uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
                  }
                  iVar4 = (uVar9 * 0x100 + uVar2) * 0x20 + *(int *)(iVar4 + 0xa8);
                  if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x10), iVar4 < iVar10)) {
                    iVar10 = iVar4;
                  }
                }
                local_910 = (void *)((int)local_944 + 1);
                if (((-1 < (int)local_910) && ((int)local_910 < 0x1000000)) &&
                   (iVar4 = world_getRegionCell64(pCVar17,local_8f0,
                                         (int)((int)local_910 + ((int)local_910 >> 0x1f & 0xffU)) >>
                                         8), iVar4 != 0)) {
                  uVar9 = (uint)local_910 & 0x800000ff;
                  if ((int)uVar9 < 0) {
                    uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
                  }
                  iVar4 = (uVar9 * 0x100 + uVar2) * 0x20 + *(int *)(iVar4 + 0xa8);
                  if ((iVar4 != 0) && (iVar4 = *(int *)(iVar4 + 0x10), iVar4 < iVar10)) {
                    iVar10 = iVar4;
                  }
                }
                uVar2 = iVar10 + -1;
                uVar9 = local_918;
                fVar21 = local_944;
                pfVar15 = local_81c;
                local_928 = uVar2;
                if ((int)uVar2 < (int)(void *)local_8c8) {
                  do {
                    iVar10 = (int)(uVar2 - local_8e8) / 0xfa;
                    local_938 = (float *)(iVar10 * 0xfa + local_8e8);
                    local_928 = uVar2;
                    iVar4 = world_getRegionCell64(pCVar17,local_8f0,local_8d0);
                    if (((iVar4 == 0) ||
                        (pvVar11 = (void *)(*(int *)(iVar4 + 0xa8) + local_84c),
                        pvVar11 == (void *)0x0)) ||
                       (iVar4 = *(int *)((int)pvVar11 + 0x10), (int)uVar2 < iVar4)) {
                      pbVar12 = &DAT_0076b05c;
                    }
                    else if ((int)uVar2 < *(int *)((int)pvVar11 + 0x1c) + iVar4) {
                      pbVar12 = array_atChecked4(pvVar11,uVar2 - iVar4);
                      if ((((pbVar12[3] & 0x1f) == 0) && ((int)uVar2 < 1)) &&
                         ((pbVar12[3] & 0x40) == 0)) {
                        pbVar12 = &DAT_0076b054;
                      }
                    }
                    else {
                      pbVar12 = &DAT_0076b054;
                      if (0 < (int)uVar2) {
                        pbVar12 = local_8d4;
                      }
                    }
                    local_951 = pbVar12[3] & 0x1f;
                    if (local_951 != 0) {
                      local_6f4 = (float)pbVar12[2];
                      local_6fc = (float)*pbVar12;
                      fStack_6f8 = (float)pbVar12[1];
                      uStack_6f0 = 0x437f0000;
                      local_814 = CONCAT44(fStack_6f8 / 255.0,local_6fc / 255.0);
                      fVar20 = local_6f4 / 255.0;
                      _local_80c = CONCAT44(0x3f800000,fVar20);
                      if ((int)uVar2 < *(int *)(local_864 + 0x10)) {
                        local_93c = (uint *)((float)(int)(*(int *)(local_864 + 0x10) - uVar2) * 0.1)
                        ;
                        if (1.0 < (float)local_93c) {
                          local_93c = (uint *)0x3f800000;
                        }
                        if (*(int *)(local_864 + 0x1c) < 1) {
                          if ((DAT_0076afcc & 2) == 0) {
                            DAT_0076afcc = DAT_0076afcc | 2;
                          }
                          local_8cc = 0xffff;
                          local_8ca = 0xff;
                          local_82c = 0xffff;
                          _DAT_0076afd0 = 0xffff;
                          local_82a = 0xff;
                          DAT_0076afd2 = 0xff;
                          local_829 = 0;
                          DAT_0076afd3 = 0;
                          puVar5 = &DAT_0076afd0;
                          pCVar17 = local_948;
                        }
                        else {
                          puVar5 = *(undefined1 **)(local_864 + 0x18);
                        }
                        if (((puVar5[3] & 0x1f) == 0) || ((puVar5[3] & 0x1f) == 2)) {
                          pfVar6 = vec3_store4(pCVar17,local_1e8,local_81c,local_944,uVar2,
                                                local_8c0._0_4_);
                          local_7e0._0_4_ = (float)*(undefined8 *)pfVar6;
                          local_7e0._4_4_ = (float)((ulonglong)*(undefined8 *)pfVar6 >> 0x20);
                          local_7e0 = CONCAT44(local_7e0._4_4_ / 255.0,(float)local_7e0 / 255.0);
                          fVar20 = pfVar6[2] / 255.0;
                          local_814 = local_7e0;
                          local_7d8 = fVar20;
                        }
                        else {
                          if (*(int *)(local_864 + 0x1c) < 1) {
                            if ((DAT_0076afcc & 2) == 0) {
                              DAT_0076afcc = DAT_0076afcc | 2;
                            }
                            local_8a8 = 0xffff;
                            local_8a6 = 0xff;
                            local_832 = 0xff;
                            DAT_0076afd2 = 0xff;
                            local_834 = 0xffff;
                            local_831 = 0;
                            _DAT_0076afd0 = 0xffff;
                            DAT_0076afd3 = 0;
                            pbVar12 = &DAT_0076afd0;
                          }
                          else {
                            pbVar12 = *(byte **)(local_864 + 0x18);
                          }
                          local_764[4] = (float)*pbVar12;
                          fVar20 = 1.0 - (float)local_93c;
                          fStack_750 = (float)pbVar12[1];
                          local_74c = (float)pbVar12[2];
                          _local_7c8 = CONCAT44(fStack_750 * fVar20,local_764[4] * fVar20);
                          local_7c0 = local_74c * fVar20;
                          _local_804 = CONCAT44((fStack_750 * fVar20) / 255.0,
                                                (local_764[4] * fVar20) / 255.0);
                          local_7fc = local_7c0 / 255.0;
                          pfVar6 = vec3_store4(pCVar17,local_1f4,local_81c,local_944,uVar2,
                                                local_8c0._0_4_);
                          local_7ec = (float)*(undefined8 *)pfVar6;
                          local_7ec = local_7ec * (float)local_93c;
                          fStack_7e8 = (float)((ulonglong)*(undefined8 *)pfVar6 >> 0x20);
                          fStack_7e8 = fStack_7e8 * (float)local_93c;
                          local_7e4 = pfVar6[2] * (float)local_93c;
                          fVar20 = local_7ec / 255.0;
                          fVar21 = fStack_7e8 / 255.0;
                          _local_7d4 = CONCAT44(fVar21,fVar20);
                          local_7cc = local_7e4 / 255.0;
                          local_7f8 = CONCAT44(fVar21 + fStack_800,fVar20 + local_804);
                          fVar20 = local_7cc + local_7fc;
                          local_814 = local_7f8;
                          local_7f0 = fVar20;
                        }
                        local_78c._0_4_ = (undefined4)local_814;
                        local_748 = (undefined4)local_78c;
                        local_78c._4_4_ = (undefined4)((ulonglong)local_814 >> 0x20);
                        uStack_744 = local_78c._4_4_;
                        uStack_73c = 0x3f800000;
                        _local_80c = CONCAT44(0x3f800000,fVar20);
                        local_78c = local_814;
                        local_784 = fVar20;
                        local_740 = fVar20;
                      }
                      iVar4 = DAT_0076b0a8;
                      if (local_951 == 2) {
                        local_738 = 0x3e99999a;
                        uStack_734 = 0x3ecccccd;
                        local_730 = 0x3f800000;
                        uStack_72c = 0x3f800000;
                        local_728 = 0x3dcccccd;
                        uStack_724 = 0x3e4ccccd;
                        fVar24 = 1.0 - fVar20;
                        local_720 = 0x3f800000;
                        uStack_71c = 0x3f800000;
                        _local_7bc = CONCAT44(fVar24 * 0.2,fVar24 * 0.1);
                        _local_7b4 = CONCAT44(fVar24 * 1.0,fVar24 * 1.0);
                        _local_79c = CONCAT44(fVar20 * 0.4,fVar20 * 0.3);
                        _local_794 = CONCAT44(fVar20 * 1.0,fVar20 * 1.0);
                        local_7ac = CONCAT44(fVar24 * 0.2 + fVar20 * 0.4,fVar24 * 0.1 + fVar20 * 0.3
                                            );
                        fVar21 = fVar24 * 1.0 + fVar20 * 1.0;
                        fVar20 = fVar24 * 1.0 + fVar20 * 1.0;
                        _local_7a4 = CONCAT44(fVar20,fVar21);
                        local_814 = local_7ac;
                        _local_80c = CONCAT44(fVar20,fVar21);
                        iVar4 = DAT_0076b0b4;
                      }
                      iVar10 = iVar10 * 0xc;
                      puVar16 = (uint *)(iVar4 + iVar10);
                      local_94c = iVar10;
                      local_93c = puVar16;
                      if ((((int)local_934 < 0) || (0xffffff < (int)local_934)) ||
                         (iVar4 = world_getRegionCell64(local_948,
                                               (int)(local_934 + ((int)local_934 >> 0x1f & 0xffU))
                                               >> 8,local_8d0), iVar4 == 0)) {
LAB_0049ec8b:
                        pbVar12 = &DAT_0076b05c;
                      }
                      else {
                        uVar9 = local_934 & 0x800000ff;
                        if ((int)uVar9 < 0) {
                          uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
                        }
                        pvVar11 = (void *)((uVar9 + (int)local_914) * 0x20 + *(int *)(iVar4 + 0xa8))
                        ;
                        if ((pvVar11 == (void *)0x0) ||
                           (iVar4 = *(int *)((int)pvVar11 + 0x10), (int)uVar2 < iVar4))
                        goto LAB_0049ec8b;
                        if ((int)uVar2 < *(int *)((int)pvVar11 + 0x1c) + iVar4) {
                          pbVar12 = array_atChecked4(pvVar11,uVar2 - iVar4);
                          if ((((pbVar12[3] & 0x1f) == 0) && ((int)uVar2 < 1)) &&
                             ((pbVar12[3] & 0x40) == 0)) {
                            pbVar12 = &DAT_0076b054;
                          }
                        }
                        else {
                          pbVar12 = &DAT_0076b054;
                          if (0 < (int)uVar2) {
                            pbVar12 = local_8d4;
                          }
                        }
                      }
                      if (((pbVar12[3] & 0x1f) == 0) ||
                         ((iVar4 = local_94c, local_951 != 2 && ((pbVar12[3] & 0x1f) == 2)))) {
                        piVar18 = (int *)puVar16[1];
                        local_8f8 = *(int *)(iVar10 + 4 + DAT_0076b098) -
                                    *(int *)(iVar10 + DAT_0076b098) >> 3;
                        local_860 = local_8f8;
                        if ((&local_860 < piVar18) && ((int *)*puVar16 <= &local_860)) {
                          local_940 = (int)((int)&local_860 - *puVar16) >> 2;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] = *(undefined4 *)(*puVar16 + local_940 * 4);
                            uVar2 = local_928;
                          }
                        }
                        else {
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = local_8f8;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        local_848 = local_8f8 + 1;
                        if ((&local_848 < piVar18) && ((int *)*puVar16 <= &local_848)) {
                          local_940 = (int)((int)&local_848 - *puVar16) >> 2;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] = *(undefined4 *)(*puVar16 + local_940 * 4);
                            iVar10 = local_94c;
                          }
                        }
                        else {
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = local_8f8 + 1;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        local_8b8[0] = local_8f8 + 2;
                        if ((local_8b8 < piVar18) && ((int *)*puVar16 <= local_8b8)) {
                          local_940 = (int)((int)local_8b8 - *puVar16) >> 2;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] = *(undefined4 *)(*puVar16 + local_940 * 4);
                            uVar2 = local_928;
                          }
                        }
                        else {
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = local_8f8 + 2;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        local_840 = local_8f8;
                        if ((&local_840 < piVar18) && ((int *)*puVar16 <= &local_840)) {
                          local_940 = (int)((int)&local_840 - *puVar16) >> 2;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] = *(undefined4 *)(*puVar16 + local_940 * 4);
                          }
                        }
                        else {
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = local_8f8;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        local_838 = local_8b8[0];
                        if ((&local_838 < piVar18) && ((int *)*puVar16 <= &local_838)) {
                          local_940 = (int)&local_838 - (int)*puVar16 >> 2;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] = *(undefined4 *)(*puVar16 + local_940 * 4);
                          }
                        }
                        else {
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = local_8b8[0];
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        local_8a4 = local_8f8 + 3;
                        if ((&local_8a4 < piVar18) && ((int *)*puVar16 <= &local_8a4)) {
                          local_940 = (int)&local_8a4 - (int)*puVar16 >> 2;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] = *(undefined4 *)(*puVar16 + local_940 * 4);
                          }
                        }
                        else {
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = local_8a4;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        pvVar11 = (void *)(iVar10 + DAT_0076b098);
                        local_6c8[9] = local_930;
                        local_6a0 = (int)local_920;
                        iVar10 = uVar2 - (int)local_938;
                        local_6c8[3] = 0xffffffff;
                        local_6c8[4] = 0;
                        local_6c8[5] = 0;
                        local_4f4[6] = 0xffffffff;
                        local_4f4[7] = 0;
                        local_4f4[8] = 0;
                        local_940 = iVar10;
                        local_69c = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_4c,(int)local_81c,(int)local_944,uVar2
                                              ,(float *)&local_814,local_6c8 + 3,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_274,(undefined1 *)(local_6c8 + 9),
                                              (int)(local_4f4 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_4b8 = local_930;
                        local_4b4 = (int)local_920;
                        local_3e0[0] = -1;
                        local_3e0[1] = 0;
                        local_3e0[2] = 0;
                        local_68c = 0xffffffff;
                        local_688 = 0;
                        local_684 = 0;
                        local_4b0 = iVar10 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_6c,(int)local_81c,(int)local_944,
                                              uVar2 + 1,(float *)&local_814,local_3e0,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_234,(undefined1 *)&local_4b8,(int)&local_68c,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        iVar4 = local_94c;
                        local_680[3] = 0xffffffff;
                        local_680[4] = 0;
                        local_680[5] = 0;
                        local_380[6] = 0xffffffff;
                        local_380[7] = 0;
                        local_380[8] = 0;
                        local_680[9] = local_930;
                        iVar22 = (int)local_920 + 1;
                        pvVar11 = (void *)(DAT_0076b098 + local_94c);
                        local_658 = iVar22;
                        local_654 = iVar10 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_1dc,(int)local_81c,(int)local_910,
                                              local_928 + 1,(float *)&local_814,local_680 + 3,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_264,(undefined1 *)(local_680 + 9),
                                              (int)(local_380 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        uVar2 = local_928;
                        local_3c8 = local_930;
                        local_3c0 = local_940;
                        local_4a0[0] = -1;
                        local_4a0[1] = 0;
                        local_4a0[2] = 0;
                        local_644 = 0xffffffff;
                        local_640 = 0;
                        local_63c = 0;
                        pvVar11 = (void *)(DAT_0076b098 + iVar4);
                        local_3c4 = iVar22;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_2c,(int)local_81c,(int)local_910,
                                              local_928,(float *)&local_814,local_4a0,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_214,(undefined1 *)&local_3c8,(int)&local_644,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                      }
                      uVar9 = local_908;
                      if ((((int)local_908 < 0) || (0xffffff < (int)local_908)) ||
                         (iVar10 = world_getRegionCell64(local_948,
                                                (int)(local_908 + ((int)local_908 >> 0x1f & 0xffU))
                                                >> 8,local_8d0), iVar10 == 0)) {
LAB_0049f2fd:
                        pbVar12 = &DAT_0076b05c;
                      }
                      else {
                        uVar9 = uVar9 & 0x800000ff;
                        if ((int)uVar9 < 0) {
                          uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
                        }
                        pvVar11 = (void *)((uVar9 + (int)local_914) * 0x20 + *(int *)(iVar10 + 0xa8)
                                          );
                        if ((pvVar11 == (void *)0x0) ||
                           (iVar10 = *(int *)((int)pvVar11 + 0x10), (int)uVar2 < iVar10))
                        goto LAB_0049f2fd;
                        if ((int)uVar2 < *(int *)((int)pvVar11 + 0x1c) + iVar10) {
                          pbVar12 = array_atChecked4(pvVar11,uVar2 - iVar10);
                          if ((((pbVar12[3] & 0x1f) == 0) && ((int)uVar2 < 1)) &&
                             ((pbVar12[3] & 0x40) == 0)) {
                            pbVar12 = &DAT_0076b054;
                          }
                        }
                        else {
                          pbVar12 = &DAT_0076b054;
                          if (0 < (int)uVar2) {
                            pbVar12 = local_8d4;
                          }
                        }
                      }
                      puVar16 = local_93c;
                      if (((pbVar12[3] & 0x1f) == 0) ||
                         ((local_951 != 2 && ((pbVar12[3] & 0x1f) == 2)))) {
                        iVar10 = *(int *)(iVar4 + 4 + DAT_0076b098) - *(int *)(iVar4 + DAT_0076b098)
                                 >> 3;
                        piVar18 = (int *)local_93c[1];
                        local_878[0] = iVar10;
                        if (local_878 < piVar18) {
                          piVar19 = (int *)*local_93c;
                          if (local_878 < piVar19) goto LAB_0049f37b;
                          if (piVar18 == (int *)local_93c[2]) {
                            std_vector_reserve_stride4(local_93c,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] =
                                 *(undefined4 *)
                                  (*puVar16 + ((int)local_878 - (int)piVar19 >> 2) * 4);
                          }
                        }
                        else {
LAB_0049f37b:
                          if (piVar18 == (int *)local_93c[2]) {
                            std_vector_reserve_stride4(local_93c,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = iVar10;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        iVar4 = iVar10 + 1;
                        local_83c = iVar4;
                        if (&local_83c < piVar18) {
                          piVar19 = (int *)*puVar16;
                          if (&local_83c < piVar19) goto LAB_0049f3e0;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] =
                                 *(undefined4 *)
                                  (*puVar16 + ((int)&local_83c - (int)piVar19 >> 2) * 4);
                          }
                        }
                        else {
LAB_0049f3e0:
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = iVar4;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        piVar18 = (int *)puVar16[1];
                        local_87c = iVar10 + 2;
                        if (&local_87c < piVar18) {
                          piVar19 = (int *)*puVar16;
                          if (&local_87c < piVar19) goto LAB_0049f443;
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((undefined4 *)puVar16[1] != (undefined4 *)0x0) {
                            *(undefined4 *)puVar16[1] =
                                 *(undefined4 *)
                                  (*puVar16 + ((int)&local_87c - (int)piVar19 >> 2) * 4);
                          }
                        }
                        else {
LAB_0049f443:
                          if (piVar18 == (int *)puVar16[2]) {
                            std_vector_reserve_stride4(puVar16,1);
                          }
                          if ((int *)puVar16[1] != (int *)0x0) {
                            *(int *)puVar16[1] = iVar10 + 2;
                          }
                        }
                        puVar16[1] = puVar16[1] + 4;
                        local_828 = iVar10;
                        std_vector_push_back_4byte(puVar16,&local_828);
                        local_824 = iVar10 + 2;
                        std_vector_push_back_4byte(puVar16,&local_824);
                        local_820 = iVar10 + 3;
                        std_vector_push_back_4byte(puVar16,&local_820);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_610 = (int)local_920;
                        iVar10 = local_928 - (int)local_938;
                        iVar4 = local_930 + 1;
                        local_638[3] = 1;
                        local_638[4] = 0;
                        local_638[5] = 0;
                        local_4a0[6] = 1;
                        local_4a0[7] = 0;
                        local_4a0[8] = 0;
                        local_638[9] = iVar4;
                        local_60c = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_1bc,local_908,(int)local_944,local_928
                                              ,(float *)&local_814,local_638 + 3,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_2cc,(undefined1 *)(local_638 + 9),
                                              (int)(local_4a0 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        iVar22 = (int)local_920 + 1;
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_6ec[0] = 1;
                        local_6ec[1] = 0;
                        local_6ec[2] = 0;
                        local_308 = 1;
                        local_304 = 0;
                        local_300 = 0;
                        local_5fc = iVar4;
                        local_5f8 = iVar22;
                        local_5f4 = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_5c,local_908,(int)local_910,local_928,
                                              (float *)&local_814,local_6ec,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_2c4,(undefined1 *)&local_5fc,(int)&local_308,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_3bc[3] = local_930 + 1;
                        iVar4 = local_928 + 1;
                        local_4a0[0xc] = 1;
                        local_4a0[0xd] = 0;
                        local_4a0[0xe] = 0;
                        local_5f0[3] = 1;
                        local_5f0[4] = 0;
                        local_5f0[5] = 0;
                        local_3ac = iVar22;
                        local_3a8 = iVar10 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_19c,local_908,(int)local_910,iVar4,
                                              (float *)&local_814,local_4a0 + 0xc,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_20c,(undefined1 *)(local_3bc + 3),
                                              (int)(local_5f0 + 3),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_5b4 = local_930 + 1;
                        local_5b0 = (int)local_920;
                        local_5f0[9] = 1;
                        local_5f0[10] = 0;
                        local_5f0[0xb] = 0;
                        local_458 = 1;
                        local_454 = 0;
                        local_450 = 0;
                        local_5ac = iVar10 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_dc,local_908,(int)local_944,iVar4,
                                              (float *)&local_814,local_5f0 + 9,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_2ac,(undefined1 *)&local_5b4,(int)&local_458,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        uVar2 = local_928;
                      }
                      puVar3 = world_getColumnData(local_948,(uint)local_81c,local_8a0._0_4_,uVar2,0);
                      iVar10 = local_94c;
                      if (((puVar3[3] & 0x1f) == 0) ||
                         ((local_951 != 2 && ((puVar3[3] & 0x1f) == 2)))) {
                        ChunkBuffer_pushQuadFaces(local_93c,
                                     *(int *)(local_94c + 4 + DAT_0076b098) -
                                     *(int *)(local_94c + DAT_0076b098) >> 3);
                        pvVar11 = (void *)(iVar10 + DAT_0076b098);
                        local_44c[3] = local_930;
                        local_43c = (int)local_920;
                        iVar10 = uVar2 - (int)local_938;
                        local_380[0xc] = 0;
                        local_380[0xd] = 0xffffffff;
                        local_380[0xe] = 0;
                        local_5a8[3] = 0;
                        local_5a8[4] = 0xffffffff;
                        local_5a8[5] = 0;
                        local_438 = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_17c,(int)local_81c,(int)local_944,
                                              uVar2,(float *)&local_814,local_380 + 0xc,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_254,(undefined1 *)(local_44c + 3),
                                              (int)(local_5a8 + 3),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_568 = (int)local_920;
                        iVar22 = local_930 + 1;
                        local_584[0] = 0;
                        local_584[1] = 0xffffffff;
                        local_584[2] = 0;
                        local_398 = 0;
                        local_394 = 0xffffffff;
                        local_390 = 0;
                        local_584[6] = iVar22;
                        local_564 = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_7c,local_908,(int)local_944,local_928,
                                              (float *)&local_814,local_584,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_2a4,(undefined1 *)(local_584 + 6),
                                              (int)&local_398,pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_31c = (int)local_920;
                        iVar4 = local_928 + 1;
                        local_428[0] = 0;
                        local_428[1] = 0xffffffff;
                        local_428[2] = 0;
                        local_554 = 0;
                        local_550 = 0xffffffff;
                        local_54c = 0;
                        local_32c[3] = iVar22;
                        local_318 = iVar10 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_15c,local_908,(int)local_944,iVar4,
                                              (float *)&local_814,local_428,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_224,(undefined1 *)(local_32c + 3),
                                              (int)&local_554,pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_53c[6] = local_930;
                        local_520 = (int)local_920;
                        local_53c[0] = 0;
                        local_53c[1] = 0xffffffff;
                        local_53c[2] = 0;
                        local_410 = 0;
                        local_40c = 0xffffffff;
                        local_408 = 0;
                        local_51c = iVar10 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_bc,(int)local_81c,(int)local_944,iVar4
                                              ,(float *)&local_814,local_53c,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_244,(undefined1 *)(local_53c + 6),
                                              (int)&local_410,pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        uVar2 = local_928;
                      }
                      bVar14 = local_951;
                      puVar3 = world_getColumnData(local_948,(uint)local_81c,(uint)local_910,uVar2,0);
                      iVar10 = local_94c;
                      if (((puVar3[3] & 0x1f) == 0) || ((bVar14 != 2 && ((puVar3[3] & 0x1f) == 2))))
                      {
                        ChunkBuffer_pushQuadFaces(local_93c,
                                     *(int *)(local_94c + 4 + DAT_0076b098) -
                                     *(int *)(local_94c + DAT_0076b098) >> 3);
                        pvVar11 = (void *)(iVar10 + DAT_0076b098);
                        local_404[3] = local_930;
                        iVar4 = local_928 - (int)local_938;
                        iVar10 = (int)local_920 + 1;
                        local_380[0] = 0;
                        local_380[1] = 1;
                        local_380[2] = 0;
                        local_50c = 0;
                        local_508 = 1;
                        local_504 = 0;
                        local_940 = iVar4;
                        local_3f4 = iVar10;
                        local_3f0 = iVar4;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_13c,(int)local_81c,(int)local_910,
                                              local_928,(float *)&local_814,local_380,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_29c,(undefined1 *)(local_404 + 3),
                                              (int)&local_50c,pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_6ec[6] = local_930;
                        local_4f4[0] = 0;
                        local_4f4[1] = 1;
                        local_4f4[2] = 0;
                        local_338 = 0;
                        local_334 = 1;
                        local_330 = 0;
                        local_6d0 = iVar10;
                        local_6cc = iVar4 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_3c,(int)local_81c,(int)local_910,
                                              local_928 + 1,(float *)&local_814,local_4f4,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_28c,(undefined1 *)(local_6ec + 6),
                                              (int)&local_338,pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        iVar10 = local_94c;
                        local_694 = (int)local_920 + 1;
                        iVar22 = local_930 + 1;
                        local_6c8[0] = 0;
                        local_6c8[1] = 1;
                        local_6c8[2] = 0;
                        local_6c8[6] = 0;
                        local_6c8[7] = 1;
                        local_6c8[8] = 0;
                        pvVar11 = (void *)(DAT_0076b098 + local_94c);
                        local_698 = iVar22;
                        local_690 = iVar4 + 1;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_11c,local_908,(int)local_910,
                                              local_928 + 1,(float *)&local_814,local_6c8,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_27c,(undefined1 *)&local_698,
                                              (int)(local_6c8 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        uVar2 = local_928;
                        local_64c = (int)local_920 + 1;
                        local_648 = local_940;
                        local_680[0] = 0;
                        local_680[1] = 1;
                        local_680[2] = 0;
                        local_680[6] = 0;
                        local_680[7] = 1;
                        local_680[8] = 0;
                        pvVar11 = (void *)(DAT_0076b098 + iVar10);
                        local_650 = iVar22;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_9c,local_908,(int)local_910,local_928,
                                              (float *)&local_814,local_680,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_26c,(undefined1 *)&local_650,
                                              (int)(local_680 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                      }
                      puVar3 = world_getColumnData(local_948,(uint)local_81c,(uint)local_944,uVar2 + -1,0);
                      if (((puVar3[3] & 0x1f) == 0) ||
                         ((local_951 != 2 && ((puVar3[3] & 0x1f) == 2)))) {
                        ChunkBuffer_pushQuadFaces(local_93c,
                                     *(int *)(iVar10 + 4 + DAT_0076b098) -
                                     *(int *)(iVar10 + DAT_0076b098) >> 3);
                        iVar4 = uVar2 - (int)local_938;
                        local_608 = local_930;
                        local_604 = (int)local_920;
                        local_638[0] = 0;
                        local_638[1] = 0;
                        local_638[2] = 0xffffffff;
                        local_638[6] = 0;
                        local_638[7] = 0;
                        local_638[8] = 0xffffffff;
                        pvVar11 = (void *)(DAT_0076b098 + iVar10);
                        local_940 = iVar4;
                        local_600 = iVar4;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_fc,(int)local_81c,(int)local_944,
                                              local_928,(float *)&local_814,local_638,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_25c,(undefined1 *)&local_608,
                                              (int)(local_638 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_5f0[0xc] = local_930;
                        iVar10 = (int)local_920 + 1;
                        local_5f0[0] = 0;
                        local_5f0[1] = 0;
                        local_5f0[2] = 0xffffffff;
                        local_5f0[6] = 0;
                        local_5f0[7] = 0;
                        local_5f0[8] = 0xffffffff;
                        local_5bc = iVar10;
                        local_5b8 = iVar4;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_1cc,(int)local_81c,(int)local_910,
                                              local_928,(float *)&local_814,local_5f0,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_24c,(undefined1 *)(local_5f0 + 0xc),
                                              (int)(local_5f0 + 6),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        iVar4 = local_940;
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        iVar22 = local_930 + 1;
                        local_5a8[0] = 0;
                        local_5a8[1] = 0;
                        local_5a8[2] = 0xffffffff;
                        local_6ec[3] = 0;
                        local_6ec[4] = 0;
                        local_6ec[5] = 0xffffffff;
                        local_588 = local_940;
                        local_5a8[6] = iVar22;
                        local_58c = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_1ac,local_908,(int)local_910,local_928
                                              ,(float *)&local_814,local_5a8,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_23c,(undefined1 *)(local_5a8 + 6),
                                              (int)(local_6ec + 3),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        uVar2 = local_928;
                        iVar10 = local_94c;
                        local_544 = (int)local_920;
                        local_540 = iVar4;
                        local_584[3] = 0;
                        local_584[4] = 0;
                        local_584[5] = 0xffffffff;
                        local_560 = 0;
                        local_55c = 0;
                        local_558 = 0xffffffff;
                        pvVar11 = (void *)(DAT_0076b098 + local_94c);
                        local_548 = iVar22;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_18c,local_908,(int)local_944,local_928
                                              ,(float *)&local_814,local_584 + 3,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_22c,(undefined1 *)&local_548,(int)&local_560,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                      }
                      iVar4 = uVar2 + 1;
                      local_8f8 = iVar4;
                      puVar3 = world_getColumnData(local_948,(uint)local_81c,(uint)local_944,iVar4,0);
                      if (((puVar3[3] & 0x1f) == 0) ||
                         ((pCVar17 = local_948, local_951 != 2 && ((puVar3[3] & 0x1f) == 2)))) {
                        if ((local_951 == 3) &&
                           (puVar3 = world_getColumnData(local_948,(uint)local_81c,(uint)local_944,iVar4,0)
                           , (puVar3[3] & 0x1f) == 0)) {
                          ChunkBuffer_pushQuadFaces(DAT_0076b0b4 + iVar10,
                                       *(int *)(iVar10 + 4 + DAT_0076b098) -
                                       *(int *)(iVar10 + DAT_0076b098) >> 3);
                          pvVar11 = (void *)(local_94c + DAT_0076b098);
                          local_500 = local_930;
                          local_4fc = (int)local_920;
                          iVar4 = (uVar2 - (int)local_938) + 1;
                          local_764[0] = 0.0;
                          local_764[1] = 0.0;
                          local_764[2] = 1.0;
                          local_764[3] = 1.0;
                          local_53c[3] = 0;
                          local_53c[4] = 0;
                          local_53c[5] = 1;
                          local_518 = 0;
                          local_514 = 0;
                          local_510 = 1;
                          local_4f8 = iVar4;
                          pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_16c,(int)local_81c,(int)local_944,
                                                uVar2 + 1,local_764,local_53c + 3,'\0');
                          puVar5 = (undefined1 *)
                                   setQuadFaceFromNormal(local_21c,(undefined1 *)&local_500,(int)&local_518,
                                                pfVar6);
                          ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                          pvVar11 = (void *)(local_94c + DAT_0076b098);
                          local_4a8 = (int)local_920;
                          iVar10 = local_930 + 1;
                          local_4f4[3] = 0;
                          local_4f4[4] = 0;
                          local_4f4[5] = 1;
                          local_4c4 = 0;
                          local_4c0 = 0;
                          local_4bc = 1;
                          local_4ac = iVar10;
                          local_4a4 = iVar4;
                          pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_14c,local_908,(int)local_944,
                                                local_8f8,local_764,local_4f4 + 3,'\0');
                          puVar5 = (undefined1 *)
                                   setQuadFaceFromNormal(local_1fc,(undefined1 *)&local_4ac,(int)&local_4c4,
                                                pfVar6);
                          ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                          pvVar11 = (void *)(local_94c + DAT_0076b098);
                          iVar22 = (int)local_920 + 1;
                          local_4a0[3] = 0;
                          local_4a0[4] = 0;
                          local_4a0[5] = 1;
                          local_4a0[9] = 0;
                          local_4a0[10] = 0;
                          local_4a0[0xb] = 1;
                          local_4a0[0xf] = iVar10;
                          local_460 = iVar22;
                          local_45c = iVar4;
                          pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_12c,local_908,(int)local_910,
                                                local_8f8,local_764,local_4a0 + 3,'\0');
                          puVar5 = (undefined1 *)
                                   setQuadFaceFromNormal(local_2b4,(undefined1 *)(local_4a0 + 0xf),
                                                (int)(local_4a0 + 9),pfVar6);
                          ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                          iVar10 = local_94c;
                          local_428[3] = local_930;
                          local_44c[0] = 0;
                          local_44c[1] = 0;
                          local_44c[2] = 1;
                          local_434 = 0;
                          local_430 = 0;
                          local_42c = 1;
                          pvVar11 = (void *)(DAT_0076b098 + local_94c);
                          local_418 = iVar22;
                          local_414 = iVar4;
                          pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_10c,(int)local_81c,(int)local_910,
                                                local_8f8,local_764,local_44c,'\0');
                          puVar5 = (undefined1 *)
                                   setQuadFaceFromNormal(local_2d4,(undefined1 *)(local_428 + 3),
                                                (int)&local_434,pfVar6);
                          ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                          uVar2 = local_928;
                        }
                        ChunkBuffer_pushQuadFaces(local_93c,
                                     *(int *)(iVar10 + 4 + DAT_0076b098) -
                                     *(int *)(iVar10 + DAT_0076b098) >> 3);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_3e0[3] = local_930;
                        local_3d0 = (int)local_920;
                        iVar10 = (uVar2 - (int)local_938) + 1;
                        local_404[0] = 0;
                        local_404[1] = 0;
                        local_404[2] = 1;
                        local_3ec = 0;
                        local_3e8 = 0;
                        local_3e4 = 1;
                        local_3cc = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_ec,(int)local_81c,(int)local_944,
                                              uVar2 + 1,(float *)&local_814,local_404,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_2bc,(undefined1 *)(local_3e0 + 3),
                                              (int)&local_3ec,pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_388 = (int)local_920;
                        iVar4 = local_930 + 1;
                        local_3bc[0] = 0;
                        local_3bc[1] = 0;
                        local_3bc[2] = 1;
                        local_3a4 = 0;
                        local_3a0 = 0;
                        local_39c = 1;
                        local_38c = iVar4;
                        local_384 = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_cc,local_908,(int)local_944,local_8f8,
                                              (float *)&local_814,local_3bc,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_294,(undefined1 *)&local_38c,(int)&local_3a4,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        iVar22 = (int)local_920 + 1;
                        local_380[3] = 0;
                        local_380[4] = 0;
                        local_380[5] = 1;
                        local_380[9] = 0;
                        local_380[10] = 0;
                        local_380[0xb] = 1;
                        local_380[0xf] = iVar4;
                        local_340 = iVar22;
                        local_33c = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_ac,local_908,(int)local_910,local_8f8,
                                              (float *)&local_814,local_380 + 3,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_284,(undefined1 *)(local_380 + 0xf),
                                              (int)(local_380 + 9),pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pvVar11 = (void *)(local_94c + DAT_0076b098);
                        local_2fc = local_930;
                        local_32c[0] = 0;
                        local_32c[1] = 0;
                        local_32c[2] = 1;
                        local_314 = 0;
                        local_310 = 0;
                        local_30c = 1;
                        local_2f8 = iVar22;
                        local_2f4 = iVar10;
                        pfVar6 = ChunkBuffer_sampleVoxelColorAO(local_950,local_8c,(int)local_81c,(int)local_910,
                                              local_8f8,(float *)&local_814,local_32c,'\0');
                        puVar5 = (undefined1 *)
                                 setQuadFaceFromNormal(local_204,(undefined1 *)&local_2fc,(int)&local_314,
                                              pfVar6);
                        ChunkBuffer_vector_insert_8(pvVar11,puVar5);
                        pCVar17 = local_948;
                        uVar2 = local_928;
                      }
                    }
                    uVar2 = uVar2 + 1;
                    uVar9 = local_918;
                    fVar21 = local_944;
                    pfVar15 = local_81c;
                    local_928 = uVar2;
                  } while ((int)uVar2 < (int)(void *)local_8c8);
                }
              }
            }
          }
          fVar21 = (float)((int)fVar21 + 1);
          fVar20 = local_8e4;
          pfVar13 = local_8dc;
          local_944 = fVar21;
        } while ((int)fVar21 < (int)uVar9);
      }
      pfVar15 = (float *)((int)pfVar15 + 1);
      uVar2 = local_8d8;
      local_81c = pfVar15;
    } while ((int)pfVar15 < (int)pfVar13);
  }
  leave_critical_section_b(pCVar17);
  local_93c = (uint *)(((int)local_8e8 >> 0x1f) << 0x10 | local_8e8 >> 0x10);
  local_908 = local_8e8 << 0x10;
  local_90c = ((int)local_8e4 >> 0x1f) << 0x10 | (uint)local_8e4 >> 0x10;
  local_910 = (void *)((int)local_8e4 << 0x10);
  local_858 = (double)CONCAT44(local_858._4_4_,local_90c);
  local_8f4 = ((int)local_8ec >> 0x1f) << 0x10 | (uint)local_8ec >> 0x10;
  local_8f8 = (int)local_8ec << 0x10;
  local_8a0 = (double)CONCAT44(local_8a0._4_4_,local_8f8);
  uVar9 = local_8e0 + 1;
  local_8c0 = (double)CONCAT44(local_8c0._4_4_,local_8f4);
  local_91c = ((int)uVar9 >> 0x1f) << 0x10 | uVar9 >> 0x10;
  local_920 = (void *)(uVar9 * 0x10000);
  local_930 = (int)local_8e4 + 0x21;
  local_92c = ((int)local_930 >> 0x1f) << 0x10 | local_930 >> 0x10;
  local_930 = local_930 * 0x10000;
  uVar9 = (int)local_8ec + 0x21;
  local_924 = ((int)uVar9 >> 0x1f) << 0x10 | uVar9 >> 0x10;
  uVar9 = uVar9 * 0x10000;
  local_940 = 0;
  local_878[1] = 0;
  local_878[2] = 0;
  local_878[3] = 0;
  local_934 = uVar9;
  local_928 = uVar9;
  local_918 = local_91c;
  local_914 = local_920;
  local_904 = (uint)local_93c;
  local_8f0 = local_924;
  local_8dc = (float *)local_930;
  local_8d4 = (byte *)local_92c;
  local_8d0 = local_908;
  local_8c8._0_4_ = local_910;
  vector_fillN(local_878 + 1,uVar2,&local_940);
  local_c = 0;
  local_864 = 0;
  local_888[0] = 0;
  local_888[1] = 0;
  local_888[2] = 0;
  vector_fillN(local_888,uVar2,&local_864);
  local_c._0_1_ = 1;
  local_84c = 0;
  local_894 = 0;
  local_890 = 0;
  local_88c = 0;
  vector_fillN(&local_894,uVar2,&local_84c);
  local_c._0_1_ = 2;
  if (0 < (int)uVar2) {
    iVar4 = 0;
    iVar10 = 0;
    do {
      if (*(int *)(iVar4 + DAT_0076b098) != *(int *)(iVar4 + 4 + DAT_0076b098)) {
        (**(code **)(**(int **)(local_950 + 0x134) + 0x68))
                  (*(int **)(local_950 + 0x134),
                   *(int *)(iVar4 + 4 + DAT_0076b098) - *(int *)(iVar4 + DAT_0076b098) & 0xfffffff8,
                   8,0,1,local_878[1] + iVar10 * 4,0);
        piVar18 = *(int **)(local_890 + iVar10 * 4);
        (**(code **)(*piVar18 + 0x2c))
                  (piVar18,0,
                   *(int *)(iVar4 + 4 + DAT_0076b098) - *(int *)(iVar4 + DAT_0076b098) & 0xfffffff8,
                   (int)&local_900 + 4,0);
        memcpy(local_910,*(void **)(iVar4 + DAT_0076b098),
               *(int *)(iVar4 + 4 + DAT_0076b098) - *(int *)(iVar4 + DAT_0076b098) & 0xfffffff8);
        piVar18 = *(int **)(local_8a4 + iVar10 * 4);
        (**(code **)(*piVar18 + 0x30))(piVar18);
      }
      if (*(int *)(iVar4 + DAT_0076b0a8) != *(int *)(iVar4 + 4 + DAT_0076b0a8)) {
        (**(code **)(**(int **)(local_950 + 0x134) + 0x6c))
                  (*(int **)(local_950 + 0x134),
                   *(int *)(iVar4 + 4 + DAT_0076b0a8) - *(int *)(iVar4 + DAT_0076b0a8) & 0xfffffffc,
                   8,0x66,1,local_888[0] + iVar10 * 4,0);
        piVar18 = *(int **)(local_8a4 + iVar10 * 4);
        (**(code **)(*piVar18 + 0x2c))
                  (piVar18,0,
                   *(int *)(iVar4 + 4 + DAT_0076b0a8) - *(int *)(iVar4 + DAT_0076b0a8) & 0xfffffffc,
                   &local_900,0);
        memcpy(local_914,*(void **)(iVar4 + DAT_0076b0a8),
               *(int *)(iVar4 + 4 + DAT_0076b0a8) - *(int *)(iVar4 + DAT_0076b0a8) & 0xfffffffc);
        piVar18 = *(int **)(local_8b8[0] + iVar10 * 4);
        (**(code **)(*piVar18 + 0x30))(piVar18);
      }
      if (*(int *)(iVar4 + DAT_0076b0b4) != *(int *)(iVar4 + 4 + DAT_0076b0b4)) {
        pvVar11 = (void *)0x0;
        (**(code **)(**(int **)(local_950 + 0x134) + 0x6c))
                  (*(int **)(local_950 + 0x134),
                   *(int *)(iVar4 + 4 + DAT_0076b0b4) - *(int *)(iVar4 + DAT_0076b0b4) & 0xfffffffc,
                   8,0x66,1,local_894 + iVar10 * 4);
        (**(code **)(*(int *)local_8b0[iVar10] + 0x2c))
                  ((int *)local_8b0[iVar10],0,
                   *(int *)(iVar4 + 4 + DAT_0076b0b4) - *(int *)(iVar4 + DAT_0076b0b4) & 0xfffffffc,
                   auStack_954,0);
        memcpy(pvVar11,*(void **)(iVar4 + DAT_0076b0b4),
               *(int *)(iVar4 + 4 + DAT_0076b0b4) - *(int *)(iVar4 + DAT_0076b0b4) & 0xfffffffc);
        piVar18 = *(int **)(local_8c8._4_4_ + iVar10 * 4);
        (**(code **)(*piVar18 + 0x30))(piVar18);
      }
      iVar10 = iVar10 + 1;
      iVar4 = iVar4 + 0xc;
      pCVar17 = local_948;
      uVar9 = local_934;
    } while (iVar10 < (int)local_8d8);
  }
  local_8ac = 0;
  local_8b0 = (undefined4 *)list_allocNode(0,0);
  local_c = CONCAT31(local_c._1_3_,3);
  World_enterCriticalSection(pCVar17);
  local_850 = world_getRegionCell64(pCVar17,(uint)local_900,local_850);
  pvVar11 = (void *)local_8c8;
  if ((local_850 != 0) &&
     (piVar18 = (int *)**(int **)(local_850 + 4), piVar18 != *(int **)(local_850 + 4))) {
    do {
      local_900 = (double)*(longlong *)(piVar18 + 6);
      local_8a0 = local_900 * 0.03125;
      uVar25 = ftol2();
      uVar7 = __alldiv(uVar25,0x10000,0);
      local_8c0 = (double)*(longlong *)(piVar18 + 4);
      local_900 = (double)CONCAT44(local_900._4_4_,uVar7);
      local_858 = local_8c0 * 0.03125;
      uVar25 = ftol2();
      local_81c = (float *)__alldiv(uVar25,0x10000,0);
      if ((local_81c == local_868) && ((uint)local_900 == local_830)) {
        iVar10 = __alldiv(piVar18[8],piVar18[9],0x10000,0);
        uVar2 = __alldiv(piVar18[6],piVar18[7],0x10000,0);
        uVar9 = __alldiv(piVar18[4],piVar18[5],0x10000,0);
        pCVar17 = local_948;
        pbVar12 = world_getColumnData(local_948,uVar9,uVar2,iVar10,0);
        bVar14 = pbVar12[3] & 0x1f;
        if (bVar14 == 0xd) {
          bVar14 = 0xff;
        }
        else if (((pbVar12[3] & 0x1f) == 0) || (bVar14 == 2)) {
          bVar14 = *pbVar12;
          if (bVar14 < 5) {
            bVar14 = 5;
          }
        }
        else {
          bVar14 = 0;
        }
        piVar18[0xc] = (int)(float)bVar14;
        iVar10 = ChunkBuffer_loadAndNotify(local_8b0,local_8b0[1],piVar18 + 2);
        if (local_8ac == 0x38e38e2) goto LAB_004a0f10;
        local_8ac = local_8ac + 1;
        local_8b0[1] = iVar10;
        **(int **)(iVar10 + 4) = iVar10;
      }
      piVar18 = (int *)*piVar18;
    } while (piVar18 != (int *)*(int *)(local_850 + 4));
    local_93c = (uint *)local_904;
    local_8d0 = local_908;
    local_858 = (double)CONCAT44(local_858._4_4_,local_90c);
    local_8c0 = (double)CONCAT44(local_8c0._4_4_,local_8f4);
    local_8a0 = (double)CONCAT44(local_8a0._4_4_,local_8f8);
    local_918 = local_91c;
    local_914 = local_920;
    local_8d4 = (byte *)local_92c;
    local_8dc = (float *)local_930;
    local_8f0 = local_924;
    local_934 = local_928;
    pvVar11 = local_910;
    uVar9 = local_928;
  }
  leave_critical_section_b(pCVar17);
  EnterCriticalSection((LPCRITICAL_SECTION)(local_8b8[1] + 0x250));
  local_8c8 = ftol2();
  iStack_780 = uVar9 + local_8a0._0_4_;
  iStack_77c = local_8f0 + local_8c0._0_4_ + (uint)CARRY4(uVar9,local_8a0._0_4_);
  iStack_778 = (int)local_8dc + (int)pvVar11;
  iStack_774 = (int)local_8d4 + local_858._0_4_ + (uint)CARRY4((uint)local_8dc,(uint)pvVar11);
  iStack_770 = (int)local_914 + local_8d0;
  iStack_76c = local_918 + (int)local_93c + (uint)CARRY4((uint)local_914,local_8d0);
  iStack_2f0 = iStack_780;
  iStack_2ec = iStack_77c;
  iStack_2e8 = iStack_778;
  iStack_2e4 = iStack_774;
  iStack_2e0 = iStack_770;
  iStack_2dc = iStack_76c;
  vec3i64_scaleFixed(&iStack_780,(int)local_8c8,(int)((ulonglong)local_8c8 >> 0x20));
  *(int *)(local_8b8[1] + 0x50) = iStack_780;
  *(int *)(local_8b8[1] + 0x54) = iStack_77c;
  *(int *)(local_8b8[1] + 0x58) = iStack_778;
  *(int *)(local_8b8[1] + 0x5c) = iStack_774;
  *(int *)(local_8b8[1] + 0x60) = iStack_770;
  *(int *)(local_8b8[1] + 100) = iStack_76c;
  iStack_718 = *(uint *)(local_8b8[1] + 0x50) - local_934;
  iStack_714 = (*(int *)(local_8b8[1] + 0x54) - local_8f0) -
               (uint)(*(uint *)(local_8b8[1] + 0x50) < local_934);
  iStack_710 = *(uint *)(local_8b8[1] + 0x58) - (int)local_8dc;
  iStack_70c = (*(int *)(local_8b8[1] + 0x5c) - (int)local_8d4) -
               (uint)(*(uint *)(local_8b8[1] + 0x58) < local_8dc);
  iStack_708 = (int)*(void **)(local_8b8[1] + 0x60) - (int)local_914;
  iStack_704 = (*(int *)(local_8b8[1] + 100) - local_918) -
               (uint)(*(void **)(local_8b8[1] + 0x60) < local_914);
  fStack_4d0 = (float)CONCAT44(iStack_714,iStack_718) * 1.5258789e-05;
  fStack_4cc = (float)CONCAT44(iStack_70c,iStack_710) * 1.5258789e-05;
  local_900 = (double)CONCAT44(local_900._4_4_,(float)CONCAT44(iStack_704,iStack_708));
  fVar20 = (float)CONCAT44(iStack_704,iStack_708) * 1.5258789e-05;
  dVar23 = libm_sse2_sqrt_precise
                     ((double)(fStack_4cc * fStack_4cc + fStack_4d0 * fStack_4d0 + fVar20 * fVar20))
  ;
  iVar10 = local_8b8[1];
  *(float *)(local_8b8[1] + 0x68) = (float)dVar23 * 1.5;
  *(int *)(local_8b8[1] + 0x20) = local_8f8;
  *(uint *)(local_8b8[1] + 0x24) = local_8f4;
  *(void **)(local_8b8[1] + 0x28) = local_910;
  *(uint *)(local_8b8[1] + 0x2c) = local_90c;
  *(uint *)(local_8b8[1] + 0x30) = local_908;
  *(uint *)(local_8b8[1] + 0x34) = local_904;
  *(uint *)(local_8b8[1] + 0x38) = local_928;
  *(uint *)(local_8b8[1] + 0x3c) = local_924;
  *(uint *)(local_8b8[1] + 0x40) = local_930;
  *(uint *)(local_8b8[1] + 0x44) = local_92c;
  *(void **)(local_8b8[1] + 0x48) = local_920;
  *(uint *)(local_8b8[1] + 0x4c) = local_91c;
  if ((undefined4 **)(local_8b8[1] + 0x248) != &local_8b0) {
    list_assignReuse_005c03f0((undefined4 **)(local_8b8[1] + 0x248),(undefined4 *)*local_8b0,local_8b0);
  }
  piVar18 = (int *)(iVar10 + 0x10);
  piVar19 = (int *)**(int **)(iVar10 + 0x10);
  uVar25 = local_8c8;
  if (piVar19 != *(int **)(iVar10 + 0x10)) {
    do {
      if ((undefined4 *)piVar19[2] != (undefined4 *)0x0) {
        local_8c8 = uVar25;
        (*(code *)**(undefined4 **)piVar19[2])(1);
        uVar25 = local_8c8;
      }
      piVar19 = (int *)*piVar19;
    } while (piVar19 != (int *)*piVar18);
  }
  local_8c8._4_4_ = (int)((ulonglong)uVar25 >> 0x20);
  puVar1 = (undefined4 *)*piVar18;
  pvVar11 = (void *)*puVar1;
  *puVar1 = puVar1;
  *(int *)(*piVar18 + 4) = *piVar18;
  *(undefined4 *)(iVar10 + 0x14) = 0;
  if (pvVar11 != (void *)*piVar18) {
    local_8c8 = uVar25;
    operator_delete(pvVar11);
  }
  pvVar11 = (void *)0x0;
  local_8c8._0_4_ = (void *)0x0;
  local_934 = 0;
  iVar4 = iVar10;
  if (0 < (int)local_8d8) {
    iVar22 = 0;
    do {
      if (*(int *)(local_878[1] + local_934 * 4) != 0) {
        local_8ec = operator_new(0x20);
        if (local_8ec == (float *)0x0) {
          local_8ec = (float *)0x0;
        }
        else {
          *(undefined ***)local_8ec = vftable;
          *(undefined4 *)((int)local_8ec + 4) = 0;
          *(undefined4 *)((int)local_8ec + 8) = 0;
          *(undefined4 *)((int)local_8ec + 0xc) = 0;
          *(undefined4 *)((int)local_8ec + 0x1c) = 0;
        }
        *(undefined4 *)((int)local_8ec + 4) = *(undefined4 *)(local_878[1] + local_934 * 4);
        *(undefined4 *)((int)local_8ec + 8) = *(undefined4 *)(local_888[0] + local_934 * 4);
        *(undefined4 *)((int)local_8ec + 0xc) = *(undefined4 *)(local_894 + local_934 * 4);
        *(int *)(local_8ec + 1) =
             *(int *)(iVar22 + 4 + DAT_0076b098) - *(int *)(iVar22 + DAT_0076b098) >> 3;
        *(uint *)((int)local_8ec + 0x14) =
             (uint)(*(int *)(iVar22 + 4 + DAT_0076b0a8) - *(int *)(iVar22 + DAT_0076b0a8) >> 2) / 3;
        *(uint *)((int)local_8ec + 0x1c) = local_8e8;
        *(uint *)((int)local_8ec + 0x18) =
             (uint)(*(int *)(iVar22 + 4 + DAT_0076b0b4) - *(int *)(iVar22 + DAT_0076b0b4) >> 2) / 3;
        iVar4 = *piVar18;
        iVar8 = IntMap_SetScalar(iVar4,*(undefined4 *)(iVar4 + 4),&local_8ec);
        if (*(int *)(iVar10 + 0x14) == 0x15555554) {
LAB_004a0f10:
          std::_Xlength_error("list<T> too long");
        }
        *(int *)(iVar10 + 0x14) = *(int *)(iVar10 + 0x14) + 1;
        *(int *)(iVar4 + 4) = iVar8;
        **(int **)(iVar8 + 4) = iVar8;
        pvVar11 = (void *)((int)(void *)local_8c8 +
                          (*(int *)(iVar22 + 4 + DAT_0076b098) - *(int *)(iVar22 + DAT_0076b098) >>
                          3));
        local_8c8._0_4_ = pvVar11;
      }
      local_8e8 = local_8e8 + 0xfa;
      local_934 = local_934 + 1;
      iVar22 = iVar22 + 0xc;
      iVar4 = local_8b8[1];
    } while ((int)local_934 < (int)local_8d8);
  }
  *(void **)(iVar4 + 0x23c) = pvVar11;
  *(float **)(iVar4 + 0x18) = local_868;
  *(int *)(iVar4 + 0x1c) = local_830;
  *(undefined1 *)(iVar4 + 0x74) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(iVar4 + 0x250));
  puVar1 = (undefined4 *)*local_8b0;
  *local_8b0 = local_8b0;
  local_8b0[1] = local_8b0;
  if (puVar1 == local_8b0) {
    operator_delete(local_8b0);
  }
  operator_delete(puVar1);
}




/* [AUDIT] proposed: ChunkBuffer_sampleVoxelColorAO  (confidence: low)
 * purpose: Samples smoothed voxel color+ambient-occlusion over a 3x3x3 neighborhood; tone-maps and blends base color
 * vars: param_6=dir; world_getRegionCell64 chunk lookup
 */
/* Global::ChunkBuffer_sampleVoxelColorAO @ 004c1510 */


float * __thiscall
ChunkBuffer_sampleVoxelColorAO(void *this,float *pOutColor,int x,int y,int z,float *pBaseColor,
            int *pNormal,char skip)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  void *this_00;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float accColor;
  float local_3c;
  int local_38;
  float accWeight;
  float accAO;
  float local_24;
  int local_20;
  int local_1c;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (skip != '\0') {
    *pOutColor = *pBaseColor;
    pOutColor[1] = pBaseColor[1];
    pOutColor[2] = pBaseColor[2];
    pOutColor[3] = pBaseColor[3];
    return pOutColor;
  }
  iVar8 = -3;
  iVar7 = 3;
  accColor = 0.0;
  accAO = 0.0;
  local_10 = -3;
  local_20 = 3;
  local_c = -3;
  local_8 = 3;
  local_1c = -3;
  local_14 = 3;
  if (0 < *pNormal) {
    iVar8 = 0;
    local_10 = 0;
    local_20 = 1;
  }
  if (*pNormal < 0) {
    iVar8 = -1;
    local_10 = -1;
    local_20 = 0;
  }
  if (0 < pNormal[1]) {
    local_c = 0;
    local_8 = 1;
  }
  if (pNormal[1] < 0) {
    local_c = -1;
    local_8 = 0;
  }
  if (0 < pNormal[2]) {
    iVar7 = 1;
    local_1c = 0;
    local_14 = 1;
  }
  if (pNormal[2] < 0) {
    iVar7 = 0;
    local_1c = -1;
    local_14 = 0;
  }
  fVar14 = 0.0;
  fVar10 = 0.0;
  fVar16 = 0.0;
  accWeight = 0.0;
  local_24 = 0.0;
  local_3c = 0.0;
  if (iVar8 < local_20) {
    uVar5 = x + iVar8;
    do {
      if (local_c < local_8) {
        uVar9 = y + local_c;
        iVar2 = local_c;
        do {
          if (local_1c < iVar7) {
            iVar8 = z + local_1c;
            local_38 = local_1c;
            do {
              if (((((int)uVar5 < 0) || ((int)uVar9 < 0)) || (0xffffff < (int)uVar5)) ||
                 ((0xffffff < (int)uVar9 ||
                  (iVar7 = world_getRegionCell64((void *)((int)this + 0x2e4),
                                        (int)(uVar5 + ((int)uVar5 >> 0x1f & 0xffU)) >> 8,
                                        (int)(uVar9 + ((int)uVar9 >> 0x1f & 0xffU)) >> 8),
                  iVar7 == 0)))) {
LAB_004c1732:
                pbVar1 = &DAT_0076b18c;
              }
              else {
                uVar6 = uVar9 & 0x800000ff;
                if ((int)uVar6 < 0) {
                  uVar6 = (uVar6 - 1 | 0xffffff00) + 1;
                }
                uVar4 = uVar5 & 0x800000ff;
                if ((int)uVar4 < 0) {
                  uVar4 = (uVar4 - 1 | 0xffffff00) + 1;
                }
                this_00 = (void *)((uVar6 * 0x100 + uVar4) * 0x20 + *(int *)(iVar7 + 0xa8));
                if ((this_00 == (void *)0x0) ||
                   (iVar7 = *(int *)((int)this_00 + 0x10), iVar8 < iVar7)) goto LAB_004c1732;
                if (iVar8 < *(int *)((int)this_00 + 0x1c) + iVar7) {
                  pbVar1 = array_atChecked4(this_00,iVar8 - iVar7);
                  if ((((pbVar1[3] & 0x1f) == 0) && (iVar8 < 1)) && ((pbVar1[3] & 0x40) == 0)) {
                    pbVar1 = &DAT_0076b184;
                  }
                }
                else {
                  pbVar1 = &DAT_0076b184;
                  if (0 < iVar8) {
                    pbVar1 = &DAT_0076b188;
                  }
                }
              }
              fVar16 = 1.0;
              bVar3 = pbVar1[3] & 0x1f;
              if (bVar3 == 0xd) {
                bVar3 = 0xff;
              }
              else if (((pbVar1[3] & 0x1f) == 0) || (bVar3 == 2)) {
                bVar3 = *pbVar1;
                if (bVar3 < 5) {
                  bVar3 = 5;
                }
              }
              else {
                bVar3 = 5;
                fVar16 = 0.0;
              }
              fVar10 = ABS((float)local_10 + 0.5);
              if (ABS((float)local_10 + 0.5) < ABS((float)iVar2 + 0.5)) {
                fVar10 = ABS((float)iVar2 + 0.5);
              }
              if (fVar10 < ABS((float)local_38 + 0.5)) {
                fVar10 = ABS((float)local_38 + 0.5);
              }
              fVar12 = (3.0 - fVar10) / 3.0;
              fVar10 = (float)bVar3 * fVar12 + local_24;
              fVar14 = fVar12 + accWeight;
              fVar16 = fVar12 * fVar16 + local_3c;
              local_38 = local_38 + 1;
              iVar8 = iVar8 + 1;
              iVar7 = local_14;
              local_3c = fVar16;
              accWeight = fVar14;
              local_24 = fVar10;
            } while (local_38 < local_14);
          }
          iVar2 = iVar2 + 1;
          uVar9 = uVar9 + 1;
          iVar8 = local_10;
        } while (iVar2 < local_8);
      }
      iVar8 = iVar8 + 1;
      uVar5 = uVar5 + 1;
      local_10 = iVar8;
    } while (iVar8 < local_20);
    if (0.0 < fVar14) {
      accColor = fVar10 / (fVar14 * 255.0);
      accAO = fVar16 / fVar14;
    }
  }
  fVar10 = *pBaseColor;
  fVar16 = pBaseColor[1];
  fVar14 = pBaseColor[2];
  fVar12 = 1.0;
  if (0.0 <= fVar10) {
    fVar11 = fVar10;
    if (1.0 < fVar10) {
      fVar11 = fVar12;
    }
  }
  else {
    fVar11 = 0.0;
  }
  if (0.0 <= fVar16) {
    fVar17 = fVar16;
    if (1.0 < fVar16) {
      fVar17 = fVar12;
    }
  }
  else {
    fVar17 = 0.0;
  }
  if (0.0 <= fVar14) {
    fVar15 = fVar14;
    if (1.0 < fVar14) {
      fVar15 = fVar12;
    }
  }
  else {
    fVar15 = 0.0;
  }
  fVar13 = (fVar17 * 0.1 * 0.59 + fVar11 * 0.1 * 0.3 + fVar15 * 0.1 * 0.11) * -9.0;
  fVar18 = fVar11 * 0.1 * 10.0 + fVar13;
  fVar11 = 0.0;
  fVar17 = fVar17 * 0.1 * 10.0 + fVar13;
  fVar13 = fVar15 * 0.1 * 10.0 + fVar13;
  fVar12 = 0.0;
  if ((0.0 <= fVar18) && (fVar11 = fVar18, 1.0 < fVar18)) {
    fVar11 = 1.0;
  }
  fVar15 = fVar12;
  if ((0.0 <= fVar17) && (fVar15 = fVar17, 1.0 < fVar17)) {
    fVar15 = 1.0;
  }
  if ((0.0 <= fVar13) && (fVar12 = fVar13, 1.0 < fVar13)) {
    fVar12 = 1.0;
  }
  fVar17 = 1.0 - accAO;
  pOutColor[3] = accColor;
  *pOutColor = fVar10 * accAO + fVar17 * fVar11;
  pOutColor[1] = fVar16 * accAO + fVar17 * fVar15;
  pOutColor[2] = fVar14 * accAO + fVar17 * fVar12;
  return pOutColor;
}




/* [AUDIT] proposed: VoxelChunk::propagateSunlight  (confidence: med)
 * purpose: Flood light/AO pass over a voxel column region: seeds sky light 0xff then spreads to neighbor cells
 * vars: pBaseColor=radius pad; cell+3&0x1f=block type; light bytes 0xff; 0042f730=block lookup
 */
/* Global::VoxelChunk_propagateSunlight @ 0059a0e0 */


void __thiscall
VoxelChunk_propagateSunlight(void *this,uint param_1,uint param_2,int w,int h,int margin,int param_6)

{
  int iVar1;
  int iVar2;
  bool topExposed;
  void *pvVar4;
  ushort *puVar5;
  uint uVar6;
  undefined *puVar7;
  void *pvVar8;
  undefined *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte bVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int local_1c;
  int local_18;
  ushort local_c;
  undefined2 local_8;
  
  uVar16 = param_1 - margin;
  iVar12 = w + margin;
  if ((int)uVar16 < iVar12) {
    uVar14 = uVar16;
    do {
      uVar6 = param_2 - margin;
      if ((int)(param_2 - margin) < h + margin) {
        do {
          pvVar4 = (void *)world_getChunkCell256(this,uVar14,uVar6,param_6);
          if (pvVar4 != (void *)0x0) {
            iVar17 = *(int *)((int)pvVar4 + 0x1c);
            topExposed = true;
            while (iVar17 = iVar17 + -1, -1 < iVar17) {
              puVar5 = (ushort *)VoxelColumn_at(pvVar4,iVar17);
              if (((*(byte *)((int)puVar5 + 3) & 0x1f) == 0) ||
                 ((*(byte *)((int)puVar5 + 3) & 0x1f) == 2)) {
                if (topExposed) {
                  local_8 = CONCAT11(0xff,(byte)*puVar5);
                  bVar13 = 0xff;
                }
                else {
                  local_c = (ushort)(byte)*puVar5;
                  bVar13 = 0;
                  local_8 = local_c;
                }
                *puVar5 = local_8;
                *(byte *)(puVar5 + 1) = bVar13;
              }
              else {
                topExposed = false;
              }
            }
          }
          uVar6 = uVar6 + 1;
        } while ((int)uVar6 < h + margin);
      }
      uVar14 = uVar14 + 1;
    } while ((int)uVar14 < iVar12);
  }
  local_1c = 0;
  do {
    if ((int)uVar16 < iVar12) {
      uVar14 = uVar16;
      do {
        uVar6 = param_2 - margin;
        if ((int)(param_2 - margin) < h + margin) {
          do {
            pvVar4 = (void *)world_getChunkCell256(this,uVar14,uVar6,param_6);
            if ((pvVar4 != (void *)0x0) && (local_18 = 0, 0 < *(int *)((int)pvVar4 + 0x1c))) {
              do {
                puVar7 = VoxelColumn_at(pvVar4,local_18);
                if ((((puVar7[3] & 0x1f) == 0) || ((puVar7[3] & 0x1f) == 2)) && (puVar7[2] != -1)) {
                  iVar17 = *(int *)((int)pvVar4 + 0x10) + local_18;
                  uVar15 = 0;
                  pvVar8 = (void *)world_getChunkCell256(this,uVar14 - 1,uVar6,param_6);
                  if (pvVar8 == (void *)0x0) {
                    puVar9 = &DAT_0076b7d4;
                  }
                  else {
                    iVar1 = *(int *)((int)pvVar8 + 0x10);
                    if (iVar17 < iVar1) {
                      puVar9 = &DAT_0076b7d4;
                    }
                    else if (iVar17 < *(int *)((int)pvVar8 + 0x1c) + iVar1) {
                      puVar9 = array_atChecked4(pvVar8,iVar17 - iVar1);
                      if ((((puVar9[3] & 0x1f) == 0) && (iVar17 < 1)) && ((puVar9[3] & 0x40) == 0))
                      {
                        puVar9 = &DAT_0076b7cc;
                      }
                    }
                    else {
                      puVar9 = &DAT_0076b7cc;
                      if (0 < iVar17) {
                        puVar9 = &DAT_0076b7d0;
                      }
                    }
                  }
                  bVar13 = puVar9[3] & 0x1f;
                  if (bVar13 == 0xd) {
                    uVar10 = 0xff;
LAB_0059a2f6:
                    uVar15 = uVar10;
                    if (uVar10 < 0xff) goto LAB_0059a303;
                  }
                  else {
                    if (((puVar9[3] & 0x1f) == 0) || (bVar13 == 2)) {
                      if ((byte)puVar9[2] < 5) {
                        uVar10 = 5;
                      }
                      else {
                        uVar10 = (uint)(byte)puVar9[2];
                        if (uVar10 == 0) goto LAB_0059a303;
                      }
                      goto LAB_0059a2f6;
                    }
LAB_0059a303:
                    pvVar8 = (void *)world_getChunkCell256(this,uVar14 + 1,uVar6,param_6);
                    if (pvVar8 == (void *)0x0) {
                      puVar9 = &DAT_0076b7d4;
                    }
                    else {
                      iVar1 = *(int *)((int)pvVar8 + 0x10);
                      if (iVar17 < iVar1) {
                        puVar9 = &DAT_0076b7d4;
                      }
                      else if (iVar17 < *(int *)((int)pvVar8 + 0x1c) + iVar1) {
                        puVar9 = array_atChecked4(pvVar8,iVar17 - iVar1);
                        if ((((puVar9[3] & 0x1f) == 0) && (iVar17 < 1)) && ((puVar9[3] & 0x40) == 0)
                           ) {
                          puVar9 = &DAT_0076b7cc;
                        }
                      }
                      else {
                        puVar9 = &DAT_0076b7cc;
                        if (0 < iVar17) {
                          puVar9 = &DAT_0076b7d0;
                        }
                      }
                    }
                    bVar13 = puVar9[3] & 0x1f;
                    if (bVar13 == 0xd) {
                      uVar11 = 0xff;
                    }
                    else if (((puVar9[3] & 0x1f) == 0) || (bVar13 == 2)) {
                      if ((byte)puVar9[2] < 5) {
                        uVar11 = 5;
                      }
                      else {
                        uVar11 = (uint)(byte)puVar9[2];
                      }
                    }
                    else {
                      uVar11 = 0;
                    }
                    uVar10 = uVar15;
                    if (uVar15 < uVar11) {
                      uVar10 = uVar11;
                    }
                    if (uVar10 < 0xff) {
                      pvVar8 = (void *)world_getChunkCell256(this,uVar14,uVar6 - 1,param_6);
                      if (pvVar8 == (void *)0x0) {
                        puVar9 = &DAT_0076b7d4;
                      }
                      else {
                        iVar1 = *(int *)((int)pvVar8 + 0x10);
                        if (iVar17 < iVar1) {
                          puVar9 = &DAT_0076b7d4;
                        }
                        else if (iVar17 < *(int *)((int)pvVar8 + 0x1c) + iVar1) {
                          puVar9 = array_atChecked4(pvVar8,iVar17 - iVar1);
                          if ((((puVar9[3] & 0x1f) == 0) && (iVar17 < 1)) &&
                             ((puVar9[3] & 0x40) == 0)) {
                            puVar9 = &DAT_0076b7cc;
                          }
                        }
                        else {
                          puVar9 = &DAT_0076b7cc;
                          if (0 < iVar17) {
                            puVar9 = &DAT_0076b7d0;
                          }
                        }
                      }
                      bVar13 = puVar9[3] & 0x1f;
                      if (bVar13 == 0xd) {
                        uVar15 = 0xff;
                      }
                      else if (((puVar9[3] & 0x1f) == 0) || (bVar13 == 2)) {
                        if ((byte)puVar9[2] < 5) {
                          uVar15 = 5;
                        }
                        else {
                          uVar15 = (uint)(byte)puVar9[2];
                        }
                      }
                      else {
                        uVar15 = 0;
                      }
                      if (uVar10 < uVar15) {
                        uVar10 = uVar15;
                      }
                      if (uVar10 < 0xff) {
                        pvVar8 = (void *)world_getChunkCell256(this,uVar14,uVar6 + 1,param_6);
                        if (pvVar8 == (void *)0x0) {
                          puVar9 = &DAT_0076b7d4;
                        }
                        else {
                          iVar1 = *(int *)((int)pvVar8 + 0x10);
                          if (iVar17 < iVar1) {
                            puVar9 = &DAT_0076b7d4;
                          }
                          else if (iVar17 < *(int *)((int)pvVar8 + 0x1c) + iVar1) {
                            puVar9 = array_atChecked4(pvVar8,iVar17 - iVar1);
                            if ((((puVar9[3] & 0x1f) == 0) && (iVar17 < 1)) &&
                               ((puVar9[3] & 0x40) == 0)) {
                              puVar9 = &DAT_0076b7cc;
                            }
                          }
                          else {
                            puVar9 = &DAT_0076b7cc;
                            if (0 < iVar17) {
                              puVar9 = &DAT_0076b7d0;
                            }
                          }
                        }
                        bVar13 = puVar9[3] & 0x1f;
                        if (bVar13 == 0xd) {
                          uVar15 = 0xff;
                        }
                        else if (((puVar9[3] & 0x1f) == 0) || (bVar13 == 2)) {
                          if ((byte)puVar9[2] < 5) {
                            uVar15 = 5;
                          }
                          else {
                            uVar15 = (uint)(byte)puVar9[2];
                          }
                        }
                        else {
                          uVar15 = 0;
                        }
                        if (uVar10 < uVar15) {
                          uVar10 = uVar15;
                        }
                        if (uVar10 < 0xff) {
                          iVar1 = iVar17 + -1;
                          pvVar8 = (void *)world_getChunkCell256(this,uVar14,uVar6,param_6);
                          if (pvVar8 == (void *)0x0) {
                            puVar9 = &DAT_0076b7d4;
                          }
                          else {
                            iVar2 = *(int *)((int)pvVar8 + 0x10);
                            if (iVar1 < iVar2) {
                              puVar9 = &DAT_0076b7d4;
                            }
                            else if (iVar1 < *(int *)((int)pvVar8 + 0x1c) + iVar2) {
                              puVar9 = array_atChecked4(pvVar8,iVar1 - iVar2);
                              if ((((puVar9[3] & 0x1f) == 0) && (iVar1 < 1)) &&
                                 ((puVar9[3] & 0x40) == 0)) {
                                puVar9 = &DAT_0076b7cc;
                              }
                            }
                            else {
                              puVar9 = &DAT_0076b7cc;
                              if (0 < iVar1) {
                                puVar9 = &DAT_0076b7d0;
                              }
                            }
                          }
                          bVar13 = puVar9[3] & 0x1f;
                          if (bVar13 == 0xd) {
                            uVar15 = 0xff;
                          }
                          else if (((puVar9[3] & 0x1f) == 0) || (bVar13 == 2)) {
                            if ((byte)puVar9[2] < 5) {
                              uVar15 = 5;
                            }
                            else {
                              uVar15 = (uint)(byte)puVar9[2];
                            }
                          }
                          else {
                            uVar15 = 0;
                          }
                          if (uVar10 < uVar15) {
                            uVar10 = uVar15;
                          }
                          if (uVar10 < 0xff) {
                            iVar17 = iVar17 + 1;
                            pvVar8 = (void *)world_getChunkCell256(this,uVar14,uVar6,param_6);
                            if (pvVar8 == (void *)0x0) {
                              puVar9 = &DAT_0076b7d4;
                            }
                            else {
                              iVar1 = *(int *)((int)pvVar8 + 0x10);
                              if (iVar17 < iVar1) {
                                puVar9 = &DAT_0076b7d4;
                              }
                              else if (iVar17 < *(int *)((int)pvVar8 + 0x1c) + iVar1) {
                                puVar9 = array_atChecked4(pvVar8,iVar17 - iVar1);
                                if ((((puVar9[3] & 0x1f) == 0) && (iVar17 < 1)) &&
                                   ((puVar9[3] & 0x40) == 0)) {
                                  puVar9 = &DAT_0076b7cc;
                                }
                              }
                              else {
                                puVar9 = &DAT_0076b7cc;
                                if (0 < iVar17) {
                                  puVar9 = &DAT_0076b7d0;
                                }
                              }
                            }
                            bVar13 = puVar9[3] & 0x1f;
                            if (bVar13 == 0xd) {
                              if (uVar10 < 0xff) {
                                uVar10 = 0xff;
                              }
                            }
                            else if (((puVar9[3] & 0x1f) == 0) || (bVar13 == 2)) {
                              bVar13 = puVar9[2];
                              if (bVar13 < 5) {
                                if (uVar10 < 5) {
                                  uVar10 = 5;
                                }
                              }
                              else if (uVar10 < bVar13) {
                                uVar10 = (uint)bVar13;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  puVar7[1] = (char)((uVar10 * 0x55) / 100);
                }
                local_18 = local_18 + 1;
              } while (local_18 < *(int *)((int)pvVar4 + 0x1c));
            }
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < h + margin);
        }
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar12);
    }
    if ((int)uVar16 < iVar12) {
      uVar14 = uVar16;
      do {
        uVar6 = param_2 - margin;
        if ((int)(param_2 - margin) < h + margin) {
          do {
            pvVar4 = (void *)world_getChunkCell256(this,uVar14,uVar6,param_6);
            if ((pvVar4 != (void *)0x0) && (iVar17 = 0, 0 < *(int *)((int)pvVar4 + 0x1c))) {
              do {
                puVar7 = VoxelColumn_at(pvVar4,iVar17);
                if (((puVar7[3] & 0x1f) == 0) || ((puVar7[3] & 0x1f) == 2)) {
                  puVar7[2] = puVar7[1];
                }
                iVar17 = iVar17 + 1;
              } while (iVar17 < *(int *)((int)pvVar4 + 0x1c));
            }
            uVar6 = uVar6 + 1;
          } while ((int)uVar6 < h + margin);
        }
        uVar14 = uVar14 + 1;
      } while ((int)uVar14 < iVar12);
    }
    local_1c = local_1c + 1;
    if (0xf < local_1c) {
      for (; uVar16 = param_2, (int)param_1 < w; param_1 = param_1 + 1) {
        for (; (int)uVar16 < h; uVar16 = uVar16 + 1) {
          pvVar4 = (void *)world_getChunkCell256(this,param_1,uVar16,param_6);
          if ((pvVar4 != (void *)0x0) && (iVar12 = 0, 0 < *(int *)((int)pvVar4 + 0x1c))) {
            do {
              puVar7 = VoxelColumn_at(pvVar4,iVar12);
              if (((puVar7[3] & 0x1f) == 0) || ((puVar7[3] & 0x1f) == 2)) {
                *puVar7 = puVar7[2];
              }
              iVar12 = iVar12 + 1;
            } while (iVar12 < *(int *)((int)pvVar4 + 0x1c));
          }
        }
      }
      return;
    }
  } while( true );
}




/* [AUDIT] proposed: VoxelColumn::at  (confidence: high)
 * purpose: Bounds-checked indexed accessor into an array at in_ECX+0x18 (4-byte elems, count +0x1c); returns dummy on OOB
 * vars: +0x1c=count; +0x18=data; DAT_0076b7d8/e0=OOB dummies
 */
/* Global::VoxelColumn_at @ 0059aaf0 */


undefined * __thiscall VoxelColumn_at(void *this,int index)

{
  if (index < 0) {
    if ((DAT_0076b7dc & 1) == 0) {
      DAT_0076b7dc = DAT_0076b7dc | 1;
    }
    _DAT_0076b7d8 = 0;
    _DAT_0076b7da = 0x100;
    return &DAT_0076b7d8;
  }
  if (*(int *)((int)this + 0x1c) <= index) {
    if ((DAT_0076b7dc & 2) == 0) {
      DAT_0076b7dc = DAT_0076b7dc | 2;
    }
    _DAT_0076b7e0 = 0;
    _DAT_0076b7e2 = 0;
    return &DAT_0076b7e0;
  }
  return (undefined *)(*(int *)((int)this + 0x18) + index * 4);
}




/* [AUDIT] proposed: ChunkBuffer::loadAndNotify  (confidence: low)
 * purpose: Calls list_allocNode(p1,p2); if result != -8 invokes Struct_copy_skipIdx1(p3); returns the code
 * vars: iVar1=result; -8=sentinel/skip
 */
/* Global::ChunkBuffer_loadAndNotify @ 005c03f0 */

int ChunkBuffer_loadAndNotify(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int result;
  
  result = list_allocNode(param_1,param_2);
  if ((void *)(result + 8) != (void *)0x0) {
    Struct_copy_skipIdx1((void *)(result + 8),param_3);
  }
  return result;
}




