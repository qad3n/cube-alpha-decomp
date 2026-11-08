// World (world) — cube. 25 functions. Bodies = Ghidra pseudo-C.
#include "World.h"

/* [AUDIT] proposed: std::_Sort<0x10>  (confidence: high)
 * purpose: Introsort for 16-byte elements, int key
 * vars: param_3=depth limit
 */
/* Global::std_Sort @ 00455d80 */

void std_Sort(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_c [8];
  
  iVar1 = param_2 - param_1;
  do {
    iVar1 = iVar1 >> 4;
    if (iVar1 < 0x21) {
LAB_00455e17:
      if (1 < iVar1) {
        std_Insertion_sort(param_1,param_2,param_4,0);
      }
      return;
    }
    if (param_3 < 1) {
      if (0x20 < iVar1) {
        if (0x10 < (int)(param_2 - param_1 & 0xfffffff0U)) {
          std_Make_heap(param_1,param_2,param_4,0,0);
        }
        std_Sort_heap(param_1,param_2,param_4);
        return;
      }
      goto LAB_00455e17;
    }
    piVar2 = (int *)std_Unguarded_partition(local_c,param_1,param_2,param_4);
    iVar3 = *piVar2;
    iVar1 = piVar2[1];
    param_3 = param_3 / 2 + (param_3 / 2) / 2;
    if ((int)(iVar3 - param_1 & 0xfffffff0U) < (int)(param_2 - iVar1 & 0xfffffff0U)) {
      std_Sort(param_1,iVar3,param_3,param_4);
      iVar3 = param_2;
      param_1 = iVar1;
    }
    else {
      std_Sort(iVar1,param_2,param_3,param_4);
    }
    iVar1 = iVar3 - param_1;
    param_2 = iVar3;
  } while( true );
}




/* [AUDIT] proposed: std::_Sort_heap<0x10>  (confidence: high)
 * purpose: Heapsort finalize for 16-byte elements (via _Adjust_heap)
 * vars: -
 */
/* Global::std_Sort_heap @ 00456010 */

undefined8 std_Sort_heap(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (0x10 < (int)(param_2 - (int)param_1 & 0xfffffff0U)) {
    puVar1 = (undefined4 *)(param_2 + -0xc);
    do {
      local_18 = puVar1[-1];
      local_14 = *puVar1;
      local_10 = puVar1[1];
      local_c = puVar1[2];
      puVar1[-1] = *param_1;
      *puVar1 = param_1[1];
      puVar1[1] = param_1[2];
      puVar1[2] = param_1[3];
      heap_sift_down_16(param_1,0,(-4 - (int)param_1) + (int)puVar1 >> 4,&local_18,param_3);
      puVar1 = puVar1 + -4;
    } while (0x10 < (int)((0xc - (int)param_1) + (int)puVar1 & 0xfffffff0U));
  }
  uVar2 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar2;
}




/* [AUDIT] proposed: std::_Unguarded_partition<0x10>  (confidence: high)
 * purpose: Hoare partition, 16-byte elements, int key
 * vars: -
 */
/* Global::std_Unguarded_partition @ 004563d0 */

undefined8 std_Unguarded_partition(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined8 uVar9;
  int *local_88;
  int *local_80;
  int *local_7c;
  
  uVar3 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  local_80 = param_2 + (((int)param_3 - (int)param_2 >> 4) - ((int)param_3 - (int)param_2 >> 0x1f)
                       >> 1) * 4;
  std_Guess_median(param_2,local_80,param_3 + -4,param_4);
  piVar4 = local_80 + 4;
  for (; param_2 < local_80; local_80 = local_80 + -4) {
    if ((local_80[-3] < local_80[1]) || (local_80[1] < local_80[-3])) break;
  }
  local_88 = piVar4;
  piVar6 = piVar4;
  local_7c = piVar4;
  piVar7 = local_80;
  if (piVar4 < param_3) {
    do {
      local_88 = piVar4;
      piVar6 = piVar4;
      local_7c = piVar4;
      if ((piVar4[1] < local_80[1]) || (local_80[1] < piVar4[1])) break;
      piVar4 = piVar4 + 4;
      local_88 = piVar4;
      piVar6 = piVar4;
      local_7c = piVar4;
    } while (piVar4 < param_3);
  }
joined_r0x00456474:
  do {
    if (param_3 <= piVar4) {
LAB_004564d6:
      if (param_2 < local_80) {
        piVar6 = local_80 + -3;
        piVar5 = piVar7;
        do {
          piVar7 = piVar5;
          piVar4 = local_88;
          if (piVar5[1] <= *piVar6) {
            if (piVar5[1] < *piVar6) break;
            iVar1 = piVar5[-4];
            iVar2 = piVar5[-3];
            piVar7 = piVar5 + -4;
            uVar9 = *(undefined8 *)(piVar5 + -2);
            *piVar7 = piVar6[-1];
            piVar5[-3] = *piVar6;
            piVar5[-2] = piVar6[1];
            piVar5[-1] = piVar6[2];
            piVar6[-1] = iVar1;
            *piVar6 = iVar2;
            *(undefined8 *)(piVar6 + 1) = uVar9;
          }
          local_80 = local_80 + -4;
          piVar6 = piVar6 + -4;
          piVar5 = piVar7;
        } while (param_2 < local_80);
      }
      if (local_80 == param_2) {
        if (piVar4 == param_3) {
          param_1[1] = local_7c;
          *param_1 = piVar7;
          uVar9 = __security_check_cookie(uVar3 ^ (uint)&stack0xfffffffc);
          return uVar9;
        }
        if (local_7c != piVar4) {
          iVar1 = *piVar7;
          iVar2 = piVar7[1];
          uVar9 = *(undefined8 *)(piVar7 + 2);
          *piVar7 = *local_7c;
          piVar7[1] = local_7c[1];
          piVar7[2] = local_7c[2];
          piVar7[3] = local_7c[3];
          *local_7c = iVar1;
          local_7c[1] = iVar2;
          *(undefined8 *)(local_7c + 2) = uVar9;
        }
        iVar1 = *piVar7;
        iVar2 = piVar7[1];
        uVar9 = *(undefined8 *)(piVar7 + 2);
        *piVar7 = *piVar4;
        piVar7[1] = piVar4[1];
        piVar7[2] = piVar4[2];
        piVar7[3] = piVar4[3];
        piVar4[1] = iVar2;
        *piVar4 = iVar1;
        *(undefined8 *)(piVar4 + 2) = uVar9;
        piVar4 = local_88 + 4;
        local_88 = local_88 + 4;
        piVar6 = local_7c + 4;
        local_7c = local_7c + 4;
        piVar7 = piVar7 + 4;
      }
      else {
        piVar5 = local_80 + -4;
        if (piVar4 == param_3) {
          piVar8 = piVar7 + -4;
          if (piVar5 != piVar8) {
            iVar1 = *piVar5;
            iVar2 = local_80[-3];
            uVar9 = *(undefined8 *)(local_80 + -2);
            *piVar5 = *piVar8;
            local_80[-3] = piVar7[-3];
            local_80[-2] = piVar7[-2];
            local_80[-1] = piVar7[-1];
            *piVar8 = iVar1;
            piVar7[-3] = iVar2;
            *(undefined8 *)(piVar7 + -2) = uVar9;
          }
          piVar6 = local_7c + -4;
          iVar1 = *piVar8;
          iVar2 = piVar7[-3];
          uVar9 = *(undefined8 *)(piVar7 + -2);
          *piVar8 = *piVar6;
          piVar7[-3] = local_7c[-3];
          piVar7[-2] = local_7c[-2];
          piVar7[-1] = local_7c[-1];
          local_7c[-3] = iVar2;
          *piVar6 = iVar1;
          *(undefined8 *)(local_7c + -2) = uVar9;
          local_7c = piVar6;
          local_80 = piVar5;
          piVar7 = piVar8;
        }
        else {
          iVar1 = *piVar4;
          iVar2 = piVar4[1];
          uVar9 = *(undefined8 *)(piVar4 + 2);
          *piVar4 = *piVar5;
          piVar4[1] = local_80[-3];
          piVar4[2] = local_80[-2];
          piVar4[3] = local_80[-1];
          local_80[-3] = iVar2;
          *piVar5 = iVar1;
          *(undefined8 *)(local_80 + -2) = uVar9;
          piVar4 = piVar4 + 4;
          local_88 = piVar4;
          piVar6 = local_7c;
          local_80 = piVar5;
        }
      }
      goto joined_r0x00456474;
    }
    piVar5 = piVar6;
    if (piVar4[1] <= piVar7[1]) {
      local_88 = piVar4;
      if (piVar4[1] < piVar7[1]) goto LAB_004564d6;
      piVar5 = piVar6 + 4;
      iVar1 = *piVar6;
      iVar2 = piVar6[1];
      uVar9 = *(undefined8 *)(piVar6 + 2);
      *piVar6 = *piVar4;
      piVar6[1] = piVar4[1];
      piVar6[2] = piVar4[2];
      piVar6[3] = piVar4[3];
      *piVar4 = iVar1;
      piVar4[1] = iVar2;
      *(undefined8 *)(piVar4 + 2) = uVar9;
      local_7c = piVar5;
    }
    piVar4 = piVar4 + 4;
    local_88 = piVar4;
    piVar6 = piVar5;
  } while( true );
}




/* [AUDIT] proposed: std::list<T>::list(const&)  (confidence: med)
 * purpose: list copy-ctor: buy head (node 0x30) then _Insert_range list_assignRange_00451c70
 * vars: in_ECX=dest list
 */
/* Global::std_list_list_const_458df0 @ 00458df0 */

void * __thiscall std_list_list_const_458df0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e3938;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  puVar1 = (undefined4 *)list_buyNode_30(0,0);
  *(undefined4 **)this = puVar1;
  local_8 = 1;
  list_assignRange_00451c70(this,*puVar1,*(undefined4 *)*param_1,(undefined4 *)*param_1,param_1);
  ExceptionList = local_10;
  return this;
}




/* [AUDIT] proposed: std::list<T>::list(const&)  (confidence: med)
 * purpose: list copy-ctor: buy head (node 0x78) then _Insert_range list_assignRange_00451da0
 * vars: in_ECX=dest list
 */
/* Global::std_list_list_const_458f30 @ 00458f30 */

void * __thiscall std_list_list_const_458f30(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e3998;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  puVar1 = (undefined4 *)list_buyNode_78(0,0);
  *(undefined4 **)this = puVar1;
  local_8 = 1;
  list_assignRange_00451da0(this,*puVar1,*(undefined4 *)*param_1,(undefined4 *)*param_1,param_1);
  ExceptionList = local_10;
  return this;
}




/* [AUDIT] proposed: std::list<T>::list(const&)  (confidence: med)
 * purpose: list copy-ctor: buy head (node 0x50) then _Insert_range list_assignRange_00451ee0
 * vars: in_ECX=dest list
 */
/* Global::std_list_list_const_458fd0 @ 00458fd0 */

void * __thiscall std_list_list_const_458fd0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e39c8;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  puVar1 = (undefined4 *)list_buyNode_50(0,0);
  *(undefined4 **)this = puVar1;
  local_8 = 1;
  list_assignRange_00451ee0(this,*puVar1,*(undefined4 *)*param_1,(undefined4 *)*param_1,param_1);
  ExceptionList = local_10;
  return this;
}




/* [AUDIT] proposed: World::updateNearbyEntities  (confidence: low)
 * purpose: GAME (mislabeled lib): spatial scan of chunk grid under lock, sort candidates, dispatch; timeGetTime/CriticalSection
 * vars: in_ECX=world/controller
 */
/* cube::World::updateNearbyEntities @ 004690a0 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::World::updateNearbyEntities.
 * Loops nearby entities: EnterCriticalSection(GC+0x8005d0), seed check GC+0x800a50==+0x800448, cube::ChunkBuffer::ctor_0, sort by distance, WorldInfo_clearUnderLock, then calls saveEntityBlob@0x487520 (edge confirmed). in_ECX holds GC* at +0. Persistence loop.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */


void __thiscall cube::World::updateNearbyEntities(void *this)

{
  char cVar1;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *this_00;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  DWORD DVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  void *this_01;
  int *piVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint local_68;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  uint local_48;
  uint local_44;
  char local_3d;
  int local_3c [2];
  undefined8 local_34;
  int local_2c;
  uint local_24;
  int iStack_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e5418;
  local_10 = ExceptionList;
  uVar2 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_4c = this;
  local_14 = uVar2;
  timeGetTime();
  cVar1 = *(char *)(*(int *)this + 0x800584);
  do {
    if (cVar1 == '\0') {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x8005d0));
    iVar9 = *(int *)this;
    local_1c = *(undefined8 *)(iVar9 + 0x2ac);
    if (*(int *)(iVar9 + 0x800a50) == *(int *)(iVar9 + 0x800448)) {
      local_48 = *(uint *)(iVar9 + 0x388);
      piVar8 = (int *)(iVar9 + 0x378);
      piVar11 = (int *)(iVar9 + 0x800a54);
      if (0xf < *(uint *)(iVar9 + 0x38c)) {
        piVar8 = (int *)*piVar8;
      }
      uVar5 = *(uint *)(iVar9 + 0x800a64);
      if (0xf < *(uint *)(iVar9 + 0x800a68)) {
        piVar11 = (int *)*piVar11;
      }
      uVar3 = local_48;
      if (uVar5 < local_48) {
        uVar3 = uVar5;
      }
      iVar4 = memcmp_traits(piVar11,piVar8,uVar3,uVar2);
      bVar14 = false;
      if (iVar4 == 0) {
        if (uVar5 < local_48) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = (uint)(uVar5 != local_48);
        }
        bVar14 = uVar5 == 0;
      }
      local_3d = '\0';
      if (!bVar14) goto LAB_00469175;
    }
    else {
LAB_00469175:
      local_3d = '\x01';
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(iVar9 + 0x8005d0));
    if (local_3d == '\0') {
      piVar8 = (int *)0x0;
      piVar11 = (int *)0x0;
      local_58 = (int *)0x0;
      local_54 = (int *)0x0;
      local_50 = (int *)0x0;
      iVar9 = *(int *)(*(int *)this + 0x2dc);
      local_8 = 0;
      local_44 = (uint)local_1c;
      if ((int)(uint)local_1c < (int)((uint)local_1c + iVar9)) {
        do {
          iVar4 = local_1c._4_4_;
          if (local_1c._4_4_ < local_1c._4_4_ + iVar9) {
            do {
              if ((((-1 < (int)local_44) && (-1 < iVar4)) && ((int)local_44 < 0x80000)) &&
                 (iVar4 < 0x80000)) {
                local_2c = (local_44 - iVar9 / 2) - (uint)local_1c;
                iVar12 = (iVar4 - iVar9 / 2) - local_1c._4_4_;
                uVar5 = local_2c * local_2c + iVar12 * iVar12;
                uVar15 = CONCAT44(iVar4,local_44);
                iVar9 = ((iVar4 % iVar9) * iVar9 + (int)local_44 % iVar9) * 0x268 +
                        *(int *)(*local_4c + 0x2e0);
                local_48 = uVar5;
                local_3c[0] = iVar9;
                local_3c[1] = uVar5;
                local_34 = uVar15;
                local_24 = local_44;
                iStack_20 = iVar4;
                if ((local_3c < piVar11) && (local_58 <= local_3c)) {
                  uVar5 = (int)local_3c - (int)local_58;
                  if (piVar11 == local_50) {
                    std_vector_reserve(&local_58,1);
                    piVar11 = local_54;
                  }
                  piVar8 = (int *)((uVar5 & 0xfffffff0) + (int)local_58);
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = *piVar8;
                    piVar11[1] = piVar8[1];
                    piVar11[2] = piVar8[2];
                    piVar11[3] = piVar8[3];
                  }
                }
                else {
                  if (piVar11 == local_50) {
                    std_vector_reserve(&local_58,1);
                    uVar15 = CONCAT44(iStack_20,local_24);
                    piVar11 = local_54;
                  }
                  if (piVar11 != (int *)0x0) {
                    *piVar11 = iVar9;
                    piVar11[1] = uVar5;
                    *(undefined8 *)(piVar11 + 2) = uVar15;
                  }
                }
                piVar11 = piVar11 + 4;
                piVar8 = local_58;
                local_54 = piVar11;
              }
              iVar4 = iVar4 + 1;
              iVar9 = *(int *)(*local_4c + 0x2dc);
            } while (iVar4 < local_1c._4_4_ + iVar9);
          }
          local_44 = local_44 + 1;
          iVar9 = *(int *)(*local_4c + 0x2dc);
          this = local_4c;
        } while ((int)local_44 < (int)((uint)local_1c + iVar9));
      }
      local_68 = local_68 & 0xffffff00;
      std_Sort(piVar8,piVar11,(int)piVar11 - (int)piVar8 >> 4,local_68);
      enter_critical_section((void *)(*(int *)this + 0x2e4));
      iVar9 = *(int *)this;
      lVar16 = ftol2();
      leave_critical_section((void *)(iVar9 + 0x2e4));
      local_3d = '\x01';
      EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x800600));
      if (local_58 != local_54) {
        local_48 = 0;
        local_44 = 0;
        piVar8 = local_58;
        do {
          if (lVar16 < CONCAT44(local_48,local_44)) {
            WorldInfo_clearUnderLock((void *)*piVar8);
          }
          else {
            iVar9 = 0;
            piVar10 = (int *)(*piVar8 + 0x18);
            piVar11 = piVar8 + 2;
            piVar13 = piVar10;
            do {
              if (*piVar13 != *piVar11) {
                this_01 = (void *)*piVar8;
                goto LAB_00469533;
              }
              iVar9 = iVar9 + 1;
              piVar13 = piVar13 + 1;
              piVar11 = piVar11 + 1;
            } while (iVar9 < 2);
            this_01 = (void *)*piVar8;
            this = local_4c;
            if (*(char *)((int)this_01 + 0x74) != '\0') {
LAB_00469533:
              iVar9 = 0;
              piVar11 = piVar8 + 2;
              do {
                if (*piVar10 != *piVar11) {
                  WorldInfo_clearUnderLock(this_01);
                  break;
                }
                iVar9 = iVar9 + 1;
                piVar10 = piVar10 + 1;
                piVar11 = piVar11 + 1;
              } while (iVar9 < 2);
              this = local_4c;
              if (local_3d != '\0') {
                iVar9 = piVar8[3];
                uVar7 = GameController_check_tile_walkable((void *)*local_4c,piVar8[2],iVar9);
                if ((char)uVar7 != '\0') {
                  local_3d = '\0';
                  cube::ChunkBuffer::ctor_0(*(ChunkBuffer **)this,piVar8[2],iVar9);
                }
              }
            }
            uVar5 = *(uint *)(*piVar8 + 0x23c);
            bVar14 = CARRY4(local_44,uVar5);
            local_44 = local_44 + uVar5;
            local_48 = local_48 + ((int)uVar5 >> 0x1f) + (uint)bVar14;
          }
          piVar8 = piVar8 + 4;
        } while (piVar8 != local_54);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x800600));
      local_8 = 0xffffffff;
      if (local_58 != (int *)0x0) {
        operator_delete(local_58);
      }
    }
    else {
      EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x800600));
      iVar9 = *(int *)this;
      if (0 < *(int *)(iVar9 + 0x2dc) * *(int *)(iVar9 + 0x2dc)) {
        iVar4 = 0;
        iVar12 = 0;
        do {
          WorldInfo_clearUnderLock((void *)(*(int *)(iVar9 + 0x2e0) + iVar4));
          iVar9 = *(int *)this;
          iVar12 = iVar12 + 1;
          iVar4 = iVar4 + 0x268;
        } while (iVar12 < *(int *)(iVar9 + 0x2dc) * *(int *)(iVar9 + 0x2dc));
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x800600));
    }
    DVar6 = timeGetTime();
    if (((60000 < (int)(DVar6 - _DAT_0076b078)) && (*(int *)(*(int *)this + 0x388) != 0)) &&
       (*(char *)(*(int *)this + 0x800584) != '\0')) {
      this_00 = *(basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> **)this;
      cube::GameController::saveEntityBlob
                (this_00,*(int *)(this_00 + 0x800a0c),*(int *)(this_00 + 0x8006d0));
      _DAT_0076b078 = DVar6;
    }
    Sleep(5);
    cVar1 = *(char *)(*(int *)this + 0x800584);
  } while( true );
}




/* [AUDIT] proposed: World::updateActiveChunks  (confidence: low)
 * purpose: GAME (mislabeled lib): large per-frame chunk/entity update (alloca, timeGetTime, sort)
 * vars: in_ECX=world/controller
 */
/* cube::World::updateActiveChunks @ 00469c10 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::World::updateActiveChunks.
 * Body: timeBeginPeriod/timeGetTime; enter/leave critical section; clears GC active-chunk std::lists 0x8006ec/f4/fc; reads Creature GC+0x8006d0 (+0x130c/0x1310); EntityState_serializeToBuffer then winsock Ordinal_19 sends on socket GC+0x8006cc. World/net chunk sync.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */


void __thiscall cube::World::updateActiveChunks(void *this)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  DWORD DVar6;
  int *piVar7;
  bool bVar8;
  int local_2490;
  undefined4 local_248c;
  undefined4 uStack_2488;
  undefined4 local_2484;
  undefined4 local_2480;
  uint local_247c;
  DWORD local_2478;
  int local_2474;
  int local_2470;
  int *local_246c [2];
  int *local_2464;
  undefined4 local_2460;
  char local_2459;
  void *local_2458;
  void *local_2454;
  undefined4 local_2450;
  int local_244c;
  undefined4 local_2448;
  int *local_2444 [2];
  int *local_243c [2];
  int *local_2434;
  undefined4 local_2430;
  undefined1 local_2429;
  undefined4 local_2428 [1114];
  undefined1 local_12c0 [4456];
  undefined1 local_158 [280];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30;
  undefined2 local_2e;
  undefined4 local_2c;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e547f;
  local_10 = ExceptionList;
  uVar2 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_247c = CONCAT31(local_247c._1_3_,1);
  local_14 = uVar2;
  Creature_init_43c100(local_12c0);
  local_2429 = 0;
  timeBeginPeriod(1);
  local_2478 = timeGetTime();
  if (*(char *)(*(int *)this + 0x800585) == '\0') goto LAB_0046a870;
  local_2448 = 0;
  iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2448,4,0,uVar2);
  if (iVar3 != -1) {
    local_2458 = (void *)0x0;
    local_2454 = (void *)0x0;
    local_2450 = 0;
    local_244c = 0;
    local_8 = 0;
    enter_critical_section((void *)(*(int *)this + 0x2e4));
    std_list_list_const_458fd0(local_2444,(undefined4 *)(*(int *)this + 0x8006ec));
    local_8._0_1_ = 1;
    std_list_list_const_458df0(local_243c,(undefined4 *)(*(int *)this + 0x8006f4));
    local_8._0_1_ = 2;
    std_list_list_const_458f30(&local_2434,(undefined4 *)(*(int *)this + 0x8006fc));
    local_18 = 7;
    local_1c = 0;
    local_2c = (undefined4 *)((uint)local_2c._2_2_ << 0x10);
    local_8 = CONCAT31(local_8._1_3_,4);
    if (*(int *)(*(int *)this + 0x1000e64) != 0) {
      puVar4 = (undefined4 *)(**(int **)(*(int *)this + 0x1000e60) + 8);
      if (&local_2c != puVar4) {
        u16string_replaceRange(&local_2c,puVar4,0,0xffffffff);
      }
      std_list_Erase_node((undefined4 *)(*(int *)this + 0x1000e60),&local_2490,
                   (int *)**(undefined4 **)(*(int *)this + 0x1000e60));
    }
    bVar8 = *(int *)(*(int *)(*(int *)this + 0x8006d0) + 0x1310) != 0;
    local_2459 = bVar8;
    Struct_reset_with256buf(local_158);
    if (bVar8) {
      iVar3 = **(int **)(*(int *)(*(int *)this + 0x8006d0) + 0x130c);
      Item_copyStruct(local_158,(undefined1 *)(iVar3 + 8));
      local_40 = *(undefined4 *)(iVar3 + 0x120);
      local_3c = *(undefined4 *)(iVar3 + 0x124);
      local_38 = *(undefined4 *)(iVar3 + 0x128);
      local_34 = *(undefined4 *)(iVar3 + 300);
      local_30 = *(undefined1 *)(iVar3 + 0x130);
      local_2e = *(undefined2 *)(iVar3 + 0x132);
      piVar7 = *(int **)(*(int *)(*(int *)this + 0x8006d0) + 0x130c);
      piVar1 = (int *)*piVar7;
      if (piVar1 != piVar7) {
        *(int *)piVar1[1] = *piVar1;
        *(int *)(*piVar1 + 4) = piVar1[1];
        operator_delete(piVar1);
      }
    }
    iVar3 = *(int *)this;
    puVar4 = *(undefined4 **)(iVar3 + 0x8006ec);
    pvVar5 = (void *)*puVar4;
    *puVar4 = puVar4;
    *(int *)(*(int *)(iVar3 + 0x8006ec) + 4) = *(int *)(iVar3 + 0x8006ec);
    *(undefined4 *)(iVar3 + 0x8006f0) = 0;
    if (pvVar5 != *(void **)(iVar3 + 0x8006ec)) {
      operator_delete(pvVar5);
    }
    iVar3 = *(int *)this;
    puVar4 = *(undefined4 **)(iVar3 + 0x8006f4);
    pvVar5 = (void *)*puVar4;
    *puVar4 = puVar4;
    *(int *)(*(int *)(iVar3 + 0x8006f4) + 4) = *(int *)(iVar3 + 0x8006f4);
    *(undefined4 *)(iVar3 + 0x8006f8) = 0;
    if (pvVar5 != *(void **)(iVar3 + 0x8006f4)) {
      operator_delete(pvVar5);
    }
    iVar3 = *(int *)this;
    puVar4 = *(undefined4 **)(iVar3 + 0x8006fc);
    pvVar5 = (void *)*puVar4;
    *puVar4 = puVar4;
    *(int *)(*(int *)(iVar3 + 0x8006fc) + 4) = *(int *)(iVar3 + 0x8006fc);
    *(undefined4 *)(iVar3 + 0x800700) = 0;
    if (pvVar5 != *(void **)(iVar3 + 0x8006fc)) {
      operator_delete(pvVar5);
    }
    iVar3 = *(int *)(*(int *)this + 0x8006d0);
    local_248c = *(undefined4 *)(iVar3 + 8);
    uStack_2488 = *(undefined4 *)(iVar3 + 0xc);
    T_T_const_T_466050(local_2428,(undefined4 *)(iVar3 + 0x10));
    leave_critical_section((void *)(*(int *)this + 0x2e4));
    Vector_Resize(&local_2458,(int)local_2454 + (8 - (int)local_2458));
    *(ulonglong *)((int)local_2458 + local_244c) = CONCAT44(uStack_2488,local_248c);
    local_244c = local_244c + 8;
    EntityState_serializeToBuffer(&local_2458,local_12c0,local_2428,local_247c);
    obj_init_and_load_a(&local_2458);
    local_2474 = (int)local_2454 - (int)local_2458;
    iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2474,4,0);
    if (iVar3 == -1) {
      if (7 < local_18) {
        operator_delete(local_2c);
      }
      local_2c = (undefined4 *)((uint)local_2c & 0xffff0000);
      local_18 = 7;
      local_1c = 0;
      piVar7 = (int *)*local_2434;
      *local_2434 = (int)local_2434;
      local_2434[1] = (int)local_2434;
      local_2430 = 0;
      if (piVar7 != local_2434) {
        operator_delete(piVar7);
      }
      operator_delete(local_2434);
    }
    pvVar5 = local_2458;
    if (local_2458 == local_2454) {
      pvVar5 = (void *)0x0;
    }
    iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),pvVar5,local_2474,0);
    if (iVar3 == -1) {
LAB_0046a5a2:
      if (7 < local_18) {
        operator_delete(local_2c);
      }
      local_18 = 7;
      local_1c = 0;
      local_2c = (undefined4 *)((uint)local_2c & 0xffff0000);
      std_list_clear_4da480(&local_2434);
      std_list_clear_4da480(local_243c);
      std_list_clear_4da480(local_2444);
      if (local_2458 != (void *)0x0) {
        operator_delete(local_2458);
      }
    }
    else {
      local_247c = local_247c & 0xffffff00;
      copyCtor_EntityLike(local_12c0,local_2428);
      if (local_1c == 0) {
LAB_0046a095:
        if (local_2459 == '\0') {
LAB_0046a0ed:
          piVar7 = (int *)*local_2444[0];
          if (piVar7 != local_2444[0]) {
            do {
              local_2448 = 7;
              iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2448,4,0);
              if ((iVar3 == -1) ||
                 (iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),piVar7 + 2,0x48,0),
                 iVar3 == -1)) goto LAB_0046a5a2;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != local_2444[0]);
          }
          piVar7 = (int *)*local_243c[0];
          if (piVar7 != local_243c[0]) {
            do {
              local_2448 = 8;
              iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2448,4,0);
              if ((iVar3 == -1) ||
                 (iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),piVar7 + 2,0x28,0),
                 iVar3 == -1)) goto LAB_0046a5a2;
              piVar7 = (int *)*piVar7;
            } while (piVar7 != local_243c[0]);
          }
          piVar7 = (int *)*local_2434;
          if (piVar7 != local_2434) {
            do {
              local_2448 = 9;
              iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2448,4,0);
              if ((iVar3 == -1) ||
                 (iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),piVar7 + 2,0x70,0),
                 iVar3 == -1)) {
                if (7 < local_18) {
                  operator_delete(local_2c);
                }
                local_2c = (undefined4 *)((uint)local_2c & 0xffff0000);
                local_18 = 7;
                local_1c = 0;
                piVar7 = (int *)*local_2434;
                *local_2434 = (int)local_2434;
                local_2434[1] = (int)local_2434;
                local_2430 = 0;
                if (piVar7 != local_2434) {
                  operator_delete(piVar7);
                }
                operator_delete(local_2434);
              }
              piVar7 = (int *)*piVar7;
            } while (piVar7 != local_2434);
          }
          EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x8005d0));
          std_list_copyConstruct_nodeSz_ccbf0(local_246c,(undefined4 *)(*(int *)this + 0x2cc));
          local_8 = CONCAT31(local_8._1_3_,5);
          std_list_copyConstruct_nodeSz_ccbf0(&local_2464,(undefined4 *)(*(int *)this + 0x2d4));
          LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x8005d0));
          DVar6 = timeGetTime();
          if (1000 < (int)(DVar6 - local_2478)) {
            piVar7 = (int *)*local_246c[0];
            local_2478 = DVar6;
            if (piVar7 != local_246c[0]) {
              do {
                local_2480 = 0xb;
                iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2480,4,0);
                if ((iVar3 == -1) ||
                   (iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),piVar7 + 2,8,0),
                   iVar3 == -1)) {
                  local_2429 = 1;
                  break;
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != local_246c[0]);
            }
            piVar7 = (int *)*local_2464;
            if (piVar7 != local_2464) {
              do {
                local_2484 = 0xc;
                iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2484,4,0);
                if (iVar3 == -1) {
                  local_2429 = 1;
                  break;
                }
                iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),piVar7 + 2,8,0);
                if (iVar3 == -1) {
                  local_2429 = 1;
                  break;
                }
                piVar7 = (int *)*piVar7;
              } while (piVar7 != local_2464);
            }
          }
          if ((int)(DVar6 - DAT_0076b07c) < 0x14) {
            Sleep((DAT_0076b07c - DVar6) + 0x14);
          }
          piVar7 = (int *)*local_2464;
          *local_2464 = (int)local_2464;
          DAT_0076b07c = DVar6;
          local_2464[1] = (int)local_2464;
          local_2460 = 0;
          if (piVar7 != local_2464) {
            operator_delete(piVar7);
          }
          operator_delete(local_2464);
        }
        local_2448 = 6;
        iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2448,4,0);
        if ((iVar3 != -1) &&
           (iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),local_158,300,0),
           iVar3 != -1)) goto LAB_0046a0ed;
      }
      else {
        local_2470 = local_1c;
        local_2448 = 10;
        iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2448,4,0);
        if (iVar3 == -1) goto LAB_0046a5a2;
        iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),&local_2470,4,0);
        if (iVar3 != -1) {
          puVar4 = &local_2c;
          if (7 < local_18) {
            puVar4 = local_2c;
          }
          iVar3 = Ordinal_19(*(undefined4 *)(*(int *)this + 0x8006cc),puVar4,local_2470 * 2,0);
          if (iVar3 != -1) goto LAB_0046a095;
        }
      }
      std_string_FreeMember(&local_2c);
      std_list_clear_4da480(&local_2434);
      std_list_clear_4da480(local_243c);
      std_list_clear_4da480(local_2444);
      unwind_free_object(&local_2458);
    }
  }
  if (*(char *)(*(int *)this + 0x800585) != '\0') {
    Ordinal_3(*(undefined4 *)(*(int *)this + 0x8006cc));
    *(undefined4 *)(*(int *)this + 0x8006cc) = 0;
    *(undefined1 *)(*(int *)this + 0x398) = 0;
  }
LAB_0046a870:
  timeEndPeriod(1);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: std::vector<T16>::reserve  (confidence: high)
 * purpose: Grow 16-byte-element vector capacity if below requested
 * vars: param_1=requested
 */
/* Global::std_vector_reserve @ 0046e780 */

void __thiscall std_vector_reserve(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 <= (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4)) {
    return;
  }
  iVar2 = *(int *)((int)this + 4) - *(int *)this >> 4;
  if (0xfffffffU - iVar2 < param_1) {
    std::_Xlength_error("vector<T> too long");
  }
  uVar3 = iVar2 + param_1;
  uVar1 = *(int *)((int)this + 8) - *(int *)this >> 4;
  if (0xfffffff - (uVar1 >> 1) < uVar1) {
    uVar1 = 0;
    if (uVar3 != 0) {
      uVar1 = uVar3;
    }
    std_vector_Reallocate(this,uVar1);
    return;
  }
  uVar1 = uVar1 + (uVar1 >> 1);
  if (uVar1 < uVar3) {
    uVar1 = uVar3;
  }
  std_vector_Reallocate(this,uVar1);
  return;
}




/* [AUDIT] proposed: GameController::check_tile_walkable  (confidence: low)
 * purpose: Grid adjacency/walkability test via world_getRegionCell64 (game logic)
 * vars: param_1/param_2=tile coords
 */
/* Global::GameController_check_tile_walkable @ 0046f490 */

undefined4 __thiscall GameController_check_tile_walkable(void *this,int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  void *this_00;
  uint uVar9;
  
  uVar4 = param_2;
  if ((((-1 < param_1) && (-1 < param_2)) && (uVar8 = param_1 * 0x20, (int)uVar8 < 0x1000000)) &&
     (uVar9 = param_2 * 0x20, (int)uVar9 < 0x1000000)) {
    uVar5 = (int)(((int)uVar9 >> 0x1f & 0xffU) + uVar9) >> 8;
    uVar1 = (int)(uVar8 + ((int)uVar8 >> 0x1f & 0xffU)) >> 8;
    iVar2 = world_getRegionCell64((void *)((int)this + 0x2e4),uVar1,uVar5);
    uVar4 = 0;
    if (iVar2 != 0) {
      iVar2 = 0;
      iVar7 = 0;
      uVar8 = uVar8 & 0x800000ff;
      if ((int)uVar8 < 0) {
        uVar8 = (uVar8 - 1 | 0xffffff00) + 1;
      }
      if (uVar8 == 0) {
        iVar2 = -1;
      }
      uVar9 = uVar9 & 0x800000ff;
      if ((int)uVar9 < 0) {
        uVar9 = (uVar9 - 1 | 0xffffff00) + 1;
      }
      if (uVar9 == 0) {
        iVar7 = -1;
      }
      if (uVar8 == 0xe0) {
        iVar2 = 1;
      }
      if (uVar9 == 0xe0) {
        iVar7 = 1;
      }
      if ((iVar2 == 0) && (iVar3 = 0, iVar7 == 0)) {
LAB_0046f5fc:
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = (param_1 + iVar2) * 0x20;
      iVar6 = (param_2 + iVar7) * 0x20;
      this_00 = (void *)((int)this + 0x2e4);
      iVar3 = world_getRegionCell64(this_00,(int)((iVar3 >> 0x1f & 0xffU) + iVar3) >> 8,
                           (int)(iVar6 + (iVar6 >> 0x1f & 0xffU)) >> 8);
      uVar4 = 0;
      if (iVar3 != 0) {
        if ((iVar2 == 0) || (iVar7 == 0)) goto LAB_0046f5fc;
        iVar2 = (param_1 + iVar2) * 0x20;
        iVar2 = world_getRegionCell64(this_00,(int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8,uVar5);
        uVar4 = 0;
        if (iVar2 != 0) {
          iVar2 = (param_2 + iVar7) * 0x20;
          iVar3 = world_getRegionCell64(this_00,uVar1,(int)(iVar2 + (iVar2 >> 0x1f & 0xffU)) >> 8);
          uVar4 = 0;
          if (iVar3 != 0) goto LAB_0046f5fc;
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}




/* [AUDIT] proposed: std::list<std::string>::_Erase_node  (confidence: med)
 * purpose: Unlink node, free embedded string(+0x8), delete
 * vars: param_2=node
 */
/* Global::std_list_Erase_node @ 00477d20 */

int * __thiscall std_list_Erase_node(void *this,int *param_1,int *param_2)

{
  if (param_2 == *(int **)this) {
    *param_1 = *param_2;
    return param_1;
  }
  *(int *)param_2[1] = *param_2;
  *(int *)(*param_2 + 4) = param_2[1];
  if (7 < (uint)param_2[7]) {
    operator_delete((void *)param_2[2]);
  }
  param_2[7] = 7;
  param_2[6] = 0;
  *(undefined2 *)(param_2 + 2) = 0;
  operator_delete(param_2);
}




/* cube::World::updateObjectLabels @ 004c9680 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::World::updateObjectLabels.
 * Body: World_enterCriticalSection; this+0x160=GC; reads Creature GC+0x8006d0 pos+0x10/+0x18, /0x10000 chunk math; resets+writes GC+0x800dd4/dd8 hover sentinels; camera-projects objects, AdaptionWidget_draw_text. Not a stringbuf ctor.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void __thiscall
cube::World::updateObjectLabels
          (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int *piVar7;
  int *piVar8;
  int **ppiVar9;
  int iVar10;
  int *piVar11;
  void *this_00;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  uint uVar15;
  uint uVar16;
  float extraout_ST0;
  float fVar17;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float extraout_ST0_02;
  float extraout_ST0_03;
  float extraout_ST0_04;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  int iStack_498;
  undefined **local_494 [4];
  undefined *local_484;
  undefined **local_47c [14];
  undefined4 local_444;
  undefined4 local_440;
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_42c [72];
  undefined4 local_3e4 [2];
  uint local_3dc;
  uint local_3d8;
  undefined4 local_3d4;
  uint local_3d0;
  uint local_3cc;
  undefined8 local_3c8;
  int local_3c0;
  int iStack_3bc;
  int local_3b8;
  uint local_3b4;
  int local_3b0;
  int iStack_3ac;
  int local_3a8;
  int iStack_3a4;
  int local_3a0;
  uint local_39c;
  int local_398;
  int *local_394;
  uint local_390;
  int *local_38c;
  uint local_388;
  int local_384;
  char *local_380;
  float local_37c;
  float local_378;
  int *local_374;
  undefined4 local_370;
  uint *local_36c;
  uint local_368;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_364;
  uint local_360;
  float local_35c;
  uint *local_358;
  float local_354;
  uint local_350;
  float local_34c;
  float local_348;
  float *local_344;
  float local_33c;
  float local_334;
  float local_328;
  float local_318;
  undefined1 local_310 [24];
  undefined1 local_2f8 [24];
  undefined1 local_2e0 [24];
  undefined1 local_2c8 [24];
  undefined1 local_2b0 [24];
  undefined1 local_298 [24];
  uint local_280;
  int local_27c;
  uint local_278;
  int local_274;
  uint *local_270;
  int local_26c;
  undefined4 local_268;
  undefined4 local_264;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  float local_1c8 [3];
  uint local_1bc [4];
  uint *local_1ac;
  int local_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  undefined4 local_19c;
  undefined4 uStack_198;
  int local_194;
  int iStack_190;
  int local_18c;
  int iStack_188;
  int local_184;
  int iStack_180;
  uint local_17c;
  float local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  uint local_154;
  float fStack_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 local_114;
  undefined4 uStack_110;
  float local_10c;
  float fStack_108;
  float local_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float local_f4;
  float fStack_f0;
  undefined4 local_ec;
  float local_e8;
  float fStack_e4;
  undefined4 local_e0;
  float local_dc;
  float fStack_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  undefined4 local_c8;
  float local_c4;
  float fStack_c0;
  float local_bc;
  float local_b8;
  float fStack_b4;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined8 local_a4;
  float local_9c;
  float fStack_98;
  undefined4 local_94;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  float local_84;
  float fStack_80;
  undefined4 local_7c;
  float local_78;
  float fStack_74;
  undefined4 local_70;
  undefined8 local_6c;
  float local_64;
  float local_60;
  float fStack_5c;
  float local_58;
  undefined8 local_54;
  float local_4c;
  undefined8 local_48;
  float local_40;
  undefined8 local_3c;
  float local_34;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  float local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e84f3;
  local_10 = ExceptionList;
  uVar3 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_388 = 0;
  local_364 = this;
  local_14 = uVar3;
  World_enterCriticalSection((void *)(*(int *)(this + 0x160) + 0x800d44));
  iVar10 = *(int *)(this + 0x160);
  *(undefined4 *)(iVar10 + 0x800dd4) = 0xffffffff;
  *(undefined4 *)(iVar10 + 0x800dd8) = 0xffffffff;
  iVar10 = *(int *)(this + 0x160);
  local_334 = *(float *)(iVar10 + 0x1000e4c);
  iVar5 = *(int *)(iVar10 + 0x8006d0);
  local_354 = local_334 * 65536.0f;
  uVar21 = ftol2();
  iVar4 = __alldiv((uint)uVar21 + *(uint *)(iVar5 + 0x10),
                   (int)((ulonglong)uVar21 >> 0x20) + *(int *)(iVar5 + 0x14) +
                   (uint)CARRY4((uint)uVar21,*(uint *)(iVar5 + 0x10)),0x10000,0);
  local_33c = *(float *)(iVar10 + 0x1000e50);
  local_354 = local_33c * 65536.0f;
  local_360 = (int)(iVar4 + (iVar4 >> 0x1f & 0xffU)) >> 8;
  uVar21 = ftol2();
  iVar5 = __alldiv((uint)uVar21 + *(uint *)(iVar5 + 0x18),
                   (int)((ulonglong)uVar21 >> 0x20) + *(int *)(iVar5 + 0x1c) +
                   (uint)CARRY4((uint)uVar21,*(uint *)(iVar5 + 0x18)),0x10000,0);
  local_384 = (int)((iVar5 >> 0x1f & 0xffU) + iVar5) >> 8;
  uVar21 = CONCAT44(local_3c8._4_4_,(undefined4)local_3c8);
  if ((2.0f < *(float *)(iVar10 + 0x1c4)) &&
     (uVar13 = local_360 - 0x20, local_350 = uVar13,
     uVar21 = CONCAT44(local_3c8._4_4_,(undefined4)local_3c8), (int)uVar13 < (int)(local_360 + 0x20)
     )) {
    local_34c = (float)(local_384 + -0x20);
    iVar10 = local_384 + 0x20;
    pfVar14 = (float *)(uVar13 * 0x100 + 0x80);
    uVar15 = local_360;
    do {
      local_35c = local_34c;
      if ((int)local_34c < iVar10) {
        local_368 = (int)local_34c * 0x100 + 0x80;
        local_350 = uVar13;
        local_344 = pfVar14;
        do {
          local_3c8 = uVar21;
          local_378 = (float)hash_or_index_compute((void *)(*(int *)(this + 0x160) + 0x800d44),uVar13,
                                          (uint)local_35c);
          uVar21 = local_3c8;
          if (((local_378 != 0.0f) &&
              (local_380 = (char *)((int)local_378 + 0x10), *(char *)((int)local_378 + 0x10) != '\0'
              )) && ((*(byte *)((int)local_378 + 0x30) & 1) != 0)) {
            iVar10 = *(int *)(this + 0x160);
            iVar5 = 0;
            local_1c8[0] = *(float *)(iVar10 + 0x1000e4c);
            local_1c8[1] = (float)*(undefined4 *)(iVar10 + 0x1000e50);
            local_1c8[2] = (float)*(undefined4 *)(iVar10 + 0x1000e54);
            do {
              local_354 = local_1c8[iVar5] * 65536.0f;
              uVar21 = ftol2();
              uVar13 = local_368;
              local_1bc[iVar5 * 2] = (uint)uVar21;
              local_1bc[iVar5 * 2 + 1] = (uint)((ulonglong)uVar21 >> 0x20);
              iVar5 = iVar5 + 1;
            } while (iVar5 < 3);
            iVar5 = *(int *)(iVar10 + 0x8006d0);
            terrain_generateColumnColor((void *)(iVar10 + 0x2e4),local_344,local_368,0,uVar3);
            local_348 = (float)extraout_ST0;
            local_37c = local_348 * 65536.0f;
            uVar21 = ftol2();
            this = local_364;
            local_3d8 = ((int)local_344 >> 0x1f) << 0x10 | (uint)local_344 >> 0x10;
            local_3cc = ((int)uVar13 >> 0x1f) << 0x10 | uVar13 >> 0x10;
            local_3dc = (int)local_344 * 0x10000;
            local_3d0 = uVar13 * 0x10000;
            local_280 = local_3dc - *(uint *)(iVar5 + 0x10);
            local_27c = (local_3d8 - *(int *)(iVar5 + 0x14)) -
                        (uint)(local_3dc < *(uint *)(iVar5 + 0x10));
            local_278 = local_3d0 - *(uint *)(iVar5 + 0x18);
            local_274 = (local_3cc - *(int *)(iVar5 + 0x1c)) -
                        (uint)(local_3d0 < *(uint *)(iVar5 + 0x18));
            local_270 = (uint *)((uint)uVar21 - *(uint *)(iVar5 + 0x20));
            local_26c = ((int)((ulonglong)uVar21 >> 0x20) - *(int *)(iVar5 + 0x24)) -
                        (uint)((uint)uVar21 < *(uint *)(iVar5 + 0x20));
            local_194 = local_280 - local_1bc[0];
            iStack_190 = (local_27c - local_1bc[1]) - (uint)(local_280 < local_1bc[0]);
            local_18c = local_278 - local_1bc[2];
            iStack_188 = (local_274 - local_1bc[3]) - (uint)(local_278 < local_1bc[2]);
            local_184 = (int)local_270 - (int)local_1ac;
            iStack_180 = (local_26c - local_1a8) - (uint)(local_270 < local_1ac);
            fVar18 = (float)CONCAT44(iStack_190,local_194) * 1.5258789e-05f;
            local_348 = (float)CONCAT44(iStack_180,local_184);
            fVar19 = (float)CONCAT44(iStack_188,local_18c) * 1.5258789e-05f;
            fVar20 = local_348 * 1.5258789e-05f;
            iVar10 = *(int *)(local_364 + 0x160);
            local_100 = fVar19 * *(float *)(iVar10 + 0x800d98) +
                        fVar18 * *(float *)(iVar10 + 0x800d88) +
                        fVar20 * *(float *)(iVar10 + 0x800da8) + *(float *)(iVar10 + 0x800db8);
            fStack_fc = fVar19 * *(float *)(iVar10 + 0x800d9c) +
                        fVar18 * *(float *)(iVar10 + 0x800d8c) +
                        fVar20 * *(float *)(iVar10 + 0x800dac) + *(float *)(iVar10 + 0x800dbc);
            local_40 = 1.0f / (fVar19 * *(float *)(iVar10 + 0x800da4) +
                              fVar18 * *(float *)(iVar10 + 0x800d94) +
                              fVar20 * *(float *)(iVar10 + 0x800db4) + *(float *)(iVar10 + 0x800dc4)
                             );
            local_f8 = fVar19 * *(float *)(iVar10 + 0x800da0) +
                       fVar18 * *(float *)(iVar10 + 0x800d90) +
                       fVar20 * *(float *)(iVar10 + 0x800db0) + *(float *)(iVar10 + 0x800dc0);
            fVar18 = local_100 * local_40;
            fVar19 = fStack_fc * local_40;
            local_48 = CONCAT44(fVar19,fVar18);
            local_40 = local_f8 * local_40;
            local_20 = local_48;
            uVar13 = local_350;
            pfVar14 = local_344;
            local_358 = local_270;
            local_18 = local_40;
            if (0.0f < local_40) {
              local_348 = *(float *)(iVar10 + 0x800d54) * fVar18 +
                          *(float *)(iVar10 + 0x800d64) * fVar19 +
                          *(float *)(iVar10 + 0x800d74) * local_40 + *(float *)(iVar10 + 0x800d84);
              local_d4 = *(float *)(iVar10 + 0x800d60) * fVar19 +
                         *(float *)(iVar10 + 0x800d50) * fVar18 +
                         *(float *)(iVar10 + 0x800d70) * local_40 + *(float *)(iVar10 + 0x800d80);
              local_dc = *(float *)(iVar10 + 0x800d58) * fVar19 +
                         *(float *)(iVar10 + 0x800d48) * fVar18 +
                         *(float *)(iVar10 + 0x800d68) * local_40 + *(float *)(iVar10 + 0x800d78);
              fStack_d8 = *(float *)(iVar10 + 0x800d5c) * fVar19 +
                          *(float *)(iVar10 + 0x800d4c) * fVar18 +
                          *(float *)(iVar10 + 0x800d6c) * local_40 + *(float *)(iVar10 + 0x800d7c);
              local_58 = 1.0f / local_348;
              fVar18 = local_dc * local_58;
              fVar19 = fStack_d8 * local_58;
              _local_60 = CONCAT44(fVar19,fVar18);
              local_58 = local_d4 * local_58;
              local_20 = CONCAT44(fVar19,fVar18);
              local_18 = local_58;
              if (((-1.0f <= fVar18) && (fVar18 <= 1.0f)) && ((-1.0f <= fVar19 && (fVar19 <= 1.0f)))) {
                iVar10 = *(int *)(*(int *)(local_364 + 4) + 0x10c);
                iVar5 = *(int *)(*(int *)(local_364 + 4) + 0x110);
                local_f4 = (float)iVar10;
                fStack_f0 = (float)-iVar5;
                local_ec = 0x3f800000;
                local_7c = 0x3f000000;
                local_b8 = (float)iVar10;
                fStack_b4 = (float)iVar5;
                _local_84 = CONCAT44(fStack_f0 * 0.5f,local_f4 * 0.5f);
                local_b0 = 0;
                local_348 = local_f4 * 0.5f * fVar18 + local_b8 * 0.5f;
                local_358 = (uint *)(fVar19 * fStack_f0 * 0.5f + fStack_b4 * 0.5f);
                local_88 = 0;
                _local_90 = CONCAT44(fStack_b4 * 0.5f,local_b8 * 0.5f);
                local_20 = CONCAT44(local_358,local_348);
                local_494[0] = &PTR_006fcd00;
                local_484 = &DAT_006fcd08;
                local_3c8 = uVar21;
                std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
                basic_ios<wchar_t,std::char_traits<wchar_t>_>(local_42c);
                local_388 = local_388 | 1;
                local_8 = 0;
                std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
                basic_iostream<wchar_t,std::char_traits<wchar_t>_>
                          ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_494,
                           (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_47c);
                local_8 = 1;
                *(undefined ***)((int)local_494 + (int)local_494[0][1]) =
                     basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                     ::vftable;
                *(undefined **)((int)&iStack_498 + (int)local_494[0][1]) = local_494[0][1] + -0x68;
                std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
                basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
                          ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_47c);
                pfVar14 = local_344;
                pcVar2 = local_380;
                local_47c[0] = vftable;
                local_444 = 0;
                local_440 = 0;
                local_8 = 3;
                format_object_singular_name((void *)(*(int *)(this + 0x160) + 0x314),local_2b0,
                             *(int *)(this + 0x160) + 0x2e4,local_380,local_344,local_368);
                fVar18 = local_35c;
                cVar1 = *pcVar2;
                local_8._0_1_ = 4;
                local_30 = 0x3f8000003f800000;
                local_28 = 0x3f8000003f800000;
                if (cVar1 == '\x01') {
LAB_004ca036:
                  if (cVar1 == '\x04') goto LAB_004ca03f;
                }
                else {
                  if (cVar1 != '\x04') {
                    if (*(int *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 400) + -2 <=
                        *(int *)((int)local_378 + 0x18)) {
                      if (*(int *)(*(int *)(*(int *)(this + 0x160) + 0x8006d0) + 400) + 2 <
                          *(int *)((int)local_378 + 0x18)) {
                        local_11c = 0x3f800000;
                        uStack_118 = 0x3e4ccccd;
                        local_30 = 0x3e4ccccd3f800000;
                        local_114 = 0x3e4ccccd;
                        uStack_110 = 0x3f800000;
                      }
                      else {
                        local_174 = 0x3e4ccccd;
                        uStack_170 = 0x3f800000;
                        local_30 = 0x3f8000003e4ccccd;
                        local_16c = 0x3e4ccccd;
                        uStack_168 = 0x3f800000;
                      }
                      local_28 = 0x3f8000003e4ccccd;
                    }
                    goto LAB_004ca036;
                  }
LAB_004ca03f:
                  iVar10 = *(int *)(this + 0x160);
                  pfVar14 = local_344;
                  if (*(char *)(iVar10 + 0x800de4) != '\0') {
                    local_14c = 0x3f19999a;
                    uStack_148 = 0x3e800000;
                    local_30 = 0x3e8000003f19999a;
                    local_17c = local_350;
                    local_144 = 0x3f800000;
                    uStack_140 = 0x3f800000;
                    local_28 = 0x3f8000003f800000;
                    local_178 = local_35c;
                    iVar5 = operator_eq_2ints(&local_17c,iVar10 + 0x800ddc);
                    if ((char)iVar5 != '\0') {
                      local_164 = 0x3f800000;
                      uStack_160 = 0x3e800000;
                      local_30 = 0x3e8000003f800000;
                      local_15c = 0x3f800000;
                      uStack_158 = 0x3f800000;
                      local_28 = 0x3f8000003f800000;
                    }
                    fVar19 = *(float *)(*(int *)(this + 4) + 0xd4);
                    pfVar14 = local_344;
                    if (((local_348 - 100.0f <= fVar19) && (fVar19 < local_348 + 100.0f)) &&
                       ((fVar19 = *(float *)(*(int *)(this + 4) + 0xd8),
                        (float)local_358 - 20.0f <= fVar19 && (fVar19 < (float)local_358 + 10.0f)))) {
                      local_154 = local_350;
                      fStack_150 = fVar18;
                      *(ulonglong *)(iVar10 + 0x800dd4) = CONCAT44(fVar18,local_350);
                      local_12c = 0x3e4ccccd;
                      uStack_128 = 0x3f800000;
                      local_30 = 0x3f8000003e4ccccd;
                      local_124 = 0x3f800000;
                      uStack_120 = 0x3f800000;
                      local_28 = 0x3f8000003f800000;
                    }
                  }
                }
                u16string_assignCStr(local_2f8,L"resource1.dat");
                local_1d8 = 0;
                local_1d4 = 0;
                local_1d0 = 0;
                local_1cc = 0;
                local_248 = 0;
                local_244 = 0;
                local_240 = 0;
                local_23c = 0x3f800000;
                local_268 = 0x3f800000;
                local_264 = 0x3f800000;
                local_260 = 0x3f800000;
                local_25c = 0x3f800000;
                local_8._0_1_ = 5;
                AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_2f8,local_2b0,0,0x40000000,
                             local_348,local_358,0x41200000,0x40400000,&local_268,&local_248,
                             &local_1d8,1,0xbf800000,1);
                local_8._0_1_ = 4;
                std_string_FreeMember(local_2f8);
                u16string_assignCStr(local_2e0,L"resource1.dat");
                local_8 = CONCAT31(local_8._1_3_,6);
                local_228 = 0;
                local_224 = 0;
                local_220 = 0;
                local_21c = 0;
                local_208 = 0;
                local_204 = 0;
                local_200 = 0;
                local_1fc = 0;
                AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_2e0,local_2b0,0,0x40000000,
                             local_348,local_358,0x41200000,0,&local_30,&local_208,&local_228,1,
                             0xbf800000,1);
                std_string_FreeMember(local_2e0);
                std_string_FreeMember(local_2b0);
                local_8 = 0xffffffff;
                ctor_18((basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>
                         *)local_494);
                uVar13 = local_350;
                uVar21 = local_3c8;
              }
            }
          }
          local_368 = local_368 + 0x100;
          local_35c = (float)((int)local_35c + 1);
          iVar10 = local_384 + 0x20;
          uVar15 = local_360;
        } while ((int)local_35c < iVar10);
      }
      uVar13 = uVar13 + 1;
      pfVar14 = pfVar14 + 0x10;
      local_350 = uVar13;
      local_344 = pfVar14;
    } while ((int)uVar13 < (int)(uVar15 + 0x20));
  }
  local_374 = (int *)0x0;
  local_370 = 0;
  local_3c8 = uVar21;
  local_374 = (int *)std_Tree_allocHeadSentinel();
  local_8 = 7;
  pfVar14 = (float *)(local_360 - 0x20);
  local_398 = local_360 + 0x20;
  local_344 = pfVar14;
  if ((int)pfVar14 < local_398) {
    local_390 = local_384 - 0x20;
    uVar15 = (int)pfVar14 * 0x100 + 0x80;
    iVar10 = local_384 + 0x20;
    uVar13 = local_390;
    do {
      uVar12 = uVar13;
      local_360 = uVar13;
      if ((int)uVar13 < iVar10) {
        local_368 = uVar13 * 0x100 + 0x80;
        local_350 = uVar15;
        local_344 = pfVar14;
        do {
          local_360 = uVar13;
          iVar10 = hash_or_index_compute((void *)(*(int *)(this + 0x160) + 0x800d44),(uint)pfVar14,uVar13);
          if ((iVar10 != 0) && ((*(byte *)(iVar10 + 0x30) & 1) != 0)) {
            puVar6 = (uint *)FUN_006023b0((void *)(*(int *)(this + 0x160) + 0x800d44),
                                          (int)((int)pfVar14 + ((int)pfVar14 >> 0x1f & 7U)) >> 3,
                                          (int)(local_360 + ((int)local_360 >> 0x1f & 7U)) >> 3);
            pfVar14 = local_344;
            local_36c = puVar6;
            local_358 = puVar6;
            if ((puVar6 != (uint *)0x0) && ((puVar6[6] != 0 && (puVar6[6] != 10)))) {
              piVar7 = (int *)local_374[1];
              piVar11 = local_374;
              if (*(char *)((int)piVar7 + 0xd) == '\0') {
                do {
                  if ((uint *)piVar7[4] < puVar6) {
                    piVar8 = (int *)piVar7[2];
                  }
                  else {
                    piVar8 = (int *)*piVar7;
                    piVar11 = piVar7;
                  }
                  piVar7 = piVar8;
                } while (*(char *)((int)piVar8 + 0xd) == '\0');
                if ((piVar11 == local_374) || (puVar6 < (uint *)piVar11[4])) goto LAB_004ca59b;
                local_394 = piVar11;
                ppiVar9 = &local_394;
              }
              else {
LAB_004ca59b:
                local_38c = local_374;
                ppiVar9 = &local_38c;
              }
              if (*ppiVar9 == local_374) {
                local_3b4 = ((int)local_368 >> 0x1f) << 0x10 | local_368 >> 0x10;
                local_3b8 = local_368 << 0x10;
                local_39c = ((int)uVar15 >> 0x1f) << 0x10 | uVar15 >> 0x10;
                local_3a0 = uVar15 << 0x10;
                fVar17 = GameController_entityDistanceSq(puVar6,&local_3a0,&local_3b8);
                local_34c = (float)fVar17;
                pfVar14 = local_344;
                if (0.0f < local_34c) {
                  RBTree_LowerBoundInsertUint(&local_374,local_3e4,'\0',(uint *)&local_36c,(uint)DAT_0076b248);
                  iVar10 = *(int *)(this + 0x160);
                  iVar5 = *(int *)(iVar10 + 0x8006d0);
                  uVar13 = __alldiv(puVar6[2],puVar6[3],0x10000,0);
                  pfVar14 = (float *)__alldiv(*local_358,local_358[1],0x10000,0);
                  terrain_generateColumnColor((void *)(iVar10 + 0x2e4),pfVar14,uVar13,0,uVar3);
                  local_34c = (float)extraout_ST0_00;
                  local_378 = local_34c * 65536.0f;
                  uVar21 = ftol2();
                  puVar6 = (uint *)(iVar5 + 0x20);
                  local_3c0 = (uint)uVar21 - *puVar6;
                  iStack_3bc = ((int)((ulonglong)uVar21 >> 0x20) - *(int *)(iVar5 + 0x24)) -
                               (uint)((uint)uVar21 < *puVar6);
                  local_34c = (float)CONCAT44(iStack_3bc,local_3c0);
                  local_354 = *(float *)(local_364 + 0x160);
                  local_348 = local_34c * 1.5258789e-05f;
                  iVar10 = *(int *)((int)local_354 + 0x8006d0);
                  local_318 = *(float *)((int)local_354 + 0x1000e50);
                  local_380 = (char *)(local_318 * 65536.0f);
                  uVar13 = local_358[2];
                  uVar15 = *(uint *)(iVar10 + 0x18);
                  uVar16 = uVar13 - *(uint *)(iVar10 + 0x18);
                  uVar12 = local_358[3];
                  iVar5 = *(int *)(iVar10 + 0x1c);
                  uVar21 = ftol2();
                  local_3a8 = uVar16 - (uint)uVar21;
                  iStack_3a4 = (((uVar12 - iVar5) - (uint)(uVar13 < uVar15)) -
                               (int)((ulonglong)uVar21 >> 0x20)) - (uint)(uVar16 < (uint)uVar21);
                  local_34c = (float)CONCAT44(iStack_3a4,local_3a8);
                  local_35c = local_34c * 1.5258789e-05f;
                  local_328 = *(float *)((int)local_354 + 0x1000e4c);
                  uVar13 = *local_36c;
                  local_37c = local_328 * 65536.0f;
                  uVar15 = *(uint *)(iVar10 + 0x10);
                  uVar16 = uVar13 - *(uint *)(iVar10 + 0x10);
                  uVar12 = local_36c[1];
                  iVar10 = *(int *)(iVar10 + 0x14);
                  uVar21 = ftol2();
                  this = local_364;
                  puVar6 = local_36c;
                  local_3b0 = uVar16 - (uint)uVar21;
                  iStack_3ac = (((uVar12 - iVar10) - (uint)(uVar13 < uVar15)) -
                               (int)((ulonglong)uVar21 >> 0x20)) - (uint)(uVar16 < (uint)uVar21);
                  fVar18 = (float)CONCAT44(iStack_3ac,local_3b0) * 1.5258789e-05f;
                  local_34c = *(float *)((int)local_354 + 0x800da4) * local_35c +
                              fVar18 * *(float *)((int)local_354 + 0x800d94) +
                              *(float *)((int)local_354 + 0x800db4) * local_348 +
                              *(float *)((int)local_354 + 0x800dc4);
                  local_10c = *(float *)((int)local_354 + 0x800d98) * local_35c +
                              fVar18 * *(float *)((int)local_354 + 0x800d88) +
                              *(float *)((int)local_354 + 0x800da8) * local_348 +
                              *(float *)((int)local_354 + 0x800db8);
                  local_104 = *(float *)((int)local_354 + 0x800da0) * local_35c +
                              fVar18 * *(float *)((int)local_354 + 0x800d90) +
                              *(float *)((int)local_354 + 0x800db0) * local_348 +
                              *(float *)((int)local_354 + 0x800dc0);
                  fStack_108 = *(float *)((int)local_354 + 0x800d9c) * local_35c +
                               fVar18 * *(float *)((int)local_354 + 0x800d8c) +
                               *(float *)((int)local_354 + 0x800dac) * local_348 +
                               *(float *)((int)local_354 + 0x800dbc);
                  local_4c = 1.0f / local_34c;
                  fVar18 = local_4c * local_10c;
                  fVar19 = local_4c * fStack_108;
                  local_4c = local_4c * local_104;
                  local_54 = CONCAT44(fVar19,fVar18);
                  local_3c = local_54;
                  pfVar14 = local_344;
                  uVar15 = local_350;
                  local_34 = local_4c;
                  if (0.0f < local_4c) {
                    local_c4 = fVar19 * *(float *)((int)local_354 + 0x800d58) +
                               fVar18 * *(float *)((int)local_354 + 0x800d48) +
                               local_4c * *(float *)((int)local_354 + 0x800d68) +
                               *(float *)((int)local_354 + 0x800d78);
                    fStack_c0 = fVar19 * *(float *)((int)local_354 + 0x800d5c) +
                                fVar18 * *(float *)((int)local_354 + 0x800d4c) +
                                local_4c * *(float *)((int)local_354 + 0x800d6c) +
                                *(float *)((int)local_354 + 0x800d7c);
                    local_64 = 1.0f / (fVar19 * *(float *)((int)local_354 + 0x800d64) +
                                      fVar18 * *(float *)((int)local_354 + 0x800d54) +
                                      local_4c * *(float *)((int)local_354 + 0x800d74) +
                                     *(float *)((int)local_354 + 0x800d84));
                    local_bc = fVar19 * *(float *)((int)local_354 + 0x800d60) +
                               fVar18 * *(float *)((int)local_354 + 0x800d50) +
                               local_4c * *(float *)((int)local_354 + 0x800d70) +
                               *(float *)((int)local_354 + 0x800d80);
                    fVar18 = local_64 * local_c4;
                    fVar19 = local_64 * fStack_c0;
                    local_64 = local_64 * local_bc;
                    local_6c = CONCAT44(fVar19,fVar18);
                    local_3c = local_6c;
                    local_34 = local_64;
                    if ((((-1.0f <= fVar18) && (fVar18 <= 1.0f)) && (-1.0f <= fVar19)) &&
                       (fVar19 <= 1.0f)) {
                      iVar10 = *(int *)(*(int *)(local_364 + 4) + 0x10c);
                      iVar5 = *(int *)(*(int *)(local_364 + 4) + 0x110);
                      local_d0 = (float)iVar10;
                      fStack_cc = (float)-iVar5;
                      local_c8 = 0x3f800000;
                      local_94 = 0x3f000000;
                      local_e8 = (float)iVar10;
                      fStack_e4 = (float)iVar5;
                      _local_9c = CONCAT44(fStack_cc * 0.5f,local_d0 * 0.5f);
                      local_e0 = 0;
                      local_35c = fVar18 * local_d0 * 0.5f + local_e8 * 0.5f;
                      fVar18 = fVar19 * fStack_cc * 0.5f + fStack_e4 * 0.5f;
                      local_70 = 0;
                      iVar10 = (int)local_354 + 0x2e4;
                      this_00 = (void *)((int)local_354 + 0x314);
                      _local_78 = CONCAT44(fStack_e4 * 0.5f,local_e8 * 0.5f);
                      local_3c = CONCAT44(fVar18,local_35c);
                      local_354 = fVar18;
                      GameController_format_region_singular(this_00,local_298,iVar10,(int)local_36c);
                      local_ac = 0x3f8000003f800000;
                      local_a4 = 0x3f8000003f800000;
                      local_8._0_1_ = 8;
                      if ((local_358[6] != 1) && (local_358[6] != 10)) {
                        iVar10 = *(int *)(*(int *)(this + 0x160) + 0x8006d0);
                        curve_level05((float)(int)puVar6[9]);
                        local_36c = (uint *)(float)extraout_ST0_01;
                        curve_level05((float)*(int *)(iVar10 + 400));
                        local_34c = (float)extraout_ST0_02;
                        if (local_34c - 0.1f < (float)local_36c) {
                          iVar10 = *(int *)(*(int *)(this + 0x160) + 0x8006d0);
                          curve_level05((float)(int)puVar6[9]);
                          local_36c = (uint *)(float)extraout_ST0_03;
                          curve_level05((float)*(int *)(iVar10 + 400));
                          local_34c = (float)extraout_ST0_04;
                          if (local_34c + 0.1f < (float)local_36c) {
                            local_1a4 = 0x3f800000;
                            uStack_1a0 = 0x3e4ccccd;
                            local_ac = 0x3e4ccccd3f800000;
                            local_19c = 0x3e4ccccd;
                            uStack_198 = 0x3f800000;
                            local_a4 = 0x3f8000003e4ccccd;
                          }
                          else {
                            local_13c = 0;
                            uStack_138 = 0x3f800000;
                            local_ac = 0x3f80000000000000;
                            local_134 = 0x3f800000;
                            uStack_130 = 0x3f800000;
                            local_a4 = 0x3f8000003f800000;
                          }
                        }
                      }
                      u16string_assignCStr(local_310,L"resource1.dat");
                      local_1e8 = 0;
                      local_1e4 = 0;
                      local_1e0 = 0;
                      local_1dc = 0;
                      local_1f8 = 0;
                      local_1f4 = 0;
                      local_1f0 = 0;
                      local_1ec = 0x3f800000;
                      local_218 = 0x3f800000;
                      local_214 = 0x3f800000;
                      local_210 = 0x3f800000;
                      local_20c = 0x3f800000;
                      local_8._0_1_ = 9;
                      AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_310,local_298,0,
                                   0x40000000,local_35c,local_354,0x41400000,0x40400000,&local_218,
                                   &local_1f8,&local_1e8,1,0xbf800000,1);
                      local_8._0_1_ = 8;
                      std_string_FreeMember(local_310);
                      u16string_assignCStr(local_2c8,L"resource1.dat");
                      local_8._0_1_ = 10;
                      local_238 = 0;
                      local_234 = 0;
                      local_230 = 0;
                      local_22c = 0;
                      local_258 = 0;
                      local_254 = 0;
                      local_250 = 0;
                      local_24c = 0;
                      AdaptionWidget_draw_text_locked(*(void **)(*(int *)(this + 4) + 0x34),local_2c8,local_298,0,
                                   0x40000000,local_35c,local_354,0x41400000,0,&local_ac,&local_258,
                                   &local_238,1,0xbf800000,1);
                      std_string_FreeMember(local_2c8);
                      local_8 = CONCAT31(local_8._1_3_,7);
                      std_string_FreeMember(local_298);
                      pfVar14 = local_344;
                      uVar15 = local_350;
                    }
                  }
                }
              }
            }
          }
          local_368 = local_368 + 0x100;
          uVar13 = local_360 + 1;
          iVar10 = local_384 + 0x20;
          uVar12 = local_390;
          local_360 = uVar13;
        } while ((int)uVar13 < iVar10);
      }
      pfVar14 = (float *)((int)pfVar14 + 1);
      uVar15 = uVar15 + 0x100;
      uVar13 = uVar12;
      local_350 = uVar15;
      local_344 = pfVar14;
    } while ((int)pfVar14 < local_398);
  }
  leave_critical_section_b((void *)(*(int *)(this + 0x160) + 0x800d44));
  local_8 = 0xffffffff;
  std_Tree_eraseRange(&local_374,&local_3d4,(int *)*local_374,local_374);
  operator_delete(local_374);
}




/* [AUDIT] proposed: EntityState_serializeToBuffer  (confidence: med)
 * purpose: Master: serialize changed entity fields into a chunk list then flatten to output buffer
 * vars: param_2,param_3=cur/base;param_4=mask
 */
/* Global::EntityState_serializeToBuffer @ 004cdaa0 */

void EntityState_serializeToBuffer(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  size_t _Size;
  void *_Src;
  uint uVar1;
  int *piVar2;
  undefined8 local_24;
  int *local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8568;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_18 = 0;
  local_1c = (int *)rbtree_allocNode_10(0,0);
  local_8 = 0;
  local_24 = 0;
  local_14 = 0;
  net_Connection_write_delta_vec6i(&local_1c,&local_24,&local_14,param_2,param_3,param_4,uVar1);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x18,param_3 + 0x18,param_4);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x24,param_3 + 0x24,param_4);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x30,param_3 + 0x30,param_4);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x3c,param_3 + 0x3c,param_4);
  net_Connection_write_delta_f32(&local_1c,&local_24,&local_14,param_2 + 0x48,param_3 + 0x48,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x4c,param_3 + 0x4c,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x50,param_3 + 0x50,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x54,param_3 + 0x54,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x58,param_3 + 0x58,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x5c,param_3 + 0x5c,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x60,param_3 + 0x60,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 100,param_3 + 100,param_4);
  net_Connection_write_delta_struct_ac(&local_1c,&local_24,&local_14,param_2 + 0x68,param_3 + 0x68,param_4);
  net_Connection_write_delta_i16(&local_1c,&local_24,&local_14,param_2 + 0x114,param_3 + 0x114,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x118,param_3 + 0x118,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x11c,param_3 + 0x11c,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x120,param_3 + 0x120,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x124,param_3 + 0x124,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x128,param_3 + 0x128,param_4);
  net_Connection_write_delta_f32(&local_1c,&local_24,&local_14,param_2 + 300,param_3 + 300,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x130,param_3 + 0x130,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x131,param_3 + 0x131,param_4);
  net_Connection_write_delta_f32(&local_1c,&local_24,&local_14,param_2 + 0x134,param_3 + 0x134,param_4);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x138,param_3 + 0x138,param_4);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x144,param_3 + 0x144,param_4);
  net_Connection_write_delta_vec3f(&local_1c,&local_24,&local_14,param_2 + 0x150,param_3 + 0x150,param_4);
  net_Connection_write_delta_f32(&local_1c,&local_24,&local_14,param_2 + 0x15c,param_3 + 0x15c,param_4);
  net_Connection_write_delta_f32(&local_1c,&local_24,&local_14,param_2 + 0x160,param_3 + 0x160,param_4);
  net_Connection_write_delta_f32(&local_1c,&local_24,&local_14,param_2 + 0x164,param_3 + 0x164,param_4);
  net_Connection_write_delta_vec5f(&local_1c,&local_24,&local_14,param_2 + 0x168,param_3 + 0x168,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x17c,param_3 + 0x17c,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x17d,param_3 + 0x17d,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x180,param_3 + 0x180,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x184,param_3 + 0x184,param_4);
  net_Connection_write_delta_i64(&local_1c,&local_24,&local_14,param_2 + 0x188,param_3 + 0x188,param_4);
  net_Connection_write_delta_i64(&local_1c,&local_24,&local_14,param_2 + 400,param_3 + 400,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x198,param_3 + 0x198,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x19c,param_3 + 0x19c,param_4);
  net_Connection_write_delta_vec3i(&local_1c,&local_24,&local_14,param_2 + 0x1a0,param_3 + 0x1a0,param_4);
  net_Connection_write_delta_vec6i(&local_1c,&local_24,&local_14,param_2 + 0x1b0,param_3 + 0x1b0,param_4);
  net_Connection_write_delta_vec3i(&local_1c,&local_24,&local_14,param_2 + 0x1cc,param_3 + 0x1cc,param_4);
  net_Connection_write_delta_i8(&local_1c,&local_24,&local_14,param_2 + 0x1c8,param_3 + 0x1c8,param_4);
  net_Connection_write_delta_creature(&local_1c,(int *)&local_1c,(uint *)&local_24,&local_14,(void *)(param_2 + 0x1d8),
               (char *)(param_3 + 0x1d8),(char)param_4);
  net_Connection_write_delta_struct_e38(&local_1c,&local_24,&local_14,param_2 + 0x2f0,param_3 + 0x2f0,param_4);
  std_list_push_serializeField_string(&local_1c,&local_24,&local_14,param_2 + 0x1158,param_3 + 0x1158,param_4);
  std_list_push_serializeField_0x2C(&local_1c,&local_24,&local_14,param_2 + 0x1128,param_3 + 0x1128,param_4);
  net_Connection_write_delta_i32(&local_1c,&local_24,&local_14,param_2 + 0x1154,param_3 + 0x1154,param_4);
  Vector_Resize(param_1,(param_1[1] - *param_1) + 8);
  *(undefined8 *)(*param_1 + param_1[3]) = local_24;
  param_1[3] = param_1[3] + 8;
  piVar2 = (int *)*local_1c;
  if (piVar2 != local_1c) {
    do {
      _Size = piVar2[3];
      _Src = (void *)piVar2[2];
      Vector_Resize(param_1,(param_1[1] - *param_1) + _Size);
      memcpy((void *)(*param_1 + param_1[3]),_Src,_Size);
      param_1[3] = param_1[3] + _Size;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != local_1c);
  }
  piVar2 = (int *)*local_1c;
  *local_1c = (int)local_1c;
  local_1c[1] = (int)local_1c;
  if (piVar2 != local_1c) {
    operator_delete(piVar2);
  }
  operator_delete(local_1c);
}




/* [AUDIT] proposed: format_object_singular_name  (confidence: med)
 * purpose: Formats singular localized name for creature/object from record ('singular'); handles name-vs-generic
 * vars: param_3=record; +4 name ptr; NameGen_generateRegionName fallback
 */
/* Global::format_object_singular_name @ 004e5a20 */

void __thiscall
format_object_singular_name(void *this,void *param_1,void *param_2,char *item,uint param_4,int param_5)

{
  void *this_00;
  undefined4 *puVar1;
  uint uVar2;
  void **nameBuf;
  ushort local_84 [2];
  int local_80;
  uint local_7c;
  void *local_78;
  void *local_74 [5];
  uint local_60;
  void *local_5c [4];
  undefined4 local_4c;
  uint local_48;
  void *local_44 [4];
  int local_34;
  uint local_30;
  undefined4 local_2c;
  int local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9dc8;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_7c = param_4;
  local_80 = param_5;
  local_78 = param_2;
  Terrain_sampleBlockAt_fwd(param_2,local_44,item);
  local_8._0_1_ = 0;
  local_8._1_3_ = 0;
  if (local_34 == 0) {
    u16string_assignCStr(param_1,(short *)&PTR_006fccac);
  }
  else {
    u16string_assignCStr(local_5c,L"singular");
    nameBuf = local_5c;
    local_8._0_1_ = 1;
    map_insert_string_key2((void *)((int)this + 4),local_44);
    puVar1 = (undefined4 *)rbtree_eraseByStringKey(this_00,nameBuf);
    local_2c = (void *)((uint)local_2c._2_2_ << 0x10);
    local_18 = 7;
    local_1c = 0;
    u16string_replaceRange(&local_2c,puVar1,0,0xffffffff);
    local_8._0_1_ = 3;
    if (7 < local_48) {
      operator_delete(local_5c[0]);
    }
    local_48 = 7;
    local_4c = 0;
    local_5c[0] = (void *)((uint)local_5c[0] & 0xffff0000);
    if (local_1c == 0) {
      u16string_assignCStr(param_1,(short *)&PTR_006fccac);
    }
    else {
      local_84[0] = 0x40;
      local_84[1] = 0;
      uVar2 = std_wstring_findSubstr(&local_2c,local_84,0,1);
      if (uVar2 != 0xffffffff) {
        if ((*(int *)(item + 4) == 0) || (*item == '\0')) {
          puVar1 = (undefined4 *)NameGen_generateRegionName(local_78,(undefined2 *)local_74,local_7c,local_80);
          local_8._0_1_ = 5;
          std_wstring_replace(&local_2c,uVar2,1,puVar1,0,0xffffffff);
          if (7 < local_60) {
            operator_delete(local_74[0]);
          }
        }
        else {
          puVar1 = (undefined4 *)NameGen_initFirstNameTables(local_74,*(int *)(item + 4),0xffffffff);
          local_8._0_1_ = 4;
          std_wstring_replace(&local_2c,uVar2,1,puVar1,0,0xffffffff);
          std_string_FreeMember(local_74);
        }
      }
      u16string_moveConstruct(param_1,&local_2c);
    }
    if (7 < local_18) {
      operator_delete(local_2c);
    }
    local_2c = (void *)((uint)local_2c & 0xffff0000);
    local_1c = 0;
    local_18 = 7;
  }
  if (7 < local_30) {
    operator_delete(local_44[0]);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: Pair_CopyFromRefs  (confidence: high)
 * purpose: Game: copies two dword values dereferenced from param_1/param_2 into a 2-field pair at in_ECX
 * vars: in_ECX=pair out
 */
/* Global::Pair_CopyFromRefs @ 0058d6f0 */

void * __thiscall Pair_CopyFromRefs(void *this,undefined4 *srcA,undefined4 *srcB)

{
  *(undefined4 *)this = *srcA;
  *(undefined4 *)((int)this + 4) = *srcB;
  return this;
}




/* [AUDIT] proposed: Identity_ReturnArg  (confidence: high)
 * purpose: Game: identity accessor returning its argument unchanged
 * vars: -
 */
/* Global::Identity_ReturnArg @ 0058e9e0 */

undefined4 Identity_ReturnArg(undefined4 param_1)

{
  return param_1;
}




/* cube::World::ctor_1 @ 0058eb00 */

undefined8 __thiscall cube::World::ctor_1(World *this,undefined4 world,World param_3)

{
  World *pWVar1;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *this_00;
  World *pWVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  void *this_01;
  void *this_02;
  void *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  void *this_08;
  void *this_09;
  void *this_10;
  void *this_11;
  void *this_12;
  void *this_13;
  void *this_14;
  void *this_15;
  void *this_16;
  void *this_17;
  void *this_18;
  void *this_19;
  void *this_20;
  void *this_21;
  void *this_22;
  void *this_23;
  void *this_24;
  void *this_25;
  void *this_26;
  void *this_27;
  void *this_28;
  void *this_29;
  void *this_30;
  void *this_31;
  void *this_32;
  void *this_33;
  void *this_34;
  void *this_35;
  void *this_36;
  void *this_37;
  void *this_38;
  void *this_39;
  void *this_40;
  void *this_41;
  void *this_42;
  void *this_43;
  void *this_44;
  void *this_45;
  void *this_46;
  void *this_47;
  void *this_48;
  void *this_49;
  void *this_50;
  void *this_51;
  void *this_52;
  void *this_53;
  void *this_54;
  void *this_55;
  void *this_56;
  void *this_57;
  void *this_58;
  void *this_59;
  void *this_60;
  void *this_61;
  void *this_62;
  void *this_63;
  void *this_64;
  void *this_65;
  void *this_66;
  void *this_67;
  void *this_68;
  void *this_69;
  void *this_70;
  void *this_71;
  void *this_72;
  void *this_73;
  void *this_74;
  void *this_75;
  void *this_76;
  void *this_77;
  void *this_78;
  void *this_79;
  void *this_80;
  void *this_81;
  void *this_82;
  void *this_83;
  void *this_84;
  void *this_85;
  void *this_86;
  void *this_87;
  void *this_88;
  void *this_89;
  void *this_90;
  void *this_91;
  void *this_92;
  void *this_93;
  void *this_94;
  void *this_95;
  void *this_96;
  void *this_97;
  void *this_98;
  void *this_99;
  void *this_x00100;
  void *this_x00101;
  void *this_x00102;
  void *this_x00103;
  void *this_x00104;
  void *this_x00105;
  void *this_x00106;
  void *this_x00107;
  void *this_x00108;
  void *this_x00109;
  void *this_x00110;
  void *this_x00111;
  void *this_x00112;
  void *this_x00113;
  void *this_x00114;
  void *this_x00115;
  void *this_x00116;
  void *this_x00117;
  void *this_x00118;
  void *this_x00119;
  void *this_x00120;
  void *this_x00121;
  void *this_x00122;
  void *this_x00123;
  void *this_x00124;
  void *this_x00125;
  void *this_x00126;
  void *this_x00127;
  void *this_x00128;
  void *this_x00129;
  void *this_x00130;
  void *this_x00131;
  void *this_x00132;
  void *this_x00133;
  void *this_x00134;
  void *this_x00135;
  void *this_x00136;
  void *this_x00137;
  void *this_x00138;
  void *this_x00139;
  void *this_x00140;
  void *this_x00141;
  void *this_x00142;
  void *this_x00143;
  void *this_x00144;
  void *this_x00145;
  void *this_x00146;
  void *this_x00147;
  void *this_x00148;
  void *this_x00149;
  void *this_x00150;
  void *this_x00151;
  void *this_x00152;
  void *this_x00153;
  void *this_x00154;
  void *this_x00155;
  void *this_x00156;
  void *this_x00157;
  void *this_x00158;
  void *this_x00159;
  void *this_x00160;
  void *this_x00161;
  void *this_x00162;
  void *this_x00163;
  void *this_x00164;
  void *this_x00165;
  void *this_x00166;
  void *this_x00167;
  void *this_x00168;
  void *this_x00169;
  void *this_x00170;
  void *this_x00171;
  void *this_x00172;
  void *this_x00173;
  void *this_x00174;
  void *this_x00175;
  void *this_x00176;
  void *this_x00177;
  void *this_x00178;
  void *this_x00179;
  void *this_x00180;
  void *this_x00181;
  void *this_x00182;
  void *this_x00183;
  void *this_x00184;
  void *this_x00185;
  void *this_x00186;
  void *this_x00187;
  void *this_x00188;
  void *this_x00189;
  void *this_x00190;
  void *this_x00191;
  void *this_x00192;
  void *this_x00193;
  void *this_x00194;
  void *this_x00195;
  void *this_x00196;
  void *this_x00197;
  void *this_x00198;
  void *this_x00199;
  void *this_x00200;
  void *this_x00201;
  void *this_x00202;
  void *this_x00203;
  void *this_x00204;
  void *this_x00205;
  void *this_x00206;
  void *this_x00207;
  void *this_x00208;
  void *this_x00209;
  void *this_x00210;
  void *this_x00211;
  void *this_x00212;
  void *this_x00213;
  void *this_x00214;
  int *piVar6;
  void *this_x00215;
  void *this_x00216;
  void *this_x00217;
  void *this_x00218;
  void *this_x00219;
  void *this_x00220;
  void *this_x00221;
  void *this_x00222;
  void *this_x00223;
  void *this_x00224;
  void *this_x00225;
  void *this_x00226;
  void *this_x00227;
  void *this_x00228;
  void *this_x00229;
  void *this_x00230;
  void *this_x00231;
  void *this_x00232;
  void *this_x00233;
  void *this_x00234;
  void *this_x00235;
  void *this_x00236;
  void *this_x00237;
  void *this_x00238;
  void *this_x00239;
  void *this_x00240;
  void *this_x00241;
  void *this_x00242;
  void *this_x00243;
  void *this_x00244;
  void *this_x00245;
  void *this_x00246;
  void *this_x00247;
  void *this_x00248;
  void *this_x00249;
  void *this_x00250;
  void *this_x00251;
  void *this_x00252;
  void *this_x00253;
  void *this_x00254;
  void *this_x00255;
  void *this_x00256;
  void *this_x00257;
  void *this_x00258;
  void *this_x00259;
  void *this_x00260;
  void *this_x00261;
  void *this_x00262;
  void *this_x00263;
  void *this_x00264;
  void *this_x00265;
  void *this_x00266;
  void *this_x00267;
  void *this_x00268;
  void *this_x00269;
  void *this_x00270;
  void *this_x00271;
  void *this_x00272;
  void *this_x00273;
  void *this_x00274;
  void *this_x00275;
  void *this_x00276;
  void *this_x00277;
  void *this_x00278;
  void *this_x00279;
  void *this_x00280;
  void *this_x00281;
  void *this_x00282;
  void *this_x00283;
  void *this_x00284;
  void *this_x00285;
  void *this_x00286;
  void *this_x00287;
  void *this_x00288;
  void *this_x00289;
  void *this_x00290;
  void *this_x00291;
  void *this_x00292;
  void *this_x00293;
  void *this_x00294;
  void *this_x00295;
  void *this_x00296;
  void *this_x00297;
  void *this_x00298;
  void *this_x00299;
  void *this_x00300;
  void *this_x00301;
  void *this_x00302;
  void *this_x00303;
  void *this_x00304;
  void *this_x00305;
  void *this_x00306;
  void *this_x00307;
  void *this_x00308;
  void *this_x00309;
  void *this_x00310;
  void *this_x00311;
  void *this_x00312;
  void *this_x00313;
  void *this_x00314;
  void *this_x00315;
  void *this_x00316;
  void *this_x00317;
  void *this_x00318;
  void *this_x00319;
  void *this_x00320;
  void *this_x00321;
  void *this_x00322;
  void *this_x00323;
  void *this_x00324;
  void *this_x00325;
  void *this_x00326;
  void *this_x00327;
  void *this_x00328;
  void *this_x00329;
  void *this_x00330;
  void *this_x00331;
  void *this_x00332;
  void *this_x00333;
  void *this_x00334;
  void *this_x00335;
  void *this_x00336;
  void *this_x00337;
  void *this_x00338;
  void *this_x00339;
  void *this_x00340;
  void *this_x00341;
  void *this_x00342;
  void *this_x00343;
  void *this_x00344;
  void *this_x00345;
  void *this_x00346;
  void *this_x00347;
  void *this_x00348;
  void *this_x00349;
  void *this_x00350;
  void *this_x00351;
  void *this_x00352;
  void *this_x00353;
  void *this_x00354;
  void *this_x00355;
  void *this_x00356;
  void *this_x00357;
  void *this_x00358;
  void *this_x00359;
  void *this_x00360;
  void *this_x00361;
  void *this_x00362;
  void *this_x00363;
  void *this_x00364;
  void *this_x00365;
  void *this_x00366;
  void *this_x00367;
  void *this_x00368;
  void *this_x00369;
  void *this_x00370;
  void *this_x00371;
  void *this_x00372;
  void *this_x00373;
  void *this_x00374;
  void *this_x00375;
  void *this_x00376;
  void *this_x00377;
  void *this_x00378;
  void *this_x00379;
  void *this_x00380;
  void *this_x00381;
  void *this_x00382;
  void *this_x00383;
  void *this_x00384;
  void *this_x00385;
  void *this_x00386;
  void *this_x00387;
  void *this_x00388;
  void *this_x00389;
  void *this_x00390;
  void *this_x00391;
  void *this_x00392;
  void *this_x00393;
  void *this_x00394;
  void *this_x00395;
  void *this_x00396;
  void *this_x00397;
  void *this_x00398;
  void *this_x00399;
  void *this_x00400;
  void *this_x00401;
  void *this_x00402;
  void *this_x00403;
  void *this_x00404;
  void *this_x00405;
  void *this_x00406;
  void *this_x00407;
  void *this_x00408;
  void *this_x00409;
  void *this_x00410;
  void *this_x00411;
  void *this_x00412;
  void *this_x00413;
  void *this_x00414;
  undefined4 *puVar7;
  undefined4 *puVar8;
  void *this_x00415;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *pbVar9;
  uint uVar10;
  int iVar11;
  World *pWVar12;
  World *pWVar13;
  int iVar14;
  float extraout_ST0;
  undefined8 uVar15;
  wchar_t *pwVar16;
  undefined4 uVar17;
  short *psVar18;
  uint uVar19;
  undefined1 local_138 [8];
  undefined1 local_130 [8];
  undefined1 local_128 [8];
  undefined1 local_120 [8];
  undefined1 local_118 [8];
  undefined1 local_110 [8];
  undefined1 local_108 [8];
  undefined1 local_100 [8];
  undefined1 local_f8 [8];
  undefined1 local_f0 [8];
  int local_e8 [2];
  int local_e0 [2];
  World *local_d8;
  int local_d4 [2];
  int local_cc [2];
  int local_c4 [2];
  int local_bc [2];
  int local_b4 [2];
  int local_ac [2];
  int local_a4 [2];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int local_88;
  World *local_84;
  World *local_80;
  World *local_7c;
  World *local_78;
  World *local_74;
  World *local_70;
  World *local_6c;
  undefined4 local_68;
  int local_64;
  undefined4 local_60;
  World *local_5c;
  World *local_58;
  World *local_54;
  int local_50 [2];
  World *local_48;
  undefined4 local_44;
  World *local_40;
  int local_3c;
  int local_38;
  int local_34;
  World *local_30;
  void *local_2c [3];
  undefined1 local_20 [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1930;
  local_10 = ExceptionList;
  uVar4 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_68 = world;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_d8 = this;
  local_6c = this;
  local_14 = uVar4;
  uVar5 = RBTree_allocSentinelNode();
  *(undefined4 *)(this + 4) = uVar5;
  local_8 = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  uVar5 = RBTree_allocSentinelNode();
  *(undefined4 *)(this + 0xc) = uVar5;
  local_8._0_1_ = 1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  uVar5 = list_buyNode_78(0,0);
  *(undefined4 *)(this + 0x14) = uVar5;
  local_8._0_1_ = 2;
  SpriteManager::ctor_0((SpriteManager *)(this + 0x1c),world);
  local_8._0_1_ = 3;
  cube::Speech::ctor_1
            ((basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)
             (this + 0x30));
  local_70 = this + 0x88;
  *(undefined4 *)(this + 0x84) = 0;
  *(undefined4 *)local_70 = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xa8) = 0xf;
  *(undefined4 *)(this + 0xa4) = 0;
  this[0x94] = (World)0x0;
  local_8._0_1_ = 6;
  Database::ctor_1((Database *)(this + 0xac));
  this[0xb4] = param_3;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0x8000bc) = 0;
  pWVar12 = this + 0x800104;
  local_8._0_1_ = 7;
  *(undefined4 *)pWVar12 = 0;
  *(undefined4 *)(this + 0x800108) = 0;
  local_40 = pWVar12;
  uVar5 = std_list_alloc_sentinel_0x2c();
  pWVar1 = local_6c;
  *(undefined4 *)pWVar12 = uVar5;
  local_8._0_1_ = 8;
  local_7c = local_6c + 0x80010c;
  *(undefined4 *)local_7c = 0;
  *(undefined4 *)(local_6c + 0x800110) = 0;
  uVar5 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)(pWVar1 + 0x80010c) = uVar5;
  local_5c = pWVar1 + 0x800114;
  local_8._0_1_ = 9;
  *(undefined4 *)local_5c = 0;
  *(undefined4 *)(pWVar1 + 0x800118) = 0;
  uVar5 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)(pWVar1 + 0x800114) = uVar5;
  local_58 = pWVar1 + 0x80011c;
  local_8._0_1_ = 10;
  *(undefined4 *)local_58 = 0;
  *(undefined4 *)(pWVar1 + 0x800120) = 0;
  uVar5 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)(pWVar1 + 0x80011c) = uVar5;
  pWVar13 = pWVar1 + 0x800124;
  local_8._0_1_ = 0xb;
  *(undefined4 *)pWVar13 = 0;
  *(undefined4 *)(pWVar1 + 0x800128) = 0;
  local_84 = pWVar13;
  uVar5 = Map_AllocSentinelNode();
  *(undefined4 *)pWVar13 = uVar5;
  local_80 = local_6c + 0x80012c;
  local_8._0_1_ = 0xc;
  *(undefined4 *)local_80 = 0;
  *(undefined4 *)(local_6c + 0x800130) = 0;
  uVar5 = Map_AllocSentinelNode();
  *(undefined4 *)local_80 = uVar5;
  local_48 = local_6c + 0x800134;
  local_8._0_1_ = 0xd;
  *(undefined4 *)local_48 = 0;
  *(undefined4 *)(local_6c + 0x800138) = 0;
  uVar5 = Map_AllocSentinelNode();
  *(undefined4 *)local_48 = uVar5;
  local_78 = local_6c + 0x80013c;
  local_8._0_1_ = 0xe;
  *(undefined4 *)local_78 = 0;
  *(undefined4 *)(local_6c + 0x800140) = 0;
  uVar5 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)local_78 = uVar5;
  local_74 = local_6c + 0x800144;
  local_8._0_1_ = 0xf;
  *(undefined4 *)local_74 = 0;
  *(undefined4 *)(local_6c + 0x800148) = 0;
  uVar5 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)local_74 = uVar5;
  local_54 = local_6c + 0x80014c;
  local_8._0_1_ = 0x10;
  *(undefined4 *)local_54 = 0;
  *(undefined4 *)(local_6c + 0x800150) = 0;
  uVar5 = Map_AllocSentinelNode();
  *(undefined4 *)local_54 = uVar5;
  local_30 = local_6c + 0x800154;
  local_8._0_1_ = 0x11;
  *(undefined4 *)local_30 = 0;
  *(undefined4 *)(local_6c + 0x800158) = 0;
  uVar5 = rbtree_allocHead24();
  *(undefined4 *)local_30 = uVar5;
  local_8._0_1_ = 0x12;
  *(undefined4 *)(local_6c + 0x80015c) = 43200000;
  *(undefined4 *)(local_6c + 0x800160) = 0;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,&DAT_006fc918,0);
  local_8._0_1_ = 0x13;
  std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_15
            ((basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)local_6c,0x7b,
             (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)local_2c);
  local_8 = CONCAT31(local_8._1_3_,0x12);
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_30 = (World *)0x0;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_01,L"ElfMale",7);
  local_30 = (World *)0x1;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_02,L"ElfFemale",9);
  local_30 = (World *)0x2;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_03,L"HumanMale",9);
  local_30 = (World *)0x3;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_04,L"HumanFemale",0xb);
  local_30 = (World *)0x4;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_05,L"GoblinMale",10);
  local_30 = (World *)0x5;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_06,L"GoblinFemale",0xc);
  local_30 = (World *)0x6;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_07,L"Bullterrier",0xb);
  local_30 = (World *)0x7;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_08,L"LizardmanMale",0xd);
  local_30 = (World *)0x8;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_09,L"LizardmanFemale",0xf);
  local_30 = (World *)0xd;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_10,L"FrogmanMale",0xb);
  local_30 = (World *)0xe;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_11,L"FrogmanFemale",0xd);
  local_30 = (World *)0x60;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_12,L"Zombie",6);
  local_30 = (World *)0x2c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_13,L"Bandit",6);
  local_30 = (World *)0x12;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_14,L"OldMan",6);
  local_30 = (World *)0x2b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_15,L"Wizard",6);
  local_30 = (World *)0x6c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_16,L"Troll",5);
  local_30 = (World *)0x6e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_17,L"HellDemon",9);
  local_30 = (World *)0x6f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_18,L"Golem",5);
  local_30 = (World *)0x70;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_19,L"EmberGolem",10);
  local_30 = (World *)0x71;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_20,L"SnowGolem",9);
  local_30 = (World *)0x5e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_21,L"Werewolf",8);
  local_30 = (World *)0x6d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_22,L"DarkTroll",9);
  local_30 = (World *)0x72;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_23,L"Yeti",4);
  local_30 = (World *)0x2e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_24,L"Ogre",4);
  local_30 = (World *)0x2f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_25,L"Rockling",8);
  local_30 = (World *)0x61;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_26,L"Vampire",7);
  local_30 = (World *)0x56;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_27,L"Spitter",7);
  local_30 = (World *)0x4c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_28,L"SpikeCreature",0xd);
  local_30 = (World *)0x4d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_29,L"Anubis",6);
  local_30 = (World *)0x4e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_30,L"Horus",5);
  local_30 = (World *)0x4f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_31,L"Jester",6);
  local_30 = (World *)0x50;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_32,L"Spectrino",9);
  local_30 = (World *)0x51;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_33,L"Djinn",5);
  local_30 = (World *)0x52;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_34,L"Minotaur",8);
  local_30 = (World *)0x55;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_35,&DAT_0071aa44,3);
  local_30 = (World *)0x65;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_36,L"Dragon",6);
  local_30 = (World *)0x75;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_37,L"Lich",4);
  local_30 = (World *)0x9;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_38,L"DwarfMale",9);
  local_30 = (World *)0xa;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_39,L"DwarfFemale",0xb);
  local_30 = (World *)0x35;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_40,L"Hornet",6);
  local_30 = (World *)0x36;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_41,L"InsectGuard",0xb);
  local_30 = (World *)0x7f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_42,L"Ginseng",7);
  local_30 = (World *)0x3c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_43,&DAT_0071aacc,3);
  local_30 = (World *)0x3d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_44,L"Midge",5);
  local_30 = (World *)0x3e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_45,L"Mosquito",8);
  local_30 = (World *)0x39;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_46,L"Seagull",7);
  local_30 = (World *)0x46;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_47,L"RadishCreature",0xe);
  local_30 = (World *)0x45;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_48,L"PlantCreature",0xd);
  local_30 = (World *)0x47;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_49,L"Onionling",9);
  local_30 = (World *)0x48;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_50,L"DesertOnionling",0xf);
  local_30 = (World *)0x49;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_51,L"Devourer",8);
  local_30 = (World *)0x6a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_52,L"Crab",4);
  local_30 = (World *)0x6b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_53,L"SeaCrab",7);
  local_30 = (World *)0x66;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_54,L"BarkBeetle",10);
  local_30 = (World *)0x67;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_55,L"FireBeetle",10);
  local_30 = (World *)0x68;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_56,L"SnoutBeetle",0xb);
  local_30 = (World *)0x69;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_57,L"LemonBeetle",0xb);
  local_30 = (World *)0x92;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_58,L"LemonFish",9);
  local_30 = (World *)0x91;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_59,L"SapphireFish",0xc);
  local_30 = (World *)0x96;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_60,L"Shark",5);
  local_30 = (World *)0x98;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_61,L"LanternFish",0xb);
  local_30 = (World *)0x99;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_62,L"MawFish",7);
  local_30 = (World *)0x9a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_63,L"Piranha",7);
  local_30 = (World *)0x9b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_64,L"Blowfish",8);
  local_30 = (World *)0x93;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_65,L"Seahorse",8);
  local_30 = (World *)0x44;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_66,L"Frog",4);
  local_30 = (World *)0x57;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_67,L"Mole",4);
  local_30 = (World *)0x58;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_68,L"Biter",5);
  local_30 = (World *)0x5a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_69,L"Squirrel",8);
  local_30 = (World *)0x5b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_70,L"Raccoon",7);
  local_30 = (World *)0x4a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_71,L"Duckbill",8);
  local_30 = (World *)0x4b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_72,L"Crocodile",9);
  local_30 = (World *)0x5c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_73,&DAT_0071ad10,3);
  local_30 = (World *)0x5d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_74,L"Penguin",7);
  local_30 = (World *)0x37;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_75,L"Crow",4);
  local_30 = (World *)0x3a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_76,L"Parrot",6);
  local_30 = (World *)0x77;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_77,L"Saurian",7);
  local_30 = (World *)0x76;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_78,L"RuneGiant",9);
  local_30 = (World *)0x73;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_79,L"Cyclops",7);
  local_30 = (World *)0x74;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_80,L"Mammoth",7);
  local_30 = (World *)0x2d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_81,L"Witch",5);
  local_30 = (World *)0x33;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_82,L"Gnobold",7);
  local_30 = (World *)0x34;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_83,L"Insectoid",9);
  local_30 = (World *)0x30;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_84,L"Gnoll",5);
  local_30 = (World *)0x31;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_85,L"PolarGnoll",10);
  local_30 = (World *)0x94;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_86,L"Mermaid",7);
  local_30 = (World *)0x95;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_87,L"Merman",6);
  local_30 = (World *)0x3b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_88,&DAT_0071adfc,3);
  local_30 = (World *)0xb;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_89,L"OrcMale",7);
  local_30 = (World *)0xc;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_90,L"OrcFemale",9);
  local_30 = (World *)0x25;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_91,L"GreenSlime",10);
  local_30 = (World *)0x26;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_92,L"PinkSlime",9);
  local_30 = (World *)0x27;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_93,L"YellowSlime",0xb);
  local_30 = (World *)0x28;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_94,L"BlueSlime",9);
  local_30 = (World *)0x29;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_95,L"Frightener",10);
  local_30 = (World *)0x2a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_96,L"SandHorror",10);
  local_30 = (World *)0x78;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_97,L"Bush",4);
  local_30 = (World *)0x79;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_98,L"SnowBush",8);
  local_30 = (World *)0x7a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_99,L"SnowBerryBush",0xd);
  local_30 = (World *)0x82;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00100,L"ThornTree",9);
  local_30 = (World *)0x80;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00101,L"Cactus",6);
  local_30 = (World *)0x8e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00102,L"Dummy",5);
  local_30 = (World *)0x8d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00103,&DAT_0071af1c,3);
  local_30 = (World *)0x7b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00104,L"CottonPlant",0xb);
  local_30 = (World *)0x7c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00105,L"Scrub",5);
  local_30 = (World *)0x7d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00106,L"CobwebScrub",0xb);
  local_30 = (World *)0x7e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00107,L"FireScrub",9);
  local_30 = (World *)0x90;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00108,L"Bomb",4);
  local_30 = (World *)0xf;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00109,L"UndeadMale",10);
  local_30 = (World *)0x10;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00110,L"UndeadFemale",0xc);
  local_30 = (World *)0x11;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00111,L"Skeleton",8);
  local_30 = (World *)0x3f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00112,L"PlainRunner",0xb);
  local_30 = (World *)0x40;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00113,L"LeafRunner",10);
  local_30 = (World *)0x41;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00114,L"SnowRunner",10);
  local_30 = (World *)0x42;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00115,L"DesertRunner",0xc);
  local_30 = (World *)0x43;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00116,L"Peacock",7);
  local_30 = (World *)0x23;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00117,L"Bunny",5);
  local_30 = (World *)0x24;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00118,L"Porcupine",9);
  local_30 = (World *)0x13;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00119,L"Collie",6);
  local_30 = (World *)0x14;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00120,L"ShepherdDog",0xb);
  local_30 = (World *)0x16;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00121,L"Alpaca",6);
  local_30 = (World *)0x17;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00122,L"BrownAlpaca",0xb);
  local_30 = (World *)0x15;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00123,L"SkullBull",9);
  local_30 = (World *)0x18;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00124,&DAT_0071b0c0,3);
  local_30 = (World *)0x19;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00125,L"Turtle",6);
  local_30 = (World *)0x1a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00126,L"Terrier",7);
  local_30 = (World *)0x1b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00127,L"ScottishTerrier",0xf);
  local_30 = (World *)0x1d;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00128,L"Panther",7);
  local_30 = (World *)0x1e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00129,&DAT_0071b118,3);
  local_30 = (World *)0x1f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00130,L"BrownCat",8);
  local_30 = (World *)0x20;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00131,L"WhiteCat",8);
  local_30 = (World *)0x1c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00132,L"Wolf",4);
  local_30 = (World *)0x21;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00133,&DAT_0071b154,3);
  local_30 = (World *)0x22;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00134,L"Sheep",5);
  local_30 = (World *)0x62;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00135,L"Horse",5);
  local_30 = (World *)0x64;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00136,&DAT_0071b174,3);
  local_30 = (World *)0x63;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00137,L"Camel",5);
  local_30 = (World *)0x32;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00138,L"Monkey",6);
  local_30 = (World *)0x38;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00139,L"Chicken",7);
  local_30 = (World *)0x3e;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00140,L"Mosquito",8);
  local_30 = (World *)0x24;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00141,L"Porcupine",9);
  local_30 = (World *)0x8f;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00142,L"Vase",4);
  local_30 = (World *)0x84;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00143,L"IronDeposit",0xb);
  local_30 = (World *)0x83;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00144,L"GoldDeposit",0xb);
  local_30 = (World *)0x87;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00145,L"EmeraldDeposit",0xe);
  local_30 = (World *)0x88;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00146,L"SapphireDeposit",0xf);
  local_30 = (World *)0x89;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00147,L"RubyDeposit",0xb);
  local_30 = (World *)0x8a;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00148,L"DiamondDeposit",0xe);
  local_30 = (World *)0x85;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00149,L"SilverDeposit",0xd);
  local_30 = (World *)0x86;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00150,L"SandstoneDeposit",0x10);
  local_30 = (World *)0x8b;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00151,L"IceCrystalDeposit",0x11);
  local_30 = (World *)0x8c;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00152,L"Scarecrow",9);
  local_30 = (World *)0x53;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00153,L"NomadMale",9);
  local_30 = (World *)0x54;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00154,L"NomadFemale",0xb);
  local_30 = (World *)0x97;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00155,L"Bumblebee",9);
  local_30 = (World *)0x59;
  World_map_find_or_insert_int(pWVar12,(int *)&local_30);
  u16string_assignPtrLen(this_x00156,L"Koala",5);
  pWVar1 = local_48;
  local_3c = 6;
  local_38 = 0;
  World_MapInsertChunk(local_48,&local_3c);
  u16string_assignPtrLen(this_x00157,L"Boots",5);
  local_3c = 5;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00158,L"Gloves",6);
  local_3c = 4;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00159,L"ChestArmor",10);
  local_3c = 7;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00160,L"ShoulderArmor",0xd);
  local_3c = 0x13;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00161,&DAT_00700a30,3);
  local_3c = 8;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00162,L"Amulet",6);
  local_3c = 9;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00163,L"Ring",4);
  local_3c = 2;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00164,L"Formula",7);
  local_3c = 3;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00165,L"Sword",5);
  local_3c = 3;
  local_38 = 3;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00166,L"Dagger",6);
  local_3c = 3;
  local_38 = 4;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00167,L"Fist",4);
  local_3c = 3;
  local_38 = 2;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00168,L"Mace",4);
  local_3c = 3;
  local_38 = 1;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00169,&DAT_0071b3d0,3);
  local_3c = 3;
  local_38 = 6;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00170,&DAT_0071b3d8,3);
  local_3c = 3;
  local_38 = 7;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00171,L"Crossbow",8);
  local_3c = 3;
  local_38 = 8;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00172,L"Boomerang",9);
  local_3c = 3;
  local_38 = 0xe;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00173,L"Arrows",6);
  pwVar16 = L"Arrow";
  local_3c = 3;
  local_38 = 9;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00174,pwVar16);
  pwVar16 = L"Torch";
  local_3c = 3;
  local_38 = 0x14;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00175,pwVar16);
  pwVar16 = L"Staff";
  local_3c = 3;
  local_38 = 10;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00176,pwVar16);
  pwVar16 = L"Wand";
  local_3c = 3;
  local_38 = 0xb;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00177,pwVar16);
  pwVar16 = L"Bracelet";
  local_3c = 3;
  local_38 = 0xc;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00178,pwVar16);
  pwVar16 = L"Shield";
  local_3c = 3;
  local_38 = 0xd;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00179,pwVar16);
  pwVar16 = L"Greatsword";
  local_3c = 3;
  local_38 = 0xf;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00180,pwVar16);
  pwVar16 = L"Greataxe";
  local_3c = 3;
  local_38 = 0x10;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00181,pwVar16);
  pwVar16 = L"Greatmace";
  local_3c = 3;
  local_38 = 0x11;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00182,pwVar16);
  pwVar16 = L"Longsword";
  local_3c = 3;
  local_38 = 5;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00183,pwVar16);
  pwVar16 = L"Coin";
  local_3c = 0xc;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00184,pwVar16);
  pwVar16 = L"PlatinumCoin";
  local_3c = 0xd;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00185,pwVar16);
  pwVar16 = L"Candle";
  local_3c = 0x12;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00186,pwVar16);
  pwVar16 = L"Candle";
  local_3c = 0x12;
  local_38 = 1;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00187,pwVar16);
  pwVar16 = L"HangGlider";
  local_3c = 0x17;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00188,pwVar16);
  pwVar16 = L"Boat";
  local_3c = 0x17;
  local_38 = 1;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00189,pwVar16);
  pwVar16 = L"Lamp";
  local_3c = 0x18;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00190,pwVar16);
  pwVar16 = L"ManaCube";
  local_3c = 0x19;
  local_38 = 0;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00191,pwVar16);
  iVar14 = 0;
  local_3c = 0x14;
  do {
    local_38 = iVar14;
    World_MapInsertChunk(pWVar1,&local_3c);
    u16string_assignPtrLen(this_x00192,L"Bait",4);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x9c);
  local_3c = 0x14;
  local_38 = 0x28;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00193,L"BlueJelly",9);
  local_3c = 0x14;
  local_38 = 0x25;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00194,L"GreenJelly",10);
  local_3c = 0x14;
  local_38 = 0x26;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00195,L"PinkJelly",9);
  local_3c = 0x14;
  local_38 = 0x27;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00196,L"YellowJelly",0xb);
  local_3c = 0x14;
  local_38 = 0x23;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00197,L"Carrot",6);
  local_3c = 0x14;
  local_38 = 0x21;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00198,L"PumpkinMash",0xb);
  local_3c = 0x14;
  local_38 = 0x1e;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00199,L"Candy",5);
  local_3c = 0x14;
  local_38 = 0x5c;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00200,L"Lollipop",8);
  local_3c = 0x14;
  local_38 = 0x5d;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00201,L"Softice",7);
  local_3c = 0x14;
  local_38 = 0x57;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00202,L"ChocolateDonut",0xe);
  local_3c = 0x14;
  local_38 = 0x22;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00203,L"CottonCandy",0xb);
  local_3c = 0x14;
  local_38 = 0x35;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00204,L"Popcorn",7);
  local_3c = 0x14;
  local_38 = 0x38;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00205,L"CerealBar",9);
  local_3c = 0x14;
  local_38 = 0x5a;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00206,L"StrawberryCake",0xe);
  local_3c = 0x14;
  local_38 = 0x5b;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00207,L"ChocolateCake",0xd);
  local_3c = 0x14;
  local_38 = 0x17;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00208,L"ChocolateCupcake",0x10);
  local_3c = 0x14;
  local_38 = 0x16;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00209,L"VanillaCupcake",0xe);
  local_3c = 0x14;
  local_38 = 0x32;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00210,L"BananaSplit",0xb);
  local_3c = 0x14;
  local_38 = 0x1b;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00211,L"Croissant",9);
  local_3c = 0x14;
  local_38 = 0x66;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00212,L"Bread",5);
  local_3c = 0x14;
  local_38 = 0x68;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00213,L"Lolly",5);
  local_3c = 0x14;
  local_38 = 0x69;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignPtrLen(this_x00214,L"LemonTart",9);
  local_30 = (World *)0x14;
  local_44 = 0x43;
  piVar6 = (int *)Identity_ReturnArg(&local_30);
  local_34 = *piVar6;
  uVar17 = 0;
  uVar5 = Pair_CopyFromRefs(local_50,&local_34,&local_44,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  Pair_Copy2(&local_64,&local_3c,0);
  pwVar16 = L"ChocolateCookie";
  World_MapInsertChunk(pWVar1,&local_64);
  u16string_assignFromWide(this_x00215,pwVar16);
  uVar17 = 0;
  local_34 = 0x13;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"BubbleGum";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00216,pwVar16);
  uVar17 = 0;
  local_34 = 0x37;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"LicoriceCandy";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00217,pwVar16);
  uVar17 = 0;
  local_34 = 0x19;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"CinnamonRole";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00218,pwVar16);
  uVar17 = 0;
  local_34 = 0x4b;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"AppleRing";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00219,pwVar16);
  uVar17 = 0;
  local_34 = 0x1a;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Waffle";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00220,pwVar16);
  uVar17 = 0;
  local_34 = 0x56;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"WaterIce";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00221,pwVar16);
  uVar17 = 0;
  local_34 = 99;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"DateCookie";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00222,pwVar16);
  uVar17 = 0;
  local_34 = 0x62;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"CandiedApple";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00223,pwVar16);
  uVar17 = 0;
  local_34 = 0x6a;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"StrawberryCocktail";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00224,pwVar16);
  uVar17 = 0;
  local_34 = 0x3f;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"MilkChocolateBar";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00225,pwVar16);
  uVar17 = 0;
  local_34 = 0x42;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"CaramelChocolateBar";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00226,pwVar16);
  local_34 = 0x40;
  local_44 = 0x14;
  uVar17 = 0;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"MintChocolateBar";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00227,pwVar16);
  uVar17 = 0;
  local_34 = 0x41;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"WhiteChocolateBar";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00228,pwVar16);
  uVar17 = 0;
  local_34 = 0x4a;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"SugarCandy";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00229,pwVar16);
  uVar17 = 0;
  local_34 = 0x24;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"BlackberryMarmelade";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00230,pwVar16);
  local_34 = 0x39;
  uVar17 = 0;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"SaltedCaramel";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00231,pwVar16);
  uVar17 = 0;
  local_34 = 0x3a;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"GingerTartlet";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00232,pwVar16);
  uVar17 = 0;
  local_34 = 0x3b;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"MangoJuice";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00233,pwVar16);
  uVar17 = 0;
  local_34 = 0x3c;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"FruitBasket";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00234,pwVar16);
  uVar17 = 0;
  local_34 = 0x3d;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"MelonIceCream";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00235,pwVar16);
  uVar17 = 0;
  local_34 = 0x3e;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"BloodOrangeJuice";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00236,pwVar16);
  uVar17 = 0;
  local_34 = 0x58;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Pancakes";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00237,pwVar16);
  uVar17 = 0;
  local_34 = 0x67;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Curry";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00238,pwVar16);
  uVar17 = 0;
  local_34 = 0x97;
  local_44 = 0x14;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"BiscuitRole";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00239,pwVar16);
  uVar17 = 0;
  local_34 = 1;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"LifePotion";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00240,pwVar16);
  uVar17 = 0;
  local_34 = 2;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"CactusPotion";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00241,pwVar16);
  uVar17 = 0;
  local_34 = 3;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"ManaPotion";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00242,pwVar16);
  uVar17 = 0;
  local_34 = 4;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"GinsengSoup";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00243,pwVar16);
  uVar17 = 0;
  local_34 = 5;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"SnowBerryMash";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00244,pwVar16);
  uVar17 = 0;
  local_34 = 6;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"MushroomSpit";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00245,pwVar16);
  uVar17 = 0;
  local_34 = 8;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"PineappleSlice";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00246,pwVar16);
  uVar17 = 0;
  local_34 = 9;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"PumpkinMuffin";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00247,pwVar16);
  uVar17 = 0;
  local_34 = 0;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Cookie";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00248,pwVar16);
  uVar17 = 0;
  local_34 = 7;
  local_44 = 1;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Bomb";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00249,pwVar16);
  uVar17 = 0;
  local_34 = 0;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Nugget";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00250,pwVar16);
  uVar17 = 0;
  local_34 = 1;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  psVar18 = (short *)&DAT_0071bad8;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00251,psVar18);
  uVar17 = 0;
  local_34 = 2;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Feather";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00252,pwVar16);
  uVar17 = 0;
  local_34 = 3;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Horn";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00253,pwVar16);
  local_34 = 4;
  local_44 = 0xb;
  uVar17 = 0;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Claw";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00254,pwVar16);
  uVar17 = 0;
  local_34 = 5;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Fiber";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00255,pwVar16);
  uVar17 = 0;
  local_34 = 7;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Hair";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00256,pwVar16);
  uVar17 = 0;
  local_34 = 8;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Crystal";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00257,pwVar16);
  local_34 = 9;
  uVar17 = 0;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Yarn";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00258,pwVar16);
  uVar17 = 0;
  local_34 = 6;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Cobweb";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00259,pwVar16);
  uVar17 = 0;
  local_34 = 10;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Cube";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00260,pwVar16);
  uVar17 = 0;
  local_34 = 0xb;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Capsule";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00261,pwVar16);
  uVar17 = 0;
  local_34 = 0xd;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  psVar18 = (short *)&DAT_0071bb5c;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00262,psVar18);
  uVar17 = 0;
  local_34 = 0xc;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Flask";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00263,pwVar16);
  uVar17 = 0;
  local_34 = 0xe;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Spirit";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00264,pwVar16);
  uVar17 = 0;
  local_34 = 0xf;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Mushroom";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00265,pwVar16);
  uVar17 = 0;
  local_34 = 0x13;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"ShimmerMushroom";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00266,pwVar16);
  uVar17 = 0;
  local_34 = 0x14;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"GinsengRoot";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00267,pwVar16);
  uVar17 = 0;
  local_34 = 0x10;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Pumpkin";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00268,pwVar16);
  uVar17 = 0;
  local_34 = 0x11;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Pineapple";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00269,pwVar16);
  uVar17 = 0;
  local_34 = 0x16;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Heartflower";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00270,pwVar16);
  uVar17 = 0;
  local_34 = 0x17;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"PricklyPear";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00271,pwVar16);
  uVar17 = 0;
  local_34 = 0x18;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"FrozenHeartflower";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00272,pwVar16);
  uVar17 = 0;
  local_34 = 0x19;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Soulflower";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00273,pwVar16);
  uVar17 = 0;
  local_34 = 0x12;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"RadishSlice";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00274,pwVar16);
  uVar17 = 0;
  local_34 = 0x15;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"OnionSlice";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00275,pwVar16);
  uVar17 = 0;
  local_34 = 0x1a;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34,0);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"WaterFlask";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00276,pwVar16);
  uVar17 = 0;
  local_34 = 0x1b;
  local_44 = 0xb;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"SnowBerry";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00277,pwVar16);
  uVar17 = 0;
  local_34 = 0;
  local_44 = 0xf;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Beak";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00278,pwVar16);
  uVar17 = 0;
  local_34 = 0;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Amulet1";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00279,pwVar16);
  uVar17 = 0;
  local_34 = 1;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Amulet2";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00280,pwVar16);
  local_34 = 2;
  local_44 = 0x15;
  uVar17 = 0;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"JewelCase";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00281,pwVar16);
  uVar17 = 0;
  local_34 = 3;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  psVar18 = (short *)&DAT_0071bcf8;
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00282,psVar18);
  uVar17 = 0;
  local_34 = 4;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Medicine";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00283,pwVar16);
  uVar17 = 0;
  local_34 = 5;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Antivenom";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00284,pwVar16);
  local_34 = 6;
  uVar17 = 0;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"BandAid";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00285,pwVar16);
  uVar17 = 0;
  local_34 = 7;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Crutch";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00286,pwVar16);
  uVar17 = 0;
  local_34 = 8;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Bandage";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00287,pwVar16);
  uVar17 = 0;
  local_34 = 9;
  local_44 = 0x15;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Salve";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00288,pwVar16);
  uVar17 = 0;
  local_34 = 0;
  local_44 = 0xe;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Leftovers";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00289,pwVar16);
  uVar17 = 0;
  local_34 = 0;
  local_44 = 0x10;
  uVar5 = pair_assign_2dword(local_50,&local_44,&local_34);
  Pair_Copy2(&local_3c,uVar5,uVar17);
  pwVar16 = L"Painting";
  World_MapInsertChunk(pWVar1,&local_3c);
  u16string_assignFromWide(this_x00290,pwVar16);
  pWVar1 = local_7c;
  pwVar16 = L"Statue";
  local_34 = 0;
  World_map_find_or_insert_int(local_7c,&local_34);
  u16string_assignFromWide(this_x00291,pwVar16);
  pwVar16 = L"Door";
  local_34 = 1;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00292,pwVar16);
  pwVar16 = L"BigDoor";
  local_34 = 2;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00293,pwVar16);
  pwVar16 = L"Window";
  local_34 = 3;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00294,pwVar16);
  pwVar16 = L"CastleWindow";
  local_34 = 4;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00295,pwVar16);
  pwVar16 = L"Gate";
  local_34 = 5;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00296,pwVar16);
  pwVar16 = L"FireTrap";
  local_34 = 6;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00297,pwVar16);
  pwVar16 = L"SpikeTrap";
  local_34 = 7;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00298,pwVar16);
  pwVar16 = L"StompTrap";
  local_34 = 8;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00299,pwVar16);
  pwVar16 = L"Lever";
  local_34 = 9;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00300,pwVar16);
  pwVar16 = L"Chest";
  local_34 = 10;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00301,pwVar16);
  pwVar16 = L"Table";
  local_34 = 0xc;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00302,pwVar16);
  pwVar16 = L"Table";
  local_34 = 0xe;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00303,pwVar16);
  pwVar16 = L"Table";
  local_34 = 0xd;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00304,pwVar16);
  pwVar16 = L"Stool";
  local_34 = 0x10;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00305,pwVar16);
  pwVar16 = L"Stool";
  local_34 = 0xf;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00306,pwVar16);
  pwVar16 = L"Stool";
  local_34 = 0x11;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00307,pwVar16);
  pwVar16 = L"Bench";
  local_34 = 0x12;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00308,pwVar16);
  psVar18 = (short *)&DAT_0071be5c;
  local_34 = 0x13;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00309,psVar18);
  pwVar16 = L"BedTable";
  local_34 = 0x14;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00310,pwVar16);
  pwVar16 = L"MarketStand1";
  local_34 = 0x15;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00311,pwVar16);
  pwVar16 = L"MarketStand2";
  local_34 = 0x16;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00312,pwVar16);
  pwVar16 = L"MarketStand3";
  local_34 = 0x17;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00313,pwVar16);
  pwVar16 = L"Barrel";
  local_34 = 0x18;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00314,pwVar16);
  pwVar16 = L"Crate";
  local_34 = 0x19;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00315,pwVar16);
  pwVar16 = L"OpenCrate";
  local_34 = 0x1a;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00316,pwVar16);
  pwVar16 = L"Sack";
  local_34 = 0x1b;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00317,pwVar16);
  pwVar16 = L"Shelter";
  local_34 = 0x1c;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00318,pwVar16);
  pwVar16 = L"Cupboard";
  local_34 = 0x1d;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00319,pwVar16);
  pwVar16 = L"Desktop";
  local_34 = 0x1e;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00320,pwVar16);
  pwVar16 = L"Counter";
  local_34 = 0x1f;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00321,pwVar16);
  pwVar16 = L"Shelf1";
  local_34 = 0x20;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00322,pwVar16);
  pwVar16 = L"Shelf2";
  local_34 = 0x21;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00323,pwVar16);
  pwVar16 = L"Shelf3";
  local_34 = 0x22;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00324,pwVar16);
  pwVar16 = L"Corpse";
  local_34 = 0x2c;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00325,pwVar16);
  pwVar16 = L"RuneStone";
  local_34 = 0x2d;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00326,pwVar16);
  pwVar16 = L"Artifact";
  local_34 = 0x2e;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00327,pwVar16);
  pwVar16 = L"FlowerBox1";
  local_34 = 0x2f;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00328,pwVar16);
  pwVar16 = L"FlowerBox2";
  local_34 = 0x30;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00329,pwVar16);
  pwVar16 = L"FlowerBox3";
  local_34 = 0x31;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00330,pwVar16);
  pwVar16 = L"StreetLight";
  local_34 = 0x32;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00331,pwVar16);
  pwVar16 = L"FireStreetLight";
  local_34 = 0x33;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00332,pwVar16);
  pwVar16 = L"Fence1";
  local_34 = 0x34;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00333,pwVar16);
  pwVar16 = L"Fence2";
  local_34 = 0x35;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00334,pwVar16);
  pwVar16 = L"Fence3";
  local_34 = 0x36;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00335,pwVar16);
  pwVar16 = L"Fence4";
  local_34 = 0x37;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00336,pwVar16);
  pwVar16 = L"Vase1";
  local_34 = 0x38;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00337,pwVar16);
  pwVar16 = L"Vase2";
  local_34 = 0x39;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00338,pwVar16);
  pwVar16 = L"Vase3";
  local_34 = 0x3a;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00339,pwVar16);
  pwVar16 = L"Vase4";
  local_34 = 0x3b;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00340,pwVar16);
  pwVar16 = L"Vase5";
  local_34 = 0x3c;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00341,pwVar16);
  pwVar16 = L"Vase6";
  local_34 = 0x3d;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00342,pwVar16);
  pwVar16 = L"Vase7";
  local_34 = 0x3e;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00343,pwVar16);
  pwVar16 = L"Vase8";
  local_34 = 0x3f;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00344,pwVar16);
  pwVar16 = L"Vase9";
  local_34 = 0x40;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00345,pwVar16);
  local_34 = 0x41;
  pwVar16 = L"Campfire";
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00346,pwVar16);
  pwVar16 = L"Tent";
  local_34 = 0x42;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00347,pwVar16);
  pwVar16 = L"BeachUmbrella";
  local_34 = 0x43;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00348,pwVar16);
  pwVar16 = L"BeachTowel";
  local_34 = 0x44;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00349,pwVar16);
  pwVar16 = L"SleepingMat";
  local_34 = 0x45;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00350,pwVar16);
  pwVar16 = L"Furnace";
  local_34 = 0x47;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00351,pwVar16);
  pwVar16 = L"Anvil";
  local_34 = 0x48;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00352,pwVar16);
  pwVar16 = L"SpinningWheel";
  local_34 = 0x49;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00353,pwVar16);
  pwVar16 = L"Loom";
  local_34 = 0x4a;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00354,pwVar16);
  pwVar16 = L"SawBench";
  local_34 = 0x4b;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00355,pwVar16);
  local_34 = 0x4c;
  pwVar16 = L"Workbench";
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00356,pwVar16);
  pwVar16 = L"CustomizationBench";
  local_34 = 0x4d;
  World_map_find_or_insert_int(pWVar1,&local_34);
  u16string_assignFromWide(this_x00357,pwVar16);
  pWVar1 = local_5c;
  pwVar16 = L"SkillAbility1";
  local_34 = 6;
  World_map_find_or_insert_int(local_5c,&local_34);
  u16string_assignFromWide(this_x00358,pwVar16);
  pwVar16 = L"SkillAbility2";
  local_5c = (World *)0x7;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00359,pwVar16);
  pwVar16 = L"SkillAbility3";
  local_5c = (World *)0x8;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00360,pwVar16);
  pwVar16 = L"SkillAbility4";
  local_5c = (World *)0x9;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00361,pwVar16);
  pwVar16 = L"SkillAbility5";
  local_5c = (World *)0xa;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00362,pwVar16);
  pwVar16 = L"SkillPetTaming";
  local_5c = (World *)0x0;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00363,pwVar16);
  pwVar16 = L"SkillPetRiding";
  local_5c = (World *)0x1;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00364,pwVar16);
  pwVar16 = L"SkillClimbing";
  local_5c = (World *)0x2;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00365,pwVar16);
  local_5c = (World *)0x3;
  pwVar16 = L"SkillHangGliding";
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00366,pwVar16);
  pwVar16 = L"SkillSwimming";
  local_5c = (World *)0x4;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00367,pwVar16);
  pwVar16 = L"SkillBoatDriving";
  local_5c = (World *)0x5;
  World_map_find_or_insert_int(pWVar1,(int *)&local_5c);
  u16string_assignFromWide(this_x00368,pwVar16);
  pWVar1 = local_58;
  pwVar16 = L"AbilitySmash";
  local_5c = (World *)0x36;
  World_map_find_or_insert_int(local_58,(int *)&local_5c);
  u16string_assignFromWide(this_x00369,pwVar16);
  pwVar16 = L"AbilityCyclone";
  local_58 = (World *)0x56;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00370,pwVar16);
  pwVar16 = L"AbilityBulwark";
  local_58 = (World *)0x65;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00371,pwVar16);
  pwVar16 = L"AbilityWarFrenzy";
  local_58 = (World *)0x66;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00372,pwVar16);
  pwVar16 = L"AbilityRangerKick";
  local_58 = (World *)0x15;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00373,pwVar16);
  pwVar16 = L"AbilityRetreat";
  local_58 = (World *)0x32;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00374,pwVar16);
  pwVar16 = L"AbilityAim";
  local_58 = (World *)0x63;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00375,pwVar16);
  local_58 = (World *)0x64;
  pwVar16 = L"AbilitySwiftness";
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00376,pwVar16);
  pwVar16 = L"AbilityFireExplosion";
  local_58 = (World *)0x58;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00377,pwVar16);
  pwVar16 = L"AbilityManaShield";
  local_58 = (World *)0x67;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00378,pwVar16);
  pwVar16 = L"AbilityTeleport";
  local_58 = (World *)0x31;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00379,pwVar16);
  pwVar16 = L"AbilityHealingStream";
  local_58 = (World *)0x22;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00380,pwVar16);
  pwVar16 = L"AbilityIntercept";
  local_58 = (World *)0x30;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00381,pwVar16);
  pwVar16 = L"AbilityShuriken";
  local_58 = (World *)0x60;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00382,pwVar16);
  pwVar16 = L"AbilityCamouflage";
  local_58 = (World *)0x61;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00383,pwVar16);
  pwVar16 = L"AbilitySneak";
  local_58 = (World *)0x4f;
  World_map_find_or_insert_int(pWVar1,(int *)&local_58);
  u16string_assignFromWide(this_x00384,pwVar16);
  pWVar1 = local_70;
  pWVar12 = local_84;
  local_30 = (World *)0x0;
  local_58 = (World *)0x1;
  local_5c = (World *)0x2;
  local_34 = 3;
  local_44 = 4;
  local_90 = 6;
  local_98 = 0xb;
  local_8c = 0xc;
  local_94 = 7;
  local_9c = 8;
  local_60 = 0xd;
  local_38 = 0xf;
  do {
    pWVar13 = local_30;
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_138,&local_58,&local_30,0);
    Pair_Copy2(&local_88,uVar5,uVar17);
    pwVar16 = L"Village";
    World_MapInsertChunk(pWVar12,&local_88);
    u16string_assignFromWide(this_x00385,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_f0,&local_5c,&local_30,0);
    Pair_Copy2(local_a4,uVar5,uVar17);
    pwVar16 = L"Mountain";
    World_MapInsertChunk(pWVar12,local_a4);
    u16string_assignFromWide(this_x00386,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_100,&local_34,&local_30,0);
    Pair_Copy2(local_b4,uVar5,uVar17);
    pwVar16 = L"Forest";
    World_MapInsertChunk(pWVar12,local_b4);
    u16string_assignFromWide(this_x00387,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_120,&local_44,&local_30,0);
    Pair_Copy2(local_e8,uVar5,uVar17);
    pwVar16 = L"Lake";
    World_MapInsertChunk(pWVar12,local_e8);
    u16string_assignFromWide(this_x00388,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_110,&local_90,&local_30,0);
    Pair_Copy2(local_d4,uVar5,uVar17);
    pwVar16 = L"Canyon";
    World_MapInsertChunk(pWVar12,local_d4);
    u16string_assignFromWide(this_x00389,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_130,&local_98,&local_30,0);
    Pair_Copy2(local_c4,uVar5,uVar17);
    pwVar16 = L"Rock";
    World_MapInsertChunk(pWVar12,local_c4);
    u16string_assignFromWide(this_x00390,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_f8,&local_8c,&local_30,0);
    Pair_Copy2(local_e0,uVar5,uVar17);
    pwVar16 = L"Tree";
    World_MapInsertChunk(pWVar12,local_e0);
    u16string_assignFromWide(this_x00391,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_108,&local_94,&local_30,0);
    Pair_Copy2(local_ac,uVar5,uVar17);
    pwVar16 = L"Valley";
    World_MapInsertChunk(pWVar12,local_ac);
    u16string_assignFromWide(this_x00392,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_118,&local_9c,&local_30,0);
    Pair_Copy2(local_bc,uVar5,uVar17);
    pwVar16 = L"Crater";
    World_MapInsertChunk(pWVar12,local_bc);
    u16string_assignFromWide(this_x00393,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(local_128,&local_60,&local_30,0);
    Pair_Copy2(local_cc,uVar5,uVar17);
    pwVar16 = L"Peak";
    World_MapInsertChunk(pWVar12,local_cc);
    u16string_assignFromWide(this_x00394,pwVar16);
    uVar17 = 0;
    uVar5 = pair_assign_2dword(&local_1c,&local_38,&local_30);
    Pair_Copy2(local_50,uVar5,uVar17);
    pwVar16 = L"Island";
    World_MapInsertChunk(pWVar12,local_50);
    u16string_assignFromWide(this_x00395,pwVar16);
    local_30 = pWVar13 + 1;
  } while ((int)local_30 < 10);
  uVar17 = 0;
  local_38 = 0;
  local_60 = 5;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Ruins";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00396,pwVar16);
  uVar17 = 0;
  local_38 = 1;
  local_60 = 5;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Ruins";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00397,pwVar16);
  uVar17 = 0;
  local_38 = 2;
  local_60 = 5;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Ruins";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00398,pwVar16);
  uVar17 = 0;
  local_38 = 3;
  local_60 = 5;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Ruins";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00399,pwVar16);
  uVar17 = 0;
  local_38 = 4;
  local_60 = 5;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Gravesite";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00400,pwVar16);
  uVar17 = 0;
  local_38 = 0;
  local_60 = 0xe;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Castle";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00401,pwVar16);
  uVar17 = 0;
  local_38 = 1;
  local_60 = 0xe;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Ruins";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00402,pwVar16);
  uVar17 = 0;
  local_38 = 2;
  local_60 = 0xe;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Catacombs";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00403,pwVar16);
  uVar17 = 0;
  local_38 = 3;
  local_60 = 0xe;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Palace";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00404,pwVar16);
  uVar17 = 0;
  local_38 = 4;
  local_60 = 0xe;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Temple";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00405,pwVar16);
  uVar17 = 0;
  local_38 = 5;
  local_60 = 0xe;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Pyramid";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00406,pwVar16);
  uVar17 = 0;
  local_38 = 0;
  local_60 = 9;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Cave";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00407,pwVar16);
  uVar17 = 0;
  local_38 = 0;
  local_60 = 10;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Portal";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00408,pwVar16);
  uVar17 = 0;
  local_38 = 1;
  local_60 = 1;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pWVar12 = local_80;
  pwVar16 = L"Trade Quarter";
  World_MapInsertChunk(local_80,local_50);
  u16string_assignFromWide(this_x00409,pwVar16);
  uVar17 = 0;
  local_38 = 2;
  local_60 = 1;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Crafting Quarter";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00410,pwVar16);
  uVar17 = 0;
  local_38 = 3;
  local_60 = 1;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Class Quarter";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00411,pwVar16);
  uVar17 = 0;
  local_38 = 4;
  local_60 = 1;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Pet Quarter";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00412,pwVar16);
  uVar17 = 0;
  local_38 = 0;
  local_60 = 4;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Portal";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00413,pwVar16);
  uVar17 = 0;
  local_38 = 0;
  local_60 = 5;
  uVar5 = pair_assign_2dword(&local_1c,&local_60,&local_38,0);
  Pair_Copy2(local_50,uVar5,uVar17);
  pwVar16 = L"Palace";
  World_MapInsertChunk(pWVar12,local_50);
  u16string_assignFromWide(this_x00414,pwVar16);
  pWVar2 = local_40;
  deref_frontValue(local_40,&local_30);
  piVar6 = (int *)store_object_ref(pWVar2,&local_40);
  uVar15 = operator_ne_int(&local_30,piVar6);
  pWVar13 = local_78;
  cVar3 = (char)uVar15;
  pWVar12 = local_7c;
  while (local_7c = pWVar12, cVar3 != '\0') {
    puVar7 = (undefined4 *)iterator_at_0x10(&local_30);
    puVar8 = (undefined4 *)std_map_getOrInsertByKey(pWVar13,(ushort *)(puVar7 + 1));
    *puVar8 = *puVar7;
    iterator_deref_advance(&local_30,&local_38,0);
    piVar6 = (int *)store_object_ref(pWVar2,&local_40);
    uVar15 = operator_ne_int(&local_30,piVar6);
    pWVar12 = local_7c;
    pWVar1 = local_70;
    cVar3 = (char)uVar15;
  }
  deref_frontValue(pWVar12,&local_30);
  piVar6 = (int *)store_object_ref(pWVar12,&local_40);
  uVar15 = operator_ne_int(&local_30,piVar6);
  pWVar2 = local_74;
  cVar3 = (char)uVar15;
  pWVar13 = local_48;
  while (local_48 = pWVar13, cVar3 != '\0') {
    puVar7 = (undefined4 *)iterator_at_0x10(&local_30);
    puVar8 = (undefined4 *)std_map_getOrInsertByKey(pWVar2,(ushort *)(puVar7 + 1));
    *puVar8 = *puVar7;
    iterator_deref_advance(&local_30,&local_38,0);
    piVar6 = (int *)store_object_ref(pWVar12,&local_40);
    uVar15 = operator_ne_int(&local_30,piVar6);
    pWVar1 = local_70;
    pWVar13 = local_48;
    cVar3 = (char)uVar15;
  }
  deref_frontValue(pWVar13,&local_30);
  piVar6 = (int *)store_object_ref(pWVar13,&local_40);
  uVar15 = operator_ne_int(&local_30,piVar6);
  pWVar12 = local_54;
  cVar3 = (char)uVar15;
  this_00 = (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)local_6c;
  while (local_6c = (World *)this_00, cVar3 != '\0') {
    puVar7 = (undefined4 *)iterator_at_0x10(&local_30);
    World_MapInsertKeyed(pWVar12,puVar7 + 2);
    vec2_copy(this_x00415,puVar7);
    iterator_deref_advance(&local_30,&local_38,0);
    piVar6 = (int *)store_object_ref(pWVar13,&local_40);
    uVar15 = operator_ne_int(&local_30,piVar6);
    pWVar1 = local_70;
    this_00 = (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)local_6c;
    cVar3 = (char)uVar15;
  }
  iVar14 = 0x400;
  pbVar9 = this_00 + 0x4000bc;
  do {
    iVar11 = 0x400;
    do {
      *(undefined4 *)(pbVar9 + -0x400000) = 0;
      *(undefined4 *)pbVar9 = 0;
      pbVar9 = pbVar9 + 4;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this_00 + 0x8000c0),0x80000400);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this_00 + 0x8000d8),0x80000400);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x14;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  pbVar9 = this_00 + 0x800154;
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x0;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-floor-wood.cub");
  local_8._0_1_ = 0x15;
  local_40 = (World *)0x0;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x16;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x1;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-wall-window.cub");
  local_8._0_1_ = 0x17;
  local_40 = (World *)0x1;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x18;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x2;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-wall-door.cub");
  local_8._0_1_ = 0x19;
  local_40 = (World *)0x2;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x1a;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x3;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-roof1.cub");
  local_8._0_1_ = 0x1b;
  local_40 = (World *)0x3;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x1c;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x4;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-entrance.cub");
  local_8._0_1_ = 0x1d;
  local_40 = (World *)0x4;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x1e;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x5;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-wall.cub");
  local_8._0_1_ = 0x1f;
  local_40 = (World *)0x5;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x20;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x6;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-roof2.cub");
  local_8._0_1_ = 0x21;
  local_40 = (World *)0x6;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x22;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x7;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-roof3.cub");
  local_8._0_1_ = 0x23;
  local_40 = (World *)0x7;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x24;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x8;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-wall-balcony.cub");
  local_8._0_1_ = 0x25;
  local_40 = (World *)0x8;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x26;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0x9;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"framework-roof-wall2.cub");
  local_8._0_1_ = 0x27;
  local_40 = (World *)0x9;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x28;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0xa;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"building-stone-well.cub");
  local_8._0_1_ = 0x29;
  local_40 = (World *)0xa;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 0x12;
  string_dtor(local_2c);
  local_40 = operator_new(0x60);
  local_8._0_1_ = 0x2a;
  if (local_40 == (World *)0x0) {
    local_54 = (World *)0x0;
  }
  else {
    local_54 = (World *)Sprite::ctor_0((Sprite *)local_40,local_68,0);
  }
  local_8._0_1_ = 0x12;
  local_40 = (World *)0xb;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  *piVar6 = (int)local_54;
  string_assignCStr(local_2c,"building-stone-stairs2.cub");
  local_8._0_1_ = 0x2b;
  local_40 = (World *)0xb;
  piVar6 = rbtree_findOrInsert_intKey(pbVar9,(int *)&local_40);
  VoxelModel_load_from_file_or_buffer((void *)*piVar6,(int)local_2c,(void *)0x0,1);
  local_8 = CONCAT31(local_8._1_3_,0x12);
  string_dtor(local_2c);
  puVar7 = setVec3(local_20,0x4b002080,0x4b002080,0x42c80000);
  vec3_copy(this_00 + 0x8000f0,puVar7);
  uVar19 = 0;
  uVar15 = arrayElem_stride4(this_00 + 0x8000f0,1);
  uVar10 = (uint)*(float *)uVar15;
  uVar15 = arrayElem_stride4(this_00 + 0x8000f0,0);
  terrain_generateColumnColor(this_00,(float *)(int)*(float *)uVar15,uVar10,uVar19,uVar4);
  local_40 = (World *)(float)extraout_ST0;
  uVar15 = arrayElem_stride4(this_00 + 0x8000f0,2);
  *(float *)uVar15 = (float)local_40;
  puVar7 = setPair_a(&local_1c,0x8000,0x8000);
  vec2_copy(this_00 + 0x8000fc,puVar7);
  *(undefined4 *)(this_00 + 0xb8) = 0;
  local_40 = (World *)0x23;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x57;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x3c;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x37;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x22;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x17;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x16;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x1e;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x21;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x62;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x19;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x35;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x43;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x66;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x68;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x69;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x13;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x28;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x25;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x26;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x27;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x5c;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x5d;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x38;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x5a;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x5b;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x32;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x1b;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x4b;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x1a;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x56;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x63;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x6a;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x3f;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x42;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x40;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x41;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x4a;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x24;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x39;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x3a;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x3b;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x3d;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x3e;
  std_vector_push_back_4byte(pWVar1,&local_40);
  local_40 = (World *)0x58;
  std_vector_push_back_4byte(pWVar1,&local_40);
  ExceptionList = local_10;
  uVar15 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return uVar15;
}




/* cube::World::ctor_0 @ 00593ed0 */

void __thiscall cube::World::ctor_0(World *this)

{
  undefined4 *this_00;
  char isLeaf;
  int *node;
  World *pWVar3;
  int *parent;
  uint uVar5;
  World *pWVar6;
  int iVar7;
  int iVar8;
  int *chunkCol;
  int chunkX;
  int iVar11;
  int colY;
  int colX;
  World *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1a5b;
  local_10 = ExceptionList;
  uVar5 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  chunkX = 0;
  local_8 = 0x12;
  colY = 0;
  pWVar6 = this + 0xbc;
  colX = 0;
  local_14 = this;
  while( true ) {
    iVar8 = colX;
    if (*(int *)pWVar6 != 0) {
      if (local_14[0xb4] == (World)0x0) {
        iVar7 = 0x10018;
        do {
          iVar11 = 0x40;
          do {
            std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_13
                      ((basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)
                       local_14,*(int *)(*(int *)pWVar6 + iVar7));
            iVar8 = colX;
            chunkX = colY;
            iVar7 = iVar7 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        } while (iVar7 < 0x14018);
        std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_17
                  ((basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)local_14,
                   colY,colX);
      }
      if (*(undefined4 **)pWVar6 != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)pWVar6)(1,uVar5);
      }
    }
    pWVar3 = local_14;
    if (*(void **)(pWVar6 + 0x400000) != (void *)0x0) break;
    colX = iVar8 + 1;
    pWVar6 = pWVar6 + 4;
    if (0x3ff < colX) {
      chunkX = chunkX + 1;
      colY = chunkX;
      if (0x3ff < chunkX) {
        chunkCol = (int *)**(int **)(local_14 + 4);
        if (chunkCol != *(int **)(local_14 + 4)) {
          do {
            if ((undefined4 *)chunkCol[6] != (undefined4 *)0x0) {
              (*(code *)**(undefined4 **)chunkCol[6])(1);
            }
            if (*(char *)((int)chunkCol + 0xd) == '\0') {
              node = (int *)chunkCol[2];
              if (*(char *)((int)node + 0xd) == '\0') {
                isLeaf = *(char *)(*node + 0xd);
                chunkCol = node;
                node = (int *)*node;
                while (isLeaf == '\0') {
                  isLeaf = *(char *)(*node + 0xd);
                  chunkCol = node;
                  node = (int *)*node;
                }
              }
              else {
                isLeaf = *(char *)(chunkCol[1] + 0xd);
                parent = (int *)chunkCol[1];
                node = chunkCol;
                while ((chunkCol = parent, isLeaf == '\0' && (node == (int *)chunkCol[2]))) {
                  isLeaf = *(char *)(chunkCol[1] + 0xd);
                  parent = (int *)chunkCol[1];
                  node = chunkCol;
                }
              }
            }
          } while (chunkCol != *(int **)(pWVar3 + 4));
        }
        chunkCol = (int *)**(int **)(pWVar3 + 0xc);
        if (chunkCol != *(int **)(pWVar3 + 0xc)) {
          do {
            colY = chunkCol[6];
            if (colY != 0) {
              this_00 = (undefined4 *)(colY + 0x78);
              std_Tree_eraseRange(this_00,&colX,*(int **)*this_00,(int *)*this_00);
              operator_delete((void *)*this_00);
            }
            if (*(char *)((int)chunkCol + 0xd) == '\0') {
              node = (int *)chunkCol[2];
              if (*(char *)((int)node + 0xd) == '\0') {
                isLeaf = *(char *)(*node + 0xd);
                chunkCol = node;
                node = (int *)*node;
                while (isLeaf == '\0') {
                  isLeaf = *(char *)(*node + 0xd);
                  chunkCol = node;
                  node = (int *)*node;
                }
              }
              else {
                isLeaf = *(char *)(chunkCol[1] + 0xd);
                parent = (int *)chunkCol[1];
                node = chunkCol;
                while ((chunkCol = parent, isLeaf == '\0' && (node == (int *)chunkCol[2]))) {
                  isLeaf = *(char *)(chunkCol[1] + 0xd);
                  parent = (int *)chunkCol[1];
                  node = chunkCol;
                }
              }
            }
            colY = 0;
          } while (chunkCol != *(int **)(pWVar3 + 0xc));
        }
        DeleteCriticalSection((LPCRITICAL_SECTION)(pWVar3 + 0x8000c0));
        DeleteCriticalSection((LPCRITICAL_SECTION)(pWVar3 + 0x8000d8));
        local_8 = CONCAT31(local_8._1_3_,0x11);
        std_Tree_eraseRange(pWVar3 + 0x800154,&colY,(int *)**(int **)(pWVar3 + 0x800154),
                     *(int **)(pWVar3 + 0x800154));
        operator_delete(*(void **)(pWVar3 + 0x800154));
      }
      colX = 0;
    }
  }
  operator_delete(*(void **)(pWVar6 + 0x400000));
}




/* [AUDIT] proposed: World_MapInsertChunk  (confidence: low)
 * purpose: Game/STL: inserts a chunk record into a World map keyed by (x,y), building the node and rebalancing (SEH)
 * vars: self=map; local key x/y
 */
/* Global::World_MapInsertChunk @ 005943b0 */

void __thiscall World_MapInsertChunk(void *this,int *coords)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_50;
  void *local_4c [4];
  undefined4 local_3c;
  uint local_38;
  int x;
  int y;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1a90;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  piVar1 = std_Tree_lower_bound_xy(this,coords);
  if (piVar1 != *(int **)this) {
    if ((piVar1[4] <= *coords) && ((piVar1[4] < *coords || (piVar1[5] <= coords[1]))))
    goto LAB_00594490;
  }
  local_38 = 7;
  local_3c = 0;
  local_4c[0] = (void *)((uint)local_4c[0] & 0xffff0000);
  local_8 = 0;
  x = *coords;
  y = coords[1];
  u16string_moveConstruct(local_2c,local_4c);
  local_8 = CONCAT31(local_8._1_3_,1);
  puVar2 = MapNode_CreateXY(this,&x);
  RBTree_InsertHintXY(this,&local_50,piVar1,puVar2 + 4,puVar2);
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  if (7 < local_38) {
    operator_delete(local_4c[0]);
  }
LAB_00594490:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: World_MapInsertKeyed  (confidence: low)
 * purpose: Game/STL: inserts a keyed record into a World map using string/blob comparison (u16string_compare)
 * vars: in_ECX=map; coords=key src
 */
/* Global::World_MapInsertKeyed @ 005944c0 */

void __thiscall World_MapInsertKeyed(void *this,undefined4 *param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 local_38;
  void *local_34 [4];
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f1ac8;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar1 = (ushort *)map_lower_bound_string(this,(ushort *)param_1);
  if (puVar1 != *(ushort **)this) {
    puVar2 = puVar1 + 8;
    if (7 < *(uint *)(puVar1 + 0x12)) {
      puVar2 = *(ushort **)puVar2;
    }
    uVar4 = u16string_compare(param_1,0,param_1[4],puVar2,*(uint *)(puVar1 + 0x10));
    if (-1 < (int)uVar4) goto LAB_00594581;
  }
  local_20 = 7;
  local_24 = 0;
  local_34[0] = (void *)((uint)local_34[0] & 0xffff0000);
  u16string_replaceRange(local_34,param_1,0,0xffffffff);
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  puVar3 = MapNode_CreateB(this,local_34);
  RBTree_InsertHintKeyed(this,&local_38,puVar1,(ushort *)(puVar3 + 4),puVar3);
  if (7 < local_20) {
    operator_delete(local_34[0]);
  }
LAB_00594581:
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::World::vfunc_0 @ 005946c0 */

World * __thiscall cube::World::vfunc_0(World *this,byte param_1)

{
  ctor_0();
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: Terrain::sampleBlockAt_fwd  (confidence: high)
 * purpose: Thin wrapper forwarding first two fields of param_2 to WorldMap_lookupTileValue2
 * vars: param_2=coord pair; returns param_1
 */
/* Global::Terrain_sampleBlockAt_fwd @ 0059fe70 */

undefined2 * __thiscall Terrain_sampleBlockAt_fwd(void *this,undefined2 *param_1,undefined1 *coord_pair)

{
  WorldMap_lookupTileValue2(this,param_1,(undefined4 *)(uint)(byte)*coord_pair,(uint)(byte)coord_pair[1]);
  return param_1;
}




/* [AUDIT] proposed: WorldMap::lookupTileValue2  (confidence: med)
 * purpose: Map lower_bound by (x,y) vs end at +0x80012c; return value struct {0,0,7} from node +0x18 or raise error; twin of 5a5240
 * vars: +0x80012c=map end (different map than 5a5240); result offsets +8/+0x10/+0x14
 */
/* Global::WorldMap_lookupTileValue2 @ 005a64b0 */

undefined2 * __thiscall WorldMap_lookupTileValue2(void *this,undefined2 *out,undefined4 *param_2,int z)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_10;
  int key_z;
  undefined4 local_8;
  
  local_8 = 0;
  local_10 = param_2;
  key_z = z;
  puVar3 = std_Tree_lower_bound_xy((int *)((int)this + 0x80012c),(int *)&local_10);
  puVar1 = *(undefined4 **)((int)this + 0x80012c);
  puVar2 = puVar1;
  if (((puVar3 != puVar1) && ((int)puVar3[4] <= (int)param_2)) &&
     (((int)puVar3[4] < (int)param_2 || ((int)puVar3[5] <= z)))) {
    puVar2 = puVar3;
  }
  param_2 = puVar2;
  if (param_2 != puVar1) {
    *(undefined4 *)(out + 10) = 7;
    *(undefined4 *)(out + 8) = 0;
    *out = 0;
    u16string_replaceRange(out,param_2 + 6,0,0xffffffff);
    return out;
  }
  u16string_assignCStr(out,(short *)&PTR_006fccac);
  return out;
}




/* [AUDIT] proposed: NameGen::generateRegionName  (confidence: med)
 * purpose: Lazily init syllable tables (reon/mala/rion...) guarded by DAT_0076dbb8, then build random region/place name indexing tables at +0x80028c/+0x800290
 * vars: DAT_0076dbb8=init guard; %0x14=table slot; inputs bounded <0x1000000; SEH frame
 */
/* Global::NameGen_generateRegionName @ 005a6550 */

undefined4 __thiscall NameGen_generateRegionName(void *this,undefined2 *param_1,uint x,int z)

{
  int iVar1;
  double *pdVar2;
  undefined8 uVar3;
  double local_44 [2];
  undefined2 local_34 [8];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 name_index;
  
  name_index = 0xffffffff;
  puStack_c = &LAB_006f33d0;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((x < 0x1000000) && (z < 0x1000000)) {
    if ((DAT_0076dbb8 & 1) == 0) {
      DAT_0076dbb8 = DAT_0076dbb8 | 1;
      name_index = 0;
      u16string_assignCStr(&DAT_0076d9d8,(short *)&DAT_0071d15c);
      name_index._0_1_ = 1;
      u16string_assignCStr(&DAT_0076d9f0,(short *)&DAT_0071d164);
      name_index._0_1_ = 2;
      u16string_assignCStr(&DAT_0076da08,(short *)&DAT_0071d16c);
      name_index._0_1_ = 3;
      u16string_assignCStr(&DAT_0076da20,(short *)&DAT_0071c794);
      name_index._0_1_ = 4;
      u16string_assignCStr(&DAT_0076da38,(short *)&DAT_0071cb8c);
      name_index._0_1_ = 5;
      u16string_assignCStr(&DAT_0076da50,(short *)&DAT_0071cad0);
      name_index._0_1_ = 6;
      u16string_assignCStr(&DAT_0076da68,(short *)&DAT_0071d174);
      name_index._0_1_ = 7;
      u16string_assignCStr(&DAT_0076da80,(short *)&DAT_0071d17c);
      name_index._0_1_ = 8;
      u16string_assignCStr(&DAT_0076da98,(short *)&DAT_0071d184);
      name_index._0_1_ = 9;
      u16string_assignCStr(&DAT_0076dab0,(short *)&DAT_0071d18c);
      name_index._0_1_ = 10;
      u16string_assignCStr(&DAT_0076dac8,(short *)&DAT_0071cbf0);
      name_index._0_1_ = 0xb;
      u16string_assignCStr(&DAT_0076dae0,(short *)&DAT_0071d194);
      name_index._0_1_ = 0xc;
      u16string_assignCStr(&DAT_0076daf8,(short *)&DAT_0071d19c);
      name_index._0_1_ = 0xd;
      u16string_assignCStr(&DAT_0076db10,(short *)&DAT_0071d18c);
      name_index._0_1_ = 0xe;
      u16string_assignCStr(&DAT_0076db28,(short *)&DAT_0071c970);
      name_index._0_1_ = 0xf;
      u16string_assignCStr(&DAT_0076db40,(short *)&DAT_0071ce10);
      name_index._0_1_ = 0x10;
      u16string_assignCStr(&DAT_0076db58,(short *)&DAT_0071d1a4);
      name_index._0_1_ = 0x11;
      u16string_assignCStr(&DAT_0076db70,(short *)&DAT_0071cf6c);
      name_index._0_1_ = 0x12;
      u16string_assignCStr(&DAT_0076db88,(short *)&DAT_0071d1ac);
      name_index = CONCAT31(name_index._1_3_,0x13);
      u16string_assignCStr(&DAT_0076dba0,(short *)&DAT_0071d1b4);
      _atexit((_func_4879 *)&LAB_006fb6b0);
    }
    if ((DAT_0076dbb8 & 2) == 0) {
      DAT_0076dbb8 = DAT_0076dbb8 | 2;
      name_index = 0x14;
      u16string_assignCStr(&DAT_0076dbc0,(short *)&DAT_0071cc2c);
      name_index._0_1_ = 0x15;
      u16string_assignCStr(&DAT_0076dbd8,L"mala");
      name_index._0_1_ = 0x16;
      u16string_assignCStr(&DAT_0076dbf0,(short *)&DAT_0071d1c8);
      name_index._0_1_ = 0x17;
      u16string_assignCStr(&DAT_0076dc08,(short *)&DAT_0071d1d0);
      name_index._0_1_ = 0x18;
      u16string_assignCStr(&DAT_0076dc20,(short *)&DAT_0071d1d8);
      name_index._0_1_ = 0x19;
      u16string_assignCStr(&DAT_0076dc38,(short *)&DAT_0071d1e0);
      name_index._0_1_ = 0x1a;
      u16string_assignCStr(&DAT_0076dc50,(short *)&DAT_0071ca64);
      name_index._0_1_ = 0x1b;
      u16string_assignCStr(&DAT_0076dc68,(short *)&DAT_0071c7e8);
      name_index._0_1_ = 0x1c;
      u16string_assignCStr(&DAT_0076dc80,(short *)&DAT_0071d1e8);
      name_index._0_1_ = 0x1d;
      u16string_assignCStr(&DAT_0076dc98,(short *)&DAT_0071d1f0);
      name_index._0_1_ = 0x1e;
      u16string_assignCStr(&DAT_0076dcb0,(short *)&DAT_0071c7e8);
      name_index._0_1_ = 0x1f;
      u16string_assignCStr(&DAT_0076dcc8,(short *)&DAT_0071cce8);
      name_index._0_1_ = 0x20;
      u16string_assignCStr(&DAT_0076dce0,(short *)&DAT_0071c7f0);
      name_index._0_1_ = 0x21;
      u16string_assignCStr(&DAT_0076dcf8,L"rion");
      name_index._0_1_ = 0x22;
      u16string_assignCStr(&DAT_0076dd10,L"remo");
      name_index._0_1_ = 0x23;
      u16string_assignCStr(&DAT_0076dd28,L"antis");
      name_index._0_1_ = 0x24;
      u16string_assignCStr(&DAT_0076dd40,(short *)&DAT_0071d21c);
      name_index._0_1_ = 0x25;
      u16string_assignCStr(&DAT_0076dd58,(short *)&DAT_0071d224);
      name_index._0_1_ = 0x26;
      u16string_assignCStr(&DAT_0076dd70,L"reon");
      name_index = CONCAT31(name_index._1_3_,0x27);
      u16string_assignCStr(&DAT_0076dd88,L"tuma");
      _atexit((_func_4879 *)&LAB_006fb950);
    }
    name_index = 0xffffffff;
    pdVar2 = Terrain_sampleHeightNoise(this,local_44,x,z);
    Vec2_DoubleToInt(&local_1c,(int)pdVar2);
    iVar1 = *(int *)((int)this + 0x800290);
    local_34[0] = 0;
    local_20 = 7;
    local_24 = 0;
    u16string_replaceRange(local_34,(undefined4 *)
                          (&DAT_0076d9d8 +
                          ((local_18 * 3 + *(int *)((int)this + 0x80028c) + local_1c) % 0x14) * 0x18
                          ),0,0xffffffff);
    name_index = 0x28;
    std_u16string_replace(local_34,(undefined4 *)
                          (&DAT_0076dbc0 + ((local_1c * 3 + iVar1 + local_18) % 0x14) * 0x18),0,
                 0xffffffff);
    u16string_moveConstruct(param_1,(undefined4 *)local_34);
    std_string_FreeMember(local_34);
  }
  else {
    *(undefined4 *)(param_1 + 10) = 7;
    *(undefined4 *)(param_1 + 8) = 0;
    *param_1 = 0;
    u16string_assignPtrLen(param_1,&PTR_006fccac,0);
  }
  ExceptionList = local_10;
  uVar3 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return (int)uVar3;
}




/* Global::FUN_006023b0 @ 006023b0 */

int __thiscall FUN_006023b0(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((-1 < (int)param_1) && (-1 < (int)param_2)) && ((int)param_1 < 0x2000)) &&
     (((int)param_2 < 0x2000 &&
      (iVar1 = *(int *)((int)this +
                       (((int)(((int)(param_1 * 8) >> 0x1f & 0x3fU) + param_1 * 8) >> 6) * 0x400 +
                       ((int)(param_2 * 8 + ((int)(param_2 * 8) >> 0x1f & 0x3fU)) >> 6)) * 4 + 0xb0)
      , iVar1 != 0)))) {
    uVar3 = param_1 & 0x80000007;
    if ((int)uVar3 < 0) {
      uVar3 = (uVar3 - 1 | 0xfffffff8) + 1;
    }
    uVar2 = param_2 & 0x80000007;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffff8) + 1;
    }
    return (uVar2 + (uVar3 + 0x100) * 8) * 0x68 + iVar1;
  }
  return 0;
}




