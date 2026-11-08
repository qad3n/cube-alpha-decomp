// Interface (ui) — cube. 10 functions. Bodies = Ghidra pseudo-C.
#include "Interface.h"

/* [AUDIT] proposed: std::wstring::_Tidy  (confidence: high)
 * purpose: free heap wstring buffer if cap>7, reset to SSO
 * vars: in_ECX=this
 */
/* Global::std_wstring_Tidy @ 0040f4a0 */

void __thiscall std_wstring_Tidy(void *this,char param_1,int param_2)

{
  void *_Src;
  
  if ((param_1 != '\0') && (7 < *(uint *)((int)this + 0x14))) {
    _Src = *(void **)this;
    if (param_2 != 0) {
      memcpy(this,_Src,param_2 * 2);
    }
    operator_delete(_Src);
  }
  *(int *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = 7;
  *(undefined2 *)((int)this + param_2 * 2) = 0;
  return;
}




/* cube::Interface::drawCharacterCreation @ 00425450 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::Interface::drawCharacterCreation.
 * Via GC *(this+0x160): anim timer +0x118c += (*(this+4)+0xe4 dt)*0.0075, zeroes +0x5c/+0x68/+0x124/+0x128, GameController_updateWidgetLayout(), vec3_lerp camera +0x40/+0x34; strings 'New character'/'Specialization:' via AdaptionWidget. stringstream vftable is on a local stack scratch, not this.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void __thiscall
cube::Interface::drawCharacterCreation
          (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this_00;
  undefined4 *****pppppuVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  char *pcVar12;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this_01;
  int iVar13;
  char *pcVar14;
  void **ppvVar15;
  float *pfVar16;
  float extraout_ST0;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  void *pvVar22;
  float fVar23;
  float fVar24;
  undefined8 uVar25;
  undefined **ppuVar26;
  float fStack_8c0;
  undefined *puStack_8bc;
  float local_8b8;
  undefined **local_8b4;
  float local_8b0;
  float fStack_8ac;
  undefined4 *local_8a8;
  float local_8a4;
  float local_8a0;
  float fStack_89c;
  int iStack_898;
  int iStack_894;
  int iStack_890;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_88c;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> abStack_880 [4];
  undefined4 uStack_87c;
  uint uStack_878;
  undefined1 auStack_870 [12];
  basic_ios<wchar_t,std::char_traits<wchar_t>_> abStack_864 [144];
  int iStack_7d4;
  undefined **local_7d0 [4];
  undefined *local_7c0 [2];
  undefined **local_7b8 [14];
  undefined4 local_780;
  undefined4 local_77c;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_768 [60];
  float fStack_72c;
  float fStack_728;
  float fStack_724;
  float fStack_720;
  float fStack_71c;
  float fStack_718;
  float fStack_714;
  float fStack_710;
  float fStack_70c;
  float fStack_708;
  float fStack_704;
  float fStack_700;
  float fStack_6fc;
  float fStack_6f8;
  float fStack_6f4;
  float fStack_6f0;
  float fStack_6ec;
  float fStack_6e8;
  float afStack_6e4 [4];
  undefined4 ****ppppuStack_6d4;
  float fStack_6d0;
  float fStack_6cc;
  float fStack_6c8;
  float fStack_6c4;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  float fStack_6b4;
  float fStack_6b0;
  float fStack_6ac;
  float fStack_6a8;
  undefined4 uStack_6a0;
  undefined4 uStack_69c;
  undefined4 uStack_698;
  undefined4 uStack_67c;
  undefined4 uStack_678;
  undefined4 uStack_674;
  undefined4 uStack_670;
  undefined4 uStack_664;
  undefined4 local_660;
  undefined4 local_65c;
  undefined4 local_658;
  undefined4 local_654;
  undefined4 local_650;
  undefined4 local_64c;
  undefined4 uStack_644;
  undefined4 uStack_640;
  float local_63c;
  float local_638;
  float local_634;
  undefined4 local_624;
  undefined4 local_620;
  undefined4 local_61c;
  undefined4 uStack_618;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  undefined4 uStack_5fc;
  undefined4 uStack_5f8;
  undefined4 uStack_5f4;
  undefined4 uStack_5f0;
  undefined4 uStack_5ec;
  undefined4 uStack_5e8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 uStack_5c8;
  undefined4 uStack_5b4;
  undefined4 uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 uStack_5a8;
  undefined4 uStack_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 uStack_588;
  undefined4 uStack_578;
  undefined4 uStack_574;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_558;
  undefined4 uStack_554;
  undefined4 uStack_550;
  undefined4 uStack_54c;
  undefined4 uStack_538;
  undefined4 uStack_534;
  undefined4 uStack_530;
  undefined4 uStack_52c;
  undefined4 uStack_528;
  undefined4 uStack_524;
  undefined4 uStack_520;
  undefined4 uStack_51c;
  undefined4 uStack_518;
  undefined4 uStack_514;
  undefined4 uStack_510;
  undefined4 uStack_50c;
  undefined4 uStack_508;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined4 uStack_4e8;
  undefined4 uStack_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined4 uStack_4c4;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined4 uStack_4a8;
  undefined4 uStack_498;
  void *pvStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined4 uStack_488;
  undefined4 uStack_484;
  uint uStack_480;
  undefined4 ****ppppuStack_47c;
  undefined4 uStack_478;
  undefined4 uStack_474;
  undefined4 uStack_470;
  uint uStack_46c;
  uint uStack_468;
  undefined4 uStack_464;
  undefined4 uStack_458;
  undefined4 uStack_454;
  uint uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_43c;
  uint uStack_438;
  float afStack_3f4 [6];
  undefined4 uStack_3dc;
  undefined4 uStack_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 uStack_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  void *apvStack_3b4 [5];
  uint uStack_3a0;
  undefined4 uStack_39c;
  undefined4 uStack_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  void *pvStack_384;
  float fStack_380;
  float fStack_37c;
  float fStack_378;
  undefined4 uStack_374;
  uint uStack_370;
  void *apvStack_350 [4];
  undefined4 uStack_340;
  uint uStack_33c;
  void *pvStack_324;
  void *apvStack_320 [3];
  undefined4 uStack_314;
  uint uStack_310;
  void *pvStack_30c;
  void *apvStack_308 [3];
  undefined4 uStack_2fc;
  uint uStack_2f8;
  void *pvStack_2f4;
  void *apvStack_2f0 [3];
  undefined4 uStack_2e4;
  uint uStack_2e0;
  uint uStack_2dc;
  void *apvStack_2b4 [5];
  uint uStack_2a0;
  double local_290;
  double local_288;
  void *apvStack_280 [5];
  uint uStack_26c;
  void *pvStack_254;
  void *apvStack_250 [4];
  uint uStack_240;
  uint uStack_23c;
  void *apvStack_238 [5];
  uint uStack_224;
  void *apvStack_220 [5];
  uint uStack_20c;
  undefined1 local_1f0 [8];
  double local_1e8;
  undefined8 auStack_12c [26];
  undefined4 uStack_58;
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  undefined4 local_c;
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_006e1e08;
  local_14 = ExceptionList;
  local_1c = DAT_0076aa78 ^ (uint)&fStack_8c0;
  ExceptionList = &local_14;
  local_8a4 = 0.0;
  local_88c = this;
  if (*(int *)(this + 0x160) == 0) {
    Widget_measureGuarded(this,(float *)(DAT_0076aa78 ^ (uint)&stack0xfffff738));
    local_8a4 = (float)extraout_ST0;
    fVar17 = local_8a4 * 0.5;
    local_7d0[0] = &PTR_006fcd00;
    local_7c0[0] = &DAT_006fcd08;
    std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
    basic_ios<wchar_t,std::char_traits<wchar_t>_>(local_768);
    local_c = 0;
    local_8a4 = 1.4013e-45;
    std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
    basic_iostream<wchar_t,std::char_traits<wchar_t>_>
              ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_7d0,
               (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_7b8);
    local_c = 1;
    *(undefined ***)((int)local_7d0 + (int)local_7d0[0][1]) =
         basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
    *(undefined **)((int)&iStack_7d4 + (int)local_7d0[0][1]) = local_7d0[0][1] + -0x68;
    std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
    basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
              ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_7b8);
    local_7b8[0] = vftable;
    local_780 = 0;
    local_77c = 0;
    local_c = 3;
    wostream_insertWide(local_7c0);
    u16string_assignCStr(apvStack_238,L"resource1.dat");
    local_c._0_1_ = 4;
    uVar25 = u16_ostrstream_str_wrap(local_7d0,apvStack_320);
    local_c._0_1_ = 5;
    uStack_608 = 0;
    uStack_604 = 0;
    uStack_600 = 0;
    uStack_5fc = 0;
    uStack_4d8 = 0;
    uStack_4d4 = 0;
    uStack_4d0 = 0;
    uStack_4cc = 0x3f800000;
    uStack_498 = 0x3f800000;
    pvStack_494 = (void *)0x3f800000;
    uStack_490 = 0x3f800000;
    uStack_48c = 0x3f800000;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),apvStack_238,(int)uVar25,0,0x40000000,
                 (float)(int)fVar17,0x41f00000,0x41600000,0x40400000,&uStack_498,&uStack_4d8,
                 &uStack_608,5,0x43340000,1);
    if ((void *)0x7 < pvStack_30c) {
      operator_delete(apvStack_320[0]);
    }
    pvStack_30c = (void *)0x7;
    uStack_310 = 0;
    apvStack_320[0] = (void *)((uint)apvStack_320[0] & 0xffff0000);
    local_c._0_1_ = 3;
    if (7 < uStack_224) {
      operator_delete(apvStack_238[0]);
    }
    u16string_assignCStr(apvStack_280,L"resource1.dat");
    local_c._0_1_ = 6;
    uVar25 = u16_ostrstream_str_wrap(local_7d0,apvStack_350);
    uStack_478 = 0;
    uStack_474 = 0;
    uStack_470 = 0;
    uStack_46c = 0;
    uStack_458 = 0;
    uStack_454 = 0;
    uStack_450 = 0;
    uStack_44c = (void *)0x0;
    uStack_528 = 0x3f800000;
    uStack_524 = 0x3f800000;
    uStack_520 = 0x3f800000;
    uStack_51c = 0x3f800000;
    local_c = CONCAT31(local_c._1_3_,7);
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),apvStack_280,(int)uVar25,0,0x40000000,
                 (float)(int)fVar17,0x41f00000,0x41600000,0,&uStack_528,&uStack_458,&uStack_478,5,
                 0x43340000,1);
    if (7 < uStack_33c) {
      operator_delete(apvStack_350[0]);
    }
    uStack_33c = 7;
    uStack_340 = 0;
    apvStack_350[0] = (void *)((uint)apvStack_350[0] & 0xffff0000);
    if (7 < uStack_26c) {
      operator_delete(apvStack_280[0]);
    }
    this_01 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
              local_7d0;
    goto LAB_004277eb;
  }
  *(undefined4 *)(*(int *)(this + 0x160) + 0x128) = 0;
  *(undefined4 *)(*(int *)(this + 0x160) + 300) = 0;
  *(undefined2 *)(*(int *)(this + 0x160) + 0x124) = 0;
  *(undefined4 *)(*(int *)(this + 0x160) + 0x5c) = 0;
  *(float *)(*(int *)(this + 0x160) + 0x118c) =
       (float)*(int *)(*(int *)(this + 4) + 0xe4) * 0.0075 +
       *(float *)(*(int *)(this + 0x160) + 0x118c);
  *(undefined1 *)(*(int *)(this + 0x160) + 0x68) = 0;
  uVar25 = GameController_updateWidgetLayout(this);
  if ((char)uVar25 == '\0') {
    iVar3 = *(int *)(*(int *)(this + 4) + 0xe4);
    ppuVar26 = (undefined **)0x0;
    iVar13 = 0;
    local_8b4 = (undefined **)0x0;
    if (7 < iVar3) {
      iVar9 = (iVar3 - 8U >> 3) + 1;
      iVar13 = iVar9 * 8;
      do {
        fVar17 = (1.0 - (float)ppuVar26) * 0.01 + (float)ppuVar26;
        fVar17 = (1.0 - fVar17) * 0.01 + fVar17;
        fVar17 = (1.0 - fVar17) * 0.01 + fVar17;
        fVar17 = (1.0 - fVar17) * 0.01 + fVar17;
        fVar17 = (1.0 - fVar17) * 0.01 + fVar17;
        fVar17 = (1.0 - fVar17) * 0.01 + fVar17;
        fVar17 = (1.0 - fVar17) * 0.01 + fVar17;
        ppuVar26 = (undefined **)((1.0 - fVar17) * 0.01 + fVar17);
        iVar9 = iVar9 + -1;
        local_8b4 = ppuVar26;
      } while (iVar9 != 0);
    }
    if (iVar13 < iVar3) {
      iVar3 = iVar3 - iVar13;
      do {
        local_8b4 = (undefined **)((float)local_8b4 + (1.0 - (float)local_8b4) * 0.01);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    iVar13 = *(int *)(this + 0x160);
    local_8b0 = *(float *)(iVar13 + 0x137c);
    local_8a0 = (local_8b0 / 180.0) * 3.1415927;
    dVar18 = libm_sse2_sin_precise((double)local_8a0);
    local_8b8 = (float)dVar18;
    dVar18 = libm_sse2_cos_precise((double)local_8a0);
    local_290 = (double)(float)dVar18;
    local_288 = (double)local_8b8;
    local_8a0 = 0.0;
    dVar18 = libm_sse2_sin_precise(0.0);
    local_8a8 = (undefined4 *)(float)dVar18;
    dVar18 = libm_sse2_cos_precise((double)local_8a0);
    local_1f0 = (undefined1  [8])(double)(float)dVar18;
    local_1e8 = (double)(float)local_8a8;
    fVar21 = (float)(local_1e8 * local_290 - (double)local_1f0 * (double)local_8b8);
    fVar17 = 1.0;
    if ((1.0 < fVar21) || (fVar17 = -1.0, fVar21 < -1.0)) {
      fVar21 = fVar17;
    }
    dVar18 = libm_sse2_asin_precise((double)fVar21);
    *(float *)(iVar13 + 0x137c) =
         local_8b0 + (float)dVar18 * (((float)local_8b4 * 180.0) / 3.1415927);
    iVar13 = 0;
    iVar3 = *(int *)(*(int *)(this + 4) + 0xe4);
    pfVar4 = (float *)(*(int *)(this + 0x160) + 0x1188);
    if (3 < iVar3) {
      iVar9 = (iVar3 - 4U >> 2) + 1;
      iVar13 = iVar9 * 4;
      do {
        fVar17 = (0.0 - *pfVar4) * 0.01 + *pfVar4;
        fVar17 = (0.0 - fVar17) * 0.01 + fVar17;
        fVar17 = (0.0 - fVar17) * 0.01 + fVar17;
        *pfVar4 = (0.0 - fVar17) * 0.01 + fVar17;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (iVar13 < iVar3) {
      iVar3 = iVar3 - iVar13;
      do {
        *pfVar4 = (0.0 - *pfVar4) * 0.01 + *pfVar4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    local_63c = 0.0;
    local_638 = 0.0;
    local_634 = 0.0;
    vec3_lerp(*(int *)(this + 0x160) + 0x40,&local_63c,*(undefined4 *)(*(int *)(this + 4) + 0xe4)
                );
    local_624 = 0;
    uVar7 = *(undefined4 *)(*(int *)(this + 4) + 0xe4);
    local_620 = 0;
    local_61c = 0;
    puVar5 = &local_624;
  }
  else {
    local_660 = 0;
    local_65c = 0x41000000;
    local_658 = 0;
    *(float *)(*(int *)(this + 0x160) + 0x137c) =
         *(float *)(*(int *)(this + 0x160) + 0x137c) -
         (float)*(int *)(*(int *)(this + 4) + 0xe4) * 0.05;
    *(undefined4 *)(*(int *)(this + 0x160) + 0x1188) = 0x3e4ccccd;
    vec3_lerp(*(int *)(this + 0x160) + 0x40,&local_660,*(undefined4 *)(*(int *)(this + 4) + 0xe4)
                );
    local_654 = 0;
    uVar7 = *(undefined4 *)(*(int *)(this + 4) + 0xe4);
    local_650 = 0x40400000;
    local_64c = 0;
    puVar5 = &local_654;
  }
  vec3_lerp(*(int *)(this + 0x160) + 0x34,puVar5,uVar7);
  (**(code **)(**(int **)(*(int *)(this + 0x164) + 0x134) + 0xe4))
            (*(int **)(*(int *)(this + 0x164) + 0x134),7);
  uStack_67c = 0;
  uStack_678 = 0;
  uStack_674 = 0;
  uStack_670 = 0;
  uStack_6a0 = 0;
  uStack_69c = 0;
  uStack_698 = 0;
  puVar6 = (undefined8 *)(local_1f0 + 4);
  puVar10 = auStack_12c;
  iVar13 = 0x10;
  do {
    *puVar10 = 0;
    *puVar6 = 0;
    puVar10[1] = 0;
    *(undefined4 *)(puVar6 + 1) = 0;
    puVar10 = puVar10 + 2;
    puVar6 = (undefined8 *)((int)puVar6 + 0xc);
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  render_bindNodeTransformA(*(void **)(*(int *)(this + 0x164) + 0x800580));
  render_uploadBoneMatrices(*(void **)(*(int *)(this + 0x164) + 0x800580),auStack_12c,(int)(local_1f0 + 4));
  render_setVec3Uniform5c(*(void **)(*(int *)(this + 0x164) + 0x800580),0x3f800000);
  render_setVec3Uniform58(*(void **)(*(int *)(this + 0x164) + 0x800580),0);
  uStack_4c4 = 0x3f800000;
  uStack_4c0 = 0x3f800000;
  uStack_4bc = 0x3f800000;
  uStack_4b8 = 0x3f800000;
  render_setUniform30(*(void **)(*(int *)(this + 0x164) + 0x800580),&uStack_4c4);
  local_654 = 0;
  local_650 = 0;
  local_64c = 0;
  render_setVec3Uniform70(*(void **)(*(int *)(this + 0x164) + 0x800580),&local_654);
  uStack_5f4 = 0x3ecccccd;
  uStack_5f0 = 0x3ecccccd;
  uStack_5ec = 0x3ecccccd;
  uStack_5e8 = 0x3f800000;
  dVar18 = libm_sse2_sqrt_precise(3.5);
  local_638 = 1.0 / (float)dVar18;
  local_63c = local_638 * 0.5;
  local_634 = local_638 * 1.5;
  pvStack_494 = (void *)0x3e4ccccd;
  uStack_490 = 0x3e99999a;
  uStack_48c = 0x3ecccccd;
  uStack_488 = 0x3f800000;
  uStack_5d4 = 0x3f800000;
  uStack_5d0 = 0x3f800000;
  uStack_5cc = 0x3f800000;
  uStack_5c8 = 0x3f800000;
  render_setLightDirUniform(*(void **)(*(int *)(this + 0x164) + 0x800580),&uStack_5d4,&pvStack_494,&local_63c,
               &uStack_5f4);
  render_setInvUniform60(*(void **)(*(int *)(this + 0x164) + 0x800580),1e+09);
  iVar13 = *(int *)(this + 0x148);
  iVar3 = *(int *)(*(int *)(iVar13 + 0x38) + 0x170);
  iVar9 = *(int *)(*(int *)(iVar13 + 0x38) + 0x19c);
  fVar17 = *(float *)(iVar9 + 4 + iVar3 * 8);
  fVar21 = *(float *)(iVar9 + iVar3 * 8);
  fStack_6ec = 1.0 / (fVar21 * *(float *)(iVar13 + 0x54) + fVar17 * *(float *)(iVar13 + 100) +
                     *(float *)(iVar13 + 0x84));
  fStack_6e8 = fStack_6ec *
               (fVar17 * *(float *)(iVar13 + 0x5c) + fVar21 * *(float *)(iVar13 + 0x4c) +
               *(float *)(iVar13 + 0x7c));
  fStack_6ec = fStack_6ec *
               (fVar17 * *(float *)(iVar13 + 0x58) + fVar21 * *(float *)(iVar13 + 0x48) +
               *(float *)(iVar13 + 0x78));
  fStack_89c = 0.0;
  local_8a0 = 0.0;
  fStack_6fc = 0.0;
  fStack_6f8 = 0.0;
  fStack_6f4 = 17.0;
  fStack_6f0 = 1.0;
  dVar18 = libm_sse2_cos_precise(-1.6580628156661987);
  puStack_8bc = (undefined *)(float)dVar18;
  dVar18 = libm_sse2_sin_precise(-1.6580628156661987);
  fVar23 = (float)dVar18;
  fVar21 = fVar23 * 0.0;
  fVar17 = (float)puStack_8bc * 0.0;
  fStack_70c = fVar17 - fVar21;
  fStack_8ac = (float)puStack_8bc + fVar21;
  fStack_704 = (float)puStack_8bc - fVar21;
  fStack_708 = fVar17 - fVar23;
  puStack_8bc = (undefined *)(fVar21 + fVar17);
  fStack_700 = fStack_70c;
  dVar18 = libm_sse2_cos_precise(0.7853981852531433);
  local_8b4 = (undefined **)(float)dVar18;
  dVar18 = libm_sse2_sin_precise(0.7853981852531433);
  fVar21 = (float)dVar18;
  fStack_720 = (float)local_8b4 * 0.0;
  fStack_72c = fVar21 * (float)puStack_8bc + (float)local_8b4;
  fStack_710 = fVar21 * 0.0;
  ppuVar26 = *(undefined ***)(this + 0x160);
  fStack_71c = (float)local_8b4 * (float)puStack_8bc - fVar21;
  fStack_728 = fVar21 * fStack_8ac + fStack_720;
  fStack_718 = (float)local_8b4 * fStack_8ac - fStack_710;
  fStack_724 = fVar21 * (fVar23 + fVar17) + fStack_720;
  fStack_720 = fVar21 * (float)puStack_8bc + fStack_720;
  fStack_714 = (float)local_8b4 * (fVar23 + fVar17) - fStack_710;
  fStack_710 = (float)local_8b4 * (float)puStack_8bc - fStack_710;
  local_8b8 = (float)-(int)(ppuVar26[9] + (ppuVar26[8] != (undefined *)0x0));
  puStack_8bc = (undefined *)(float)CONCAT44(local_8b8,-(int)ppuVar26[8]);
  fVar17 = (float)puStack_8bc * 1.5258789e-05;
  fStack_6fc = fStack_71c * 0.0 + fStack_72c * 0.0 + fVar17 * fStack_70c + fStack_6fc;
  fStack_6f8 = fStack_718 * 0.0 + fStack_728 * 0.0 + fVar17 * fStack_708 + fStack_6f8;
  iVar13 = *(int *)(this + 4);
  fStack_6f4 = fStack_714 * 0.0 + fStack_724 * 0.0 + fVar17 * fStack_704 + fStack_6f4;
  fStack_6f0 = fStack_710 * 0.0 + fStack_720 * 0.0 + fVar17 * fStack_700 + fStack_6f0;
  local_8b4 = ppuVar26;
  dVar18 = libm_sse2_tan_precise(0.39269909262657166);
  fVar24 = 1.0 / (float)dVar18;
  fStack_8c0 = -(fVar24 / ((float)*(int *)(iVar13 + 0x10c) / (float)*(int *)(iVar13 + 0x110)));
  afStack_3f4[0] = fStack_8c0;
  afStack_3f4[4] = 0.0;
  uStack_3d4 = 0;
  uStack_3c4 = 0;
  afStack_3f4[1] = 0.0;
  afStack_3f4[5] = fVar24;
  uStack_3d0 = 0;
  uStack_3c0 = 0;
  afStack_3f4[2] = 0.0;
  uStack_3dc = 0;
  uStack_3cc = 0x3f800347;
  uStack_3bc = 0xbdccd20b;
  afStack_3f4[3] = 0.0;
  uStack_3d8 = 0;
  uStack_3c8 = 0x3f800000;
  uStack_3b8 = 0;
  fVar23 = (((fStack_6ec + 100.0) - (float)*(int *)(iVar13 + 0x10c) * 0.5) /
           (float)*(int *)(iVar13 + 0x10c)) * 2.0;
  apvStack_3b4[0] = (void *)0x3f800000;
  apvStack_3b4[1] = (void *)0x0;
  apvStack_3b4[2] = (void *)0x0;
  apvStack_3b4[3] = (void *)0x0;
  apvStack_3b4[4] = (void *)0x0;
  uStack_3a0 = 0x3f800000;
  uStack_39c = 0;
  uStack_398 = 0;
  uStack_394 = 0;
  uStack_390 = 0;
  uStack_38c = 0x3f800000;
  uStack_388 = 0;
  fVar21 = (((fStack_6e8 + 110.0) - (float)*(int *)(iVar13 + 0x110) * 0.5) /
           (float)*(int *)(iVar13 + 0x110)) * -2.0;
  fVar19 = fVar23 * 0.0;
  iVar13 = 0x10;
  fVar17 = fVar21 * 0.0;
  fVar20 = fVar19 + fVar17;
  pvVar22 = (void *)(fVar23 + fVar17 + fStack_89c + 0.0);
  fStack_380 = fVar21 + fVar19 + fStack_89c + 0.0;
  pvStack_384 = pvVar22;
  fVar17 = (float)pvVar22 * 0.0;
  fStack_37c = fVar20 + 0.0 + 0.0;
  fStack_378 = fVar20 + fStack_89c + 1.0;
  ppvVar15 = apvStack_3b4;
  pfVar4 = afStack_6e4;
  while( true ) {
    if (iVar13 == 0) break;
    iVar13 = iVar13 + -1;
    *pfVar4 = (float)*ppvVar15;
    ppvVar15 = ppvVar15 + 1;
    pfVar4 = pfVar4 + 1;
  }
  afStack_6e4[0] = fStack_8c0 + fStack_89c + fStack_89c + fVar17;
  ppppuStack_6d4 = (undefined4 ****)(fVar24 * 0.0 + 0.0 + fStack_89c + fVar17);
  fStack_6c4 = local_8a0 + 0.0 + (float)pvVar22;
  fVar23 = afStack_6e4[1] * 0.0;
  fVar21 = fStack_6b0 * 0.0;
  fStack_6b4 = (local_8a0 - 0.0) + fVar17;
  afStack_6e4[1] = afStack_6e4[1] * fStack_8c0 + fStack_6d0 * 0.0 + fStack_6c0 * 0.0 + fVar21;
  fVar19 = fVar23 + fStack_6d0 * 0.0;
  fStack_6d0 = fVar24 * fStack_6d0 + fVar23 + fStack_6c0 * 0.0 + fVar21;
  fVar23 = fStack_6c0 * 0.10001;
  fStack_6c0 = fStack_6c0 * 1.0001 + fVar19 + fStack_6b0;
  fVar17 = fStack_6ac * 0.0;
  fStack_6b0 = (fVar19 - fVar23) + fVar21;
  fVar21 = afStack_6e4[2] * 0.0;
  fVar23 = fStack_6cc * 0.0 + fVar21;
  afStack_6e4[2] = afStack_6e4[2] * fStack_8c0 + fStack_6cc * 0.0 + fStack_6bc * 0.0 + fVar17;
  fStack_6cc = fVar24 * fStack_6cc + fVar21 + fStack_6bc * 0.0 + fVar17;
  fVar19 = fStack_6bc * 0.10001;
  fStack_6bc = fStack_6bc * 1.0001 + fVar23 + fStack_6ac;
  fVar21 = fStack_6a8 * 0.0;
  fStack_6ac = (fVar23 - fVar19) + fVar17;
  fVar17 = afStack_6e4[3] * 0.0;
  fVar23 = fStack_6c8 * 0.0 + fVar17;
  afStack_6e4[3] = afStack_6e4[3] * fStack_8c0 + fStack_6c8 * 0.0 + fStack_6b8 * 0.0 + fVar21;
  fStack_6c8 = fVar24 * fStack_6c8 + fVar17 + fStack_6b8 * 0.0 + fVar21;
  fVar17 = fStack_6b8 * 0.10001;
  fStack_6b8 = fStack_6b8 * 1.0001 + fVar23 + fStack_6a8;
  fStack_6a8 = (fVar23 - fVar17) + fVar21;
  pfVar4 = afStack_6e4;
  pfVar16 = afStack_3f4;
  for (iVar13 = 0x10; iVar13 != 0; iVar13 = iVar13 + -1) {
    *pfVar16 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar16 = pfVar16 + 1;
  }
  fStack_8ac = (float)-(int)local_8b4[6];
  local_8a8 = (undefined4 *)-(int)(local_8b4[7] + (local_8b4[6] != (undefined *)0x0));
  iStack_894 = -(int)local_8b4[4];
  iStack_890 = -(int)(local_8b4[5] + (local_8b4[4] != (undefined *)0x0));
  uStack_514 = 0x3f800000;
  uStack_510 = 0x3f800000;
  uStack_50c = 0x3f800000;
  uStack_508 = 0x3f800000;
  Creature_drawModel(local_8b4 + 0x526,*(undefined4 *)(*(int *)(iStack_898 + 0x164) + 0x800580),
               &fStack_72c,afStack_3f4,*(int *)(iStack_898 + 0x164) + 0x300,
               *(undefined4 *)(*(int *)(iStack_898 + 4) + 0xe4),&uStack_514,&iStack_894,&fStack_8ac,
               0,0);
  piVar2 = *(int **)(*(int *)(iStack_898 + 0x164) + 0x134);
  (**(code **)(*piVar2 + 0xe4))(piVar2,0x16,1);
  piVar2 = *(int **)(*(int *)(iStack_898 + 0x164) + 0x134);
  (**(code **)(*piVar2 + 0xe4))(piVar2,7,0);
  ppuVar26 = &PTR_006fcd00;
  puStack_8bc = &DAT_006fcd08;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (abStack_864);
  uStack_58 = 8;
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_iostream<wchar_t,std::char_traits<wchar_t>_>
            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)&stack0xfffff734,
             (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)&local_8b4);
  uStack_58 = 9;
  *(undefined ***)(&stack0xfffff734 + (int)ppuVar26[1]) =
       basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  *(undefined **)(&stack0xfffff730 + (int)ppuVar26[1]) = ppuVar26[1] + -0x68;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)&local_8b4);
  local_8b4 = vftable;
  uStack_87c = 0;
  uStack_878 = 0;
  uStack_58 = 0xb;
  pcVar14 = (char *)(*(int *)(iStack_898 + 0x160) + 0x1168);
  uStack_480 = 0xf;
  uStack_484 = 0;
  pvStack_494 = (void *)((uint)pvStack_494 & 0xffffff00);
  if (*pcVar14 == '\0') {
    uVar11 = 0;
  }
  else {
    pcVar12 = pcVar14;
    do {
      cVar1 = *pcVar12;
      pcVar12 = pcVar12 + 1;
    } while (cVar1 != '\0');
    uVar11 = (int)pcVar12 - (*(int *)(iStack_898 + 0x160) + 0x1169);
  }
  string_assignPtrLen(&pvStack_494,pcVar14,uVar11);
  uStack_58._0_1_ = 0xc;
  uVar7 = copy_two_words(&pvStack_324,&pvStack_494);
  uStack_58._0_1_ = 0xd;
  wostream_insertU16string(&puStack_8bc,uVar7);
  if (7 < uStack_310) {
    operator_delete(pvStack_324);
  }
  uStack_310 = 7;
  uStack_314 = 0;
  pvStack_324 = (void *)((uint)pvStack_324 & 0xffff0000);
  uStack_58._0_1_ = 0xb;
  if (0xf < uStack_480) {
    operator_delete(pvStack_494);
  }
  uStack_450 = 7;
  uStack_454 = 0;
  uStack_464 = (void *)((uint)uStack_464._2_2_ << 0x10);
  u16string_assignPtrLen(&uStack_464,L"resource1.dat",0xd);
  uStack_58._0_1_ = 0xe;
  uVar25 = u16_ostrstream_str_wrap(&stack0xfffff734,&pvStack_2f4);
  uStack_5f4 = 0;
  uStack_5f0 = 0;
  uStack_5ec = 0;
  uStack_5e8 = 0;
  uStack_4f4 = 0;
  uStack_4f0 = 0;
  uStack_4ec = 0;
  uStack_4e8 = 0x3f800000;
  uStack_5d4 = 0x3f800000;
  uStack_5d0 = 0x3f800000;
  uStack_5cc = 0x3f800000;
  uStack_5c8 = 0x3f800000;
  uStack_58._0_1_ = 0xf;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(iStack_898 + 4) + 0x34),&uStack_464,(int)uVar25,0,0x40000000,
               0x43480000,0x41f00000,0x41600000,0x40400000,&uStack_5d4,&uStack_4f4,&uStack_5f4,0x10,
               0x43340000,1);
  if (7 < uStack_2e0) {
    operator_delete(pvStack_2f4);
  }
  uStack_2e0 = 7;
  uStack_2e4 = 0;
  pvStack_2f4 = (void *)((uint)pvStack_2f4 & 0xffff0000);
  uStack_58._0_1_ = 0xb;
  if (7 < uStack_450) {
    operator_delete(uStack_464);
  }
  uStack_438 = 7;
  uStack_43c = 0;
  uStack_44c = (void *)((uint)uStack_44c._2_2_ << 0x10);
  u16string_assignPtrLen(&uStack_44c,L"resource1.dat",0xd);
  uStack_58._0_1_ = 0x10;
  uVar25 = u16_ostrstream_str_wrap(&stack0xfffff734,&pvStack_30c);
  uStack_534 = 0;
  uStack_530 = 0;
  uStack_52c = 0;
  uStack_528 = 0;
  uStack_5b4 = 0;
  uStack_5b0 = 0;
  uStack_5ac = 0;
  uStack_5a8 = 0;
  uStack_4b4 = 0x3e800000;
  uStack_4b0 = 0x3f800000;
  uStack_4ac = 0x3f800000;
  uStack_4a8 = 0x3f800000;
  uStack_58._0_1_ = 0x11;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(iStack_898 + 4) + 0x34),&uStack_44c,(int)uVar25,0,0x40000000,
               0x43480000,0x41f00000,0x41600000,0,&uStack_4b4,&uStack_5b4,&uStack_534,0x10,
               0x43340000,1);
  if (7 < uStack_2f8) {
    operator_delete(pvStack_30c);
  }
  uStack_2f8 = 7;
  uStack_2fc = 0;
  pvStack_30c = (void *)((uint)pvStack_30c & 0xffff0000);
  uStack_58._0_1_ = 0xb;
  if (7 < uStack_438) {
    operator_delete(uStack_44c);
  }
  fStack_6c0 = 9.80909e-45;
  fStack_6c4 = 0.0;
  ppppuStack_6d4 = (undefined4 ****)((uint)ppppuStack_6d4 & 0xffff0000);
  u16string_assignPtrLen(&ppppuStack_6d4,&PTR_006fccac,0);
  uStack_58._0_1_ = 0x12;
  if ((uStack_878 & 1) != 0) {
    operator_delete((void *)*local_8a8);
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)&local_8b4,(wchar_t *)0x0,
             (wchar_t *)0x0,(wchar_t *)0x0);
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)&local_8b4,(wchar_t *)0x0,
             (wchar_t *)0x0);
  uStack_878 = uStack_878 & 0xfffffffe;
  pppppuVar8 = &ppppuStack_6d4;
  if (7 < (uint)fStack_6c0) {
    pppppuVar8 = (undefined4 *****)ppppuStack_6d4;
  }
  uStack_87c = 0;
  strstreambuf_init(&local_8b4,pppppuVar8,(uint)fStack_6c4,uStack_878);
  uStack_58 = CONCAT31(uStack_58._1_3_,0xb);
  if (7 < (uint)fStack_6c0) {
    operator_delete(ppppuStack_6d4);
  }
  iVar13 = *(int *)(*(int *)(iStack_898 + 0x160) + 400);
  this_00 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)wostream_insertWide(&puStack_8bc,L"LVL ");
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(this_00,iVar13);
  wostream_insertNarrow(&puStack_8bc,&DAT_006fcfbc);
  switch(*(undefined4 *)(*(int *)(iStack_898 + 0x160) + 100)) {
  case 0:
  case 1:
    pcVar14 = "Elf";
    break;
  case 2:
  case 3:
    pcVar14 = "Human";
    break;
  case 4:
  case 5:
    pcVar14 = "Goblin";
    break;
  default:
    goto LAB_00427036;
  case 7:
  case 8:
    pcVar14 = "Lizardman";
    break;
  case 9:
  case 10:
    pcVar14 = "Dwarf";
    break;
  case 0xb:
  case 0xc:
    pcVar14 = "Orc";
    break;
  case 0xf:
  case 0x10:
    pcVar14 = "Undead";
  }
  wostream_insertNarrow(&puStack_8bc,pcVar14);
LAB_00427036:
  wostream_insertNarrow(&puStack_8bc,&DAT_006fcfbc);
  switch(*(undefined1 *)(*(int *)(iStack_898 + 0x160) + 0x140)) {
  case 1:
    pcVar14 = "Warrior";
    break;
  case 2:
    pcVar14 = "Ranger";
    break;
  case 3:
    pcVar14 = "Mage";
    break;
  case 4:
    pcVar14 = "Rogue";
    break;
  default:
    goto LAB_00427089;
  }
  wostream_insertNarrow(&puStack_8bc,pcVar14);
LAB_00427089:
  u16string_assignCStr(&pvStack_254,L"resource1.dat");
  uStack_58._0_1_ = 0x13;
  uVar25 = u16_ostrstream_str_wrap(&stack0xfffff734,&pvStack_384);
  uStack_594 = 0;
  uStack_590 = 0;
  uStack_58c = 0;
  uStack_588 = 0;
  uStack_514 = 0;
  uStack_510 = 0;
  uStack_50c = 0;
  uStack_508 = 0x3f800000;
  uStack_664 = 0x3f800000;
  local_660 = 0x3f800000;
  local_65c = 0x3f800000;
  local_658 = 0x3f800000;
  uStack_58._0_1_ = 0x14;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(iStack_898 + 4) + 0x34),&pvStack_254,(int)uVar25,0,0x40000000,
               0x43480000,0x425c0000,0x41400000,0x40400000,&uStack_664,&uStack_514,&uStack_594,0,
               0xbf800000,1);
  if (7 < uStack_370) {
    operator_delete(pvStack_384);
  }
  uStack_370 = 7;
  uStack_374 = 0;
  pvStack_384 = (void *)((uint)pvStack_384 & 0xffff0000);
  uStack_58._0_1_ = 0xb;
  if (7 < uStack_240) {
    operator_delete(pvStack_254);
  }
  u16string_assignCStr(apvStack_2b4,L"resource1.dat");
  uStack_58._0_1_ = 0x15;
  uVar25 = u16_ostrstream_str_wrap(&stack0xfffff734,apvStack_3b4);
  uStack_644 = 0;
  uStack_640 = 0;
  local_63c = 0.0;
  local_638 = 0.0;
  local_624 = 0;
  local_620 = 0;
  local_61c = 0;
  uStack_618 = 0;
  uStack_604 = 0x3f800000;
  uStack_600 = 0x3f800000;
  uStack_5fc = 0x3f800000;
  uStack_5f8 = 0x3f800000;
  uStack_58._0_1_ = 0x16;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(iStack_898 + 4) + 0x34),apvStack_2b4,(int)uVar25,0,0x40000000,
               0x43480000,0x425c0000,0x41400000,0,&uStack_604,&local_624,&uStack_644,0,0xbf800000,1)
  ;
  if (7 < uStack_3a0) {
    operator_delete(apvStack_3b4[0]);
  }
  uStack_3a0 = 7;
  apvStack_3b4[4] = (void *)0x0;
  apvStack_3b4[0] = (void *)((uint)apvStack_3b4[0] & 0xffff0000);
  uStack_58._0_1_ = 0xb;
  if (7 < uStack_2a0) {
    operator_delete(apvStack_2b4[0]);
  }
  u16string_assignCStr(&ppppuStack_47c,(short *)&PTR_006fccac);
  uStack_58._0_1_ = 0x17;
  strstreambuf_tidy(&local_8b4);
  pppppuVar8 = &ppppuStack_47c;
  if (7 < uStack_468) {
    pppppuVar8 = (undefined4 *****)ppppuStack_47c;
  }
  strstreambuf_init(&local_8b4,pppppuVar8,uStack_46c,uStack_878);
  uStack_58 = CONCAT31(uStack_58._1_3_,0xb);
  if (7 < uStack_468) {
    operator_delete(ppppuStack_47c);
  }
  wostream_insertWide(&puStack_8bc,L"Specialization: ");
  iVar13 = *(int *)(iStack_898 + 0x160);
  switch(*(undefined1 *)(iVar13 + 0x140)) {
  case 1:
    if (*(char *)(iVar13 + 0x141) == '\0') {
      wostream_insertNarrow(auStack_870);
    }
    cVar1 = *(char *)(*(int *)(iStack_898 + 0x160) + 0x141);
    break;
  case 2:
    if (*(char *)(iVar13 + 0x141) == '\0') {
      wostream_insertNarrow(auStack_870);
    }
    cVar1 = *(char *)(*(int *)(iStack_898 + 0x160) + 0x141);
    break;
  case 3:
    if (*(char *)(iVar13 + 0x141) == '\0') {
      wostream_insertNarrow(auStack_870);
    }
    cVar1 = *(char *)(*(int *)(iStack_898 + 0x160) + 0x141);
    break;
  case 4:
    if (*(char *)(iVar13 + 0x141) == '\0') {
      wostream_insertNarrow(auStack_870);
    }
    cVar1 = *(char *)(*(int *)(iStack_898 + 0x160) + 0x141);
    break;
  default:
    goto LAB_004274f9;
  }
  if (cVar1 == '\x01') {
    wostream_insertNarrow(auStack_870);
  }
LAB_004274f9:
  u16string_assignCStr(apvStack_250,L"resource1.dat");
  local_c._0_1_ = 0x18;
  uVar25 = u16_ostrstream_str_wrap(abStack_880,apvStack_308);
  uStack_598 = 0;
  uStack_594 = 0;
  uStack_590 = 0;
  uStack_58c = 0;
  uStack_578 = 0;
  uStack_574 = 0;
  uStack_570 = 0;
  uStack_56c = 0x3f800000;
  uStack_558 = 0x3f800000;
  uStack_554 = 0x3f800000;
  uStack_550 = 0x3f800000;
  uStack_54c = 0x3f800000;
  local_c._0_1_ = 0x19;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(iStack_898 + 4) + 0x34),apvStack_250,(int)uVar25,0,0x40000000,
               0x43480000,0x42960000,0x41200000,0x40400000,&uStack_558,&uStack_578,&uStack_598,0,
               0xbf800000,1);
  if ((void *)0x7 < pvStack_2f4) {
    operator_delete(apvStack_308[0]);
  }
  pvStack_2f4 = (void *)0x7;
  uStack_2f8 = 0;
  apvStack_308[0] = (void *)((uint)apvStack_308[0] & 0xffff0000);
  local_c._0_1_ = 0xb;
  if (7 < uStack_23c) {
    operator_delete(apvStack_250[0]);
  }
  u16string_assignCStr(apvStack_220,L"resource1.dat");
  local_c._0_1_ = 0x1a;
  uVar25 = u16_ostrstream_str_wrap(abStack_880,apvStack_2f0);
  uStack_538 = 0;
  uStack_534 = 0;
  uStack_530 = 0;
  uStack_52c = 0;
  uStack_518 = 0;
  uStack_514 = 0;
  uStack_510 = 0;
  uStack_50c = 0;
  uStack_4f8 = 0x3f000000;
  uStack_4f4 = 0x3f000000;
  uStack_4f0 = 0x3f800000;
  uStack_4ec = 0x3f800000;
  local_c = CONCAT31(local_c._1_3_,0x1b);
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(iStack_898 + 4) + 0x34),apvStack_220,(int)uVar25,0,0x40000000,
               0x43480000,0x42960000,0x41200000,0,&uStack_4f8,&uStack_518,&uStack_538,0,0xbf800000,1
              );
  if (7 < uStack_2dc) {
    operator_delete(apvStack_2f0[0]);
  }
  uStack_2dc = 7;
  uStack_2e0 = 0;
  apvStack_2f0[0] = (void *)((uint)apvStack_2f0[0] & 0xffff0000);
  if (7 < uStack_20c) {
    operator_delete(apvStack_220[0]);
  }
  this_01 = abStack_880;
LAB_004277eb:
  ctor_18(this_01);
  ExceptionList = local_14;
  __security_check_cookie(local_1c ^ (uint)&fStack_8c0);
  return;
}




/* cube::Interface::drawCharacterStatsPanel @ 00434e30 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::Interface::drawCharacterStatsPanel.
 * Body reads *(this+0x160)+0x8006d0=Creature: name@+0x1168, level@+0x190 ('LVL '), switch class byte@+0x140 -> Warrior/Ranger/Mage/Rogue +spec@+0x141; strings Power/ARMOR/RESI/CRIT/Weapon Rating via AdaptionWidget_draw_text_locked. The basic_stringstream vftable is written to a LOCAL stack scratch, not this.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

undefined8 __thiscall
cube::Interface::drawCharacterStatsPanel
          (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this)

{
  char cVar1;
  undefined4 uVar2;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *pbVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  int *piVar6;
  void *pvVar7;
  basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_> *pbVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 edxArg;
  float fVar12;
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
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  void **ppvVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  pair<unsigned___int64,unsigned___int64> *ppVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined *puVar30;
  int iStack_370;
  undefined **local_36c [4];
  undefined *local_35c [2];
  undefined **local_354 [14];
  undefined4 local_31c;
  undefined4 local_318;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_304 [75];
  undefined1 local_2b9;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float local_2ac;
  int *local_2a8;
  undefined1 local_2a4 [24];
  undefined1 local_28c [24];
  undefined1 local_274 [24];
  undefined4 local_25c [6];
  undefined4 local_244 [6];
  undefined1 local_22c [24];
  undefined1 local_214 [24];
  undefined1 local_1fc [24];
  undefined4 local_1e4 [6];
  undefined1 local_1cc [24];
  undefined4 local_1b4 [6];
  undefined1 local_19c [24];
  undefined1 local_184 [24];
  undefined4 local_16c [6];
  undefined1 local_154 [24];
  undefined4 local_13c [6];
  undefined4 local_124 [6];
  undefined1 local_10c [24];
  undefined1 local_f4 [24];
  undefined4 local_dc [6];
  undefined4 local_c4 [6];
  pair<unsigned___int64,unsigned___int64> local_ac [16];
  undefined1 local_9c [24];
  void *local_84 [4];
  undefined4 local_74;
  uint local_70;
  undefined4 ***local_6c [4];
  uint local_5c;
  uint local_58;
  int local_54;
  int local_50;
  undefined4 ***local_4c [2];
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  uint local_38;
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
  puStack_c = &LAB_006e2902;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_2ac = 0.0f;
  local_54 = 10;
  local_50 = 0x14;
  local_36c[0] = &PTR_006fcd00;
  local_35c[0] = &DAT_006fcd08;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (local_304);
  local_8 = 0;
  local_2ac = 1.4013e-45f;
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_iostream<wchar_t,std::char_traits<wchar_t>_>
            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_36c,
             (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_354);
  local_8 = 1;
  *(undefined ***)((int)local_36c + (int)local_36c[0][1]) =
       basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  *(undefined **)((int)&iStack_370 + (int)local_36c[0][1]) = local_36c[0][1] + -0x68;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_354);
  local_354[0] = vftable;
  local_31c = 0;
  local_318 = 0;
  local_8 = 3;
  pcVar11 = (char *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x1168);
  local_38 = 0xf;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffffff00);
  if (*pcVar11 == '\0') {
    uVar9 = 0;
  }
  else {
    pcVar10 = pcVar11;
    do {
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar9 = (int)pcVar10 - (*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x1169);
  }
  string_assignPtrLen(local_4c,pcVar11,uVar9);
  local_8._0_1_ = 4;
  uVar2 = copy_two_words(local_6c,local_4c);
  local_8._0_1_ = 5;
  wostream_insertU16string(local_35c,uVar2);
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_58 = 7;
  local_5c = 0;
  uVar9 = (uint)local_6c[0] >> 0x10;
  local_6c[0] = (undefined4 ***)(uVar9 << 0x10);
  local_8._0_1_ = 3;
  if (0xf < local_38) {
    operator_delete(local_4c[0]);
  }
  local_58 = 7;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)(uVar9 << 0x10);
  u16string_assignPtrLen(local_6c,L"resource1.dat",0xd);
  local_8._0_1_ = 6;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_2b8 = 0.0f;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_44 = 0x3f800000;
  local_40 = 0x3f800000;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_8._0_1_ = 7;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41400000,0x40400000,&local_44,&local_24,&local_34,
               0x10,0x43340000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_58 = 7;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffff0000);
  u16string_assignPtrLen(local_6c,L"resource1.dat",0xd);
  local_8._0_1_ = 8;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 9;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41400000,0,&local_34,&local_24,&local_44,0x10,
               0x43340000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_50 = local_50 + 0x10;
  local_38 = 7;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffff0000);
  u16string_assignPtrLen(local_4c,&PTR_006fccac,0);
  local_8._0_1_ = 10;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_4c;
  if (7 < local_38) {
    ppppuVar5 = (undefined4 ****)local_4c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_3c,local_318);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (7 < local_38) {
    operator_delete(local_4c[0]);
  }
  iVar4 = *(int *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 400);
  pbVar3 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)wostream_insertWide(local_35c,L"LVL ");
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar3,iVar4);
  switch(*(undefined1 *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x140)) {
  case 1:
    wostream_insertNarrow(local_35c," Warrior");
    cVar1 = *(char *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x141);
    if (cVar1 == '\0') {
      pcVar11 = " | Berserker";
    }
    else {
      if (cVar1 != '\x01') goto LAB_004353f8;
      pcVar11 = " | Guardian";
    }
    break;
  case 2:
    wostream_insertNarrow(local_35c," Ranger");
    cVar1 = *(char *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x141);
    if (cVar1 == '\0') {
      pcVar11 = " | Sniper";
    }
    else {
      if (cVar1 != '\x01') goto LAB_004353f8;
      pcVar11 = " | Scout";
    }
    break;
  case 3:
    wostream_insertNarrow(local_35c," Mage");
    cVar1 = *(char *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x141);
    if (cVar1 == '\0') {
      pcVar11 = " | Fire";
    }
    else {
      if (cVar1 != '\x01') goto LAB_004353f8;
      pcVar11 = " | Water";
    }
    break;
  case 4:
    wostream_insertNarrow(local_35c," Rogue");
    cVar1 = *(char *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 0x141);
    if (cVar1 == '\0') {
      pcVar11 = " | Assassin";
    }
    else {
      if (cVar1 != '\x01') goto LAB_004353f8;
      pcVar11 = " | Ninja";
    }
    break;
  default:
    goto LAB_004353f8;
  }
  wostream_insertNarrow(local_35c,pcVar11);
LAB_004353f8:
  local_58 = 7;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffff0000);
  u16string_assignPtrLen(local_6c,L"resource1.dat",0xd);
  local_8._0_1_ = 0xb;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0xc;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41400000,0x40400000,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_58 = 7;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffff0000);
  u16string_assignPtrLen(local_6c,L"resource1.dat",0xd);
  local_8._0_1_ = 0xd;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3f800000;
  local_30 = 0x3f000000;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0xe;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41400000,0,&local_34,&local_24,&local_44,0,
               0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_50 = local_50 + 0x14;
  local_38 = 7;
  local_3c = 0;
  local_4c[0] = (undefined4 ***)((uint)local_4c[0] & 0xffff0000);
  u16string_assignPtrLen(local_4c,&PTR_006fccac,0);
  local_8._0_1_ = 0xf;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_4c;
  if (7 < local_38) {
    ppppuVar5 = (undefined4 ****)local_4c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_3c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c[0]);
  }
  wostream_insertWide(local_35c,L"Power");
  local_58 = 7;
  local_5c = 0;
  local_6c[0] = (undefined4 ***)((uint)local_6c[0] & 0xffff0000);
  u16string_assignPtrLen(local_6c,L"resource1.dat",0xd);
  local_8._0_1_ = 0x10;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x11;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0x40400000,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x12;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x13;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0,
               0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x14;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  iVar4 = stat_diminishing_returns_pct(*(void **)(*(int *)(this + 0x160) + 0x8006d0));
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,iVar4);
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x15;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x16;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0x40400000,&local_34,&local_24,
               &local_44,0,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x17;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3e99999a;
  local_30 = 0x3f19999a;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x18;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_50 = local_50 + 0x14;
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x19;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  wostream_insertWide(local_35c,&DAT_006fd6fc);
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x1a;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x1b;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0x40400000,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x1c;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x1d;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0,
               0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x1e;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  fVar12 = stat_calcAttackDamage(*(void **)(*(int *)(this + 0x160) + 0x8006d0));
  fVar12 = (float)math_round_to_tenth((float)fVar12);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,(float)fVar12);
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x1f;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x20;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0x40400000,&local_34,&local_24,
               &local_44,0,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x21;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3e99999a;
  local_30 = 0x3f19999a;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x22;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_50 = local_50 + 0x10;
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x23;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  wostream_insertWide(local_35c,L"ARMOR");
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x24;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x25;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0x40400000,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x26;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x27;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0,
               0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x28;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  fVar12 = stat_calcArmor(*(void **)(*(int *)(this + 0x160) + 0x8006d0));
  fVar12 = (float)math_round_to_tenth((float)fVar12);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,(float)fVar12);
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x29;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x2a;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0x40400000,&local_34,&local_24,
               &local_44,0,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x2b;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3e99999a;
  local_30 = 0x3f19999a;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x2c;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_50 = local_50 + 0x10;
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x2d;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  wostream_insertWide(local_35c,L"RESI");
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x2e;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x2f;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0x40400000,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x30;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x31;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)local_54,(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0,
               0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x32;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_6c;
  if (7 < local_58) {
    ppppuVar5 = (undefined4 ****)local_6c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_5c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  fVar12 = stat_calcSpirit(*(void **)(*(int *)(this + 0x160) + 0x8006d0));
  fVar12 = (float)math_round_to_tenth((float)fVar12);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,(float)fVar12);
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x33;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x34;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0x40400000,&local_34,&local_24,
               &local_44,0,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x35;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_84);
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0x3e99999a;
  local_30 = 0x3f19999a;
  local_2c = 0x3f800000;
  local_28 = 0x3f800000;
  local_8._0_1_ = 0x36;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_6c,(int)uVar15,0,0x40000000,
               (float)(local_54 + 0x96),(float)local_50,0x41200000,0,&local_34,&local_24,&local_44,0
               ,0xbf800000,1);
  if (7 < local_70) {
    operator_delete(local_84[0]);
  }
  local_70 = 7;
  local_74 = 0;
  local_84[0] = (void *)((uint)local_84[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_58) {
    operator_delete(local_6c[0]);
  }
  local_50 = local_50 + 0x10;
  u16string_assignCStr(local_4c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x37;
  strstreambuf_tidy(local_354);
  ppppuVar5 = local_4c;
  if (7 < local_38) {
    ppppuVar5 = (undefined4 ****)local_4c[0];
  }
  strstreambuf_init(local_354,ppppuVar5,local_3c,local_318);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    iVar4 = local_38 + 1;
    ppppuVar5 = (undefined4 ****)local_4c[0];
    identity_getter_thunk(&local_2b9);
    std_wstring_operator_delete_wrapper(ppppuVar5,iVar4);
  }
  local_38 = 7;
  u16string_setEos(local_4c,0);
  wostream_insertWide(local_35c,L"CRIT");
  u16string_assignCStr(local_84,L"resource1.dat");
  local_8._0_1_ = 0x38;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  local_8._0_1_ = 0x39;
  uVar15 = arrayElem_stride4(&local_54,1);
  piVar6 = (int *)uVar15;
  uVar15 = arrayElem_stride4(&local_54,0);
  local_2a8 = (int *)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  ppvVar16 = local_84;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,ppvVar16,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_84);
  u16string_assignCStr(local_6c,L"resource1.dat");
  local_8._0_1_ = 0x3a;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x3b;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  ppppuVar5 = local_6c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,ppppuVar5,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25
               ,uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_6c);
  u16string_assignCStr(local_244,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x3c;
  strstreambuf_initWrap(local_36c,local_244);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_244);
  puVar30 = &DAT_006fd728;
  uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
  fVar12 = Creature_compute_scale_factor((void *)uVar15);
  local_2ac = (float)fVar12;
  fVar12 = (float)math_round_to_tenth(local_2ac * 100.0f,puVar30);
  pbVar8 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,(float)fVar12);
  wostream_insertWide(pbVar8);
  u16string_assignCStr(local_274,L"resource1.dat");
  local_8._0_1_ = 0x3d;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x3e;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar17 = local_274;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_274);
  u16string_assignCStr(local_184,L"resource1.dat");
  local_8._0_1_ = 0x3f;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x40;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3e99999a,0x3f19999a,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar17 = local_184;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_184);
  *piVar6 = *piVar6 + 0x10;
  u16string_assignCStr(local_1b4,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x41;
  strstreambuf_initWrap(local_36c,local_1b4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1b4);
  wostream_insertWide(local_35c,L"TEMPO");
  u16string_assignCStr(local_154,L"resource1.dat");
  local_8._0_1_ = 0x42;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x43;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar17 = local_154;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_154);
  u16string_assignCStr(local_1cc,L"resource1.dat");
  local_8._0_1_ = 0x44;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  local_8._0_1_ = 0x45;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar17 = local_1cc;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1cc);
  u16string_assignCStr(local_1e4,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x46;
  strstreambuf_initWrap(local_36c,local_1e4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1e4);
  puVar30 = &DAT_006fd728;
  uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
  fVar12 = combat_getEffectiveHaste((void *)uVar15);
  local_2ac = (float)fVar12;
  fVar12 = (float)math_round_to_tenth(local_2ac * 100.0f);
  pbVar8 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,(float)fVar12);
  wostream_insertWide(pbVar8,puVar30);
  u16string_assignCStr(local_22c,L"resource1.dat");
  local_8._0_1_ = 0x47;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x48;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar17 = local_22c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_22c);
  u16string_assignCStr(local_214,L"resource1.dat");
  local_8._0_1_ = 0x49;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  local_8._0_1_ = 0x4a;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3e99999a,0x3f19999a,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar17 = local_214;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_214);
  *piVar6 = *piVar6 + 0x10;
  u16string_assignCStr(local_25c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x4b;
  strstreambuf_initWrap(local_36c,local_25c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_25c);
  wostream_insertWide(local_35c,&DAT_006fd738);
  u16string_assignCStr(local_28c,L"resource1.dat");
  local_8._0_1_ = 0x4c;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  local_8._0_1_ = 0x4d;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar17 = local_28c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_28c);
  u16string_assignCStr(local_2a4,L"resource1.dat");
  local_8._0_1_ = 0x4e;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x4f;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar17 = local_2a4;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_2a4);
  u16string_assignCStr(local_16c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x50;
  strstreambuf_initWrap(local_36c,local_16c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_16c);
  puVar30 = &DAT_006fd728;
  uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
  fVar12 = Equipment_sum_slot_values((void *)uVar15);
  local_2ac = (float)fVar12 * 10.0f;
  uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
  fVar12 = (float)powf_f(0x40000000,(float)(*(int *)((int)uVar15 + 400) + -1) * 0.25f,puVar30
                                );
  local_2b0 = (float)fVar12;
  fVar12 = (float)math_round_to_tenth(local_2ac / local_2b0 + 100.0f);
  pbVar8 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,(float)fVar12);
  wostream_insertWide(pbVar8);
  u16string_assignCStr(local_19c,L"resource1.dat");
  local_8._0_1_ = 0x51;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x52;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar17 = local_19c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_19c);
  u16string_assignCStr(local_1fc,L"resource1.dat");
  local_8._0_1_ = 0x53;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  local_8._0_1_ = 0x54;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3e99999a,0x3f19999a,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar17 = local_1fc;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1fc);
  u16string_assignCStr(local_13c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x55;
  strstreambuf_initWrap(local_36c,local_13c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_13c);
  puVar30 = &DAT_006fd740;
  uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
  fVar12 = Equipment_sum_slot_values((void *)uVar15);
  fVar12 = (float)math_round_to_tenth((float)fVar12,puVar30);
  fVar13 = (float)fVar12;
  pbVar3 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)
           wostream_insertWide(local_35c,&DAT_006fd744);
  pbVar8 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(pbVar3,fVar13);
  wostream_insertWide(pbVar8);
  u16string_assignCStr(local_10c,L"resource1.dat");
  local_8._0_1_ = 0x56;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x57;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 200);
  puVar17 = local_10c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_10c);
  u16string_assignCStr(local_124,L"resource1.dat");
  local_8._0_1_ = 0x58;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  local_8._0_1_ = 0x59;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3e99999a,0x3f19999a,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 200);
  puVar18 = local_124;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar18,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_124);
  *piVar6 = *piVar6 + 0x10;
  u16string_assignCStr(local_c4,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x5a;
  strstreambuf_initWrap(local_36c,local_c4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_c4);
  wostream_insertWide(local_35c,L"Weapon Rating");
  u16string_assignCStr(local_f4,L"resource1.dat");
  local_8._0_1_ = 0x5b;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  local_8._0_1_ = 0x5c;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar17 = local_f4;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_f4);
  u16string_assignCStr(local_dc,L"resource1.dat");
  local_8._0_1_ = 0x5d;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x5e;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar18 = local_dc;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar18,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8 = CONCAT31(local_8._1_3_,3);
  std_string_FreeMember(local_dc);
  pvVar7 = *(void **)(this + 0x160);
  local_2ac = 0.0f;
  uVar15 = GameController_get_field_0x8006d0(pvVar7);
  if (*(char *)((int)uVar15 + 0x990) == '\x03') {
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    uVar9 = (uint)*(byte *)((int)uVar15 + 0x99c);
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    math_pow2Mul((float)(int)*(short *)((int)uVar15 + 0x9a0),uVar9);
    local_2b0 = (float)extraout_ST0;
    iVar4 = 0;
    uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
    math_pow2Mul((float)*(int *)((int)uVar15 + 400),iVar4);
    local_2ac = local_2b0 / (float)extraout_ST0_00 + 0.0f;
  }
  pvVar7 = *(void **)(this + 0x160);
  uVar15 = GameController_get_field_0x8006d0(pvVar7);
  if (*(char *)((int)uVar15 + 0xaa8) == '\x03') {
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    uVar9 = (uint)*(byte *)((int)uVar15 + 0xab4);
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    math_pow2Mul((float)(int)*(short *)((int)uVar15 + 0xab8),uVar9);
    local_2b0 = (float)extraout_ST0_01;
    iVar4 = 0;
    uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
    math_pow2Mul((float)*(int *)((int)uVar15 + 400),iVar4);
    local_2b4 = (float)extraout_ST0_02;
    local_2ac = local_2b0 / local_2b4 + local_2ac;
  }
  uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
  cVar1 = weapon_isSpecialRune((void *)uVar15);
  if (cVar1 == '\0') {
    local_2ac = local_2ac * 0.5f;
  }
  uVar15 = setVec4(edxArg,local_ac,0x3f800000,0x3f800000,0x3f800000,0x3f800000);
  if (0.8f <= local_2ac) {
    if (1.1f <= local_2ac) {
      if (1.2f <= local_2ac) {
        if (1.5f <= local_2ac) {
          if (1.8f <= local_2ac) {
            uVar2 = 0;
            goto LAB_00438527;
          }
          uVar2 = 0x3f800000;
          uVar27 = 0;
          uVar25 = 0x3f000000;
        }
        else {
          uVar2 = 0x3f800000;
          uVar27 = 0x3e800000;
          uVar25 = 0x3e800000;
        }
      }
      else {
        uVar2 = 0;
        uVar27 = 0x3f800000;
        uVar25 = 0;
      }
    }
    else {
      uVar2 = 0x3f800000;
LAB_00438527:
      uVar27 = 0x3f800000;
      uVar25 = 0x3f800000;
    }
  }
  else {
    uVar2 = 0x3f333333;
    uVar27 = 0x3f333333;
    uVar25 = 0x3f333333;
  }
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,uVar25,uVar27,uVar2,0x3f800000);
  pair<unsigned___int64,unsigned___int64>::operator=<std::pair<unsigned___int64,unsigned___int64>,0>
            (local_ac,(pair<unsigned___int64,unsigned___int64> *)uVar15);
  u16string_assignCStr(local_dc,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x5f;
  strstreambuf_initWrap(local_36c,local_dc);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_dc);
  puVar30 = &DAT_006fd728;
  pbVar8 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,
                      (int)(local_2ac * 100.0f + 0.5f));
  wostream_insertWide(pbVar8,puVar30);
  u16string_assignCStr(local_f4,L"resource1.dat");
  local_8._0_1_ = 0x60;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x61;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  uVar21 = 0x40000000;
  uVar19 = 0;
  puVar17 = local_f4;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_f4);
  u16string_assignCStr(local_c4,L"resource1.dat");
  local_8._0_1_ = 0x62;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar28 = 1;
  uVar26 = 0xbf800000;
  uVar23 = 0;
  local_8._0_1_ = 99;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  ppVar24 = local_ac;
  uVar22 = 0;
  uVar21 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar18 = local_c4;
  uVar19 = 0x40000000;
  uVar20 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar18,uVar2,uVar20,uVar19,fVar14,fVar13,uVar21,uVar22,ppVar24,uVar27,uVar25,
               uVar23,uVar26,uVar28);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_c4);
  *piVar6 = *piVar6 + 0x10;
  u16string_assignCStr(local_124,(short *)&PTR_006fccac);
  local_8._0_1_ = 100;
  strstreambuf_initWrap(local_36c,local_124);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_124);
  wostream_insertWide(local_35c,L"Armor Rating");
  u16string_assignCStr(local_10c,L"resource1.dat");
  local_8._0_1_ = 0x65;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x66;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar17 = local_10c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_10c);
  u16string_assignCStr(local_13c,L"resource1.dat");
  local_8._0_1_ = 0x67;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x68;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0;
  uVar22 = 0x41200000;
  fVar14 = (float)*local_2a8;
  puVar18 = local_13c;
  uVar21 = 0x40000000;
  uVar19 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar18,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8 = CONCAT31(local_8._1_3_,3);
  std_string_FreeMember(local_13c);
  pvVar7 = *(void **)(this + 0x160);
  uVar15 = GameController_get_field_0x8006d0(pvVar7);
  if (*(char *)((int)uVar15 + 0x878) == '\a') {
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    uVar9 = (uint)*(byte *)((int)uVar15 + 0x884);
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    math_pow2Mul((float)(int)*(short *)((int)uVar15 + 0x888),uVar9);
    local_2b4 = (float)extraout_ST0_03;
    iVar4 = 0;
    uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
    math_pow2Mul((float)*(int *)((int)uVar15 + 400),iVar4);
    local_2b0 = (float)extraout_ST0_04;
    local_2b8 = local_2b4 / local_2b0 + 0.0f;
  }
  pvVar7 = *(void **)(this + 0x160);
  uVar15 = GameController_get_field_0x8006d0(pvVar7);
  if (*(char *)((int)uVar15 + 0x530) == '\x04') {
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    uVar9 = (uint)*(byte *)((int)uVar15 + 0x53c);
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    math_pow2Mul((float)(int)*(short *)((int)uVar15 + 0x540),uVar9);
    local_2b4 = (float)extraout_ST0_05 * 2.0f;
    iVar4 = 0;
    uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
    math_pow2Mul((float)*(int *)((int)uVar15 + 400),iVar4);
    local_2b0 = (float)extraout_ST0_06;
    local_2b8 = local_2b4 / local_2b0 + local_2b8;
  }
  pvVar7 = *(void **)(this + 0x160);
  uVar15 = GameController_get_field_0x8006d0(pvVar7);
  if (*(char *)((int)uVar15 + 0x760) == '\x05') {
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    uVar9 = (uint)*(byte *)((int)uVar15 + 0x76c);
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    math_pow2Mul((float)(int)*(short *)((int)uVar15 + 0x770),uVar9);
    local_2b4 = (float)extraout_ST0_07;
    iVar4 = 0;
    uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
    math_pow2Mul((float)*(int *)((int)uVar15 + 400),iVar4);
    local_2b0 = (float)extraout_ST0_08;
    local_2b8 = local_2b4 / local_2b0 + local_2b8;
  }
  pvVar7 = *(void **)(this + 0x160);
  uVar15 = GameController_get_field_0x8006d0(pvVar7);
  uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
  if (*(char *)((int)uVar15 + 0x648) == '\x06') {
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    uVar9 = (uint)*(byte *)((int)uVar15 + 0x654);
    uVar15 = GameController_get_field_0x8006d0(pvVar7);
    math_pow2Mul((float)(int)*(short *)((int)uVar15 + 0x658),uVar9);
    local_2b4 = (float)extraout_ST0_09;
    iVar4 = 0;
    uVar15 = GameController_get_field_0x8006d0(*(void **)(this + 0x160));
    uVar15 = math_pow2Mul((float)*(int *)((int)uVar15 + 400),iVar4);
    uVar2 = (undefined4)((ulonglong)uVar15 >> 0x20);
    local_2b0 = (float)extraout_ST0_10;
    local_2b8 = local_2b4 / local_2b0 + local_2b8;
  }
  local_2b8 = local_2b8 / 5.0f;
  if (local_2b8 < 0.8f) {
    uVar20 = 0x3f333333;
    uVar27 = 0x3f333333;
    uVar25 = 0x3f333333;
    goto LAB_00438e0d;
  }
  if (1.1f <= local_2b8) {
    if (local_2b8 < 1.2f) {
      uVar20 = 0;
      uVar27 = 0x3f800000;
      uVar25 = 0;
      goto LAB_00438e0d;
    }
    if (local_2b8 < 1.5f) {
      uVar20 = 0x3f800000;
      uVar27 = 0x3e800000;
      uVar25 = 0x3e800000;
      goto LAB_00438e0d;
    }
    if (local_2b8 < 1.8f) {
      uVar20 = 0x3f800000;
      uVar27 = 0;
      uVar25 = 0x3f000000;
      goto LAB_00438e0d;
    }
    uVar20 = 0;
  }
  else {
    uVar20 = 0x3f800000;
  }
  uVar27 = 0x3f800000;
  uVar25 = 0x3f800000;
LAB_00438e0d:
  uVar15 = setVec4(uVar2,&local_44,uVar25,uVar27,uVar20,0x3f800000);
  pair<unsigned___int64,unsigned___int64>::operator=<std::pair<unsigned___int64,unsigned___int64>,0>
            (local_ac,(pair<unsigned___int64,unsigned___int64> *)uVar15);
  u16string_assignCStr(local_dc,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x69;
  strstreambuf_initWrap(local_36c,local_dc);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_dc);
  puVar30 = &DAT_006fd728;
  pbVar8 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_35c,
                      (int)(local_2b8 * 100.0f + 0.5f));
  wostream_insertWide(pbVar8,puVar30);
  u16string_assignCStr(local_f4,L"resource1.dat");
  local_8._0_1_ = 0x6a;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar29 = 1;
  uVar28 = 0xbf800000;
  uVar26 = 0;
  local_8._0_1_ = 0x6b;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0x3f800000);
  uVar27 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_34,0x3f800000,0x3f800000,0x3f800000,
                        0x3f800000);
  uVar20 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  uVar23 = 0x40400000;
  uVar22 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  uVar21 = 0x40000000;
  uVar19 = 0;
  puVar17 = local_f4;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar17,uVar2,uVar19,uVar21,fVar14,fVar13,uVar22,uVar23,uVar20,uVar27,uVar25,
               uVar26,uVar28,uVar29);
  std_string_FreeMember(local_9c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_f4);
  u16string_assignCStr(local_c4,L"resource1.dat");
  local_8._0_1_ = 0x6c;
  uVar15 = u16_ostrstream_str_wrap(local_36c,local_9c);
  uVar2 = (undefined4)uVar15;
  uVar28 = 1;
  uVar26 = 0xbf800000;
  uVar23 = 0;
  local_8 = CONCAT31(local_8._1_3_,0x6d);
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_44,0,0,0,0);
  uVar25 = (undefined4)uVar15;
  uVar15 = setVec4((int)((ulonglong)uVar15 >> 0x20),&local_24,0,0,0,0);
  uVar27 = (undefined4)uVar15;
  fVar13 = (float)*piVar6;
  ppVar24 = local_ac;
  uVar22 = 0;
  uVar21 = 0x41200000;
  fVar14 = (float)(*local_2a8 + 0x96);
  puVar18 = local_c4;
  uVar19 = 0x40000000;
  uVar20 = 0;
  pvVar7 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar7,puVar18,uVar2,uVar20,uVar19,fVar14,fVar13,uVar21,uVar22,ppVar24,uVar27,uVar25,
               uVar23,uVar26,uVar28);
  std_string_FreeMember(local_9c);
  std_string_FreeMember(local_c4);
  ctor_18((basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)local_36c);
  ExceptionList = local_10;
  uVar15 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return uVar15;
}




/* [AUDIT] proposed: stat::calcArmor  (confidence: med)
 * purpose: Computes armor/defense: base ×2^rand terms plus per-slot element bonuses (0x530/0x648/0x760/0x878)
 * vars: base +0x184; slot type bytes
 */
/* Global::stat_calcArmor @ 0043cff0 */

float __thiscall stat_calcArmor(void *this)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float weaponBase;
  undefined4 totalDamage;
  undefined4 damage;
  
  dVar2 = libm_sse2_pow_precise
                    (2.0,(double)((1.0 - 1.0 / (((float)*(int *)((int)this + 400) - 1.0) * 0.05 +
                                               1.0)) * 3.0));
  dVar3 = libm_sse2_pow_precise(2.0,(double)((float)*(byte *)((int)this + 0x1a8) * 0.25));
  weaponBase = (float)dVar3 * (float)dVar2;
  damage = *(float *)((int)this + 0x184) * weaponBase;
  if (*(char *)((int)this + 0x60) == '\0') {
    dVar3 = libm_sse2_pow_precise(2.0,1.0);
    damage = (float)dVar3 * (float)dVar2 * *(float *)((int)this + 0x184);
  }
  if ((*(byte *)((int)this + 0x7e) & 0x20) != 0) {
    damage = damage + weaponBase;
  }
  if (*(char *)((int)this + 0x530) == '\x04') {
    fVar1 = item_computeBlockValue((void *)((int)this + 0x530));
    damage = (float)fVar1 + damage;
  }
  if (*(char *)((int)this + 0x648) == '\x06') {
    fVar1 = item_computeBlockValue((void *)((int)this + 0x648));
    damage = (float)fVar1 + damage;
  }
  if (*(char *)((int)this + 0x760) == '\x05') {
    fVar1 = item_computeBlockValue((void *)((int)this + 0x760));
    damage = (float)fVar1 + damage;
  }
  totalDamage = damage;
  if (*(char *)((int)this + 0x878) == '\a') {
    fVar1 = item_computeBlockValue((void *)((int)this + 0x878));
    totalDamage = (float)fVar1 + damage;
  }
  return (float)totalDamage;
}




/* [AUDIT] proposed: Creature::compute_scale_factor  (confidence: low)
 * purpose: compute float scale from status-effect list (game)
 * vars: self=creature
 */
/* Global::Creature_compute_scale_factor @ 0043e9e0 */

float __thiscall Creature_compute_scale_factor(void *this)

{
  undefined4 *puVar1;
  float fVar2;
  
  puVar1 = (undefined4 *)**(undefined4 **)((int)this + 0x1178);
  do {
    if (puVar1 == *(undefined4 **)((int)this + 0x1178)) {
LAB_0043e9ff:
      fVar2 = stat_calcManaRegen(this);
      return (float)((float)fVar2 + *(float *)((int)this + 0x1190) * 0.15f);
    }
    if (*(char *)(puVar1 + 2) == '\v') {
      if (puVar1 != (undefined4 *)0xfffffff8) {
        return (float)1;
      }
      goto LAB_0043e9ff;
    }
    puVar1 = (undefined4 *)*puVar1;
  } while( true );
}




/* [AUDIT] proposed: stat::calcManaRegen  (confidence: med)
 * purpose: Computes mana/spirit regen: base 2^ terms /0.1 plus per-slot rune bonuses (0x530..0xcd8)
 * vars: slot type bytes; 004c6ba0
 */
/* Global::stat_calcManaRegen @ 0043ea40 */

float __thiscall stat_calcManaRegen(void *this)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 result;
  undefined4 value;
  
  dVar2 = libm_sse2_pow_precise
                    (2.0,(double)((1.0 - 1.0 / (((float)*(int *)((int)this + 400) - 1.0) * 0.05 +
                                               1.0)) * 3.0));
  dVar3 = libm_sse2_pow_precise(2.0,0.0);
  dVar4 = libm_sse2_pow_precise(2.0,3.0);
  value = (((float)dVar2 * (float)dVar3) / (float)dVar4) * 0.1;
  if (*(char *)((int)this + 0x990) == '\x03') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0x990));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0xaa8) == '\x03') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0xaa8));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x530) == '\x04') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0x530));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x648) == '\x06') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0x648));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x760) == '\x05') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0x760));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x878) == '\a') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0x878));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x418) == '\b') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0x418));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0xbc0) == '\t') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0xbc0));
    value = (float)fVar1 + value;
  }
  result = value;
  if (*(char *)((int)this + 0xcd8) == '\t') {
    fVar1 = item_computeStat_regen((void *)((int)this + 0xcd8));
    result = (float)fVar1 + value;
  }
  return (float)result;
}




/* [AUDIT] proposed: Equipment::sum_slot_values  (confidence: low)
 * purpose: sum float contributions across equipment slots by type tag (game)
 * vars: self=this
 */
/* Global::Equipment_sum_slot_values @ 00446150 */

float __thiscall Equipment_sum_slot_values(void *this)

{
  float fVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0.0f;
  if (*(char *)((int)this + 0x990) == '\x03') {
    fVar1 = Item_compute_value((void *)((int)this + 0x990));
    local_8 = (float)fVar1 + 0.0f;
  }
  if (*(char *)((int)this + 0xaa8) == '\x03') {
    fVar1 = Item_compute_value((void *)((int)this + 0xaa8));
    local_8 = (float)fVar1 + local_8;
  }
  if (*(char *)((int)this + 0x530) == '\x04') {
    fVar1 = Item_compute_value((void *)((int)this + 0x530));
    local_8 = (float)fVar1 + local_8;
  }
  if (*(char *)((int)this + 0x648) == '\x06') {
    fVar1 = Item_compute_value((void *)((int)this + 0x648));
    local_8 = (float)fVar1 + local_8;
  }
  if (*(char *)((int)this + 0x760) == '\x05') {
    fVar1 = Item_compute_value((void *)((int)this + 0x760));
    local_8 = (float)fVar1 + local_8;
  }
  if (*(char *)((int)this + 0x878) == '\a') {
    fVar1 = Item_compute_value((void *)((int)this + 0x878));
    local_8 = (float)fVar1 + local_8;
  }
  if (*(char *)((int)this + 0x418) == '\b') {
    fVar1 = Item_compute_value((void *)((int)this + 0x418));
    local_8 = (float)fVar1 + local_8;
  }
  if (*(char *)((int)this + 0xbc0) == '\t') {
    fVar1 = Item_compute_value((void *)((int)this + 0xbc0));
    local_8 = (float)fVar1 + local_8;
  }
  local_c = local_8;
  if (*(char *)((int)this + 0xcd8) == '\t') {
    fVar1 = Item_compute_value((void *)((int)this + 0xcd8));
    local_c = (float)fVar1 + local_8;
  }
  return (float)local_c;
}




/* [AUDIT] proposed: stat::calcSpirit  (confidence: med)
 * purpose: Computes spirit/magic stat: base 2^ terms + per-slot rune bonuses (004c7af0)
 * vars: base +0x188; slots
 */
/* Global::stat_calcSpirit @ 004467a0 */

float __thiscall stat_calcSpirit(void *this)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float base;
  undefined4 totalValue;
  undefined4 value;
  
  dVar2 = libm_sse2_pow_precise
                    (2.0,(double)((1.0 - 1.0 / (((float)*(int *)((int)this + 400) - 1.0) * 0.05 +
                                               1.0)) * 3.0));
  dVar3 = libm_sse2_pow_precise(2.0,(double)((float)*(byte *)((int)this + 0x1a8) * 0.25));
  base = (float)dVar3 * (float)dVar2;
  value = *(float *)((int)this + 0x188) * base;
  if (*(char *)((int)this + 0x60) == '\0') {
    dVar3 = libm_sse2_pow_precise(2.0,1.0);
    value = (float)dVar3 * (float)dVar2 * *(float *)((int)this + 0x188);
  }
  if ((*(byte *)((int)this + 0x7e) & 0x20) != 0) {
    value = value + base;
  }
  if (*(char *)((int)this + 0x530) == '\x04') {
    fVar1 = item_computeStat_variant2((void *)((int)this + 0x530));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x648) == '\x06') {
    fVar1 = item_computeStat_variant2((void *)((int)this + 0x648));
    value = (float)fVar1 + value;
  }
  if (*(char *)((int)this + 0x760) == '\x05') {
    fVar1 = item_computeStat_variant2((void *)((int)this + 0x760));
    value = (float)fVar1 + value;
  }
  totalValue = value;
  if (*(char *)((int)this + 0x878) == '\a') {
    fVar1 = item_computeStat_variant2((void *)((int)this + 0x878));
    totalValue = (float)fVar1 + value;
  }
  return (float)totalValue;
}




/* cube::Interface::drawMerchantDialog @ 0044ea30 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::Interface::drawMerchantDialog.
 * GameController_getHoveredTilePtr + GameController_item_icon_id + drawBillboardModelRotated for the item; price calc FUN_004c76e0 (GameController); strings 'Identification'/'Identify'/'COST:'/'Goodbye!' via AdaptionWidget (62b510). Merchant/identify shop render, not a stringbuf ctor.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void __thiscall
cube::Interface::drawMerchantDialog
          (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this)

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
  float *__return_storage_ptr___00;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *pbVar15;
  undefined4 *puVar16;
  float *pfVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined *puVar23;
  int iStack_33c;
  undefined **local_338 [4];
  undefined *local_328 [2];
  undefined **local_320 [3];
  undefined4 *local_314;
  undefined4 local_2e8;
  uint local_2e4;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_2d0 [72];
  float *local_288;
  char *local_284;
  float local_280;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_27c;
  float *local_278;
  void *local_274 [5];
  uint local_260;
  undefined4 local_25c;
  undefined4 local_258;
  float local_254;
  float local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  float local_244 [2];
  void *local_23c [4];
  undefined4 local_22c;
  uint local_228;
  void *local_224 [2];
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  uint local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  float afStack_1f4 [2];
  undefined4 local_1ec;
  undefined4 local_1e4;
  undefined4 local_1e0;
  uint local_1dc;
  uint local_1d8;
  undefined8 local_1d4 [32];
  undefined8 local_d4 [24];
  float *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e30dc;
  local_10 = ExceptionList;
  __return_storage_ptr__ = (float *)(DAT_0076aa78 ^ (uint)&stack0xfffffffc);
  ExceptionList = &local_10;
  local_278 = (float *)0x0;
  local_27c = this;
  local_14 = __return_storage_ptr__;
  pcVar4 = GameController_getHoveredTilePtr(this);
  local_284 = pcVar4;
  if (pcVar4 != (char *)0x0) {
    iVar9 = *(int *)(this + 0x148);
    iVar10 = *(int *)(*(int *)(iVar9 + 0x38) + 0x170);
    iVar1 = *(int *)(*(int *)(iVar9 + 0x38) + 0x19c);
    fVar18 = *(float *)(iVar1 + 4 + iVar10 * 8);
    fVar21 = *(float *)(iVar1 + iVar10 * 8);
    local_280 = 1.0f / (*(float *)(iVar9 + 0x54) * fVar21 + *(float *)(iVar9 + 100) * fVar18 +
                      *(float *)(iVar9 + 0x84));
    local_250 = (*(float *)(iVar9 + 0x48) * fVar21 + *(float *)(iVar9 + 0x58) * fVar18 +
                *(float *)(iVar9 + 0x78)) * local_280;
    local_280 = (*(float *)(iVar9 + 0x4c) * fVar21 + *(float *)(iVar9 + 0x5c) * fVar18 +
                *(float *)(iVar9 + 0x7c)) * local_280;
    uVar11 = GameController_item_icon_id((void *)(*(int *)(this + 0x16c) + 0x300),pcVar4);
    if ((int)uVar11 != 0) {
      (**(code **)(**(int **)(*(int *)(this + 0x16c) + 0x134) + 0xe4))
                (*(int **)(*(int *)(this + 0x16c) + 0x134),7,1);
      local_24c = 0;
      uStack_248 = 0;
      local_244[0] = 0.0f;
      local_244[1] = 0.0f;
      local_1f8 = 0;
      afStack_1f4[0] = 0.0f;
      afStack_1f4[1] = 0.0f;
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
      local_1fc = 0x3f800000;
      local_1f8 = 0x3f800000;
      afStack_1f4[0] = 1.0f;
      afStack_1f4[1] = 1.0f;
      render_setUniform30(*(void **)(*(int *)(this + 0x16c) + 0x800580),&local_1fc);
      local_288 = (float *)(*(int *)(this + 0x16c) + 0x800a1c);
      iVar9 = AdaptionWidget_getContentSize(*(void **)(*(int *)(this + 0x170) + 0x40),local_244);
      pbVar15 = local_27c;
      pvVar2 = *(void **)(*(int *)(local_27c + 0x170) + 0x40);
      local_278 = (float *)AdaptionWidget_getContentSize(pvVar2,afStack_1f4);
      this_00 = *(void **)(*(int *)(pbVar15 + 0x170) + 0x40);
      fVar21 = 0.0f;
      fVar18 = 0.06f;
      pcVar4 = local_284;
      Widget_measure(pvVar2,local_288);
      __return_storage_ptr___00 =
           (float *)((float)extraout_ST0 * 0.5f + *(float *)(iVar9 + 4) + local_280);
      pfVar17 = local_288;
      local_288 = (float *)(float)extraout_ST0;
      Widget_measureGuarded(this_00,__return_storage_ptr___00);
      this = local_27c;
      local_280 = (float)extraout_ST0_00;
      drawBillboardModelRotated(*(void **)(local_27c + 0x16c),local_280 * 0.5f + local_250 + *local_278,
                   (float)__return_storage_ptr___00,(float *)pfVar17,fVar18,pcVar4,fVar21);
      pcVar4 = local_284;
    }
    (**(code **)(**(int **)(*(int *)(this + 0x16c) + 0x134) + 0xe4))
              (*(int **)(*(int *)(this + 0x16c) + 0x134),7,0);
    ctor_0(*(basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> **)
            (this + 0x16c),pcVar4,0xf,0xb4,0x3f800000,300,1,0,0);
  }
  local_338[0] = &PTR_006fcd00;
  local_328[0] = &DAT_006fcd08;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (local_2d0);
  local_8 = 0;
  local_278 = (float *)0x1;
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_iostream<wchar_t,std::char_traits<wchar_t>_>
            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_338,
             (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_320);
  local_8 = 1;
  *(undefined ***)((int)local_338 + (int)local_338[0][1]) =
       basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  *(undefined **)((int)&iStack_33c + (int)local_338[0][1]) = local_338[0][1] + -0x68;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_320);
  local_320[0] = vftable;
  local_2e8 = 0;
  local_2e4 = 0;
  local_8 = 3;
  wostream_insertWide(local_328,L"Identification");
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec._2_2_ << 0x10);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  local_8._0_1_ = 4;
  uVar11 = u16_ostrstream_str_wrap(local_338,local_224);
  local_8._0_1_ = 5;
  local_1fc = 0;
  local_1f8 = 0;
  afStack_1f4[0] = 0.0f;
  afStack_1f4[1] = 0.0f;
  local_24c = 0;
  uStack_248 = 0;
  local_244[0] = 0.0f;
  local_244[1] = 1.0f;
  local_25c = 0x3f800000;
  local_258 = 0x3f800000;
  local_254 = 1.0f;
  local_250 = 1.0f;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x41700000,
               0x41c80000,0x41400000,0x40400000,&local_25c,&local_24c,&local_1fc,0,0xbf800000,1);
  if (7 < local_210) {
    operator_delete(local_224[0]);
  }
  local_210 = 7;
  local_214 = 0;
  local_224[0] = (void *)((uint)local_224[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  local_8._0_1_ = 6;
  uVar11 = u16_ostrstream_str_wrap(local_338,local_224);
  local_1fc = 0;
  local_1f8 = 0;
  afStack_1f4[0] = 0.0f;
  afStack_1f4[1] = 0.0f;
  local_24c = 0;
  uStack_248 = 0;
  local_244[0] = 0.0f;
  local_244[1] = 0.0f;
  local_25c = 0x3f800000;
  local_258 = 0x3f800000;
  local_254 = 1.0f;
  local_250 = 1.0f;
  local_8._0_1_ = 7;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x41700000,
               0x41c80000,0x41400000,0,&local_25c,&local_24c,&local_1fc,0,0xbf800000,1);
  if (7 < local_210) {
    operator_delete(local_224[0]);
  }
  local_210 = 7;
  local_214 = 0;
  local_224[0] = (void *)((uint)local_224[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,&PTR_006fccac,0);
  local_8._0_1_ = 8;
  if ((local_2e4 & 1) != 0) {
    operator_delete((void *)*local_314);
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_320,(wchar_t *)0x0,
             (wchar_t *)0x0,(wchar_t *)0x0);
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_320,(wchar_t *)0x0,
             (wchar_t *)0x0);
  local_2e4 = local_2e4 & 0xfffffffe;
  puVar7 = &local_1ec;
  if (7 < local_1d8) {
    puVar7 = local_1ec;
  }
  local_2e8 = 0;
  strstreambuf_init(local_320,puVar7,local_1dc,local_2e4);
  local_8._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  wostream_insertNarrow(local_328,"Identify");
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  local_8._0_1_ = 9;
  uVar11 = u16_ostrstream_str_wrap(local_338,local_224);
  uVar22 = 1;
  local_1fc = 0;
  uVar20 = 0xbf800000;
  uVar19 = 1;
  local_1f8 = 0;
  afStack_1f4[0] = 0.0f;
  afStack_1f4[1] = 0.0f;
  local_24c = 0;
  uStack_248 = 0;
  local_244[0] = 0.0f;
  local_244[1] = 1.0f;
  local_25c = 0x3f800000;
  local_258 = 0x3f800000;
  local_254 = 1.0f;
  local_250 = 1.0f;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar7 = &local_1fc;
  puVar16 = &local_24c;
  puVar14 = &local_25c;
  uVar13 = 0x40400000;
  local_8._0_1_ = 10;
  uVar12 = 0x41400000;
  lib_fn_627ce0((float *)0x41400000);
  local_278 = (float *)(float)extraout_ST0_01;
  fVar18 = (float)local_278 - 20.0f;
  lib_fn_627d50((float *)this,extraout_EDX,fVar18);
  local_278 = (float *)(float)extraout_ST0_02;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar11,0,0,(float)local_278 / 3.0f,fVar18,uVar12,uVar13,puVar14
               ,puVar16,puVar7,uVar19,uVar20,uVar22);
  if (7 < local_210) {
    operator_delete(local_224[0]);
  }
  local_210 = 7;
  local_214 = 0;
  local_224[0] = (void *)((uint)local_224[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  if (local_284 == (char *)0x0) {
    local_1fc = 0x3f333333;
    local_1f8 = 0x3f333333;
    afStack_1f4[0] = 0.7f;
    afStack_1f4[1] = 1.0f;
    local_27c = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                &local_1fc;
  }
  else {
    cVar3 = GameController_isNearTargetTile(this);
    uStack_248 = 0x3f800000;
    local_244[0] = 1.0f;
    local_244[1] = 1.0f;
    local_24c = 0;
    if (cVar3 == '\0') {
      local_24c = 0x3f800000;
    }
    local_25c = local_24c;
    local_258 = 0x3f800000;
    local_254 = 1.0f;
    local_250 = 1.0f;
    local_27c = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
                &local_25c;
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  local_8._0_1_ = 0xb;
  uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
  uVar22 = 1;
  local_20c = 0;
  uVar20 = 0xbf800000;
  uVar19 = 1;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0;
  local_21c = 0;
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar7 = &local_20c;
  puVar16 = &local_21c;
  local_8._0_1_ = 0xc;
  uVar13 = 0;
  uVar12 = 0x41400000;
  pbVar15 = local_27c;
  lib_fn_627ce0((float *)0x41400000);
  local_278 = (float *)(float)extraout_ST0_03;
  fVar18 = (float)local_278 - 20.0f;
  lib_fn_627d50((float *)this,extraout_EDX_00,fVar18);
  local_278 = (float *)(float)extraout_ST0_04;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar11,0,0,(float)local_278 / 3.0f,fVar18,uVar12,uVar13,pbVar15
               ,puVar16,puVar7,uVar19,uVar20,uVar22);
  if (7 < local_228) {
    operator_delete(local_23c[0]);
  }
  local_228 = 7;
  local_22c = 0;
  local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,&PTR_006fccac,0);
  local_8._0_1_ = 0xd;
  if ((local_2e4 & 1) != 0) {
    operator_delete((void *)*local_314);
  }
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setg
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_320,(wchar_t *)0x0,
             (wchar_t *)0x0,(wchar_t *)0x0);
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::setp
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_320,(wchar_t *)0x0,
             (wchar_t *)0x0);
  local_2e4 = local_2e4 & 0xfffffffe;
  puVar7 = &local_1ec;
  if (7 < local_1d8) {
    puVar7 = local_1ec;
  }
  local_2e8 = 0;
  strstreambuf_init(local_320,puVar7,local_1dc,local_2e4);
  local_8._0_1_ = 3;
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  wostream_insertNarrow(local_328,"Goodbye!");
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  local_8._0_1_ = 0xe;
  uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
  uVar22 = 1;
  local_21c = 0;
  uVar20 = 0xbf800000;
  uVar19 = 1;
  local_218 = 0;
  local_214 = 0;
  local_210 = 0;
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  local_200 = 0x3f800000;
  local_1fc = 0x3f800000;
  local_1f8 = 0x3f800000;
  afStack_1f4[0] = 1.0f;
  afStack_1f4[1] = 1.0f;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar7 = &local_21c;
  puVar16 = &local_20c;
  puVar14 = &local_1fc;
  uVar13 = 0x40400000;
  local_8._0_1_ = 0xf;
  uVar12 = 0x41400000;
  lib_fn_627ce0((float *)0x41400000);
  local_278 = (float *)(float)extraout_ST0_05;
  fVar18 = (float)local_278 - 20.0f;
  lib_fn_627d50((float *)this,extraout_EDX_01,fVar18);
  local_278 = (float *)(float)extraout_ST0_06;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar11,0,0,((float)local_278 * 2.0f) / 3.0f,fVar18,uVar12,uVar13
               ,puVar14,puVar16,puVar7,uVar19,uVar20,uVar22);
  if (7 < local_228) {
    operator_delete(local_23c[0]);
  }
  local_228 = 7;
  local_22c = 0;
  local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  Widget_computeBoundsFloat(this,&local_254);
  lib_fn_627ce0(__return_storage_ptr__);
  local_278 = (float *)(float)extraout_ST0_07;
  if ((float)local_278 - 30.0f < local_250) {
    lib_fn_627ce0(__return_storage_ptr__);
    local_278 = (float *)(float)extraout_ST0_08;
    if (local_250 < (float)local_278) {
      lib_fn_627d50((float *)this,extraout_EDX_02,__return_storage_ptr__);
      local_278 = (float *)(float)extraout_ST0_09;
      if ((float)local_278 * 0.5f < local_254) {
        lib_fn_627d50((float *)this,extraout_EDX_03,__return_storage_ptr__);
        local_278 = (float *)(float)extraout_ST0_10;
        if (local_254 < (float)local_278) {
          local_21c = 0;
          local_218 = 0x3f800000;
          local_214 = 0x3f800000;
          local_210 = 0x3f800000;
          local_27c = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *
                      )&local_21c;
          goto LAB_0044f99d;
        }
      }
    }
  }
  local_20c = 0x3f800000;
  local_208 = 0x3f800000;
  local_204 = 0x3f800000;
  local_200 = 0x3f800000;
  local_27c = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
              &local_20c;
LAB_0044f99d:
  local_1d8 = 7;
  local_1dc = 0;
  local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
  u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
  local_8._0_1_ = 0x10;
  uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
  uVar22 = 1;
  local_1fc = 0;
  uVar20 = 0xbf800000;
  uVar19 = 1;
  local_1f8 = 0;
  afStack_1f4[0] = 0.0f;
  afStack_1f4[1] = 0.0f;
  local_24c = 0;
  uStack_248 = 0;
  local_244[0] = 0.0f;
  local_244[1] = 0.0f;
  pvVar2 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar7 = &local_1fc;
  puVar16 = &local_24c;
  local_8._0_1_ = 0x11;
  uVar13 = 0;
  uVar12 = 0x41400000;
  pbVar15 = local_27c;
  lib_fn_627ce0((float *)0x41400000);
  local_278 = (float *)(float)extraout_ST0_11;
  fVar18 = (float)local_278 - 20.0f;
  lib_fn_627d50((float *)this,extraout_EDX_04,fVar18);
  local_278 = (float *)(float)extraout_ST0_12;
  AdaptionWidget_draw_text_locked(pvVar2,&local_1ec,(int)uVar11,0,0,((float)local_278 * 2.0f) / 3.0f,fVar18,uVar12,uVar13
               ,pbVar15,puVar16,puVar7,uVar19,uVar20,uVar22);
  if (7 < local_228) {
    operator_delete(local_23c[0]);
  }
  local_228 = 7;
  local_22c = 0;
  local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
  local_8 = CONCAT31(local_8._1_3_,3);
  if (7 < local_1d8) {
    operator_delete(local_1ec);
  }
  if (local_284 != (char *)0x0) {
    pcVar4 = GameController_getHoveredTilePtr(this);
    iVar9 = 0;
    if (pcVar4 != (char *)0x0) {
      iVar9 = item_valueByType(pcVar4);
      if (iVar9 / 2 < 1) {
        iVar9 = 1;
      }
      else {
        iVar9 = item_valueByType(pcVar4);
        iVar9 = iVar9 / 2;
      }
    }
    local_280 = (float)((iVar9 / 100) / 100);
    local_250 = (float)((iVar9 / 100) % 100);
    lib_fn_627ce0(__return_storage_ptr__);
    local_278 = (float *)(float)extraout_ST0_13;
    iVar10 = (int)((float)local_278 - 50.0f);
    local_1d8 = 7;
    local_1dc = 0;
    local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
    u16string_assignPtrLen(&local_1ec,&PTR_006fccac,0);
    local_8._0_1_ = 0x12;
    strstreambuf_tidy(local_320);
    puVar7 = &local_1ec;
    if (7 < local_1d8) {
      puVar7 = local_1ec;
    }
    strstreambuf_init(local_320,puVar7,local_1dc,local_2e4);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    puVar23 = &DAT_006ffd80;
    pbVar6 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                       ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_328,iVar9 % 100);
    wostream_insertNarrow(pbVar6,puVar23);
    local_1d8 = 7;
    local_1dc = 0;
    local_1ec = (undefined4 *)((uint)local_1ec & 0xffff0000);
    u16string_assignPtrLen(&local_1ec,L"resource1.dat",0xd);
    local_8._0_1_ = 0x13;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0x3f800000;
    local_1fc = 0x3f800000;
    local_1f8 = 0x3f800000;
    afStack_1f4[0] = 1.0f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x14;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x435c0000,
                 (float)iVar10,0x41200000,0x40000000,&local_1fc,&local_20c,&local_21c,2,0xbf800000,1
                );
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(&local_1ec,L"resource1.dat");
    local_8._0_1_ = 0x15;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0x3f4ccccd;
    local_1f8 = 0x3f000000;
    afStack_1f4[0] = 0.0f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x16;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x435c0000,
                 (float)iVar10,0x41200000,0,&local_1fc,&local_20c,&local_21c,2,0xbf800000,1);
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(&local_1ec,(short *)&PTR_006fccac);
    local_8._0_1_ = 0x17;
    strstreambuf_tidy(local_320);
    puVar7 = &local_1ec;
    if (7 < local_1d8) {
      puVar7 = local_1ec;
    }
    strstreambuf_init(local_320,puVar7,local_1dc,local_2e4);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    puVar23 = &DAT_006ffd84;
    pbVar6 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                       ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_328,
                        (int)local_250);
    wostream_insertNarrow(pbVar6,puVar23);
    u16string_assignCStr(&local_1ec,L"resource1.dat");
    local_8._0_1_ = 0x18;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0x3f800000;
    local_1fc = 0x3f800000;
    local_1f8 = 0x3f800000;
    afStack_1f4[0] = 1.0f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x19;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x43340000,
                 (float)iVar10,0x41200000,0x40000000,&local_1fc,&local_20c,&local_21c,2,0xbf800000,1
                );
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(&local_1ec,L"resource1.dat");
    local_8._0_1_ = 0x1a;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0x3f333333;
    local_1f8 = 0x3f333333;
    afStack_1f4[0] = 0.7f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x1b;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x43340000,
                 (float)iVar10,0x41200000,0,&local_1fc,&local_20c,&local_21c,2,0xbf800000,1);
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(&local_1ec,(short *)&PTR_006fccac);
    local_8._0_1_ = 0x1c;
    strstreambuf_tidy(local_320);
    puVar7 = &local_1ec;
    if (7 < local_1d8) {
      puVar7 = local_1ec;
    }
    strstreambuf_init(local_320,puVar7,local_1dc,local_2e4);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    puVar23 = &DAT_006ffd88;
    pbVar6 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                       ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_328,
                        (int)local_280);
    wostream_insertNarrow(pbVar6,puVar23);
    u16string_assignCStr(&local_1ec,L"resource1.dat");
    local_8._0_1_ = 0x1d;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0x3f800000;
    local_1fc = 0x3f800000;
    local_1f8 = 0x3f800000;
    afStack_1f4[0] = 1.0f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x1e;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x430c0000,
                 (float)iVar10,0x41200000,0x40000000,&local_1fc,&local_20c,&local_21c,2,0xbf800000,1
                );
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(&local_1ec,L"resource1.dat");
    local_8._0_1_ = 0x1f;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0;
    local_1fc = 0x3f800000;
    local_1f8 = 0x3f666666;
    afStack_1f4[0] = 0.0f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x20;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x430c0000,
                 (float)iVar10,0x41200000,0,&local_1fc,&local_20c,&local_21c,2,0xbf800000,1);
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(&local_1ec,(short *)&PTR_006fccac);
    local_8._0_1_ = 0x21;
    strstreambuf_tidy(local_320);
    puVar7 = &local_1ec;
    if (7 < local_1d8) {
      puVar7 = local_1ec;
    }
    strstreambuf_init(local_320,puVar7,local_1dc,local_2e4);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    wostream_insertNarrow(local_328,"COST:");
    u16string_assignCStr(&local_1ec,L"resource1.dat");
    local_8._0_1_ = 0x22;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0x3f800000;
    local_1fc = 0x3f800000;
    local_1f8 = 0x3f800000;
    afStack_1f4[0] = 1.0f;
    afStack_1f4[1] = 1.0f;
    local_8._0_1_ = 0x23;
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_1ec,(int)uVar11,0,0,0x41700000,
                 (float)iVar10,0x41200000,0x40000000,&local_1fc,&local_20c,&local_21c,0,0xbf800000,1
                );
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    local_8._0_1_ = 3;
    if (7 < local_1d8) {
      operator_delete(local_1ec);
    }
    u16string_assignCStr(local_274,L"resource1.dat");
    local_8._0_1_ = 0x24;
    uVar11 = u16_ostrstream_str_wrap(local_338,local_23c);
    local_21c = 0;
    local_218 = 0;
    local_214 = 0;
    local_210 = 0;
    local_20c = 0;
    local_208 = 0;
    local_204 = 0;
    local_200 = 0;
    local_1e4 = 0x3f800000;
    local_1e0 = 0x3f800000;
    local_1dc = 0x3f800000;
    local_1d8 = 0x3f800000;
    local_8 = CONCAT31(local_8._1_3_,0x25);
    AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_274,(int)uVar11,0,0,0x41700000,
                 (float)iVar10,0x41200000,0,&local_1e4,&local_20c,&local_21c,0,0xbf800000,1);
    if (7 < local_228) {
      operator_delete(local_23c[0]);
    }
    local_228 = 7;
    local_22c = 0;
    local_23c[0] = (void *)((uint)local_23c[0] & 0xffff0000);
    if (7 < local_260) {
      operator_delete(local_274[0]);
    }
  }
  local_228 = 7;
  local_22c = 0;
  ctor_18((basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)local_338);
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::Interface::drawOptionsMenu @ 004d0230 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::Interface::drawOptionsMenu.
 * if(*(this+0x1d4)==0) L"Windowed" else L"Fullscreen"; reads GC via this+0x160; string xrefs Mode/Resolution/Anti-aliasing/Render Distance/Sound FX+Music Volume/Camera Speed/Camera Smoothness/Invert Y Axis/FPS Limit/Language, all drawn via AdaptionWidget_draw_text_locked. Options menu render, not a stringbuf ctor.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

undefined8 __thiscall
cube::Interface::drawOptionsMenu
          (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this)

{
  uint uVar1;
  basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_> *pbVar2;
  basic_ostream<wchar_t,std::char_traits<wchar_t>_> *this_00;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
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
  float fVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined *puVar20;
  undefined4 uVar21;
  wchar_t *pwVar22;
  undefined4 uVar23;
  int iVar24;
  undefined4 uVar25;
  undefined1 *puVar26;
  int iStack_2ac;
  undefined **local_2a8 [4];
  undefined *local_298 [2];
  undefined **local_290 [14];
  undefined4 local_258;
  undefined4 local_254;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_240 [72];
  float local_1f8;
  undefined1 local_1f4 [24];
  undefined1 local_1dc [24];
  undefined1 local_1c4 [24];
  undefined1 local_1ac [24];
  undefined1 local_194 [24];
  undefined1 local_17c [24];
  undefined1 local_164 [24];
  undefined1 local_14c [24];
  undefined1 local_134 [24];
  undefined4 local_11c [6];
  undefined1 local_104 [24];
  undefined1 local_ec [24];
  undefined4 local_d4 [6];
  undefined1 local_bc [24];
  undefined4 local_a4 [6];
  undefined1 local_8c [24];
  undefined4 local_74;
  undefined1 local_6c [8];
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 local_44 [8];
  uint local_3c;
  uint local_38;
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
  puStack_c = &LAB_006e8b8a;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1f8 = 0.0f;
  local_2a8[0] = &PTR_006fcd00;
  local_298[0] = &DAT_006fcd08;
  std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::basic_ios<wchar_t,std::char_traits<wchar_t>_>
            (local_240);
  local_8 = 0;
  local_1f8 = 1.4013e-45f;
  std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
  basic_iostream<wchar_t,std::char_traits<wchar_t>_>
            ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_2a8,
             (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_290);
  local_8 = 1;
  *(undefined ***)((int)local_2a8 + (int)local_2a8[0][1]) =
       basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::vftable;
  *(undefined **)((int)&iStack_2ac + (int)local_2a8[0][1]) = local_2a8[0][1] + -0x68;
  std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
            ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_290);
  local_290[0] = vftable;
  local_258 = 0;
  local_254 = 0;
  local_8 = 3;
  if (*(int *)(this + 0x1d4) == 0) {
    pwVar22 = L"Windowed";
  }
  else {
    pwVar22 = L"Fullscreen";
  }
  wostream_insertWide(local_298,pwVar22);
  local_60 = 7;
  local_64 = 0;
  local_74 = (void *)((uint)local_74._2_2_ << 0x10);
  u16string_assignPtrLen(&local_74,L"Mode",4);
  local_8._0_1_ = 4;
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c._2_2_ << 0x10);
  u16string_assignPtrLen(&local_4c,L"resource1.dat",0xd);
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_20 = 0x3f800000;
  local_1c = 0x3f800000;
  local_18 = 0x3f800000;
  local_8._0_1_ = 5;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x41d80000,
               0x41400000,0x40400000,&local_24,&local_34,&local_5c,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  local_60 = 7;
  local_64 = 0;
  local_74 = (void *)((uint)local_74 & 0xffff0000);
  u16string_assignPtrLen(&local_74,L"Mode",4);
  local_8._0_1_ = 6;
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  u16string_assignPtrLen(&local_4c,L"resource1.dat",0xd);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 7;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x41d80000,
               0x41400000,0,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  uVar1 = (uint)local_4c >> 0x10;
  local_4c = (undefined4 *)(uVar1 << 0x10);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)(uVar1 << 0x10);
  u16string_assignPtrLen(&local_4c,L"resource1.dat",0xd);
  local_8._0_1_ = 8;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_74);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0x40400000;
  uVar11 = 0x41400000;
  local_8._0_1_ = 9;
  uVar9 = 0x41d80000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x41d80000);
  local_1f8 = (float)extraout_ST0;
  AdaptionWidget_draw_text_locked(pvVar3,&local_4c,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_60) {
    operator_delete(local_74);
  }
  local_60 = 7;
  local_64 = 0;
  local_74 = (void *)((uint)local_74 & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  u16string_assignPtrLen(&local_4c,L"resource1.dat",0xd);
  local_8._0_1_ = 10;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_74);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0xb;
  uVar9 = 0x41d80000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x41d80000);
  local_1f8 = (float)extraout_ST0_00;
  AdaptionWidget_draw_text_locked(pvVar3,&local_4c,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_60) {
    operator_delete(local_74);
  }
  local_60 = 7;
  local_64 = 0;
  local_74 = (void *)((uint)local_74 & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  u16string_assignPtrLen(&local_4c,&PTR_006fccac,0);
  local_8._0_1_ = 0xc;
  strstreambuf_tidy(local_290);
  puVar4 = &local_4c;
  if (7 < local_38) {
    puVar4 = local_4c;
  }
  strstreambuf_init(local_290,puVar4,local_3c,local_254);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  iVar5 = *(int *)(this + 0x160);
  if (iVar5 != *(int *)(this + 0x164)) {
    iVar24 = *(int *)(iVar5 + 4 + *(int *)(this + 0x204) * 8);
    puVar20 = &DAT_00703420;
    pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                       ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                        *(int *)(iVar5 + *(int *)(this + 0x204) * 8));
    this_00 = (basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)wostream_insertWide(pbVar2,puVar20);
    std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<(this_00,iVar24);
  }
  local_60 = 7;
  local_64 = 0;
  local_74 = (void *)((uint)local_74 & 0xffff0000);
  u16string_assignPtrLen(&local_74,L"Resolution",10);
  local_8._0_1_ = 0xd;
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  u16string_assignPtrLen(&local_4c,L"resource1.dat",0xd);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0xe;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x42640000,
               0x41400000,0x40400000,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  local_60 = 7;
  local_64 = 0;
  local_74 = (void *)((uint)local_74 & 0xffff0000);
  u16string_assignPtrLen(&local_74,L"Resolution",10);
  local_8._0_1_ = 0xf;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x10;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x42640000,
               0x41400000,0,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x11;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0x40400000;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x12;
  uVar9 = 0x42640000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x42640000);
  local_1f8 = (float)extraout_ST0_01;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x13;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x14;
  uVar9 = 0x42640000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x42640000);
  local_1f8 = (float)extraout_ST0_02;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_4c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x15;
  strstreambuf_tidy(local_290);
  puVar4 = &local_4c;
  if (7 < local_38) {
    puVar4 = local_4c;
  }
  strstreambuf_init(local_290,puVar4,local_3c,local_254);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  if (*(int *)(this + 0x1e0) < 1) {
    pwVar22 = L"Disabled";
    pbVar2 = (basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_> *)local_298;
  }
  else {
    pwVar22 = L"x";
    pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                       ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                        *(int *)(this + 0x1e0) * 2);
  }
  wostream_insertWide(pbVar2,pwVar22);
  u16string_assignCStr(&local_74,L"Anti-aliasing");
  local_8._0_1_ = 0x16;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x17;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x42ae0000,
               0x41400000,0x40400000,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"Anti-aliasing");
  local_8._0_1_ = 0x18;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x19;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x42ae0000,
               0x41400000,0,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x1a;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0x40400000;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x1b;
  uVar9 = 0x42ae0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x42ae0000);
  local_1f8 = (float)extraout_ST0_03;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x1c;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x1d;
  uVar9 = 0x42ae0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x42ae0000);
  local_1f8 = (float)extraout_ST0_04;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_4c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x1e;
  strstreambuf_tidy(local_290);
  puVar4 = &local_4c;
  if (7 < local_38) {
    puVar4 = local_4c;
  }
  strstreambuf_init(local_290,puVar4,local_3c,local_254);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  puVar20 = &DAT_006fd728;
  pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                      *(int *)(this + 0x1e4));
  wostream_insertWide(pbVar2,puVar20);
  u16string_assignCStr(&local_74,L"Render Distance");
  local_8._0_1_ = 0x1f;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x20;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x42ea0000,
               0x41400000,0x40400000,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"Render Distance");
  local_8._0_1_ = 0x21;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x22;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x42ea0000,
               0x41400000,0,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x23;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0x40400000;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x24;
  uVar9 = 0x42ea0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x42ea0000);
  local_1f8 = (float)extraout_ST0_05;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x25;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x26;
  uVar9 = 0x42ea0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x42ea0000);
  local_1f8 = (float)extraout_ST0_06;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_4c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x27;
  strstreambuf_tidy(local_290);
  puVar4 = &local_4c;
  if (7 < local_38) {
    puVar4 = local_4c;
  }
  strstreambuf_init(local_290,puVar4,local_3c,local_254);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  puVar20 = &DAT_006fd728;
  pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                      *(int *)(this + 0x1e8));
  wostream_insertWide(pbVar2,puVar20);
  u16string_assignCStr(&local_74,L"Sound FX Volume");
  local_8._0_1_ = 0x28;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x29;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x43130000,
               0x41400000,0x40400000,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"Sound FX Volume");
  local_8._0_1_ = 0x2a;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x2b;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x43130000,
               0x41400000,0,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x2c;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0x40400000;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x2d;
  uVar9 = 0x43130000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43130000);
  local_1f8 = (float)extraout_ST0_07;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x2e;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x2f;
  uVar9 = 0x43130000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43130000);
  local_1f8 = (float)extraout_ST0_08;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_4c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x30;
  strstreambuf_tidy(local_290);
  puVar4 = &local_4c;
  if (7 < local_38) {
    puVar4 = local_4c;
  }
  strstreambuf_init(local_290,puVar4,local_3c,local_254);
  local_8._0_1_ = 3;
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  puVar20 = &DAT_006fd728;
  pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                      *(int *)(this + 0x1ec));
  wostream_insertWide(pbVar2,puVar20);
  u16string_assignCStr(&local_74,L"Music Volume");
  local_8._0_1_ = 0x31;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x32;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x43310000,
               0x41400000,0x40400000,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"Music Volume");
  local_8._0_1_ = 0x33;
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  local_8._0_1_ = 0x34;
  AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),&local_4c,&local_74,0,0,0x41700000,0x43310000,
               0x41400000,0,&local_5c,&local_34,&local_24,0,0xbf800000,1);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_74,L"resource1.dat");
  local_8._0_1_ = 0x35;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,&local_4c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0x40400000;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x36;
  uVar9 = 0x43310000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43310000);
  local_1f8 = (float)extraout_ST0_09;
  AdaptionWidget_draw_text_locked(pvVar3,&local_74,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  if (7 < local_38) {
    operator_delete(local_4c);
  }
  local_38 = 7;
  local_3c = 0;
  local_4c = (undefined4 *)((uint)local_4c & 0xffff0000);
  local_8._0_1_ = 3;
  if (7 < local_60) {
    operator_delete(local_74);
  }
  u16string_assignCStr(&local_4c,L"resource1.dat");
  local_8._0_1_ = 0x37;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar23 = 1;
  local_24 = 0;
  uVar19 = 0xbf800000;
  uVar17 = 1;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_5c = 0x3f800000;
  local_58 = 0x3f800000;
  local_54 = 0x3f800000;
  local_50 = 0x3f800000;
  pvVar3 = *(void **)(*(int *)(this + 4) + 0x34);
  puVar4 = &local_24;
  puVar16 = &local_34;
  puVar15 = &local_5c;
  uVar13 = 0;
  uVar11 = 0x41400000;
  local_8._0_1_ = 0x38;
  uVar9 = 0x43310000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43310000);
  local_1f8 = (float)extraout_ST0_10;
  AdaptionWidget_draw_text_locked(pvVar3,&local_4c,(int)uVar7,0,0,(local_1f8 - 250.0f) * 0.5f + 240.0f,uVar9,uVar11,uVar13
               ,puVar15,puVar16,puVar4,uVar17,uVar19,uVar23);
  std_wstring_Tidy(local_8c,'\x01',0);
  local_8._0_1_ = 3;
  std_string_FreeMember(&local_4c);
  u16string_assignCStr(&local_74,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x39;
  strstreambuf_initWrap(local_2a8,&local_74);
  local_8._0_1_ = 3;
  std_string_FreeMember(&local_74);
  puVar20 = &DAT_006fd728;
  pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                      *(int *)(this + 0x1f0));
  wostream_insertWide(pbVar2,puVar20);
  u16string_assignCStr(local_164,L"Camera Speed");
  local_8._0_1_ = 0x3a;
  uVar7 = u16string_assignCStr(&local_4c,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x3b;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_164;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x434f0000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = &local_4c;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(&local_4c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_164);
  u16string_assignCStr(local_1dc,L"Camera Speed");
  local_8._0_1_ = 0x3c;
  uVar7 = u16string_assignCStr(local_164,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x3d;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_1dc;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x434f0000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar8 = local_164;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar8,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_164);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1dc);
  u16string_assignCStr(local_1c4,L"resource1.dat");
  local_8._0_1_ = 0x3e;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x3f;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x434f0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x434f0000);
  local_1f8 = (float)extraout_ST0_11;
  puVar26 = local_1c4;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1c4);
  u16string_assignCStr(local_1f4,L"resource1.dat");
  local_8._0_1_ = 0x40;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x41;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x434f0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x434f0000);
  local_1f8 = (float)extraout_ST0_12;
  puVar26 = local_1f4;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1f4);
  u16string_assignCStr(local_11c,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x42;
  strstreambuf_initWrap(local_2a8,local_11c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_11c);
  puVar20 = &DAT_006fd728;
  pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                     ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                      *(int *)(this + 500));
  wostream_insertWide(pbVar2,puVar20);
  u16string_assignCStr(local_bc,L"Camera Smoothness");
  local_8._0_1_ = 0x43;
  uVar7 = u16string_assignCStr(local_11c,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x44;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_bc;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x436d0000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = local_11c;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_11c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_bc);
  u16string_assignCStr(local_134,L"Camera Smoothness");
  local_8._0_1_ = 0x45;
  uVar7 = u16string_assignCStr(local_bc,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x46;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_134;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x436d0000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar8 = local_bc;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar8,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_bc);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_134);
  u16string_assignCStr(local_194,L"resource1.dat");
  local_8._0_1_ = 0x47;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  local_8._0_1_ = 0x48;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x436d0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x436d0000);
  local_1f8 = (float)extraout_ST0_13;
  puVar26 = local_194;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_194);
  u16string_assignCStr(local_104,L"resource1.dat");
  local_8._0_1_ = 0x49;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x4a;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x436d0000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x436d0000);
  local_1f8 = (float)extraout_ST0_14;
  puVar26 = local_104;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_104);
  u16string_assignCStr(local_d4,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x4b;
  strstreambuf_initWrap(local_2a8,local_d4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_d4);
  puVar20 = &DAT_0070350c;
  if (*(int *)(this + 0x1f8) == 0) {
    puVar20 = &DAT_00703510;
  }
  wostream_insertNarrow(local_298,puVar20);
  u16string_assignCStr(local_ec,L"Invert Y Axis");
  local_8._0_1_ = 0x4c;
  uVar7 = u16string_assignCStr(local_d4,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x4d;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_ec;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x43858000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = local_d4;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_d4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_ec);
  u16string_assignCStr(local_14c,L"Invert Y Axis");
  local_8._0_1_ = 0x4e;
  uVar7 = u16string_assignCStr(local_ec,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x4f;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_14c;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x43858000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar8 = local_ec;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar8,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_ec);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_14c);
  u16string_assignCStr(local_17c,L"resource1.dat");
  local_8._0_1_ = 0x50;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x51;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x43858000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43858000);
  local_1f8 = (float)extraout_ST0_15;
  puVar26 = local_17c;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_17c);
  u16string_assignCStr(local_1ac,L"resource1.dat");
  local_8._0_1_ = 0x52;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x53;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x43858000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43858000);
  local_1f8 = (float)extraout_ST0_16;
  puVar26 = local_1ac;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1ac);
  u16string_assignCStr(local_a4,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x54;
  strstreambuf_initWrap(local_2a8,local_a4);
  local_8 = CONCAT31(local_8._1_3_,3);
  std_string_FreeMember(local_a4);
  if (*(int *)(this + 0x200) < 1) {
    puVar26 = &DAT_00703530;
    pbVar2 = (basic_ostream<wchar_t,struct_std::char_traits<wchar_t>_> *)local_298;
  }
  else {
    puVar26 = &DAT_00703538;
    pbVar2 = std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
                       ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,
                        (int)(1000 / (longlong)*(int *)(this + 0x200)));
  }
  wostream_insertNarrow(pbVar2,puVar26);
  u16string_assignCStr(local_1ac,L"FPS Limit");
  local_8._0_1_ = 0x55;
  uVar7 = u16string_assignCStr(local_a4,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x56;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_1ac;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x43948000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = local_a4;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_a4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_1ac);
  u16string_assignCStr(local_17c,L"FPS Limit");
  local_8._0_1_ = 0x57;
  uVar7 = u16string_assignCStr(local_a4,L"resource1.dat");
  uVar25 = 1;
  local_8._0_1_ = 0x58;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_17c;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x43948000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = local_a4;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_a4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_17c);
  u16string_assignCStr(local_14c,L"resource1.dat");
  local_8._0_1_ = 0x59;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x5a;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x43948000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43948000);
  local_1f8 = (float)extraout_ST0_17;
  puVar26 = local_14c;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_14c);
  u16string_assignCStr(local_ec,L"resource1.dat");
  local_8._0_1_ = 0x5b;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x5c;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x43948000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43948000);
  local_1f8 = (float)extraout_ST0_18;
  puVar26 = local_ec;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_ec);
  u16string_assignCStr(local_d4,(short *)&PTR_006fccac);
  local_8._0_1_ = 0x5d;
  strstreambuf_initWrap(local_2a8,local_d4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_d4);
  std::basic_ostream<wchar_t,std::char_traits<wchar_t>_>::operator<<
            ((basic_ostream<wchar_t,std::char_traits<wchar_t>_> *)local_298,*(int *)(this + 0x1fc));
  u16string_assignCStr(local_104,L"Language");
  local_8._0_1_ = 0x5e;
  uVar7 = u16string_assignCStr(local_a4,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x5f;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_104;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x43a38000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = local_a4;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_a4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_104);
  u16string_assignCStr(local_194,L"Language");
  local_8._0_1_ = 0x60;
  uVar7 = u16string_assignCStr(local_a4,L"resource1.dat");
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 0;
  local_8._0_1_ = 0x61;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar9 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar13 = (undefined4)uVar7;
  puVar26 = local_194;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x43a38000;
  uVar23 = 0x41700000;
  uVar19 = 0;
  uVar17 = 0;
  puVar4 = local_a4;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar4,puVar26,uVar17,uVar19,uVar23,uVar10,uVar12,uVar14,uVar13,uVar11,uVar9,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_a4);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_194);
  u16string_assignCStr(local_134,L"resource1.dat");
  local_8._0_1_ = 0x62;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  local_8._0_1_ = 99;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0x3f800000);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0x40400000;
  uVar12 = 0x41400000;
  uVar10 = 0x43a38000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43a38000);
  local_1f8 = (float)extraout_ST0_19;
  puVar26 = local_134;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8._0_1_ = 3;
  std_string_FreeMember(local_134);
  u16string_assignCStr(local_bc,L"resource1.dat");
  local_8._0_1_ = 100;
  uVar7 = u16_ostrstream_str_wrap(local_2a8,local_8c);
  uVar9 = (undefined4)uVar7;
  uVar25 = 1;
  uVar21 = 0xbf800000;
  uVar18 = 1;
  local_8._0_1_ = 0x65;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_24,0,0,0,0);
  uVar11 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_34,0,0,0,0);
  uVar13 = (undefined4)uVar7;
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),&local_5c,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
  uVar17 = (undefined4)uVar7;
  uVar14 = 0;
  uVar12 = 0x41400000;
  uVar10 = 0x43a38000;
  lib_fn_627d50((float *)this,(int)((ulonglong)uVar7 >> 0x20),0x43a38000);
  local_1f8 = (float)extraout_ST0_20;
  puVar26 = local_bc;
  fVar6 = (local_1f8 - 250.0f) * 0.5f + 240.0f;
  uVar23 = 0;
  uVar19 = 0;
  pvVar3 = (void *)getField_0x34(*(void **)(this + 4));
  AdaptionWidget_draw_text_locked(pvVar3,puVar26,uVar9,uVar19,uVar23,fVar6,uVar10,uVar12,uVar14,uVar17,uVar13,uVar11,
               uVar18,uVar21,uVar25);
  std_string_FreeMember(local_8c);
  local_8 = CONCAT31(local_8._1_3_,3);
  std_string_FreeMember(local_bc);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x170));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_44;
  }
  else {
    uVar9 = 0;
    puVar26 = local_6c;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x170));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x174));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x174));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x178));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x178));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x17c));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x17c));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x180));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x180));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x184));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x184));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x188));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x188));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x18c));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x18c));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 400));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 400));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x194));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x194));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x198));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x198));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x19c));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x19c));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1a0));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1a0));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1a4));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1a4));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1a8));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1a8));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1ac));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1ac));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1b0));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1b0));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1b4));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1b4));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1b8));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1b8));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1bc));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1bc));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1c0));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar26 = local_6c;
  }
  else {
    uVar9 = 0;
    puVar26 = local_44;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar26,uVar9,0x3f800000,0x3f800000,
                       0x3f800000);
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1c0));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  pvVar3 = (void *)getField_0x40(*(void **)(this + 0x1c4));
  uVar7 = GameController_updateWidgetLayout(pvVar3);
  if ((char)uVar7 == '\0') {
    uVar9 = 0x3f800000;
    puVar4 = &local_34;
  }
  else {
    uVar9 = 0;
    puVar4 = &local_24;
  }
  uVar7 = setVec4((int)((ulonglong)uVar7 >> 0x20),puVar4,uVar9,0x3f800000,0x3f800000,0x3f800000
                      );
  puVar4 = (undefined4 *)uVar7;
  iVar5 = getField_0x3c(*(void **)(this + 0x1c4));
  storeVec4At((void *)(iVar5 + 0xf8),puVar4);
  ctor_18((basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)local_2a8);
  ExceptionList = local_10;
  uVar7 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return uVar7;
}




