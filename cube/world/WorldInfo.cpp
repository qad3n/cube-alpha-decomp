// WorldInfo (world) — cube. 16 functions. Bodies = Ghidra pseudo-C.
#include "WorldInfo.h"

/* [AUDIT] proposed: WorldInfo_mapLowerBound  (confidence: med)
 * purpose: RB-tree lower_bound by int+string key (memcmp 0040c590) returning candidate node
 * vars: key int at *, str +1/+5
 */
/* Global::WorldInfo_mapLowerBound @ 0044b880 */

undefined4 * __thiscall WorldInfo_mapLowerBound(void *this,int *key)

{
  int keyVal;
  uint lenA;
  uint lenB;
  uint cmp;
  int *keyPtrA;
  undefined4 *result;
  int *keyPtrB;
  undefined4 *node;
  undefined4 *child;
  undefined4 *parent;
  
  result = *(undefined4 **)this;
  if (*(char *)((int)result[1] + 0xd) == '\0') {
    keyVal = *key;
    node = (undefined4 *)result[1];
    parent = result;
    do {
      if ((int)node[4] < keyVal) {
LAB_0044b902:
        child = (undefined4 *)node[2];
      }
      else {
        if ((int)node[4] <= keyVal) {
          keyPtrA = key + 1;
          keyPtrB = node + 5;
          lenA = key[5];
          if (0xf < (uint)key[6]) {
            keyPtrA = (int *)*keyPtrA;
          }
          lenB = node[9];
          if (0xf < (uint)node[10]) {
            keyPtrB = (int *)*keyPtrB;
          }
          cmp = lenA;
          if (lenB < lenA) {
            cmp = lenB;
          }
          cmp = memcmp_traits(keyPtrB,keyPtrA,cmp);
          result = parent;
          if (cmp == 0) {
            if (lenB < lenA) goto LAB_0044b902;
            cmp = (uint)(lenB != lenA);
          }
          if ((int)cmp < 0) goto LAB_0044b902;
        }
        child = (undefined4 *)*node;
        result = node;
        parent = node;
      }
      node = child;
    } while (*(char *)((int)child + 0xd) == '\0');
  }
  return result;
}




/* cube::WorldInfo::ctor_1 @ 00466a70 */

WorldInfo * __thiscall cube::WorldInfo::ctor_1(WorldInfo *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0x1c) = 0xf;
  *(undefined4 *)(this + 0x18) = 0;
  this[8] = (WorldInfo)0x0;
  *(undefined4 *)(this + 0x24) = 0;
  return this;
}




/* cube::WorldInfo::ctor_0 @ 0046a8a0 */

void __thiscall cube::WorldInfo::ctor_0(WorldInfo *this)

{
  int *piVar1;
  int **ppiVar2;
  int **ppiVar3;
  int **ppiVar4;
  WorldInfo *pWVar5;
  uint uVar6;
  int iVar7;
  DWORD DVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 **ppuVar12;
  byte *pbVar13;
  char needUpdate;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  int *piVar18;
  uint uVar19;
  int iVar20;
  WorldInfo *pWVar21;
  uint *this_00;
  int worldPtr;
  bool bVar23;
  undefined8 uVar24;
  undefined4 *local_f4;
  float local_f0;
  undefined4 *local_ec;
  DWORD startTime;
  int bestDistSq;
  void *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  int local_d4;
  int *local_d0 [4];
  int refX;
  int *refY;
  int *local_b8;
  uint maxX;
  char foundFlag;
  uint minX;
  uint local_a8;
  WorldInfo *local_a4;
  uint local_a0;
  char needUpdateSaved;
  undefined1 local_98 [4];
  void *local_94;
  uint local_80;
  undefined1 local_7c [4];
  void *local_78;
  uint local_64;
  void *local_60 [4];
  undefined4 local_50;
  uint local_4c;
  uint local_48;
  int *piStack_44;
  uint local_40;
  int *piStack_3c;
  undefined8 local_38;
  int local_30;
  int iStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined8 local_1c;
  uint stackCookie;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e54e1;
  local_10 = ExceptionList;
  uVar6 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_a4 = this;
  stackCookie = uVar6;
  startTime = timeGetTime();
  if (*(char *)(*(int *)this + 0x8005b0) == '\0') {
    ExceptionList = local_10;
    __security_check_cookie(stackCookie ^ (uint)&stack0xfffffffc);
    return;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)this + 0x8005d0));
  worldPtr = *(int *)this;
  if (*(int *)(worldPtr + 0x800a50) == *(int *)(worldPtr + 0x800448)) {
    uVar15 = *(uint *)(worldPtr + 0x388);
    piVar10 = (int *)(worldPtr + 0x378);
    piVar18 = (int *)(worldPtr + 0x800a54);
    if (0xf < *(uint *)(worldPtr + 0x38c)) {
      piVar10 = (int *)*piVar10;
    }
    uVar19 = *(uint *)(worldPtr + 0x800a64);
    if (0xf < *(uint *)(worldPtr + 0x800a68)) {
      piVar18 = (int *)*piVar18;
    }
    uVar9 = uVar15;
    if (uVar19 < uVar15) {
      uVar9 = uVar19;
    }
    iVar7 = memcmp_traits(piVar18,piVar10,uVar9,uVar6);
    bVar23 = false;
    if (iVar7 == 0) {
      if (uVar19 < uVar15) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (uint)(uVar19 != uVar15);
      }
      bVar23 = uVar6 == 0;
    }
    if (!bVar23) goto LAB_0046a96f;
    needUpdate = '\0';
  }
  else {
LAB_0046a96f:
    needUpdate = '\x01';
  }
  local_1c = *(undefined8 *)(worldPtr + 0x2ac);
  refX = *(int *)(worldPtr + 0x2b4);
  refY = *(int **)(worldPtr + 0x2b8);
  needUpdateSaved = needUpdate;
  std_list_copyConstruct_nodeSz_ccbf0(local_d0 + 2,(undefined4 *)(worldPtr + 0x2c4));
  pWVar21 = local_a4;
  local_8 = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)local_a4 + 0x8005d0));
  pWVar5 = local_a4;
  if (needUpdate == '\0') {
    foundFlag = '\0';
    local_b8 = (int *)*local_d0[2];
    bestDistSq = 0x90000;
    if (local_b8 != local_d0[2]) {
      do {
        local_30 = local_b8[2];
        iStack_2c = local_b8[3];
        minX = local_30 - 3;
        maxX = local_30 + 3;
        piVar10 = (int *)(iStack_2c + -3);
        local_d0[1] = (int *)(iStack_2c + 3);
        if ((int)minX < 0) {
          minX = 0;
        }
        if (0xffff < (int)maxX) {
          maxX = 0xffff;
        }
        if ((int)piVar10 < 0) {
          piVar10 = (int *)0x0;
        }
        if (0xffff < (int)local_d0[1]) {
          local_d0[1] = (undefined4 *)0xffff;
        }
        if ((int)minX <= (int)maxX) {
          local_a8 = minX * 0x100 + 0x80;
          do {
            if ((int)piVar10 <= (int)local_d0[1]) {
              local_a0 = (int)piVar10 * 0x100 + 0x80;
              piVar18 = piVar10;
              do {
                worldPtr = (refX - local_a8) * (refX - local_a8) +
                         ((int)refY - local_a0) * ((int)refY - local_a0);
                if (worldPtr < bestDistSq) {
                  if ((((-1 < (int)minX) && (-1 < (int)piVar18)) && ((int)local_a8 < 0x1000080))
                     && ((int)piVar18 < 0x10000)) {
                    iVar7 = (int)(((int)minX >> 0x1f & 0x3fU) + minX) >> 6;
                    iVar20 = (int)(((int)piVar18 >> 0x1f & 0x3fU) + (int)piVar18) >> 6;
                    if (((-1 < iVar7) && (-1 < iVar20)) &&
                       ((iVar7 < 0x400 &&
                        ((iVar20 < 0x400 &&
                         (iVar7 = *(int *)(*(int *)local_a4 + 0x3a0 + (iVar7 * 0x400 + iVar20) * 4),
                         iVar7 != 0)))))) {
                      uVar6 = minX & 0x8000003f;
                      if ((int)uVar6 < 0) {
                        uVar6 = (uVar6 - 1 | 0xffffffc0) + 1;
                      }
                      uVar15 = (uint)piVar18 & 0x8000003f;
                      if ((int)uVar15 < 0) {
                        uVar15 = (uVar15 - 1 | 0xffffffc0) + 1;
                      }
                      if (*(int *)(iVar7 + 0x10018 + (uVar6 * 0x40 + uVar15) * 4) != 0)
                      goto LAB_0046ac49;
                    }
                  }
                  foundFlag = '\x01';
                  bestDistSq = worldPtr;
                  local_48 = minX;
                  piStack_44 = piVar18;
                  local_40 = minX;
                  piStack_3c = piVar18;
                }
LAB_0046ac49:
                piVar18 = (int *)((int)piVar18 + 1);
                local_a0 = local_a0 + 0x100;
                local_38 = CONCAT44(refY,refX);
              } while ((int)piVar18 <= (int)local_d0[1]);
            }
            minX = minX + 1;
            local_a8 = local_a8 + 0x100;
          } while ((int)minX <= (int)maxX);
        }
        piVar18 = piStack_44;
        uVar6 = local_48;
        local_b8 = (int *)*local_b8;
      } while (local_b8 != local_d0[2]);
      pWVar21 = pWVar5;
      refY = piVar10;
      if (foundFlag != '\0') {
        WorldInfo_generateBiomeContent(*(int *)local_a4 + 0x2e4,local_48,piStack_44);
        World_enterCriticalSection((void *)(*(int *)pWVar5 + 0x800d44));
        worldPtr = hash_or_index_compute((void *)(*(int *)pWVar5 + 0x800d44),uVar6,(uint)piVar18);
        if (worldPtr != 0) {
          *(undefined1 *)(worldPtr + 0x28) = 1;
        }
        leave_critical_section_b((void *)(*(int *)pWVar5 + 0x800d44));
        EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)pWVar5 + 0x8005d0));
        LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)pWVar5 + 0x8005d0));
      }
    }
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)(*(int *)pWVar21 + 0x800600));
    worldPtr = *(int *)(*(int *)pWVar21 + 0x2dc);
    iVar7 = (int)local_1c;
    if ((int)local_1c < (int)local_1c + worldPtr) {
      do {
        iVar20 = local_1c._4_4_;
        if (local_1c._4_4_ < local_1c._4_4_ + worldPtr) {
          do {
            if ((((-1 < iVar7) && (-1 < iVar20)) && (iVar7 < 0x80000)) && (iVar20 < 0x80000)) {
              WorldInfo_clearUnderLock((void *)(((iVar20 % worldPtr) * worldPtr + iVar7 % worldPtr) * 0x268 +
                                   *(int *)(*(int *)local_a4 + 0x2e0)));
            }
            iVar20 = iVar20 + 1;
            worldPtr = *(int *)(*(int *)local_a4 + 0x2dc);
          } while (iVar20 < local_1c._4_4_ + worldPtr);
        }
        iVar7 = iVar7 + 1;
        worldPtr = *(int *)(*(int *)local_a4 + 0x2dc);
        pWVar21 = local_a4;
      } while (iVar7 < (int)local_1c + worldPtr);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(*(int *)pWVar21 + 0x800600));
  }
  DVar8 = timeGetTime();
  if ((needUpdateSaved == '\0') && ((int)(DVar8 - startTime) < 0x3e9)) goto LAB_0046b6a3;
  local_a0 = 0;
  minX = 0xe8;
  piVar10 = local_d0[2];
  needUpdate = needUpdateSaved;
  startTime = DVar8;
  do {
    local_a8 = 0;
    uVar6 = local_a0;
    uVar15 = minX;
    do {
      uVar19 = local_a8;
      if (((-1 < (int)uVar6) && (-1 < (int)local_a8)) &&
         (((int)uVar15 < 0x1000e8 &&
          (((int)local_a8 < 0x400 &&
           (worldPtr = *(int *)(*(int *)pWVar21 + (uVar15 + local_a8) * 4), uVar6 = local_a0,
           uVar15 = minX, worldPtr != 0)))))) {
        piVar18 = (int *)(worldPtr + 0x10018);
        maxX = 0x40;
        do {
          local_b8 = (int *)0x40;
          do {
            pWVar21 = local_a4;
            worldPtr = *piVar18;
            if (worldPtr != 0) {
              if (needUpdate == '\0') {
                for (piVar1 = (int *)*piVar10; piVar1 != piVar10; piVar1 = (int *)*piVar1) {
                  iVar20 = *(int *)(worldPtr + 0x60) - piVar1[2];
                  iVar7 = *(int *)(worldPtr + 100) - piVar1[3];
                  needUpdate = needUpdateSaved;
                  if (iVar20 * iVar20 + iVar7 * iVar7 < 0x10) goto LAB_0046ae42;
                }
              }
              WorldGrid_destroyBlockObjectAt((void *)(*(int *)local_a4 + 0x2e4),*(uint *)(worldPtr + 0x60),
                           *(uint *)(worldPtr + 100));
              piVar10 = local_d0[2];
              needUpdate = needUpdateSaved;
            }
LAB_0046ae42:
            uVar19 = local_a8;
            piVar18 = piVar18 + 1;
            local_b8 = (int *)((int)local_b8 + -1);
          } while (local_b8 != (int *)0x0);
          maxX = maxX - 1;
        } while (maxX != 0);
        if (needUpdate == '\0') {
          for (piVar18 = (int *)*piVar10; piVar18 != piVar10; piVar18 = (int *)*piVar18) {
            uVar6 = local_a0 - ((int)((piVar18[2] >> 0x1f & 0x3fU) + piVar18[2]) >> 6);
            uVar15 = (int)uVar6 >> 0x1f;
            if (((int)((uVar6 ^ uVar15) - uVar15) < 3) &&
               (uVar6 = local_a8 - ((int)((piVar18[3] >> 0x1f & 0x3fU) + piVar18[3]) >> 6),
               uVar15 = (int)uVar6 >> 0x1f, (int)((uVar6 ^ uVar15) - uVar15) < 3))
            goto LAB_0046aed2;
          }
        }
        WorldGrid_destroyCellObject((void *)(*(int *)pWVar21 + 0x2e4),local_a0,local_a8);
        piVar10 = local_d0[2];
        if (needUpdateSaved == '\0') {
LAB_0046aed2:
          for (piVar18 = (int *)*piVar10; piVar18 != piVar10; piVar18 = (int *)*piVar18) {
            uVar6 = local_a0 - ((int)((piVar18[2] >> 0x1f & 0x3fU) + piVar18[2]) >> 6);
            uVar15 = (int)uVar6 >> 0x1f;
            if (((int)((uVar6 ^ uVar15) - uVar15) < 5) &&
               (uVar9 = uVar19 - ((int)((piVar18[3] >> 0x1f & 0x3fU) + piVar18[3]) >> 6),
               uVar16 = (int)uVar9 >> 0x1f, uVar6 = local_a0, uVar15 = minX, needUpdate = needUpdateSaved,
               (int)((uVar9 ^ uVar16) - uVar16) < 5)) goto LAB_0046af42;
          }
        }
        WorldGrid_freeCellPtr((void *)(*(int *)pWVar21 + 0x2e4),local_a0,uVar19);
        uVar6 = local_a0;
        uVar15 = minX;
        piVar10 = local_d0[2];
        needUpdate = needUpdateSaved;
      }
LAB_0046af42:
      local_a8 = uVar19 + 1;
    } while ((int)local_a8 < 0x400);
    minX = uVar15 + 0x400;
    local_a0 = uVar6 + 1;
  } while ((int)minX < 0x1000e8);
  if (needUpdate == '\0') goto LAB_0046b6a3;
  enter_critical_section((void *)(*(int *)pWVar21 + 0x2e4));
  World_enterCriticalSection((void *)(*(int *)pWVar21 + 0x2e4));
  worldPtr = *(int *)pWVar21;
  std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_15
            ((basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)(worldPtr + 0x2e4),
             *(uint *)(worldPtr + 0x800a50),
             (basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)
             (worldPtr + 0x800a54));
  std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_2
            ((basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *)
             (*(int *)pWVar21 + 0x800d44));
  if (*(int *)(*(int *)pWVar21 + 0x800a64) != 0) {
    *(undefined4 *)(*(int *)pWVar21 + 0x800a10) = 0xffffffff;
    worldPtr = *(int *)pWVar21;
    minX = 0;
    if (0 < (int)(*(int *)(worldPtr + 0x8009e0) - *(int *)(worldPtr + 0x8009dc) & 0xfffffffcU)) {
      maxX = *(uint *)(worldPtr + 0x800a64);
      local_b8 = *(int **)(worldPtr + 0x8009dc);
      do {
        pbVar17 = (byte *)(worldPtr + 0x800a54);
        refY = (int *)*local_b8;
        pbVar13 = (byte *)(refY + 2);
        if (0xf < *(uint *)(worldPtr + 0x800a68)) {
          pbVar17 = *(byte **)pbVar17;
        }
        uVar6 = refY[6];
        if (0xf < (uint)refY[7]) {
          pbVar13 = *(byte **)pbVar13;
        }
        uVar15 = maxX;
        if (uVar6 < maxX) {
          uVar15 = uVar6;
        }
        if (uVar15 == 0) {
LAB_0046b0a8:
          if (uVar6 < maxX) {
            uVar6 = 0xffffffff;
          }
          else {
            uVar6 = (uint)(uVar6 != *(uint *)(worldPtr + 0x800a64));
          }
          bVar23 = uVar6 == 0;
        }
        else {
          while (uVar19 = uVar15 - 4, 3 < uVar15) {
            if (*(int *)pbVar13 != *(int *)pbVar17) goto LAB_0046b068;
            pbVar13 = pbVar13 + 4;
            pbVar17 = pbVar17 + 4;
            uVar15 = uVar19;
          }
          if (uVar19 == 0xfffffffc) {
LAB_0046b09c:
            uVar15 = 0;
          }
          else {
LAB_0046b068:
            bVar23 = *pbVar13 < *pbVar17;
            if ((*pbVar13 == *pbVar17) &&
               ((uVar19 == 0xfffffffd ||
                ((bVar23 = pbVar13[1] < pbVar17[1], pbVar13[1] == pbVar17[1] &&
                 ((uVar19 == 0xfffffffe ||
                  ((bVar23 = pbVar13[2] < pbVar17[2], pbVar13[2] == pbVar17[2] &&
                   ((uVar19 == 0xffffffff ||
                    (bVar23 = pbVar13[3] < pbVar17[3], pbVar13[3] == pbVar17[3]))))))))))))
            goto LAB_0046b09c;
            uVar15 = -(uint)bVar23 | 1;
          }
          bVar23 = false;
          if (uVar15 == 0) goto LAB_0046b0a8;
        }
        pWVar21 = local_a4;
        if ((bVar23) && (refY[8] == *(int *)(worldPtr + 0x800a50))) {
          *(uint *)(worldPtr + 0x800a10) = minX;
          break;
        }
        minX = minX + 1;
        local_b8 = local_b8 + 1;
      } while ((int)minX < *(int *)(worldPtr + 0x8009e0) - *(int *)(worldPtr + 0x8009dc) >> 2);
    }
    worldPtr = *(int *)pWVar21;
    if (*(int *)(worldPtr + 0x800a10) < 0) {
      local_e0 = (void *)0x0;
      local_dc = 0;
      local_d8 = 0;
      local_d4 = 0;
      iVar7 = *(int *)(worldPtr + 0x8009e0);
      worldPtr = *(int *)(worldPtr + 0x8009dc);
      local_8._0_1_ = 1;
      Vector_Resize(&local_e0,4);
      *(int *)(local_d4 + (int)local_e0) = (iVar7 - worldPtr >> 2) + 1;
      local_d4 = local_d4 + 4;
      local_4c = 0xf;
      local_50 = 0;
      local_60[0] = (void *)((uint)local_60[0] & 0xffffff00);
      string_assignPtrLen(local_60,&DAT_00700e68,3);
      pWVar21 = local_a4;
      local_8._0_1_ = 2;
      db_storeBlobVec((void *)(*(int *)local_a4 + 0x1001010),local_60,(int *)&local_e0);
      local_8 = CONCAT31(local_8._1_3_,1);
      if (0xf < local_4c) {
        operator_delete(local_60[0]);
      }
      piVar10 = operator_new(0x28);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)0x0;
      }
      else {
        *piVar10 = (int)vftable;
        piVar10[1] = 0;
        piVar10[7] = 0xf;
        piVar10[6] = 0;
        *(undefined1 *)(piVar10 + 2) = 0;
        piVar10[9] = 0;
      }
      piVar10[8] = *(int *)(*(int *)pWVar21 + 0x800a50);
      local_d0[0] = piVar10;
      if (piVar10 + 2 != (int *)(*(int *)pWVar21 + 0x800a54)) {
        string_assignSubstr(piVar10 + 2,(int *)(*(int *)pWVar21 + 0x800a54),0,0xffffffff);
      }
      worldPtr = *(int *)pWVar21;
      this_00 = (uint *)(worldPtr + 0x8009dc);
      ppiVar2 = *(int ***)(worldPtr + 0x8009e0);
      if (local_d0 < ppiVar2) {
        ppiVar3 = (int **)*this_00;
        if (local_d0 < ppiVar3) goto LAB_0046b2eb;
        ppiVar4 = *(int ***)(worldPtr + 0x8009e4);
        if ((ppiVar2 == ppiVar4) && ((int)ppiVar4 - (int)ppiVar2 >> 2 == 0)) {
          iVar7 = (int)((int)ppiVar2 - *this_00) >> 2;
          if (iVar7 == 0x3fffffff) goto LAB_0046b731;
          refY = (int *)(iVar7 + 1);
          uVar6 = (int)((int)ppiVar4 - *this_00) >> 2;
          if (0x3fffffff - (uVar6 >> 1) < uVar6) {
            piVar18 = (int *)0x0;
          }
          else {
            piVar18 = (int *)(uVar6 + (uVar6 >> 1));
          }
          if (piVar18 < refY) {
            piVar18 = refY;
          }
          std_vector_grow_realloc_stride4(this_00,(uint)piVar18);
        }
        if (*(undefined4 **)(worldPtr + 0x8009e0) != (undefined4 *)0x0) {
          **(undefined4 **)(worldPtr + 0x8009e0) =
               *(undefined4 *)(*this_00 + ((int)local_d0 - (int)ppiVar3 >> 2) * 4);
        }
      }
      else {
LAB_0046b2eb:
        ppiVar3 = *(int ***)(worldPtr + 0x8009e4);
        if ((ppiVar2 == ppiVar3) && ((int)ppiVar3 - (int)ppiVar2 >> 2 == 0)) {
          iVar7 = (int)((int)ppiVar2 - *this_00) >> 2;
          if (iVar7 == 0x3fffffff) {
LAB_0046b731:
            std::_Xlength_error("vector<T> too long");
          }
          refY = (int *)(iVar7 + 1);
          uVar6 = (int)((int)ppiVar3 - *this_00) >> 2;
          if (0x3fffffff - (uVar6 >> 1) < uVar6) {
            piVar18 = (int *)0x0;
          }
          else {
            piVar18 = (int *)(uVar6 + (uVar6 >> 1));
          }
          if (piVar18 < refY) {
            piVar18 = refY;
          }
          std_vector_grow_realloc_stride4(this_00,(uint)piVar18);
        }
        if (*(undefined4 **)(worldPtr + 0x8009e0) != (undefined4 *)0x0) {
          **(undefined4 **)(worldPtr + 0x8009e0) = piVar10;
        }
      }
      pWVar21 = local_a4;
      *(int *)(worldPtr + 0x8009e0) = *(int *)(worldPtr + 0x8009e0) + 4;
      worldPtr = *(int *)local_a4;
      *(int *)(worldPtr + 0x800a10) =
           (*(int *)(worldPtr + 0x8009e0) - *(int *)(worldPtr + 0x8009dc) >> 2) + -1;
      cube::GameController::saveStructureBlob
                (*(basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> **)local_a4,
                 *(int *)(*(basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> **)
                           local_a4 + 0x800a10),(int)piVar10,'\0');
      GameController_buildWorldList(*(void **)pWVar21);
      local_8 = local_8 & 0xffffff00;
      if (local_e0 != (void *)0x0) {
        operator_delete(local_e0);
      }
    }
  }
  piVar18 = (int *)string_assignSwapTmp(local_98,*(int *)pWVar21 + 0x800a50,*(int *)pWVar21 + 0x800a54);
  local_8._0_1_ = 3;
  worldPtr = *(int *)(*(int *)(*(int *)pWVar21 + 0x8006d0) + 0x1d28);
  piVar10 = *(int **)(worldPtr + 0x1c);
  local_d0[1] = piVar10;
  refY = piVar18;
  puVar11 = WorldInfo_mapLowerBound((void *)(worldPtr + 0x1c),piVar18);
  pWVar21 = local_a4;
  if (puVar11 == *(undefined4 **)(worldPtr + 0x1c)) {
LAB_0046b520:
    local_f4 = *(undefined4 **)(worldPtr + 0x1c);
    ppuVar12 = &local_f4;
  }
  else {
    if (*piVar18 < (int)puVar11[4]) goto LAB_0046b520;
    if (*piVar18 <= (int)puVar11[4]) {
      local_a0 = puVar11[9];
      pbVar17 = (byte *)(puVar11 + 5);
      pbVar13 = (byte *)(refY + 1);
      if (0xf < (uint)puVar11[10]) {
        pbVar17 = *(byte **)pbVar17;
      }
      minX = refY[5];
      if (0xf < (uint)refY[6]) {
        pbVar13 = *(byte **)pbVar13;
      }
      uVar6 = local_a0;
      if (minX < local_a0) {
        uVar6 = minX;
      }
      if (uVar6 == 0) {
LAB_0046b4ed:
        if (minX < local_a0) {
          uVar6 = 0xffffffff;
        }
        else {
          uVar6 = (uint)(minX != local_a0);
        }
      }
      else {
        while (local_a8 = uVar6 - 4, 3 < uVar6) {
          if (*(int *)pbVar13 != *(int *)pbVar17) goto LAB_0046b4a7;
          pbVar13 = pbVar13 + 4;
          pbVar17 = pbVar17 + 4;
          uVar6 = local_a8;
        }
        if (local_a8 == 0xfffffffc) {
LAB_0046b4e7:
          uVar6 = 0;
        }
        else {
LAB_0046b4a7:
          bVar23 = *pbVar13 < *pbVar17;
          if ((*pbVar13 == *pbVar17) &&
             ((local_a8 == 0xfffffffd ||
              ((bVar23 = pbVar13[1] < pbVar17[1], pbVar13[1] == pbVar17[1] &&
               ((local_a8 == 0xfffffffe ||
                ((bVar23 = pbVar13[2] < pbVar17[2], pbVar13[2] == pbVar17[2] &&
                 ((local_a8 == 0xffffffff ||
                  (bVar23 = pbVar13[3] < pbVar17[3], pbVar13[3] == pbVar17[3]))))))))))))
          goto LAB_0046b4e7;
          uVar6 = -(uint)bVar23 | 1;
        }
        if (uVar6 == 0) goto LAB_0046b4ed;
      }
      piVar10 = local_d0[1];
      if ((int)uVar6 < 0) goto LAB_0046b520;
    }
    local_ec = puVar11;
    ppuVar12 = &local_ec;
  }
  local_8 = (uint)local_8._1_3_ << 8;
  if (0xf < local_80) {
    operator_delete(local_94);
  }
  if (*ppuVar12 == piVar10) {
    iVar20 = 0;
    worldPtr = *(int *)local_a4;
    iVar7 = *(int *)(worldPtr + 0x8006d0);
    do {
      local_f0 = *(float *)(worldPtr + 0x8003d4 + iVar20 * 4) * 65536.0f;
      uVar24 = ftol2();
      *(int *)(iVar7 + 0x10 + iVar20 * 8) = (int)uVar24;
      *(int *)(iVar7 + 0x14 + iVar20 * 8) = (int)((ulonglong)uVar24 >> 0x20);
      iVar20 = iVar20 + 1;
    } while (iVar20 < 3);
  }
  else {
    piVar10 = (int *)string_assignSwapTmp(local_7c,*(int *)local_a4 + 0x800a50,*(int *)local_a4 + 0x800a54);
    local_8._0_1_ = 4;
    puVar11 = (undefined4 *)
              WorldInfo_mapInsertUnique((void *)(*(int *)(*(int *)(*(int *)pWVar21 + 0x8006d0) + 0x1d28) + 0x1c),
                           piVar10);
    worldPtr = *(int *)(*(int *)pWVar21 + 0x8006d0);
    local_8 = (uint)local_8._1_3_ << 8;
    *(undefined4 *)(worldPtr + 0x10) = *puVar11;
    *(undefined4 *)(worldPtr + 0x14) = puVar11[1];
    *(undefined4 *)(worldPtr + 0x18) = puVar11[2];
    *(undefined4 *)(worldPtr + 0x1c) = puVar11[3];
    *(undefined4 *)(worldPtr + 0x20) = puVar11[4];
    *(undefined4 *)(worldPtr + 0x24) = puVar11[5];
    if (0xf < local_64) {
      operator_delete(local_78);
    }
  }
  pWVar21 = local_a4;
  local_28 = 0;
  uStack_24 = 0;
  worldPtr = *(int *)(*(int *)local_a4 + 0x8006d0);
  *(undefined4 *)(worldPtr + 0x1350) = *(undefined4 *)(worldPtr + 0x10);
  *(undefined4 *)(worldPtr + 0x1354) = *(undefined4 *)(worldPtr + 0x14);
  *(undefined4 *)(worldPtr + 0x1358) = *(undefined4 *)(worldPtr + 0x18);
  *(undefined4 *)(worldPtr + 0x135c) = *(undefined4 *)(worldPtr + 0x1c);
  *(undefined4 *)(worldPtr + 0x1360) = *(undefined4 *)(worldPtr + 0x20);
  *(undefined4 *)(worldPtr + 0x1364) = *(undefined4 *)(worldPtr + 0x24);
  local_20 = 0;
  worldPtr = *(int *)(*(int *)local_a4 + 0x8006d0);
  *(undefined8 *)(worldPtr + 0x34) = 0;
  *(undefined4 *)(worldPtr + 0x3c) = 0;
  leave_critical_section_b((void *)(*(int *)local_a4 + 0x2e4));
  leave_critical_section((void *)(*(int *)pWVar21 + 0x2e4));
LAB_0046b6a3:
  Sleep(0x14);
  local_8 = 0xffffffff;
  piVar10 = (int *)*local_d0[2];
  *local_d0[2] = (int)local_d0[2];
  local_d0[2][1] = (int)local_d0[2];
  local_d0[3] = (int *)0x0;
  if (piVar10 == local_d0[2]) {
    operator_delete(local_d0[2]);
  }
  operator_delete(piVar10);
}




/* cube::WorldInfo::vfunc_0 @ 0046d3b0 */

WorldInfo * __thiscall cube::WorldInfo::vfunc_0(WorldInfo *this,byte flags)

{
  uint stackCookie;
  void *savedExcList;
  undefined1 *ehHandler;
  undefined4 ehState;
  
  ehHandler = &LAB_006e564b;
  savedExcList = ExceptionList;
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &savedExcList;
  *(undefined ***)this = vftable;
  ehState = 0;
  if (*(undefined4 **)(this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 4))(1,stackCookie);
  }
  if (0xf < *(uint *)(this + 0x1c)) {
    operator_delete(*(void **)(this + 8));
  }
  *(undefined4 *)(this + 0x1c) = 0xf;
  *(undefined4 *)(this + 0x18) = 0;
  this[8] = (WorldInfo)0x0;
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  ExceptionList = savedExcList;
  return this;
}




/* [AUDIT] proposed: WorldGrid::freeCellPtr  (confidence: high)
 * purpose: In 1024x1024 pointer grid (base +0x10002f), if cell non-null: lock two CS, null entry, operator_delete the object
 * vars: 0x400=grid dim; CS at +0x8000c0/+0x8000d8; bounds<0x400; class WorldInfo grid
 */
/* Global::WorldGrid_freeCellPtr @ 005a4780 */

void __thiscall WorldGrid_freeCellPtr(void *this,int chunk_x,int chunk_z)

{
  undefined4 *slot;
  void *chunk;
  
  if ((((-1 < chunk_x) && (-1 < chunk_z)) && (chunk_x < 0x400)) && (chunk_z < 0x400)) {
    slot = (undefined4 *)((int)this + (chunk_x * 0x400 + 0x10002f + chunk_z) * 4);
    chunk = (void *)*slot;
    if (chunk != (void *)0x0) {
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000c0));
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000d8));
      *slot = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000d8));
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000c0));
      operator_delete(chunk);
    }
  }
  return;
}




/* [AUDIT] proposed: WorldGrid::destroyCellObject  (confidence: high)
 * purpose: Grid cell (base +0x2f) removal: run cleanup ctor_17, lock CS, null entry, then virtual destructor call (**vt)(1)
 * vars: stride 0x400; ctor_17 misattrib=cleanup; (1)=deleting-destructor flag
 */
/* Global::WorldGrid_destroyCellObject @ 005a4800 */

void __thiscall WorldGrid_destroyCellObject(void *this,int chunk_x,int chunk_z)

{
  int *slot;
  undefined4 *obj;
  
  if ((((-1 < chunk_x) && (-1 < chunk_z)) && (chunk_x < 0x400)) && (chunk_z < 0x400)) {
    slot = (int *)((int)this + (chunk_x * 0x400 + 0x2f + chunk_z) * 4);
    obj = (undefined4 *)*slot;
    if (obj != (undefined4 *)0x0) {
      std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_17
                (this,chunk_x,chunk_z);
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000c0));
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000d8));
      *slot = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000d8));
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000c0));
      (**(code **)*obj)(1);
    }
  }
  return;
}




/* [AUDIT] proposed: WorldGrid::destroyBlockObjectAt  (confidence: high)
 * purpose: Two-level world grid: region idx (coord>>6) at +0xbc, block idx (coord&63) at +0x10018; null cell under locks, virtual-destroy object
 * vars: >>6=region, &0x3f=block; +0xbc region grid; +0x10018 block subgrid; +0xb4 flag skips ctor_13
 */
/* Global::WorldGrid_destroyBlockObjectAt @ 005a4890 */

void __thiscall WorldGrid_destroyBlockObjectAt(void *this,uint x,uint z)

{
  undefined4 *obj;
  int chunk;
  int *slot;
  int chunk_z;
  uint uVar5;
  uint uVar6;
  
  chunk = (int)(x + ((int)x >> 0x1f & 0x3fU)) >> 6;
  chunk_z = (int)(((int)z >> 0x1f & 0x3fU) + z) >> 6;
  if ((((-1 < chunk) && (-1 < chunk_z)) && (chunk < 0x400)) &&
     ((chunk_z < 0x400 &&
      (chunk = *(int *)((int)this + (chunk * 0x400 + chunk_z) * 4 + 0xbc), chunk != 0)))) {
    uVar6 = x & 0x8000003f;
    if ((int)uVar6 < 0) {
      uVar6 = (uVar6 - 1 | 0xffffffc0) + 1;
    }
    uVar5 = z & 0x8000003f;
    if ((int)uVar5 < 0) {
      uVar5 = (uVar5 - 1 | 0xffffffc0) + 1;
    }
    slot = (int *)(chunk + (uVar6 * 0x40 + uVar5) * 4 + 0x10018);
    obj = (undefined4 *)*slot;
    if (obj != (undefined4 *)0x0) {
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000d8));
      EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000c0));
      *slot = 0;
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000c0));
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x8000d8));
      if (*(char *)((int)this + 0xb4) == '\0') {
        std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_13
                  (this,(int)obj);
      }
      (**(code **)*obj)(1);
    }
  }
  return;
}




/* [AUDIT] proposed: WorldInfo_generateBiomeContent  (confidence: med)
 * purpose: WorldInfo build entry (ctor-called): populates biome with spawns, terrain features and decorations
 * vars: World_generateWaterOrPathFeature/5cb600/5cbe00 gen; WorldInfo_rotateAndPlace place; __alldiv scaling
 */
/* Global::WorldInfo_generateBiomeContent @ 005e4850 */


undefined8 __thiscall WorldInfo_generateBiomeContent(void *this,float param_2,uint param_3)

{
  double *pdVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  double *pdVar6;
  uint uVar7;
  Zone *pZVar8;
  float *pfVar9;
  void *pvVar10;
  undefined2 *puVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined4 uVar14;
  Spawn *pSVar15;
  void *pvVar16;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar17;
  int *piVar18;
  uint *puVar19;
  basic_ostream<char,std::char_traits<char>_> *pbVar20;
  void *this_00;
  CRefTime *pCVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  undefined1 *puVar25;
  Zone *pZVar26;
  Zone *pZVar27;
  code *pcVar28;
  int iVar29;
  char *pcVar30;
  bool bVar31;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float extraout_ST0_02;
  float fVar32;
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
  float fVar33;
  float fVar34;
  double dVar35;
  Zone *pZVar36;
  Zone *pZVar37;
  Zone *pZVar38;
  undefined8 uVar39;
  longlong lVar40;
  longlong lVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> local_1830 [176];
  undefined1 local_1780 [12];
  float local_1774;
  float local_1768;
  undefined1 local_1760 [8];
  undefined8 local_1758 [2];
  undefined8 local_1748;
  float local_1740;
  undefined1 local_1728 [8];
  undefined1 local_1720 [16];
  float local_1710;
  undefined1 local_1708 [32];
  undefined1 local_16e8 [8];
  float local_16e0;
  float local_16c8;
  undefined1 local_16c0 [8];
  undefined8 local_16b8;
  undefined1 local_16a8 [8];
  undefined1 local_16a0 [8];
  undefined1 local_1698 [16];
  undefined1 local_1688 [8];
  undefined1 local_1680 [8];
  undefined1 local_1678 [16];
  int local_1668 [4];
  undefined1 local_1658 [24];
  undefined1 local_1640 [8];
  undefined1 local_1638 [8];
  undefined1 local_1630 [24];
  undefined1 local_1618 [24];
  float local_1600;
  undefined1 local_15f8 [8];
  float local_15f0;
  float local_15e0;
  undefined1 local_15d8 [8];
  float local_15d0;
  undefined8 local_15c0;
  int local_15b8 [3];
  float local_15ac;
  float local_15a8;
  float local_15a0;
  float local_159c;
  float local_1594;
  float local_1590;
  Zone *pZStack_1588;
  Zone *pZStack_1584;
  Zone *pZStack_1580;
  Zone *pZStack_157c;
  undefined4 local_1578 [5];
  int local_1564;
  uint local_1560;
  int local_155c;
  Zone *local_1558;
  Zone *local_1554;
  Zone *local_1550;
  undefined8 local_1548;
  Zone *pZStack_1540;
  Zone *pZStack_153c;
  undefined8 local_1538;
  uint local_1530 [4];
  float local_1520 [5];
  uint local_150c;
  uint local_1508;
  undefined8 local_1504;
  uint local_14fc;
  uint local_14f8;
  Zone *local_14f4;
  Zone *local_14f0;
  uint local_14ec;
  uint local_14e8;
  undefined8 local_14e4;
  uint local_14dc;
  uint local_14d8;
  Zone *local_14d4;
  Zone *local_14d0;
  uint local_14cc;
  uint local_14c8;
  int local_14c0;
  undefined4 local_14bc;
  int local_14b8;
  undefined4 local_14b4;
  Zone *pZStack_14b0;
  undefined4 local_14ac;
  int local_14a8;
  undefined4 local_14a4;
  undefined4 local_14a0;
  Zone *apZStack_149c [2];
  int local_1494;
  undefined8 local_1490;
  undefined8 local_1488;
  undefined8 local_1480;
  undefined8 local_1478;
  undefined8 local_1470;
  undefined8 local_1468;
  int local_1460;
  int local_145c;
  undefined1 local_1458 [8];
  undefined1 local_1450 [8];
  void *local_1448;
  undefined4 local_1444;
  undefined4 local_1440;
  undefined1 local_143c;
  undefined1 local_143b;
  undefined1 local_143a;
  undefined1 local_1439;
  undefined2 local_1438;
  undefined1 local_1436;
  undefined1 local_1435;
  undefined2 local_1434;
  undefined1 local_1432;
  undefined2 local_1430;
  undefined1 local_142e;
  undefined1 local_142d;
  undefined2 local_142c;
  undefined1 local_142a;
  undefined2 local_1428;
  undefined1 local_1426;
  undefined1 local_1425;
  undefined2 local_1424;
  undefined2 local_1422;
  uint local_1420;
  undefined2 local_141c;
  undefined1 local_141a;
  undefined2 local_1418;
  undefined1 local_1416;
  undefined1 local_1415;
  undefined2 local_1414;
  undefined1 local_1412;
  void *local_1410;
  undefined4 local_140c;
  undefined4 local_1408;
  undefined2 local_1400;
  undefined1 local_13fe;
  undefined1 local_13fd;
  undefined2 local_13fc;
  undefined1 local_13fa;
  undefined1 local_13f9;
  Spawn *local_13f8;
  undefined2 local_13f4;
  undefined1 local_13f2;
  undefined1 local_13f1;
  undefined2 local_13f0;
  undefined1 local_13ee;
  undefined1 local_13ed;
  undefined2 local_13ec;
  undefined1 local_13ea;
  undefined2 local_13e8;
  undefined1 local_13e6;
  undefined2 local_13e0;
  undefined1 local_13de;
  undefined1 local_13dd;
  undefined2 local_13d8;
  undefined1 local_13d6;
  int local_13d4;
  undefined2 local_13d0;
  undefined1 local_13ce;
  undefined2 local_13cc;
  undefined1 local_13ca;
  Zone *local_13c8;
  int local_13c4;
  undefined8 local_13c0;
  undefined8 local_13b8;
  Zone *local_13b0;
  undefined8 local_13ac;
  int local_13a4;
  int local_13a0;
  int local_139c;
  float local_1398;
  Zone local_1394 [4];
  Zone *local_1390;
  Zone *local_138c;
  Zone *local_1388;
  byte local_1384 [4];
  int local_1380;
  int *local_137c;
  int local_1378;
  Zone *local_1374;
  undefined2 local_1370;
  undefined1 local_136e;
  byte local_136d;
  Zone *local_136c;
  uint local_1368;
  Zone *local_1364;
  float local_1360;
  Zone *local_135c;
  undefined8 local_1358;
  undefined4 local_1350;
  Zone *local_134c;
  float local_1348;
  undefined8 local_1344;
  Zone *local_133c;
  Zone *local_1338;
  Zone *local_1334;
  Zone *local_1330;
  Zone *local_132c;
  Zone *local_1328;
  Zone *local_1324;
  Zone *local_1320;
  undefined4 local_131c;
  Zone *local_1318;
  Zone *local_1314;
  byte local_130d;
  Zone *local_130c;
  Zone *local_1308;
  Zone *local_1304;
  Zone *local_1300;
  Zone *local_12fc;
  Zone *local_12f8;
  Zone *local_12f4;
  Zone *local_12f0;
  Zone *local_12ec;
  Zone *local_12e8;
  void *local_12e4;
  Zone *local_12e0;
  Zone *local_12dc;
  Zone *local_12d8;
  Zone *local_12d4;
  Zone *local_12d0;
  undefined4 local_12cc;
  undefined4 local_12c8 [72];
  int local_11a8;
  undefined1 local_11a0 [24];
  undefined4 local_1188;
  Zone local_1184;
  Zone local_1183;
  Zone local_1177;
  undefined1 local_1060 [24];
  undefined4 local_1048 [2];
  undefined1 local_1040 [24];
  uint local_1028;
  undefined1 local_1024 [356];
  undefined2 local_ec0 [6];
  undefined1 local_eb4;
  char local_eb3;
  undefined2 local_eb0;
  undefined1 local_da8;
  undefined1 local_da7;
  undefined2 local_d98;
  undefined1 local_c90 [24];
  float local_c78;
  undefined4 local_c74;
  undefined1 local_c70;
  undefined1 local_c60;
  undefined1 local_c5f;
  undefined2 local_c50;
  undefined1 local_b48 [24];
  float local_b30;
  undefined4 local_b2c;
  undefined1 local_b28;
  undefined1 local_b18 [24];
  undefined1 local_b00 [24];
  undefined1 local_ae8 [24];
  undefined2 auStack_ad0 [6];
  undefined1 uStack_ac3;
  undefined2 uStack_ac0;
  int iStack_9b8;
  int iStack_9b4;
  int iStack_9b0;
  Zone *pZStack_9ac;
  Zone *pZStack_9a8;
  Zone *pZStack_9a4;
  float fStack_9a0;
  undefined4 uStack_99c;
  undefined4 local_988 [2];
  int local_980;
  int local_97c;
  int local_978;
  Zone *local_974;
  Zone *local_970;
  Zone *local_96c;
  uint local_968;
  undefined4 local_964;
  undefined4 local_960;
  undefined4 local_95c;
  void *local_940 [80];
  undefined1 local_800 [16];
  double local_7f0 [2];
  float local_7e0 [3];
  float local_7d4 [3];
  undefined1 local_7c8 [24];
  float local_7b0 [3];
  undefined1 local_7a4 [12];
  float local_798 [3];
  undefined1 local_78c [12];
  float local_780 [3];
  float local_774 [3];
  float local_768 [3];
  float local_75c [3];
  float local_750 [3];
  float local_744 [3];
  float local_738 [3];
  float local_72c [3];
  float local_720 [3];
  float local_714 [3];
  float local_708 [3];
  undefined4 local_6fc [2];
  undefined8 local_6f4;
  undefined8 local_6ec;
  float local_6e4;
  Zone *local_6e0;
  uint local_6dc;
  undefined4 local_6d8;
  undefined4 local_6d4;
  undefined4 local_6d0;
  void *local_6b4 [79];
  int aiStack_578 [5];
  undefined1 local_564 [24];
  undefined4 local_54c;
  float local_548;
  uint local_52c [2];
  undefined1 local_524 [24];
  undefined4 local_50c;
  float local_508;
  undefined4 local_4ec [2];
  undefined1 local_4e4 [24];
  undefined4 local_4cc;
  float local_4c8;
  undefined4 local_4b4;
  int local_4ac;
  int local_4a8;
  int local_4a0 [2];
  undefined1 local_498 [24];
  float local_480;
  float local_47c;
  uint local_468;
  undefined8 local_460;
  undefined4 local_458;
  undefined4 local_454;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_440;
  undefined8 local_438;
  uint local_430 [2];
  undefined1 local_428 [24];
  float local_410;
  float local_40c;
  uint local_3f8;
  int local_3f0;
  int local_3ec;
  int local_3e8;
  Zone *local_3e4;
  Zone *local_3e0;
  Zone *local_3dc;
  undefined8 local_3d8;
  undefined8 local_3d0;
  float local_3c8;
  Zone *local_3c4;
  int local_3c0;
  int local_3bc;
  Zone *local_3b8;
  Zone *local_3b4;
  Zone *local_3b0;
  Zone *local_3ac;
  float local_3a8;
  Zone *local_3a4;
  Zone *local_3a0;
  int iStack_39c;
  int local_398;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  Zone *pZStack_388;
  Zone *pZStack_384;
  Zone *pZStack_380;
  int local_37c [2];
  undefined1 local_374 [24];
  float local_35c;
  float local_358;
  uint local_344;
  Zone *local_33c;
  Zone *local_338;
  int local_334;
  Zone *local_330;
  int local_32c;
  uint local_328;
  Zone *local_324;
  Zone *local_320;
  Zone *local_31c;
  Zone *local_318;
  float local_314;
  Zone *local_310;
  uint local_30c [2];
  undefined1 local_304 [24];
  float local_2ec;
  float local_2e8;
  uint local_2d4;
  Zone *pZStack_2cc;
  Zone *pZStack_2c8;
  int iStack_2c4;
  Zone *local_2c0;
  Zone *local_2bc;
  Zone *local_2b8;
  uint local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8 [4];
  int local_298;
  int local_294;
  float fStack_290;
  float fStack_28c;
  float fStack_288;
  Zone *pZStack_284;
  Zone *pZStack_280;
  Zone *pZStack_27c;
  float local_278;
  float fStack_274;
  float local_270;
  float local_26c;
  float fStack_268;
  float local_264;
  float fStack_260;
  float fStack_25c;
  float fStack_258;
  Zone *pZStack_254;
  Zone *pZStack_250;
  Zone *pZStack_24c;
  float local_248;
  float fStack_244;
  float local_240;
  Zone *local_23c;
  Zone *pZStack_238;
  uint local_234;
  undefined8 local_230;
  undefined8 local_228;
  float local_220;
  Zone *local_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_210;
  float local_20c;
  float fStack_208;
  float local_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 local_1f8;
  float local_1f4;
  float fStack_1f0;
  float local_1ec;
  float local_1e8;
  float fStack_1e4;
  float local_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  Zone *local_1c4;
  int local_1c0;
  Zone *local_1bc;
  Zone *local_1b8;
  int local_1b4;
  uint local_1b0;
  undefined8 local_1ac;
  float local_1a4;
  undefined8 local_1a0;
  undefined8 local_198;
  float local_190;
  float local_18c;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  Zone *local_170;
  undefined8 local_16c;
  float local_164;
  undefined8 local_160;
  float local_158;
  undefined8 local_154;
  float local_14c;
  undefined8 local_148;
  float local_140;
  undefined8 local_13c;
  float local_134;
  undefined8 local_130;
  float local_128;
  undefined8 local_124;
  float local_11c;
  undefined8 local_118;
  float local_110;
  undefined8 local_10c;
  float local_104;
  undefined8 local_100;
  float local_f8;
  undefined8 local_f4;
  float local_ec;
  undefined8 local_e8;
  float local_e0;
  undefined8 local_dc;
  float local_d4;
  undefined8 local_d0;
  float local_c8;
  undefined8 local_c4;
  float local_bc;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_ac;
  float local_a4;
  undefined8 local_a0;
  float local_98;
  undefined8 local_94;
  float local_8c;
  undefined8 local_88;
  float local_80;
  undefined8 local_7c;
  float local_74;
  undefined8 local_70;
  float local_68;
  undefined8 local_64;
  float local_5c;
  undefined8 local_58;
  float local_50;
  undefined8 local_4c;
  undefined8 local_44;
  Zone *local_3c;
  Zone *pZStack_38;
  uint local_34;
  undefined8 local_30;
  undefined8 local_28;
  float local_20;
  undefined8 local_1c;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f459d;
  local_10 = ExceptionList;
  uVar5 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1360 = param_2;
  local_1368 = param_3;
  local_12e4 = this;
  local_14 = uVar5;
  local_6ec = CONCAT44(local_6ec._4_4_,(undefined4)local_6ec);
  local_6f4 = CONCAT44(local_6f4._4_4_,(undefined4)local_6f4);
  local_3d0 = CONCAT44(local_3d0._4_4_,(undefined4)local_3d0);
  local_1548 = CONCAT44(local_1548._4_4_,(undefined4)local_1548);
  local_1490 = CONCAT44(local_1490._4_4_,(undefined4)local_1490);
  local_3d8 = CONCAT44(local_3d8._4_4_,(undefined4)local_3d8);
  local_228 = CONCAT44(local_228._4_4_,(undefined4)local_228);
  local_1a0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1a0);
  local_1538 = CONCAT44(local_1538._4_4_,(undefined4)local_1538);
  local_1504 = CONCAT44(local_1504._4_4_,(undefined4)local_1504);
  local_230 = CONCAT44(local_230._4_4_,(undefined4)local_230);
  local_198 = CONCAT44(local_198._4_4_,(undefined4)local_198);
  local_460 = CONCAT44(local_460._4_4_,(undefined4)local_460);
  local_448 = CONCAT44(local_448._4_4_,(undefined4)local_448);
  local_440 = CONCAT44(local_440._4_4_,(undefined4)local_440);
  if ((((-1 < (int)param_2) &&
       (local_6ec = CONCAT44(local_6ec._4_4_,(undefined4)local_6ec),
       local_6f4 = CONCAT44(local_6f4._4_4_,(undefined4)local_6f4),
       local_3d0 = CONCAT44(local_3d0._4_4_,(undefined4)local_3d0),
       local_1548 = CONCAT44(local_1548._4_4_,(undefined4)local_1548),
       local_1490 = CONCAT44(local_1490._4_4_,(undefined4)local_1490),
       local_3d8 = CONCAT44(local_3d8._4_4_,(undefined4)local_3d8),
       local_228 = CONCAT44(local_228._4_4_,(undefined4)local_228),
       local_1a0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1a0),
       local_1538 = CONCAT44(local_1538._4_4_,(undefined4)local_1538),
       local_1504 = CONCAT44(local_1504._4_4_,(undefined4)local_1504),
       local_230 = CONCAT44(local_230._4_4_,(undefined4)local_230),
       local_198 = CONCAT44(local_198._4_4_,(undefined4)local_198),
       local_460 = CONCAT44(local_460._4_4_,(undefined4)local_460),
       local_448 = CONCAT44(local_448._4_4_,(undefined4)local_448),
       local_440 = CONCAT44(local_440._4_4_,(undefined4)local_440), -1 < (int)param_3)) &&
      (local_6ec = CONCAT44(local_6ec._4_4_,(undefined4)local_6ec),
      local_6f4 = CONCAT44(local_6f4._4_4_,(undefined4)local_6f4),
      local_3d0 = CONCAT44(local_3d0._4_4_,(undefined4)local_3d0),
      local_1548 = CONCAT44(local_1548._4_4_,(undefined4)local_1548),
      local_1490 = CONCAT44(local_1490._4_4_,(undefined4)local_1490),
      local_3d8 = CONCAT44(local_3d8._4_4_,(undefined4)local_3d8),
      local_228 = CONCAT44(local_228._4_4_,(undefined4)local_228),
      local_1a0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1a0),
      local_1538 = CONCAT44(local_1538._4_4_,(undefined4)local_1538),
      local_1504 = CONCAT44(local_1504._4_4_,(undefined4)local_1504),
      local_230 = CONCAT44(local_230._4_4_,(undefined4)local_230),
      local_198 = CONCAT44(local_198._4_4_,(undefined4)local_198),
      local_460 = CONCAT44(local_460._4_4_,(undefined4)local_460),
      local_448 = CONCAT44(local_448._4_4_,(undefined4)local_448),
      local_440 = CONCAT44(local_440._4_4_,(undefined4)local_440), (int)param_2 < 0x10000)) &&
     (local_6ec = CONCAT44(local_6ec._4_4_,(undefined4)local_6ec),
     local_6f4 = CONCAT44(local_6f4._4_4_,(undefined4)local_6f4),
     local_3d0 = CONCAT44(local_3d0._4_4_,(undefined4)local_3d0),
     local_1548 = CONCAT44(local_1548._4_4_,(undefined4)local_1548),
     local_1490 = CONCAT44(local_1490._4_4_,(undefined4)local_1490),
     local_3d8 = CONCAT44(local_3d8._4_4_,(undefined4)local_3d8),
     local_228 = CONCAT44(local_228._4_4_,(undefined4)local_228),
     local_1a0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1a0),
     local_1538 = CONCAT44(local_1538._4_4_,(undefined4)local_1538),
     local_1504 = CONCAT44(local_1504._4_4_,(undefined4)local_1504),
     local_230 = CONCAT44(local_230._4_4_,(undefined4)local_230),
     local_198 = CONCAT44(local_198._4_4_,(undefined4)local_198),
     local_460 = CONCAT44(local_460._4_4_,(undefined4)local_460),
     local_448 = CONCAT44(local_448._4_4_,(undefined4)local_448),
     local_440 = CONCAT44(local_440._4_4_,(undefined4)local_440), (int)param_3 < 0x10000)) {
    local_1328 = (Zone *)0xffffffff;
    local_1388 = (Zone *)((int)(((int)param_3 >> 0x1f & 0x3fU) + param_3) >> 6);
    local_13d4 = (int)(((int)param_2 >> 0x1f & 0x3fU) + (int)param_2) >> 6;
    do {
      iVar29 = -1;
      do {
        cube::GameController::generateRegion(this);
        iVar29 = iVar29 + 1;
      } while (iVar29 < 2);
      local_1328 = local_1328 + 1;
    } while ((int)local_1328 < 2);
    local_1380 = *(int *)((int)this + (int)(local_1388 + local_13d4 * 0x400) * 4 + 0xbc);
    iVar29 = world_getRegionCell64(this,(uint)local_1360,local_1368);
    local_6ec = CONCAT44(local_6ec._4_4_,(undefined4)local_6ec);
    local_6f4 = CONCAT44(local_6f4._4_4_,(undefined4)local_6f4);
    local_3d0 = CONCAT44(local_3d0._4_4_,(undefined4)local_3d0);
    local_1548 = CONCAT44(local_1548._4_4_,(undefined4)local_1548);
    local_1490 = CONCAT44(local_1490._4_4_,(undefined4)local_1490);
    local_3d8 = CONCAT44(local_3d8._4_4_,(undefined4)local_3d8);
    local_228 = CONCAT44(local_228._4_4_,(undefined4)local_228);
    local_1a0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1a0);
    local_1538 = CONCAT44(local_1538._4_4_,(undefined4)local_1538);
    local_1504 = CONCAT44(local_1504._4_4_,(undefined4)local_1504);
    local_230 = CONCAT44(local_230._4_4_,(undefined4)local_230);
    local_198 = CONCAT44(local_198._4_4_,(undefined4)local_198);
    local_460 = CONCAT44(local_460._4_4_,(undefined4)local_460);
    local_448 = CONCAT44(local_448._4_4_,(undefined4)local_448);
    local_440 = CONCAT44(local_440._4_4_,(undefined4)local_440);
    if (iVar29 == 0) {
      local_13b0 = operator_new(200);
      local_8 = 0;
      if (local_13b0 == (Zone *)0x0) {
        local_130c = (Zone *)0x0;
      }
      else {
        local_130c = cube::Zone::ctor_0(local_13b0);
      }
      pZVar27 = local_130c;
      local_8 = 0xffffffff;
      srand(*(int *)((int)this + 0x800188) + local_1368 * 0x10000 + (int)local_1360);
      local_12e8 = pZVar27 + 0x60;
      *(float *)local_12e8 = local_1360;
      *(uint *)(pZVar27 + 100) = local_1368;
      local_1330 = (Zone *)(local_1368 * 0x100);
      local_138c = local_1330 + 0x80;
      local_135c = (Zone *)((int)local_1360 * 0x100);
      local_1390 = local_135c + 0x80;
      findNearestEntityInGrid(this,(int)local_1390,(int)local_138c);
      pdVar6 = Terrain_sampleHeightNoise(this,local_7f0,(int)local_1390,(int)local_138c);
      iVar29 = 0;
      do {
        pdVar1 = pdVar6 + iVar29;
        iVar29 = iVar29 + 1;
        aiStack_578[iVar29] = (int)*pdVar1;
      } while (iVar29 < 2);
      local_1324 = (Zone *)0x0;
      local_1364 = (Zone *)0x0;
      local_139c = 0;
      local_1308 = (Zone *)0x0;
      uVar22 = (int)(((int)local_1360 >> 0x1f & 7U) + (int)local_1360) >> 3 & 0x80000007;
      if ((int)uVar22 < 0) {
        uVar22 = (uVar22 - 1 | 0xfffffff8) + 1;
      }
      uVar7 = (int)(local_1368 + ((int)local_1368 >> 0x1f & 7U)) >> 3 & 0x80000007;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
      }
      local_1304 = (Zone *)((uVar7 + uVar22 * 8) * 0x68 + local_1380 + 0x14018);
      local_13c4 = 0;
      local_13c8 = (Zone *)list_allocNode20();
      local_1374 = local_135c + 0x100;
      local_8._0_1_ = 1;
      local_8._1_3_ = 0;
      local_12dc = local_135c;
      if ((int)local_135c < (int)local_1374) {
        pZVar8 = local_1330 + 0x100;
        local_1300 = pZVar8;
        do {
          local_12f0 = local_1330;
          if ((int)local_1330 < (int)pZVar8) {
            local_12d4 = (Zone *)((uint)local_12dc & 0x800000ff);
            if ((int)local_12d4 < 0) {
              local_12d4 = (Zone *)(((uint)(local_12d4 + -1) | 0xffffff00) + 1);
            }
            do {
              uVar22 = (uint)local_12f0 & 0x800000ff;
              if ((int)uVar22 < 0) {
                uVar22 = (uVar22 - 1 | 0xffffff00) + 1;
              }
              iVar29 = (int)(local_12d4 + uVar22 * 0x100) * 0x20 + *(int *)(pZVar27 + 0xa8);
              GameController_sampleTemperatureGrid(local_12e4,(float *)local_12dc,(float)local_12f0,uVar5);
              *(float *)(iVar29 + 4) = (float)extraout_ST0;
              GameController_sampleHumidityGrid(local_12e4,(float *)local_12dc,(int)local_12f0,uVar5);
              *(float *)(iVar29 + 8) = (float)extraout_ST0_00;
              World_getRegionCellPtr(local_12e4,(float *)local_12dc,(int)local_12f0,uVar5);
              *(float *)(iVar29 + 0xc) = (float)extraout_ST0_01;
              local_12f0 = local_12f0 + 1;
              pZVar8 = local_1300;
            } while ((int)local_12f0 < (int)local_1300);
          }
          local_12dc = local_12dc + 1;
          this = local_12e4;
        } while ((int)local_12dc < (int)local_1374);
      }
      local_12fc = (Zone *)operator_new_wrapper();
      local_1328 = local_135c;
      if ((int)local_135c <= (int)(local_135c + 0x100)) {
        pZVar8 = local_1330 + 0x100;
        do {
          pvVar10 = local_12e4;
          local_1300 = local_1330;
          if ((int)local_1330 <= (int)pZVar8) {
            local_1314 = local_12fc + ((int)local_1328 - (int)local_135c) * 4;
            do {
              terrain_generateColumnColor(pvVar10,(float *)local_1328,(uint)local_1300,(uint)pZVar27,uVar5);
              *(float *)local_1314 = (float)extraout_ST0_02;
              local_1314 = local_1314 + 0x404;
              local_1300 = local_1300 + 1;
              pZVar8 = local_1330 + 0x100;
              this = pvVar10;
            } while ((int)local_1300 <= (int)pZVar8);
          }
          local_1328 = local_1328 + 1;
        } while ((int)local_1328 <= (int)local_1374);
      }
      local_131c = local_135c;
      local_1334 = (Zone *)0x1;
      if ((int)local_135c < (int)local_1374) {
        pZVar8 = local_1330 + 0x100;
        local_136c = (Zone *)&DAT_0076ddf8;
        local_13a4 = 7;
        local_13a0 = 0x1e;
        do {
          local_12cc = local_1330;
          if ((int)local_1330 < (int)pZVar8) {
            local_12d4 = (Zone *)((uint)local_131c & 0x800000ff);
            if ((int)local_12d4 < 0) {
              local_12d4 = (Zone *)(((uint)(local_12d4 + -1) | 0xffffff00) + 1);
            }
            dVar35 = (double)(int)local_131c;
            local_180 = dVar35 * 0.08 + 4234.0;
            local_1470 = dVar35 * 0.08 + 432.0;
            local_13ac = dVar35 * 0.01;
            local_188 = dVar35 * 0.05 + 423432.0;
            local_1468 = local_13ac + 34432.0;
            local_1488 = local_13ac + 435.0;
            local_1480 = dVar35 * 0.04 + 432.0;
LAB_005e4de0:
            this = local_12e4;
            uVar22 = (uint)local_12cc & 0x800000ff;
            if ((int)uVar22 < 0) {
              uVar22 = (uVar22 - 1 | 0xffffff00) + 1;
            }
            local_12d0 = (Zone *)((int)(local_12d4 + uVar22 * 0x100) * 0x20 +
                                 *(int *)(pZVar27 + 0xa8));
            pZVar8 = local_131c + (((int)local_12cc - (int)local_1330) * 0x101 - (int)local_135c);
            local_1300 = *(Zone **)(local_12fc + (int)pZVar8 * 4);
            if ((0.3 < ABS((float)local_1300 - *(float *)(local_12fc + (int)pZVar8 * 4 + 4))) ||
               (local_130d = '\0', pZVar27 = local_130c,
               0.3 < ABS((float)local_1300 - *(float *)(local_12fc + (int)pZVar8 * 4 + 0x404)))) {
              local_130d = '\x01';
            }
            fVar32 = (float)World_placeObjectWithSpacing();
            local_12dc = (Zone *)(float)fVar32;
            if (0.25 < (float)local_12dc) {
              local_1308 = local_1308 + 1;
            }
            local_1c = (double)(int)local_12cc;
            local_30 = local_1c * 0.08;
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_12f4 = (Zone *)(float)fVar32;
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_12e0 = (Zone *)(float)fVar32;
            fVar33 = 1.0 - ABS((float)local_12f4 + (float)local_12e0 * 0.05);
            fVar33 = 1.0 - fVar33 * fVar33 * fVar33;
            local_12f4 = (Zone *)(fVar33 * fVar33 + 0.0);
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_12e0 = (Zone *)(float)fVar32;
            local_1478 = (double)(float)local_12e0 * 0.05;
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_12e0 = (Zone *)(float)fVar32;
            fVar33 = (float)(1.0 - ABS(local_1478 + (double)(float)local_12e0));
            fVar33 = 1.0 - fVar33 * fVar33 * fVar33;
            local_12f8 = local_12dc;
            local_1314 = (Zone *)(fVar33 * fVar33 + (float)local_12f4);
            if ((*(float *)(local_1304 + 0x18) == 8.40779e-45) ||
               (*(float *)(local_1304 + 0x18) == 1.82169e-44)) {
              local_14c8 = ((int)local_12cc >> 0x1f) << 0x10 | (uint)local_12cc >> 0x10;
              local_14cc = (int)local_12cc << 0x10;
              local_1508 = ((int)local_131c >> 0x1f) << 0x10 | (uint)local_131c >> 0x10;
              local_150c = (int)local_131c << 0x10;
              fVar32 = vec3_distanceSquared(local_1304,&local_150c,&local_14cc);
              local_12e0 = (Zone *)(float)fVar32;
              fVar33 = 1.0 - (float)local_12e0;
              if (0.0 < fVar33) {
                fVar33 = fVar33 * fVar33;
              }
              else {
                fVar33 = 0.0;
              }
              fVar33 = fVar33 * 2.0;
              if (1.0 < fVar33) {
                fVar33 = 1.0;
              }
              fVar33 = 1.0 - fVar33 * fVar33;
              local_12f4 = (Zone *)(1.0 - fVar33 * fVar33);
              fVar32 = (float)perlinNoise2D_cosInterp();
              local_12e0 = (Zone *)(float)fVar32;
              fVar33 = (float)local_12e0 * 1.3 + 1.0;
              if (0.0 <= fVar33) {
                if (1.0 < fVar33) {
                  fVar33 = 1.0;
                }
              }
              else {
                fVar33 = 0.0;
              }
              local_12f8 = (Zone *)((fVar33 * 3.0 * fVar33 - fVar33 * 2.0 * fVar33 * fVar33) *
                                    (float)local_12f4 * 0.4 + (float)local_12dc);
            }
            local_12f4 = (Zone *)((float)local_12f8 * (float)local_1314);
            fVar33 = (float)local_12f4 * 1.25;
            if (0.0 <= fVar33) {
              if (1.0 < fVar33) {
                fVar33 = 1.0;
              }
            }
            else {
              fVar33 = 0.0;
            }
            local_1348 = fVar33 * 3.0 * fVar33 - fVar33 * 2.0 * fVar33 * fVar33;
            local_30 = local_1c * 0.01;
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_12e0 = (Zone *)(float)fVar32;
            local_1320 = (Zone *)(((float)local_12e0 + 1.5) * 60.0 * (float)local_12dc +
                                  (float)local_12f4 * 8.0 + (float)local_1300);
            local_12d8 = (Zone *)(int)(float)local_1320;
            terrain_surfaceColor_blend(this,&local_1350,(uint)local_131c,(uint)local_12cc,(int)local_12d8,
                         *(float *)(local_12d0 + 4),*(float *)(local_12d0 + 8),pZVar27);
            if (0.5 < local_1348) {
              local_1350._3_1_ = 6;
            }
            local_1f4 = (float)(byte)local_1350;
            fStack_1f0 = (float)local_1350._1_1_;
            local_1398 = 1.0 - local_1348;
            local_1ec = (float)local_1350._2_1_;
            local_58 = CONCAT44(fStack_1f0 * local_1398,local_1f4 * local_1398);
            local_50 = local_1ec * local_1398;
            pfVar9 = vec3_store4(this,local_7e0,(float *)local_131c,(float)local_12cc,
                                  (int)local_12d8,(int)pZVar27);
            local_f4._0_4_ = (float)*(undefined8 *)pfVar9;
            local_f4._0_4_ = (float)local_f4 * local_1348;
            local_f4._4_4_ = (float)((ulonglong)*(undefined8 *)pfVar9 >> 0x20);
            local_f4._4_4_ = local_f4._4_4_ * local_1348;
            local_ec = pfVar9[2] * local_1348;
            local_100 = CONCAT44(local_f4._4_4_ + local_58._4_4_,(float)local_f4 + (float)local_58);
            local_f8 = local_ec + local_50;
            iVar29 = 0;
            do {
              iVar23 = iVar29 + 1;
              *(char *)((int)&local_1350 + iVar29) =
                   (char)(int)*(float *)((int)&local_100 + iVar29 * 4);
              iVar29 = iVar23;
            } while (iVar23 < 3);
            *(Zone **)(local_12d0 + 0x10) = local_12d8;
            if ((float)local_1320 < (float)(int)local_1324) {
              local_1324 = local_12d8;
            }
            local_12f8 = (Zone *)((float)local_12f8 * 8.0);
            if ((float)(int)local_1364 < (float)local_1320) {
              local_1364 = local_12d8;
            }
            if (1.0 < (float)local_12f8) {
              local_12f8 = (Zone *)0x3f800000;
            }
            bVar31 = local_130d == '\0';
            local_130d = local_1350._3_1_;
            if (bVar31) {
              puVar12 = (undefined8 *)
                        terrain_rockColor_blend(this,local_720,(int)local_131c,(int)local_12cc,(int)local_12d8,
                                     pZVar27);
              local_5c = 1.0 - (float)local_12f8;
              local_64._0_4_ = (float)*puVar12;
              local_64._4_4_ = (float)((ulonglong)*puVar12 >> 0x20);
              local_64 = CONCAT44(local_64._4_4_ * local_5c,(float)local_64 * local_5c);
              local_5c = *(float *)(puVar12 + 1) * local_5c;
              local_26c = (float)(byte)local_1350;
              fStack_268 = (float)local_1350._1_1_;
              local_264 = (float)local_1350._2_1_;
              pfVar9 = vec3_store4(this,local_708,(float *)local_131c,(float)local_12cc,
                                    (int)local_12d8,(int)pZVar27);
              local_b0 = (float)local_12f8 * 0.5;
              local_d0 = CONCAT44(pfVar9[1] + fStack_268,local_26c + *pfVar9);
              local_c8 = pfVar9[2] + local_264;
              fVar33 = (local_26c + *pfVar9) * local_b0;
              fVar34 = (pfVar9[1] + fStack_268) * local_b0;
              local_b8 = CONCAT44(fVar34,fVar33);
              local_b0 = local_c8 * local_b0;
              local_124 = CONCAT44(fVar34 + local_64._4_4_,fVar33 + (float)local_64);
              local_11c = local_b0 + local_5c;
              iVar29 = 0;
              do {
                iVar23 = iVar29 + 1;
                *(char *)((int)&local_1414 + iVar29) =
                     (char)(int)*(float *)((int)&local_124 + iVar29 * 4);
                iVar29 = iVar23;
              } while (iVar23 < 3);
              local_1370 = local_1414;
              local_136e = local_1412;
              local_136d = 6;
              if ((int)*(float *)(local_12d0 + 0x1c) < 1) {
                sparseArray_resize(local_12d0,1,0);
              }
              puVar25 = *(undefined1 **)(local_12d0 + 0x18);
              if ((~((byte)puVar25[3] >> 7) & 1) == 0) {
                if ((local_136d & 0x1f) != 0) {
                  *puVar25 = (undefined1)local_1370;
                  puVar25[1] = local_1370._1_1_;
                  puVar25[2] = local_136e;
                  puVar25[3] = local_136d;
                  *(byte *)((int)*(float *)(local_12d0 + 0x18) + 3) =
                       *(byte *)((int)*(float *)(local_12d0 + 0x18) + 3) | 0x80;
                }
              }
              else {
                *puVar25 = (undefined1)local_1370;
                puVar25[1] = local_1370._1_1_;
                puVar25[2] = local_136e;
                puVar25[3] = local_136d;
              }
            }
            else {
              if ((int)*(float *)(local_12d0 + 0x1c) < 1) {
                sparseArray_resize(local_12d0,1,0);
              }
              puVar11 = *(undefined2 **)(local_12d0 + 0x18);
              if ((~(*(byte *)((int)puVar11 + 3) >> 7) & 1) == 0) {
                if ((local_130d & 0x1f) != 0) {
                  *puVar11 = (undefined2)local_1350;
                  *(byte *)(puVar11 + 1) = local_1350._2_1_;
                  *(byte *)((int)puVar11 + 3) = local_130d;
                  *(byte *)((int)*(float *)(local_12d0 + 0x18) + 3) =
                       *(byte *)((int)*(float *)(local_12d0 + 0x18) + 3) | 0x80;
                }
              }
              else {
                *puVar11 = (undefined2)local_1350;
                *(byte *)(puVar11 + 1) = local_1350._2_1_;
                *(byte *)((int)puVar11 + 3) = local_130d;
              }
            }
            if ((int)*(float *)(local_12d0 + 0x1c) < 2) {
              sparseArray_resize(local_12d0,2,0);
            }
            fVar33 = *(float *)(local_12d0 + 0x18);
            if ((~(*(byte *)((int)fVar33 + 7) >> 7) & 1) == 0) {
              if ((local_130d & 0x1f) != 0) {
                *(undefined2 *)((int)fVar33 + 4) = (undefined2)local_1350;
                *(byte *)((int)fVar33 + 6) = local_1350._2_1_;
                *(byte *)((int)fVar33 + 7) = local_130d;
                *(byte *)((int)*(float *)(local_12d0 + 0x18) + 7) =
                     *(byte *)((int)*(float *)(local_12d0 + 0x18) + 7) | 0x80;
              }
            }
            else {
              *(undefined2 *)((int)fVar33 + 4) = (undefined2)local_1350;
              *(byte *)((int)fVar33 + 6) = local_1350._2_1_;
              *(byte *)((int)fVar33 + 7) = local_130d;
            }
            if ((local_130d & 0x1f) == 4) {
              local_139c = local_139c + 1;
            }
            *(int *)(local_12d0 + 0x14) = (int)*(float *)(local_12d0 + 0x10) + -8;
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_12e0 = (Zone *)(float)fVar32;
            local_132c = (Zone *)(((float)local_12e0 + 1.0) * 20.0 + (float)local_1300);
            if ((float)local_132c < (float)local_1320) {
              fVar32 = (float)perlinNoise2D_cosInterp();
              local_12e0 = (Zone *)(float)fVar32;
              fVar32 = (float)perlinNoise2D_cosInterp();
              local_12f4 = (Zone *)(float)fVar32;
              fVar33 = 1.0 - ABS((float)local_12e0 + (float)local_12f4) * 4.0;
              if (fVar33 < 0.0) goto LAB_005e6b08;
              fVar34 = 1.0 - fVar33 * fVar33;
              local_12f4 = (Zone *)(1.0 - fVar34 * fVar34);
              fVar33 = 1.0 - fVar33 * fVar33;
              local_133c = (Zone *)(1.0 - fVar33 * fVar33 * fVar33 * fVar33);
              fVar32 = (float)perlinNoise2D_cosInterp();
              local_12e0 = (Zone *)(float)fVar32;
              fVar33 = ((float)local_12e0 * 10.0 + (((float)local_1320 - (float)local_132c) - 20.0))
                       / 10.0;
              if (0.0 <= fVar33) {
                if (1.0 < fVar33) {
                  fVar33 = 1.0;
                }
              }
              else {
                fVar33 = 0.0;
              }
              fVar34 = 1.0 - fVar33 * fVar33;
              fVar33 = 1.0 - fVar33;
              local_12f0 = (Zone *)(1.0 - fVar34 * fVar34);
              fVar33 = fVar33 * fVar33 * fVar33 * fVar33 * fVar33 * fVar33 * fVar33;
              local_12f8 = (Zone *)((((float)local_12dc * 20.0 + 4.0) * (float)local_12f4 +
                                    (float)local_132c) * (1.0 - fVar33) +
                                   ((float)local_1320 + 2.0) * fVar33);
              fVar33 = (float)local_1314 * (float)local_12dc * 6.0 + (float)local_132c;
              local_1318 = (Zone *)((1.0 - (float)local_133c) * (float)local_1320 +
                                    (float)local_133c * fVar33 + 2.0);
              if (fVar33 < (float)local_1320 - 2.0) {
                local_12e0 = (Zone *)(1.0 - (float)local_12f0);
                local_1328 = (Zone *)0x0;
                do {
                  pvVar10 = (void *)world_getChunkCell256(this,(uint)local_131c,(uint)local_12cc,(int)pZVar27
                                                );
                  if (pvVar10 == (void *)0x0) {
                    pZVar8 = (Zone *)&DAT_0076ddfc;
                  }
                  else {
                    iVar29 = *(int *)((int)pvVar10 + 0x10);
                    if ((int)local_12d8 < iVar29) {
                      pZVar8 = (Zone *)&DAT_0076ddfc;
                    }
                    else if ((int)local_12d8 < *(int *)((int)pvVar10 + 0x1c) + iVar29) {
                      pZVar8 = (Zone *)array_atChecked4(pvVar10,(int)local_12d8 - iVar29);
                      if (((((byte)pZVar8[3] & 0x1f) == 0) && ((int)local_12d8 < 1)) &&
                         (((byte)pZVar8[3] & 0x40) == 0)) {
                        pZVar8 = (Zone *)&DAT_0076ddf4;
                      }
                    }
                    else {
                      pZVar8 = (Zone *)&DAT_0076ddf4;
                      if (0 < (int)local_12d8) {
                        pZVar8 = local_136c;
                      }
                    }
                  }
                  local_1394[0] = *pZVar8;
                  local_1394[1] = pZVar8[1];
                  local_1394[2] = pZVar8[2];
                  local_1394[3] = pZVar8[3];
                  pfVar9 = vec3_store4(this,local_780,(float *)local_131c,(float)local_12cc,
                                        (int)((float)(int)local_1328 + (float)local_1320),
                                        (int)pZVar27);
                  local_20c = (float)(byte)local_1394[0];
                  fStack_208 = (float)(byte)local_1394[1];
                  local_148._0_4_ = (float)*(undefined8 *)pfVar9;
                  local_148._0_4_ = (float)local_12e0 * (float)local_148;
                  local_204 = (float)(byte)local_1394[2];
                  local_148._4_4_ = (float)((ulonglong)*(undefined8 *)pfVar9 >> 0x20);
                  local_148._4_4_ = (float)local_12e0 * local_148._4_4_;
                  local_140 = (float)local_12e0 * pfVar9[2];
                  local_e8 = CONCAT44(fStack_208 * (float)local_12f0,local_20c * (float)local_12f0);
                  local_e0 = local_204 * (float)local_12f0;
                  local_13c = CONCAT44(fStack_208 * (float)local_12f0 + local_148._4_4_,
                                       local_20c * (float)local_12f0 + (float)local_148);
                  local_134 = local_e0 + local_140;
                  iVar29 = 0;
                  do {
                    iVar23 = iVar29 + 1;
                    local_1394[iVar29] = SUB41((int)*(float *)((int)&local_13c + iVar29 * 4),0);
                    iVar29 = iVar23;
                  } while (iVar23 < 3);
                  tilemap_writeGlyphColumn(this,local_131c,local_12cc,(int)local_12d8,local_1394,pZVar27);
                  local_12d8 = local_12d8 + 1;
                  local_1328 = local_1328 + 1;
                } while ((int)local_1328 < 2);
              }
              if ((float)local_12f8 <= (float)local_1318) goto LAB_005e6b08;
              local_143c = (undefined1)DAT_0076ddf8;
              local_143a = DAT_0076ddf8._2_1_;
              local_1439 = DAT_0076ddf8._3_1_;
              local_143b = (undefined1)((uint)DAT_0076ddf8 >> 8);
              local_13d0 = 0;
              local_13e0 = 0;
              local_13dd = 0;
              local_13ce = 0;
              local_13de = 0;
              if ((float)local_12f8 < (float)local_1320) {
                local_13dd = 0x40;
              }
              local_1300 = (Zone *)(int)(float)local_1318;
              local_1328 = local_1300;
              if ((float)(int)local_1300 < (float)local_12f8) {
                do {
                  if ((int)local_1300 < 1) {
                    local_13cc = 0;
                    local_1424 = 0;
                    local_13ca = 0;
                    local_1422 = 0x200;
                    puVar11 = &local_1424;
                  }
                  else {
                    puVar11 = &local_13e0;
                  }
                  tilemap_writeGlyphColumn(this,local_131c,local_12cc,(int)local_1300,(undefined *)puVar11,
                               pZVar27);
                  local_1300 = local_1300 + 1;
                } while ((float)(int)local_1300 < (float)local_12f8);
              }
              local_12dc = (Zone *)(int)((float)local_1318 - 1.0);
              terrain_surfaceColor_blend(this,(undefined4 *)local_1384,(uint)local_131c,(uint)local_12cc,
                           (int)local_12dc,*(float *)(local_12d0 + 4),*(float *)(local_12d0 + 8),
                           pZVar27);
              if ((0.5 < local_1348) || (0.5 < (float)local_12f0)) {
                local_1384[3] = 6;
              }
              local_278 = (float)local_1384[0];
              fStack_274 = (float)local_1384[1];
              local_270 = (float)local_1384[2];
              local_74 = 1.0 - (float)local_12f0;
              local_7c = CONCAT44(fStack_274 * local_74,local_278 * local_74);
              local_74 = local_270 * local_74;
              pfVar9 = vec3_store4(this,local_738,(float *)local_131c,(float)local_12cc,
                                    (int)local_12dc,(int)pZVar27);
              puVar12 = (undefined8 *)
                        terrain_rockColor_blend(local_12e4,local_7b0,(int)local_131c,(int)local_12cc,
                                     (int)local_12dc,pZVar27);
              this = local_12e4;
              local_88._0_4_ = (float)*puVar12;
              local_88._0_4_ = (float)local_88 + *pfVar9;
              local_98 = (float)local_12f0 * 0.4;
              local_88._4_4_ = (float)((ulonglong)*puVar12 >> 0x20);
              local_88._4_4_ = pfVar9[1] + local_88._4_4_;
              local_80 = pfVar9[2] + *(float *)(puVar12 + 1);
              fVar33 = (float)local_88 * local_98;
              fVar34 = local_88._4_4_ * local_98;
              local_a0 = CONCAT44(fVar34,fVar33);
              local_98 = local_80 * local_98;
              local_130 = CONCAT44(fVar34 + local_7c._4_4_,fVar33 + (float)local_7c);
              local_128 = local_98 + local_74;
              iVar29 = 0;
              do {
                iVar23 = iVar29 + 1;
                local_1384[iVar29] = (byte)(int)*(float *)((int)&local_130 + iVar29 * 4);
                iVar29 = iVar23;
              } while (iVar23 < 3);
              local_1d0 = (float)local_1384[0];
              fStack_1cc = (float)local_1384[1];
              local_1c8 = (float)local_1384[2];
              local_70 = CONCAT44(fStack_1cc * local_1398,local_1d0 * local_1398);
              local_68 = local_1c8 * local_1398;
              pfVar9 = vec3_store4(local_12e4,local_750,(float *)local_131c,(float)local_12cc,
                                    (int)local_12dc,(int)pZVar27);
              local_ac._0_4_ = (float)*(undefined8 *)pfVar9;
              local_ac._0_4_ = (float)local_ac * local_1348;
              local_ac._4_4_ = (float)((ulonglong)*(undefined8 *)pfVar9 >> 0x20);
              local_ac._4_4_ = local_ac._4_4_ * local_1348;
              local_a4 = pfVar9[2] * local_1348;
              local_10c = CONCAT44(local_ac._4_4_ + local_70._4_4_,(float)local_ac + (float)local_70
                                  );
              local_104 = local_a4 + local_68;
              iVar29 = 0;
              do {
                iVar23 = iVar29 + 1;
                local_1384[iVar29] = (byte)(int)*(float *)((int)&local_10c + iVar29 * 4);
                iVar29 = iVar23;
              } while (iVar23 < 3);
              tilemap_writeGlyphColumn(this,local_131c,local_12cc,(int)local_12dc,local_1384,pZVar27);
              if (((2.0 < (float)local_12f8 - (float)local_1318) &&
                  ((int)(local_131c + (int)local_12cc * 3) % local_13a4 == 0)) &&
                 (iVar29 = rand(), iVar29 % local_13a0 == 0)) {
                uVar22 = rand();
                uVar22 = uVar22 & 0x80000003;
                if ((int)uVar22 < 0) {
                  uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
                }
                switch(uVar22) {
                case 0:
                  if ((float)local_12f8 <= (float)local_1320) {
                    uVar22 = rand();
                    uVar22 = uVar22 & 0x80000003;
                    bVar31 = uVar22 == 0;
                    if ((int)uVar22 < 0) {
                      bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
                    }
                    if (bVar31) {
                      reset_0x148Struct(auStack_ad0);
                      uStack_ac0 = 1;
                      pZStack_1584 = (Zone *)(((int)local_1328 >> 0x1f) << 0x10 |
                                             (uint)local_1328 >> 0x10);
                      pZStack_1588 = (Zone *)((int)local_1328 << 0x10);
                      local_1328 = (Zone *)(((int)local_12cc >> 0x1f) << 0x10 |
                                           (uint)local_12cc >> 0x10);
                      auStack_ad0[0] = 0x130b;
                      uStack_ac3 = 9;
                      uVar7 = (int)local_12cc * 0x10000;
                      local_1314 = pZStack_1584;
                      local_1300 = pZStack_1588;
                      uVar39 = ftol2();
                      iVar29 = (int)((ulonglong)uVar39 >> 0x20);
                      uVar22 = (uint)uVar39;
                      iStack_9b0 = uVar7 - uVar22;
                      local_1328 = local_1328 + (-(uint)(uVar7 < uVar22) - iVar29);
                      iStack_9b8 = (int)local_131c * 0x10000 - uVar22;
                      iStack_9b4 = ((((int)local_131c >> 0x1f) << 0x10 | (uint)local_131c >> 0x10) -
                                   iVar29) - (uint)((uint)((int)local_131c * 0x10000) < uVar22);
                      pZStack_384 = local_1300;
                      pZStack_380 = local_1314;
                      pZStack_9a8 = local_1300;
                      pZStack_9a4 = local_1314;
                      uStack_99c = 0x3dcccccd;
                      pZStack_9ac = local_1328;
                      iStack_394 = iStack_9b8;
                      iStack_390 = iStack_9b4;
                      iStack_38c = iStack_9b0;
                      pZStack_388 = local_1328;
                      iVar29 = rand();
                      pZVar27 = local_130c;
                      fStack_9a0 = ((float)iVar29 * 6.2831855) / 32767.0;
                      vector_pushBack_0x148(local_130c + 0x30,(uint)auStack_ad0);
                      this = local_12e4;
                    }
                  }
                  break;
                case 1:
                  if ((float)local_12f8 <= (float)local_1320) {
                    pSVar15 = operator_new(0x10f0);
                    if (pSVar15 == (Spawn *)0x0) {
                      apZStack_149c[0] = (Zone *)0x0;
                    }
                    else {
                      apZStack_149c[0] = (Zone *)cube::Spawn::ctor_0(pSVar15);
                    }
                    pZStack_153c = (Zone *)(((int)local_1328 >> 0x1f) << 0x10 |
                                           (uint)local_1328 >> 0x10);
                    pZStack_1540 = (Zone *)((int)local_1328 << 0x10);
                    local_1328 = (Zone *)(((int)local_12cc >> 0x1f) << 0x10 |
                                         (uint)local_12cc >> 0x10);
                    uVar7 = (int)local_12cc * 0x10000;
                    local_1300 = apZStack_149c[0];
                    local_12f4 = pZStack_153c;
                    local_12e0 = pZStack_1540;
                    uVar39 = ftol2();
                    pZVar27 = local_1300;
                    iVar29 = (int)((ulonglong)uVar39 >> 0x20);
                    uVar22 = (uint)uVar39;
                    fStack_288 = (float)(uVar7 - uVar22);
                    local_1328 = local_1328 + (-(uint)(uVar7 < uVar22) - iVar29);
                    fStack_290 = (float)((int)local_131c * 0x10000 - uVar22);
                    pZStack_280 = local_12e0;
                    pZStack_27c = local_12f4;
                    fStack_28c = (float)(((((int)local_131c >> 0x1f) << 0x10 |
                                          (uint)local_131c >> 0x10) - iVar29) -
                                        (uint)((uint)((int)local_131c * 0x10000) < uVar22));
                    *(float *)(local_1300 + 0x10) = fStack_290;
                    *(float *)(local_1300 + 0x14) = fStack_28c;
                    *(float *)(local_1300 + 0x18) = fStack_288;
                    *(Zone **)(local_1300 + 0x1c) = local_1328;
                    *(Zone **)(local_1300 + 0x20) = local_12e0;
                    *(Zone **)(local_1300 + 0x24) = local_12f4;
                    *(float *)(local_1300 + 0x34) = 1.4013e-45;
                    *(float *)(local_1300 + 0x28) = 8.40779e-45;
                    *(float *)(local_1300 + 0xf58) = 25.0;
                    pZStack_284 = local_1328;
                    iVar29 = rand();
                    iVar29 = iVar29 % 10;
                    if (iVar29 == 0) {
                      *(float *)(pZVar27 + 0x2c) = 1.8357e-43;
                    }
                    else if (iVar29 == 1) {
                      *(float *)(pZVar27 + 0x2c) = 1.86373e-43;
                    }
                    else if (iVar29 == 3) {
                      iVar29 = rand();
                      switch(iVar29 % 100) {
                      case 0:
                        *(float *)(pZVar27 + 0x2c) = 1.93379e-43;
                        break;
                      case 1:
                      case 2:
                      case 3:
                        *(float *)(pZVar27 + 0x2c) = 1.91978e-43;
                        break;
                      case 4:
                      case 5:
                      case 6:
                      case 7:
                      case 8:
                        *(float *)(pZVar27 + 0x2c) = 1.90577e-43;
                        break;
                      default:
                        *(float *)(pZVar27 + 0x2c) = 1.89175e-43;
                      }
                    }
                    else {
                      *(float *)(pZVar27 + 0x2c) = 1.84971e-43;
                    }
                    pZVar27 = local_130c;
                    std_vector_push_back_4byte(local_130c + 0x18,apZStack_149c);
                    this = local_12e4;
                  }
                  break;
                case 2:
                  if ((float)local_12f8 <= (float)local_1320) {
                    pSVar15 = operator_new(0x10f0);
                    if (pSVar15 == (Spawn *)0x0) {
                      pZStack_14b0 = (Zone *)0x0;
                    }
                    else {
                      pZStack_14b0 = (Zone *)cube::Spawn::ctor_0(pSVar15);
                    }
                    pZStack_157c = (Zone *)(((int)local_1328 >> 0x1f) << 0x10 |
                                           (uint)local_1328 >> 0x10);
                    pZStack_1580 = (Zone *)((int)local_1328 << 0x10);
                    local_1314 = (Zone *)(((int)local_12cc >> 0x1f) << 0x10 |
                                         (uint)local_12cc >> 0x10);
                    pZVar26 = (Zone *)((int)local_12cc * 0x10000);
                    local_133c = pZVar26;
                    local_132c = pZStack_157c;
                    local_1300 = pZStack_14b0;
                    local_12f4 = pZStack_1580;
                    uVar39 = ftol2();
                    this = local_12e4;
                    pZVar8 = local_1300;
                    iVar29 = (int)((ulonglong)uVar39 >> 0x20);
                    pZVar27 = (Zone *)uVar39;
                    fStack_258 = (float)((int)pZVar26 - (int)pZVar27);
                    local_12e0 = local_1314 + (-(uint)(pZVar26 < pZVar27) - iVar29);
                    local_1398 = (float)(((int)local_131c >> 0x1f) << 0x10 |
                                        (uint)local_131c >> 0x10);
                    local_1328 = (Zone *)((int)local_131c * 0x10000);
                    fStack_260 = (float)((int)local_1328 - (int)pZVar27);
                    pZStack_250 = local_12f4;
                    fStack_25c = (float)(((int)local_1398 - iVar29) - (uint)(local_1328 < pZVar27));
                    pZStack_24c = local_132c;
                    *(float *)(local_1300 + 0x10) = fStack_260;
                    *(float *)(local_1300 + 0x14) = fStack_25c;
                    *(float *)(local_1300 + 0x18) = fStack_258;
                    *(Zone **)(local_1300 + 0x1c) = local_12e0;
                    *(Zone **)(local_1300 + 0x20) = local_12f4;
                    *(Zone **)(local_1300 + 0x24) = local_132c;
                    pZStack_254 = local_12e0;
                    fVar33 = (float)Terrain_blockTypeAtTime(local_12e4,(uint)local_1328,local_1398,
                                                 CONCAT44(local_1314,local_133c));
                    pZVar27 = local_130c;
                    *(float *)(pZVar8 + 0x34) = fVar33;
                    *(float *)(pZVar8 + 0x28) = 1.4013e-45;
                    *(float *)(pZVar8 + 0x2c) = 8.26766e-44;
                    std_vector_push_back_4byte(local_130c + 0x18,&pZStack_14b0);
                  }
                  break;
                case 3:
                  pZStack_2cc = local_131c;
                  pZStack_2c8 = local_12cc;
                  iStack_2c4 = (int)((float)local_1318 + 2.0);
                  fVar33 = (float)allocObjectWithVec3();
                  if (local_13c4 == 0xccccccb) goto LAB_005e9764;
                  local_13c4 = local_13c4 + 1;
                  *(float *)(local_13c8 + 4) = fVar33;
                  **(float **)((int)fVar33 + 4) = fVar33;
                }
              }
            }
            if (*(float *)(local_1304 + 0x18) == 5.60519e-45) {
              local_14f8 = ((int)local_12cc >> 0x1f) << 0x10 | (uint)local_12cc >> 0x10;
              local_14fc = (int)local_12cc << 0x10;
              local_14e8 = ((int)local_131c >> 0x1f) << 0x10 | (uint)local_131c >> 0x10;
              local_14ec = (int)local_131c << 0x10;
              fVar32 = vec3_distanceSquared(local_1304,&local_14ec,&local_14fc);
              local_12e0 = (Zone *)(float)fVar32;
              if (((float)local_12e0 < 0.25) &&
                 (local_12dc = (Zone *)(int)(*(float *)(local_1304 + 0x14) - 25.0),
                 (int)*(float *)(local_12d0 + 0x10) <= (int)local_12dc)) {
                do {
                  puVar13 = world_getColumnData(this,(uint)local_131c,(uint)local_12cc,(int)local_12dc,
                                         (int)pZVar27);
                  if (((puVar13[3] & 0x1f) == 0) || ((puVar13[3] & 0x1f) == 2)) {
                    puVar11 = (undefined2 *)&DAT_0076ddf4;
                  }
                  else {
                    pfVar9 = vec3_store4(this,local_798,(float *)local_131c,(float)local_12cc,
                                          (int)local_12dc,(int)pZVar27);
                    iVar29 = 0;
                    do {
                      iVar23 = iVar29 + 1;
                      *(char *)((int)&local_1434 + iVar29) = (char)(int)pfVar9[iVar29];
                      iVar29 = iVar23;
                    } while (iVar23 < 3);
                    local_13f0 = local_1434;
                    local_13ee = local_1432;
                    puVar11 = &local_13f0;
                    local_13ed = 3;
                  }
                  tilemap_writeGlyphColumn(this,local_131c,local_12cc,(int)local_12dc,(undefined *)puVar11,
                               pZVar27);
                  local_12dc = local_12dc + -1;
                } while ((int)*(float *)(local_12d0 + 0x10) <= (int)local_12dc);
              }
            }
LAB_005e6b08:
            local_12cc = local_12cc + 1;
            pZVar8 = local_1330 + 0x100;
            if ((int)pZVar8 <= (int)local_12cc) goto LAB_005e6b3e;
            goto LAB_005e4de0;
          }
LAB_005e6b3e:
          local_131c = local_131c + 1;
        } while ((int)local_131c < (int)local_1374);
      }
      operator_delete__(local_12fc);
      uVar22 = (uint)local_1360 & 0x8000003f;
      if ((int)uVar22 < 0) {
        uVar22 = (uVar22 - 1 | 0xffffffc0) + 1;
      }
      uVar7 = local_1368 & 0x8000003f;
      if ((int)uVar7 < 0) {
        uVar7 = (uVar7 - 1 | 0xffffffc0) + 1;
      }
      local_13b0 = (Zone *)(uVar7 + uVar22 * 0x40);
      local_1348 = (float)((int)local_13b0 * 0x10);
      *(undefined8 *)(pZVar27 + 0x78) = *(undefined8 *)((int)local_1348 + 0x18 + local_1380);
      *(undefined8 *)(pZVar27 + 0x80) = *(undefined8 *)((int)local_1348 + 0x20 + local_1380);
      local_1378 = 0;
      local_137c = (int *)list_allocNode32();
      local_8 = CONCAT31(local_8._1_3_,2);
      iVar29 = world_getChunkCell256(this,(uint)local_1390,(uint)local_138c,(int)pZVar27);
      if (iVar29 == 0) {
        GameController_sampleTemperatureGrid(this,(float *)local_1390,(float)local_138c,uVar5);
        local_1300 = (Zone *)(float)extraout_ST0_03;
        local_12d4 = local_1300;
      }
      else {
        local_1300 = *(Zone **)(iVar29 + 4);
      }
      iVar29 = world_getChunkCell256(this,(uint)local_1390,(uint)local_138c,(int)pZVar27);
      if (iVar29 == 0) {
        GameController_sampleHumidityGrid(this,(float *)local_1390,(int)local_138c,uVar5);
        local_1314 = (Zone *)(float)extraout_ST0_04;
        local_12d4 = local_1314;
      }
      else {
        local_1314 = *(Zone **)(iVar29 + 8);
      }
      if (*(float *)(local_1304 + 0x18) == 8.40779e-45) {
        local_1318 = (Zone *)0x0;
        do {
          local_12dc = (Zone *)0x0;
          do {
            uVar22 = rand();
            uVar22 = uVar22 & 0x80000003;
            bVar31 = uVar22 == 0;
            if ((int)uVar22 < 0) {
              bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
            }
            if (!bVar31) {
              local_12f0 = (Zone *)(*(int *)(pZVar27 + 0x60) * 0x100 + (int)local_1318 / 3 + 0x2a);
              local_1308 = (Zone *)(*(int *)(pZVar27 + 100) * 0x100 + (int)local_12dc / 3 + 0x2a);
              local_14f0 = (Zone *)(((int)local_1308 >> 0x1f) << 0x10 | (uint)local_1308 >> 0x10);
              local_14f4 = (Zone *)((int)local_1308 * 0x10000);
              local_14d0 = (Zone *)(((int)local_12f0 >> 0x1f) << 0x10 | (uint)local_12f0 >> 0x10);
              local_14d4 = (Zone *)((int)local_12f0 * 0x10000);
              local_133c = local_14d0;
              local_132c = local_14d4;
              local_12f4 = local_14f0;
              local_12e0 = local_14f4;
              fVar32 = vec3_distanceSquared(local_1304,(uint *)&local_14d4,(uint *)&local_14f4);
              local_12d4 = (Zone *)(float)fVar32;
              fVar33 = 1.0 - (float)local_12d4;
              if ((0.0 < fVar33) && (0.5 <= fVar33 * fVar33)) {
                for (piVar18 = (int *)*local_137c; piVar18 != local_137c; piVar18 = (int *)*piVar18)
                {
                  local_1344 = (double)CONCAT44(local_12f4 +
                                                (-(uint)(local_12e0 < (Zone *)piVar18[4]) -
                                                piVar18[5]),(int)local_12e0 - piVar18[4]);
                  local_1358 = (double)CONCAT44(local_133c +
                                                (-(uint)(local_132c < (Zone *)piVar18[2]) -
                                                piVar18[3]),(int)local_132c - piVar18[2]);
                  local_12d4 = (Zone *)(float)(longlong)local_1358;
                  local_16c8 = (float)local_12d4 * 1.5258789e-05;
                  if (local_16c8 * local_16c8 +
                      (float)(longlong)local_1344 * 1.5258789e-05 *
                      (float)(longlong)local_1344 * 1.5258789e-05 < 6400.0) goto LAB_005e6f34;
                }
                iVar29 = rand();
                local_12f4 = (Zone *)(iVar29 % 10 + 0x14);
                iVar29 = rand();
                local_12e0 = (Zone *)(iVar29 % 10 + 0x14);
                uVar22 = rand();
                uVar22 = uVar22 & 0x8000000f;
                if ((int)uVar22 < 0) {
                  uVar22 = (uVar22 - 1 | 0xfffffff0) + 1;
                }
                local_12d4 = (Zone *)(uVar22 + 0x14);
                local_1768 = (float)(int)local_12f0 - *(float *)((int)this + 0x8000f0);
                fVar33 = (float)(int)local_1308 - *(float *)((int)this + 0x8000f4);
                if (3600.0 <= fVar33 * fVar33 + local_1768 * local_1768) {
                  iVar29 = world_getChunkCell256(this,(uint)local_12f0,(uint)local_1308,(int)pZVar27);
                  World_carveTerrainFeatureB(this,(int)local_12f0,(int)local_1308,
                               *(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10),(int)local_12f4,
                               (int)local_12e0,(int)local_12d4,pZVar27);
                }
              }
            }
LAB_005e6f34:
            local_12dc = local_12dc + 0x100;
          } while ((int)local_12dc < 0x300);
          local_1318 = local_1318 + 0x100;
        } while ((int)local_1318 < 0x300);
      }
      if ((*(float *)(local_1304 + 0x18) == 1.82169e-44) ||
         (*(float *)(local_1304 + 0x18) == 5.60519e-45)) {
        uVar14 = __alldiv();
        local_1c = (double)CONCAT44(local_1c._4_4_,uVar14);
        uVar22 = __alldiv();
        local_2a8[0] = (int)((uint)local_1c + ((int)(uint)local_1c >> 0x1f & 0xffU)) >> 8;
        local_1c = (double)CONCAT44(uVar22,(uint)local_1c);
        local_2a8[1] = (int)(uVar22 + ((int)uVar22 >> 0x1f & 0xffU)) >> 8;
        iVar29 = 0;
        pZVar8 = pZVar27 + 0x60;
        do {
          if (local_2a8[iVar29] != *(int *)pZVar8) goto LAB_005e7040;
          iVar29 = iVar29 + 1;
          pZVar8 = pZVar8 + 4;
        } while (iVar29 < 2);
        iVar29 = world_getChunkCell256(this,(uint)local_1c,uVar22,(int)pZVar27);
        local_1308 = (Zone *)(*(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10));
        while( true ) {
          puVar13 = world_getColumnData(this,(uint)local_1c,(uint)((ulonglong)local_1c >> 0x20),
                                 (int)local_1308,(int)pZVar27);
          if (((puVar13[3] & 0x1f) != 0) && ((puVar13[3] & 0x1f) != 2)) break;
          local_1308 = local_1308 + -1;
        }
      }
LAB_005e7040:
      local_12d4 = *(Zone **)(local_1304 + 0x18);
      if (local_12d4 == (Zone *)0xb) {
        iVar29 = __alldiv();
        local_3c0 = iVar29;
        local_3bc = __alldiv();
        local_298 = (int)(iVar29 + (iVar29 >> 0x1f & 0xffU)) >> 8;
        local_294 = (int)(local_3bc + (local_3bc >> 0x1f & 0xffU)) >> 8;
        iVar29 = 0;
        pZVar8 = pZVar27 + 0x60;
        do {
          if (local_2a8[iVar29 + 4] != *(int *)pZVar8) goto LAB_005e7154;
          iVar29 = iVar29 + 1;
          pZVar8 = pZVar8 + 4;
        } while (iVar29 < 2);
        local_1308 = (Zone *)(*(int *)(pZVar27 + 0x60) * 0x100 + 0x80);
        uVar22 = *(int *)(pZVar27 + 100) * 0x100 + 0x80;
        iVar29 = rand();
        iVar23 = world_getChunkCell256(local_12e4,(uint)local_1308,uVar22,(int)local_130c);
        pvVar10 = local_12e4;
        World_carveTerrainFeatureB(local_12e4,(int)local_1308,uVar22,
                     *(int *)(iVar23 + 0x1c) + *(int *)(iVar23 + 0x10),100,100,iVar29 % 100 + 100,
                     local_130c);
        pZVar27 = local_130c;
      }
      else {
LAB_005e7154:
        if (local_12d4 == (Zone *)0xc) {
          iVar29 = __alldiv();
          local_4c = (double)CONCAT44(local_4c._4_4_,iVar29);
          iVar23 = __alldiv();
          local_2a8[2] = (int)(iVar29 + (iVar29 >> 0x1f & 0xffU)) >> 8;
          local_4c = (double)CONCAT44(iVar23,(undefined4)local_4c);
          local_2a8[3] = (int)(iVar23 + (iVar23 >> 0x1f & 0xffU)) >> 8;
          pZVar8 = pZVar27 + 0x60;
          iVar29 = 0;
          do {
            if (local_2a8[iVar29 + 2] != *(int *)pZVar8) goto LAB_005e727a;
            iVar29 = iVar29 + 1;
            pZVar8 = pZVar8 + 4;
          } while (iVar29 < 2);
          local_12f0 = (Zone *)(*(int *)(pZVar27 + 100) * 0x100 + 0x80);
          pZVar8 = (Zone *)(*(int *)(pZVar27 + 0x60) * 0x100 + 0x80);
          local_1308 = pZVar8;
          rand();
          iVar29 = world_getChunkCell256(local_12e4,(uint)pZVar8,(uint)local_12f0,(int)pZVar27);
          World_generateWaterOrPathFeature(local_1308);
          pvVar10 = local_12e4;
          local_1324 = (Zone *)(*(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10));
          while( true ) {
            puVar13 = world_getColumnData(pvVar10,(uint)local_1308,(uint)local_12f0,(int)local_1324,
                                   (int)pZVar27);
            if (((puVar13[3] & 0x1f) != 0) && ((puVar13[3] & 0x1f) != 2)) break;
            local_1324 = local_1324 + -1;
          }
        }
        else {
LAB_005e727a:
          pcVar28 = rand_exref;
          cVar2 = *(char *)((int)local_1348 + 0x18 + local_1380);
          pvVar10 = local_12e4;
          if (((cVar2 != '\x04') && (cVar2 != '\x01')) && (cVar2 != '\x03')) {
            uVar22 = rand();
            local_1318 = (Zone *)(uVar22 & 0x80000003);
            if ((int)local_1318 < 0) {
              local_1318 = (Zone *)(((uint)(local_1318 + -1) | 0xfffffffc) + 1);
            }
            if (((0.6 < (float)local_1314) || ((float)local_1314 < 0.3)) &&
               ((0.7 < (float)local_1300 ||
                (((float)local_1300 < 0.4 &&
                 ((0.2 < (float)local_1300 || ((float)local_1314 < 0.8)))))))) {
              local_1318 = local_1318 + 2;
            }
            pvVar10 = local_12e4;
            if (0 < (int)local_1318) {
              do {
                iVar29 = (*pcVar28)();
                pZVar27 = (Zone *)(iVar29 % 0x28 + 10);
                local_12dc = pZVar27;
                iVar29 = (*pcVar28)();
                local_12f0 = (Zone *)(iVar29 % 0x28 + 10);
                iVar29 = (*pcVar28)();
                local_1308 = (Zone *)(iVar29 % 0x19 + 10);
                iVar23 = 0x40 - (int)local_12f0;
                iVar29 = rand();
                local_12d8 = (Zone *)(iVar29 % ((0x40 - (int)pZVar27) * 4) +
                                     (int)(local_12dc + (int)*(float *)local_12e8 * 0x80) * 2);
                iVar29 = rand();
                pvVar10 = local_12e4;
                pZVar27 = local_130c;
                local_12f8 = (Zone *)(iVar29 % (iVar23 * 4) +
                                     (int)(local_12f0 + *(int *)(local_130c + 100) * 0x80) * 2);
                local_16e0 = (float)(int)local_12d8 - *(float *)((int)local_12e4 + 0x8000f0);
                fVar33 = (float)(int)local_12f8 - *(float *)((int)local_12e4 + 0x8000f4);
                if (3600.0 <= fVar33 * fVar33 + local_16e0 * local_16e0) {
                  piVar18 = (int *)*local_137c;
                  if (piVar18 != local_137c) {
                    local_12e0 = (Zone *)(((int)local_12f8 >> 0x1f) << 0x10 |
                                         (uint)local_12f8 >> 0x10);
                    local_12d4 = (Zone *)((int)local_12f8 * 0x10000);
                    local_133c = (Zone *)(((int)local_12d8 >> 0x1f) << 0x10 |
                                         (uint)local_12d8 >> 0x10);
                    local_132c = (Zone *)((int)local_12d8 * 0x10000);
                    do {
                      local_1344 = (double)CONCAT44(local_12e0 +
                                                    (-(uint)(local_12d4 < (uint)piVar18[4]) -
                                                    piVar18[5]),(int)local_12d4 - piVar18[4]);
                      local_1358 = (double)CONCAT44(local_133c +
                                                    (-(uint)(local_132c < (Zone *)piVar18[2]) -
                                                    piVar18[3]),(int)local_132c - piVar18[2]);
                      local_12f4 = (Zone *)(float)(longlong)local_1358;
                      local_15d0 = (float)local_12f4 * 1.5258789e-05;
                      if (local_15d0 * local_15d0 +
                          (float)(longlong)local_1344 * 1.5258789e-05 *
                          (float)(longlong)local_1344 * 1.5258789e-05 < 6400.0) goto LAB_005e767b;
                      piVar18 = (int *)*piVar18;
                    } while (piVar18 != local_137c);
                  }
                  fVar32 = Terrain_sampleHeightAtWorldXY(local_12e4,(uint)local_12d8,(uint)local_12f8);
                  local_12d4 = (Zone *)(float)fVar32;
                  if ((float)local_12d4 <= 0.6) {
                    fVar32 = WorldInfo_sampleTerrainHeight(pvVar10,(float *)local_12d8,(float)local_12f8,
                                          (int)pZVar27);
                    local_12d4 = (Zone *)(float)fVar32;
                    if (1.0 - (float)local_12d4 * 50.0 < 0.0) {
                      fVar32 = (float)World_placeObjectWithSpacing();
                      local_12d4 = (Zone *)(float)fVar32;
                      iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d8,(uint)local_12f8,(int)pZVar27);
                      local_1324 = (Zone *)(*(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10));
                      uVar22 = rand();
                      uVar22 = uVar22 & 0x80000001;
                      bVar31 = uVar22 == 0;
                      if ((int)uVar22 < 0) {
                        bVar31 = (uVar22 - 1 | 0xfffffffe) == 0xffffffff;
                      }
                      if ((bVar31) || (0.25 <= (float)local_12d4)) {
                        World_carveTerrainFeatureB(pvVar10,(int)local_12d8,(int)local_12f8,(int)local_1324,
                                     (int)local_12dc,(int)local_12f0,(int)local_1308,pZVar27);
                      }
                      else {
                        World_carveTerrainFeatureA(pvVar10,(int)local_12d8,(int)local_12f8,(int)local_1324,
                                     (int)local_12dc,(int)local_12f0,(int)local_1308 / 2,pZVar27);
                      }
                    }
                  }
                }
LAB_005e767b:
                local_1318 = local_1318 + -1;
                pcVar28 = rand_exref;
              } while (local_1318 != (Zone *)0x0);
              local_1318 = (Zone *)0x0;
            }
          }
        }
      }
      local_12d0 = local_135c;
      if ((int)local_135c < (int)local_1374) {
        pZVar8 = local_1330 + 0x100;
        do {
          local_12e8 = local_1330;
          if ((int)local_1330 < (int)pZVar8) {
            do {
              fVar32 = (float)WorldInfo_rotateAndPlace(pvVar10);
              local_12d4 = (Zone *)(float)fVar32;
              local_1308 = (Zone *)(1.0 - (float)local_12d4 * 50.0);
              fVar32 = Terrain_sampleHeightAtWorldXY(pvVar10,(uint)local_12d0,(uint)local_12e8);
              local_12f0 = (Zone *)(float)fVar32;
              if (0.0 <= (float)local_1308) {
                terrain_generateColumnColor(pvVar10,(float *)local_12d0,(uint)local_12e8,(uint)pZVar27,uVar5);
                local_12d4 = (Zone *)(float)extraout_ST0_05;
                local_1324 = local_12d4;
                if ((float)local_12d4 < 0.0) {
                  local_1324 = (Zone *)0x0;
                }
                fVar33 = 1.0 - (float)local_1308;
                local_12d8 = (Zone *)(int)((float)local_1324 + 1.0);
                local_12e0 = (Zone *)(1.0 - fVar33 * fVar33 * fVar33);
                local_13b8 = (double)(int)local_12e8;
                local_13c0 = (double)(int)local_12d0;
                fVar32 = (float)perlinNoise2D_cosInterp();
                local_12d4 = (Zone *)(float)fVar32;
                local_12dc = (Zone *)(int)(((float)local_12d4 + 1.0) * 4.0 +
                                          (float)local_12e0 * 5.0 + (float)local_1324);
                puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)local_12d8,
                                       (int)pZVar27);
                if ((((puVar13[3] & 0x1f) != 0) && ((puVar13[3] & 0x1f) != 2)) &&
                   (puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)local_12d8
                                           ,(int)pZVar27), (puVar13[3] & 0x40) == 0)) {
                  local_248 = 40.0;
                  fStack_244 = 40.0;
                  local_240 = 40.0;
                  fVar32 = (float)perlinNoise2D_cosInterp();
                  local_12d4 = (Zone *)(float)fVar32;
                  local_14c = local_240 * (float)local_12d4;
                  local_1dc = 0x430c0000;
                  uStack_1d8 = 0x430c0000;
                  local_1d4 = 0x430c0000;
                  local_12e0 = (Zone *)(((int)local_12e8 / 2) * 0xea);
                  local_28 = CONCAT44(fStack_244 * (float)local_12d4 + 140.0,
                                      local_248 * (float)local_12d4 + 140.0);
                  local_20 = local_14c + 140.0;
                  local_12f4 = (Zone *)(((int)local_12d0 / 2) * 0xea);
                  local_154 = CONCAT44(fStack_244 * (float)local_12d4,local_248 * (float)local_12d4)
                  ;
                  fVar32 = (float)perlinNoise2D_cosInterp();
                  local_12d4 = (Zone *)(float)fVar32;
                  if (0.5 < (float)local_12d4) {
                    local_1e8 = 20.0;
                    fStack_1e4 = 20.0;
                    local_1e0 = 20.0;
                    fVar32 = (float)perlinNoise2D_cosInterp();
                    local_12d4 = (Zone *)(float)fVar32;
                    local_158 = local_1e0 * (float)local_12d4;
                    local_160 = CONCAT44(fStack_1e4 * (float)local_12d4,
                                         local_1e8 * (float)local_12d4);
                    local_20 = local_158 + local_20;
                    local_28 = CONCAT44(fStack_1e4 * (float)local_12d4 + local_28._4_4_,
                                        local_1e8 * (float)local_12d4 + (float)local_28);
                  }
                  iVar29 = *(int *)(local_1380 + 0x14);
                  if (((iVar29 == 1) || (iVar29 == 4)) || (iVar29 == 5)) {
                    puVar12 = (undefined8 *)
                              terrain_rockColor_blend(pvVar10,local_768,(int)local_12d0,(int)local_12e8,
                                           (int)local_12d8,pZVar27);
                    local_28 = *puVar12;
                    local_20 = *(float *)(puVar12 + 1);
                  }
                  local_178._0_4_ = (float)local_28;
                  local_12d4 = (Zone *)((float)local_12f0 * (float)local_178);
                  local_178._4_4_ = (float)((ulonglong)local_28 >> 0x20);
                  local_12e0 = (Zone *)((float)local_12f0 * local_178._4_4_);
                  local_178 = CONCAT44(local_12e0,local_12d4);
                  local_12f4 = (Zone *)((float)local_12f0 * local_20);
                  local_170 = local_12f4;
                  puVar12 = (undefined8 *)
                            terrain_rockColor_blend(pvVar10,local_7d4,(int)local_12d0,(int)local_12e8,
                                         (int)local_12d8,pZVar27);
                  local_bc = 1.0 - (float)local_12f0;
                  local_c4._0_4_ = (float)*puVar12;
                  local_c4._0_4_ = local_bc * (float)local_c4;
                  local_c4._4_4_ = (float)((ulonglong)*puVar12 >> 0x20);
                  local_c4._4_4_ = local_bc * local_c4._4_4_;
                  local_bc = local_bc * *(float *)(puVar12 + 1);
                  local_dc = CONCAT44(local_c4._4_4_ + (float)local_12e0,
                                      (float)local_c4 + (float)local_12d4);
                  local_d4 = local_bc + (float)local_12f4;
                  local_1a4 = local_d4;
                  local_1ac = local_dc;
                  iVar29 = 0;
                  do {
                    pfVar9 = (float *)((int)&local_1ac + iVar29 * 4);
                    if (*pfVar9 <= 0.0 && *pfVar9 != 0.0) {
                      *(undefined4 *)((int)&local_1ac + iVar29 * 4) = 0;
                    }
                    if (255.0 < *(float *)((int)&local_1ac + iVar29 * 4)) {
                      *(undefined4 *)((int)&local_1ac + iVar29 * 4) = 0x437f0000;
                    }
                    iVar29 = iVar29 + 1;
                  } while (iVar29 < 3);
                  iVar29 = 0;
                  do {
                    iVar23 = iVar29 + 1;
                    *(char *)((int)&local_13ec + iVar29) =
                         (char)(int)*(float *)((int)&local_1ac + iVar29 * 4);
                    iVar29 = iVar23;
                  } while (iVar23 < 3);
                  local_1438 = local_13ec;
                  local_1436 = local_13ea;
                  local_1435 = 0xb;
                  tilemap_writeGlyphColumn(pvVar10,local_12d0,local_12e8,(int)(local_12d8 + -1),
                               (undefined *)&local_1438,pZVar27);
                  if (0.92 < (float)local_12f0) {
                    iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)pZVar27);
                    local_12dc = (Zone *)(*(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10));
                  }
                  if ((int)local_12d8 < (int)local_12dc) {
                    do {
                      puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12e8,
                                             (int)local_12d8,(int)pZVar27);
                      if ((puVar13[3] & 0x40) == 0) {
                        tilemap_writeGlyphColumn(pvVar10,local_12d0,local_12e8,(int)local_12d8,
                                     (undefined *)&DAT_0076ddf8,pZVar27);
                      }
                      local_12d8 = local_12d8 + 1;
                    } while ((int)local_12d8 < (int)local_12dc);
                  }
                }
              }
              local_12e8 = local_12e8 + 1;
              pZVar8 = local_1330 + 0x100;
            } while ((int)local_12e8 < (int)pZVar8);
          }
          local_12d0 = local_12d0 + 1;
        } while ((int)local_12d0 < (int)local_1374);
      }
      local_13ac = (double)((ulonglong)local_13ac & 0xffffffff);
      uVar14 = list_allocNode20();
      local_13ac = (double)CONCAT44(local_13ac._4_4_,uVar14);
      local_8._0_1_ = 3;
      local_12e8 = local_135c;
      if ((int)local_135c < (int)(local_135c + 0x100)) {
        local_12e0 = (Zone *)0xc8;
        pZVar8 = local_1330 + 0x100;
        do {
          local_12d0 = local_1330;
          if ((int)local_1330 < (int)pZVar8) {
            do {
              fVar32 = WorldInfo_sampleTerrainHeight(pvVar10,(float *)local_12e8,(float)local_12d0,(int)pZVar27);
              local_12d4 = (Zone *)(float)fVar32;
              local_12f4 = (Zone *)(1.0 - (float)local_12d4 * 50.0);
              if (0.0 <= (float)local_12f4) {
                fVar32 = Terrain_sampleHeightAtWorldXY(pvVar10,(uint)local_12e8,(uint)local_12d0);
                local_12d4 = (Zone *)(float)fVar32;
                if ((float)local_12d4 <= 0.95) {
                  terrain_generateColumnColor(pvVar10,(float *)local_12e8,(uint)local_12d0,(uint)pZVar27,uVar5);
                  local_1308 = (Zone *)(float)extraout_ST0_06;
                  if ((float)local_1308 < 0.0) {
                    local_1308 = (Zone *)0x0;
                  }
                  local_12d4 = (Zone *)(((int)(float)local_1308 / 5) * 5);
                  fVar34 = (float)(int)local_12d4;
                  fVar33 = ((float)local_1308 - fVar34) / 5.0;
                  if (0.5 <= fVar33) {
                    local_12f0 = (Zone *)(1.0 - (fVar33 - 0.5) * 4.0);
                    if ((float)local_12f0 < 0.0) {
                      local_12f0 = (Zone *)(((float)local_12f0 + 1.0) * ((float)local_12f0 + 1.0) -
                                           1.0);
                    }
                  }
                  else {
                    local_12f0 = (Zone *)(fVar33 * 2.0);
                  }
                  local_12fc = local_12d4;
                  if ((float)local_12f0 < 0.0) {
                    local_12fc = (Zone *)(int)(fVar34 - (float)local_12f0 * 5.0);
                  }
                  local_12dc = (Zone *)(int)((fVar34 - (float)local_12f0 * 5.0) + 2.0);
                  if ((int)local_12dc <= (int)local_12d4) {
                    do {
                      puVar13 = world_getColumnData(pvVar10,(uint)local_12e8,(uint)local_12d0,
                                             (int)local_12dc,(int)pZVar27);
                      if ((puVar13[3] & 0x40) == 0) {
                        fVar33 = 1.0 - (float)local_12f0;
                        local_200 = 0;
                        uStack_1fc = 0;
                        local_218 = 0;
                        uStack_214 = 0;
                        local_1f8 = 0;
                        local_94 = CONCAT44(fVar33 * 0.0,fVar33 * 0.0);
                        local_210 = 0x437f0000;
                        local_8c = fVar33 * 255.0;
                        local_164 = (float)local_12f0 * 0.0;
                        local_118 = CONCAT44(fVar33 * 0.0 + (float)local_12f0 * 0.0,
                                             fVar33 * 0.0 + (float)local_12f0 * 0.0);
                        local_16c = CONCAT44((float)local_12f0 * 0.0,(float)local_12f0 * 0.0);
                        local_110 = local_8c + local_164;
                        iVar29 = 0;
                        do {
                          iVar23 = iVar29 + 1;
                          *(char *)((int)&local_141c + iVar29) =
                               (char)(int)*(float *)((int)&local_118 + iVar29 * 4);
                          iVar29 = iVar23;
                        } while (iVar23 < 3);
                        local_1400 = local_141c;
                        local_13fe = local_141a;
                        local_13fd = 2;
                        tilemap_writeGlyphColumn(pvVar10,local_12e8,local_12d0,(int)local_12dc,
                                     (undefined *)&local_1400,pZVar27);
                      }
                      local_12dc = local_12dc + 1;
                    } while ((int)local_12dc <= (int)local_12d4);
                  }
                  if ((((int)local_12d4 <= (int)local_12fc) &&
                      (puVar13 = world_getColumnData(pvVar10,(uint)local_12e8,(uint)local_12d0,
                                              (int)local_12fc,(int)pZVar27),
                      (puVar13[3] & 0x1f) != 2)) &&
                     (puVar13 = world_getColumnData(pvVar10,(uint)local_12e8,(uint)local_12d0,
                                             (int)local_12fc,(int)pZVar27), (puVar13[3] & 0x40) == 0
                     )) {
                    pfVar9 = vec3_store4(pvVar10,local_714,(float *)local_12e8,(float)local_12d0,
                                          (int)local_12fc,(int)pZVar27);
                    iVar29 = 0;
                    do {
                      iVar23 = iVar29 + 1;
                      *(char *)((int)&local_13d8 + iVar29) = (char)(int)pfVar9[iVar29];
                      iVar29 = iVar23;
                    } while (iVar23 < 3);
                    local_1418 = local_13d8;
                    local_1416 = local_13d6;
                    local_1415 = 3;
                    tilemap_writeGlyphColumn(pvVar10,local_12e8,local_12d0,(int)local_12fc,
                                 (undefined *)&local_1418,pZVar27);
                    iVar29 = rand();
                    if (iVar29 % (int)local_12e0 == 0) {
                      local_2c0 = local_12e8;
                      local_2bc = local_12d0;
                      local_2b8 = local_12fc;
                      iVar29 = allocObjectWithVec3();
                      if (local_13ac._4_4_ == 0xccccccb) goto LAB_005e9764;
                      *(int *)((int)(Zone *)local_13ac + 4) = iVar29;
                      local_13ac = (double)CONCAT44(local_13ac._4_4_ + 1,(Zone *)local_13ac);
                      **(int **)(iVar29 + 4) = iVar29;
                    }
                  }
                  fVar33 = 1.0 - (float)local_12f4;
                  local_12f4 = (Zone *)(1.0 - fVar33 * fVar33 * fVar33);
                  fVar32 = (float)perlinNoise2D_cosInterp();
                  local_12f0 = local_12fc + 1;
                  local_12d4 = (Zone *)(int)(((float)fVar32 + 1.0) * 2.0 +
                                            (float)local_12f4 * 5.0 + (float)local_1308);
                  if ((int)local_12f0 < (int)local_12d4) {
                    do {
                      puVar13 = world_getColumnData(pvVar10,(uint)local_12e8,(uint)local_12d0,
                                             (int)local_12f0,(int)pZVar27);
                      if ((puVar13[3] & 0x40) == 0) {
                        tilemap_writeGlyphColumn(pvVar10,local_12e8,local_12d0,(int)local_12f0,
                                     (undefined *)&DAT_0076ddf8,pZVar27);
                      }
                      local_12f0 = local_12f0 + 1;
                    } while ((int)local_12f0 < (int)local_12d4);
                  }
                }
              }
              local_12d0 = local_12d0 + 1;
              pZVar8 = local_1330 + 0x100;
            } while ((int)local_12d0 < (int)pZVar8);
          }
          local_12e8 = local_12e8 + 1;
        } while ((int)local_12e8 < (int)local_1374);
      }
      if (*(char *)((int)local_1348 + 0x18 + local_1380) == '\x03') {
        World_populateRegionDecorations();
      }
      if (*(char *)((int)local_1348 + 0x18 + local_1380) == '\x05') {
        World_populateRegionDecorations();
      }
      pZVar8 = *(Zone **)(Zone *)local_13ac;
      local_12d4 = pZVar8;
      if (pZVar8 != (Zone *)local_13ac) {
        do {
          local_12e0 = *(Zone **)(pZVar8 + 8);
          local_12d0 = *(Zone **)(pZVar8 + 0xc);
          local_12f4 = *(Zone **)(pZVar8 + 0x10);
          local_12d4 = pZVar8;
          iVar29 = rand();
          local_133c = (Zone *)(iVar29 % 3 + 2);
          iVar29 = rand();
          local_132c = (Zone *)(iVar29 % 3 + 2);
          iVar29 = rand();
          local_136c = (Zone *)(iVar29 % 3 + 2);
          pZVar26 = local_12e0 + -(int)local_133c;
          local_1358 = (double)CONCAT44(local_133c + (int)local_12e0,(undefined4)local_1358);
          local_1318 = pZVar26;
          if ((int)pZVar26 <= (int)(local_133c + (int)local_12e0)) {
            local_134c = local_12d0 + -(int)local_132c;
            local_12f8 = pZVar26 + -(int)local_12e0;
            local_12e0 = local_132c + (int)local_12d0;
            do {
              pvVar10 = local_12e4;
              pZVar8 = local_130c;
              local_12dc = local_134c;
              if ((int)local_134c <= (int)local_12e0) {
                local_12fc = local_12f4 + (int)local_136c * -2;
                local_1338 = local_12f4 + (int)local_136c * 2;
                local_1308 = local_134c + -(int)local_12d0;
                local_1318 = pZVar26;
                do {
                  local_12d8 = local_1338;
                  if ((int)local_12fc <= (int)local_1338) {
                    fVar32 = (float)perlinNoise2D_cosInterp();
                    local_15ac = (float)(int)local_12f8 / (float)(int)local_133c;
                    local_15a8 = (float)(int)local_1308 / (float)(int)local_132c;
                    pZVar37 = (Zone *)((float)fVar32 * 0.8);
                    pZVar38 = (Zone *)(float)(int)local_136c;
                    local_12e8 = (Zone *)(local_15a8 * local_15a8 + local_15ac * local_15ac);
                    local_12f0 = local_12d8 + -(int)local_12f4;
                    pZVar27 = local_12fc;
                    local_1364 = pZVar37;
                    local_1324 = pZVar38;
                    pZVar36 = local_12e8;
                    do {
                      fVar33 = (float)(int)local_12f0 / (float)pZVar38 + (float)pZVar37;
                      if (fVar33 * fVar33 + (float)pZVar36 <= 1.0) {
                        puVar13 = world_getColumnData(pvVar10,(uint)local_1318,(uint)local_12dc,
                                               (int)local_12d8,(int)pZVar8);
                        pZVar27 = local_12fc;
                        pZVar37 = local_1364;
                        pZVar38 = local_1324;
                        pZVar36 = local_12e8;
                        if (((~((byte)puVar13[3] >> 7) & 1) != 0) && ((puVar13[3] & 0x40) == 0)) {
                          pfVar9 = vec3_store4(pvVar10,local_72c,(float *)local_1318,
                                                (float)local_12dc,(int)local_12d8,(int)pZVar8);
                          iVar29 = 0;
                          do {
                            iVar23 = iVar29 + 1;
                            *(char *)((int)&local_142c + iVar29) = (char)(int)pfVar9[iVar29];
                            iVar29 = iVar23;
                          } while (iVar23 < 3);
                          local_1428 = local_142c;
                          local_1426 = local_142a;
                          local_1425 = 6;
                          tilemap_writeGlyphColumn(pvVar10,local_1318,local_12dc,(int)local_12d8,
                                       (undefined *)&local_1428,pZVar8);
                          pZVar27 = local_12fc;
                          pZVar37 = local_1364;
                          pZVar38 = local_1324;
                          pZVar36 = local_12e8;
                        }
                      }
                      local_12d8 = local_12d8 + -1;
                      local_12f0 = local_12f0 + -1;
                      pZVar26 = local_1318;
                    } while ((int)pZVar27 <= (int)local_12d8);
                  }
                  local_1308 = local_1308 + 1;
                  local_12dc = local_12dc + 1;
                  pZVar27 = pZVar8;
                } while ((int)local_12dc <= (int)local_12e0);
              }
              pZVar26 = pZVar26 + 1;
              local_12f8 = local_12f8 + 1;
              pZVar8 = local_12d4;
              local_1318 = pZVar26;
            } while ((int)pZVar26 <= (int)local_1358._4_4_);
          }
          pZVar8 = *(Zone **)pZVar8;
          local_12d4 = pZVar8;
        } while (pZVar8 != (Zone *)local_13ac);
      }
      pZVar8 = *(Zone **)local_13c8;
      local_12e8 = pZVar8;
      if (pZVar8 != local_13c8) {
        do {
          local_1358 = (double)CONCAT44(*(float *)(pZVar8 + 8),(undefined4)local_1358);
          local_1308 = *(Zone **)(pZVar8 + 0xc);
          local_132c = *(Zone **)(pZVar8 + 0x10);
          local_12e8 = pZVar8;
          uVar22 = rand();
          uVar22 = uVar22 & 0x80000003;
          if ((int)uVar22 < 0) {
            uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
          }
          local_12e0 = (Zone *)(uVar22 + 4);
          uVar22 = rand();
          uVar22 = uVar22 & 0x80000003;
          if ((int)uVar22 < 0) {
            uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
          }
          local_12f4 = (Zone *)(uVar22 + 4);
          iVar29 = rand();
          local_12d4 = (Zone *)(iVar29 % 6 + 4);
          iVar29 = (int)local_1358._4_4_;
          pZVar26 = (Zone *)((int)local_1358._4_4_ - (int)local_12e0);
          local_1344 = (double)CONCAT44(local_12e0 + (int)local_1358._4_4_,(undefined4)local_1344);
          local_1318 = pZVar26;
          if ((int)pZVar26 <= (int)(local_12e0 + (int)local_1358._4_4_)) {
            local_12d0 = local_12f4 + (int)local_1308;
            local_1358 = (double)CONCAT44((int)local_1308 - (int)local_12f4,(undefined4)local_1358);
            local_12f0 = pZVar26 + -iVar29;
            do {
              pvVar10 = local_12e4;
              pZVar8 = local_130c;
              local_12dc = local_1358._4_4_;
              if ((int)local_1358._4_4_ <= (int)local_12d0) {
                local_12f8 = local_132c + (int)local_12d4 * -2;
                local_1338 = local_132c + (int)local_12d4 * 2;
                local_1364 = local_1358._4_4_ + -(int)local_1308;
                local_1318 = pZVar26;
                do {
                  local_12fc = local_1338;
                  if ((int)local_12f8 <= (int)local_1338) {
                    fVar32 = (float)perlinNoise2D_cosInterp();
                    local_134c = (Zone *)(float)fVar32;
                    local_15a0 = (float)(int)local_12f0 / (float)(int)local_12e0;
                    local_159c = (float)(int)local_1364 / (float)(int)local_12f4;
                    pZVar37 = (Zone *)((float)local_134c * 0.8);
                    pZVar38 = (Zone *)(float)(int)local_12d4;
                    local_133c = (Zone *)(local_159c * local_159c + local_15a0 * local_15a0);
                    local_1324 = local_12fc + -(int)local_132c;
                    pZVar27 = local_12f8;
                    local_136c = pZVar37;
                    local_12d8 = pZVar38;
                    pZVar36 = local_133c;
                    do {
                      fVar33 = (float)(int)local_1324 / (float)pZVar38 + (float)pZVar37;
                      if ((fVar33 * fVar33 + (float)pZVar36 <= 1.0) &&
                         (puVar13 = world_getColumnData(pvVar10,(uint)local_1318,(uint)local_12dc,
                                                 (int)local_12fc,(int)pZVar8), pZVar27 = local_12f8,
                         pZVar37 = local_136c, pZVar38 = local_12d8, pZVar36 = local_133c,
                         (~((byte)puVar13[3] >> 7) & 1) != 0)) {
                        pfVar9 = vec3_store4(pvVar10,local_744,(float *)local_1318,
                                              (float)local_12dc,(int)local_12fc,(int)pZVar8);
                        iVar29 = 0;
                        do {
                          iVar23 = iVar29 + 1;
                          *(char *)((int)&local_13e8 + iVar29) = (char)(int)pfVar9[iVar29];
                          iVar29 = iVar23;
                        } while (iVar23 < 3);
                        local_1430 = local_13e8;
                        local_142e = local_13e6;
                        local_142d = 0x26;
                        tilemap_writeGlyphColumn(pvVar10,local_1318,local_12dc,(int)local_12fc,
                                     (undefined *)&local_1430,pZVar8);
                        pZVar27 = local_12f8;
                        pZVar37 = local_136c;
                        pZVar38 = local_12d8;
                        pZVar36 = local_133c;
                      }
                      local_12fc = local_12fc + -1;
                      local_1324 = local_1324 + -1;
                      pZVar26 = local_1318;
                    } while ((int)pZVar27 <= (int)local_12fc);
                  }
                  local_1364 = local_1364 + 1;
                  local_12dc = local_12dc + 1;
                  pZVar27 = pZVar8;
                } while ((int)local_12dc <= (int)local_12d0);
              }
              pZVar26 = pZVar26 + 1;
              local_12f0 = local_12f0 + 1;
              pZVar8 = local_12e8;
              local_1318 = pZVar26;
            } while ((int)pZVar26 <= (int)local_1344._4_4_);
          }
          pZVar8 = *(Zone **)pZVar8;
          local_12e8 = pZVar8;
        } while (pZVar8 != local_13c8);
      }
      pvVar10 = local_12e4;
      if ((((*(int *)((int)local_12e4 + 0xa4) == 0) &&
           (local_1360 ==
            (float)((int)((int)*(float *)((int)local_12e4 + 0x8000f0) +
                         ((int)*(float *)((int)local_12e4 + 0x8000f0) >> 0x1f & 0xffU)) >> 8))) &&
          (uVar22 = (uint)*(float *)((int)local_12e4 + 0x8000f4),
          local_1368 == (int)(uVar22 + ((int)uVar22 >> 0x1f & 0xffU)) >> 8)) &&
         (iVar29 = world_getChunkCell256(local_12e4,(int)*(float *)((int)local_12e4 + 0x8000f0),uVar22,
                                (int)pZVar27), iVar29 != 0)) {
        local_2ac = *(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10);
        local_1344 = (double)CONCAT44(local_2ac,(undefined4)local_1344);
        if ((int)(*(int *)((int)pvVar10 + 0x24) - *(int *)((int)pvVar10 + 0x20) & 0xfffffffcU) <
            0x212d) {
          local_1308 = (Zone *)0x0;
        }
        else {
          local_1308 = *(Zone **)(*(int *)((int)pvVar10 + 0x20) + 0x212c);
        }
        local_1520[0] = 0.0;
        local_1520[1] = 0.0;
        local_1520[2] = 0.0;
        local_1520[3] = 0.0;
        iVar29 = 0;
        do {
          iVar23 = iVar29 + 4;
          *(int *)((int)local_1668 + iVar29) = (int)*(float *)((int)local_1520 + iVar29);
          iVar29 = iVar23;
        } while (iVar23 < 0x10);
        local_2b4 = (int)*(float *)((int)pvVar10 + 0x8000f0) - *(int *)(local_1308 + 0x44) / 2;
        local_2b0 = (int)*(float *)((int)pvVar10 + 0x8000f4) - *(int *)(local_1308 + 0x48) / 2;
        WorldInfo_placeStructure(pvVar10,local_1308,&local_2b4,0,6,0,(int)pZVar27,'\x01',local_1668,0);
      }
      local_1364 = (Zone *)(local_1368 + (int)local_1360 & 0x80000001);
      if ((int)local_1364 < 0) {
        local_1364 = (Zone *)(((uint)(local_1364 + -1) | 0xfffffffe) + 1);
      }
      if (local_1364 != (Zone *)0x0) {
        local_133c = (Zone *)0x0;
        uVar39 = ftol2();
        do {
          local_12e0 = (Zone *)((ulonglong)uVar39 >> 0x20);
          local_12d4 = (Zone *)uVar39;
          local_14e4 = 0;
          iVar29 = rand();
          pZVar8 = local_1330 + iVar29 % 0xa0 + 0x30;
          local_132c = (Zone *)((int)pZVar8 * 0x10000) + -(int)local_12d4;
          local_12f4 = (Zone *)(((((int)pZVar8 >> 0x1f) << 0x10 | (uint)pZVar8 >> 0x10) -
                                (int)local_12e0) -
                               (uint)((Zone *)((int)pZVar8 * 0x10000) < local_12d4));
          iVar29 = rand();
          pZVar8 = local_135c + iVar29 % 0xa0 + 0x30;
          local_1338 = (Zone *)((int)pZVar8 * 0x10000) + -(int)local_12d4;
          local_1c0 = ((((int)pZVar8 >> 0x1f) << 0x10 | (uint)pZVar8 >> 0x10) - (int)local_12e0) -
                      (uint)((Zone *)((int)pZVar8 * 0x10000) < local_12d4);
          local_1bc = local_132c;
          local_1b8 = local_12f4;
          local_1b4 = (int)local_14e4;
          local_1358 = (double)CONCAT44(local_1c0,(undefined4)local_1358);
          local_1b0 = local_14e4._4_4_;
          local_1c4 = local_1338;
          if ((*(float *)(local_1304 + 0x18) == 1.4013e-45) ||
             (*(float *)(local_1304 + 0x18) == 7.00649e-45)) {
            fVar32 = vec3_distanceSquared(local_1304,(uint *)&local_1c4,(uint *)&local_1bc);
            local_1344 = (double)CONCAT44((float)fVar32,(undefined4)local_1344);
            fVar33 = 1.0 - (float)fVar32;
            if ((fVar33 <= 0.0) || (fVar33 * fVar33 <= 0.0)) goto LAB_005e8eda;
          }
          else {
LAB_005e8eda:
            pZVar8 = pZVar27;
            uVar22 = __alldiv();
            uVar7 = __alldiv();
            iVar29 = world_getChunkCell256(pvVar10,uVar7,uVar22,(int)pZVar8);
            if (iVar29 != 0) {
              uVar22 = *(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10);
              local_1b0 = ((int)uVar22 >> 0x1f) << 0x10 | uVar22 >> 0x10;
              local_1b4 = uVar22 * 0x10000;
            }
            cVar2 = Region_scatterProps(pvVar10,(int)pZVar27,(uint *)&local_1c4);
            piVar18 = local_137c;
            if (cVar2 != '\0') {
              iVar29 = Map_InsertVec6();
              piVar18[1] = iVar29;
              local_1378 = 1;
              **(int **)(iVar29 + 4) = iVar29;
              break;
            }
          }
          uVar39 = CONCAT44(local_12e0,local_12d4);
          local_133c = local_133c + 1;
        } while ((int)local_133c < 10);
      }
      cVar2 = *(char *)((int)local_1348 + 0x18 + local_1380);
      if (((cVar2 != '\x04') && (cVar2 != '\x01')) && (cVar2 != '\x03')) {
        iVar29 = rand();
        local_1324 = (Zone *)(iVar29 % 10);
        if (((0.6 < (float)local_1314) || ((float)local_1314 < 0.3)) &&
           ((0.7 < (float)local_1300 ||
            (((float)local_1300 < 0.4 && ((0.2 < (float)local_1300 || ((float)local_1314 < 0.8))))))
           )) {
          local_1324 = local_1324 + 10;
        }
        if (0 < (int)local_1324) {
          local_1344 = (double)CONCAT44((int)local_1360 << 7,(undefined4)local_1344);
          local_1358 = (double)CONCAT44(local_1368 << 7,(undefined4)local_1358);
          do {
            uVar22 = rand();
            uVar22 = uVar22 & 0x80000007;
            if ((int)uVar22 < 0) {
              uVar22 = (uVar22 - 1 | 0xfffffff8) + 1;
            }
            local_1300 = (Zone *)(uVar22 + 3);
            uVar7 = rand();
            uVar7 = uVar7 & 0x80000007;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
            }
            local_12f0 = (Zone *)(uVar7 + 3);
            uVar7 = rand();
            uVar7 = uVar7 & 0x80000007;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xfffffff8) + 1;
            }
            local_12d4 = (Zone *)(uVar7 + 3);
            iVar23 = 0x40 - (int)local_12f0;
            iVar29 = rand();
            local_12f8 = (Zone *)(iVar29 % ((0x40 - (int)(uVar22 + 3)) * 4) +
                                 (int)(local_1300 + (int)local_1344._4_4_) * 2);
            iVar29 = rand();
            pvVar10 = local_12e4;
            pZVar27 = local_12f8;
            local_1710 = (float)(int)local_12f8 - *(float *)((int)local_12e4 + 0x8000f0);
            local_12fc = (Zone *)(iVar29 % (iVar23 * 4) +
                                 (int)(local_12f0 + (int)local_1358._4_4_) * 2);
            fVar33 = (float)(int)local_12fc - *(float *)((int)local_12e4 + 0x8000f4);
            if (400.0 <= fVar33 * fVar33 + local_1710 * local_1710) {
              piVar18 = (int *)*local_137c;
              if (piVar18 != local_137c) {
                local_1338 = (Zone *)(((int)local_12fc >> 0x1f) << 0x10 | (uint)local_12fc >> 0x10);
                local_12f4 = (Zone *)(((int)local_12f8 >> 0x1f) << 0x10 | (uint)local_12f8 >> 0x10);
                local_12e0 = (Zone *)((int)local_12f8 * 0x10000);
                do {
                  local_13c0 = (double)CONCAT44(local_1338 +
                                                (-(uint)((uint)((int)local_12fc * 0x10000) <
                                                        (uint)piVar18[4]) - piVar18[5]),
                                                (int)local_12fc * 0x10000 - piVar18[4]);
                  local_13b8 = (double)CONCAT44(local_12f4 +
                                                (-(uint)(local_12e0 < (Zone *)piVar18[2]) -
                                                piVar18[3]),(int)local_12e0 - piVar18[2]);
                  local_134c = (Zone *)(float)(longlong)local_13b8;
                  local_15e0 = (float)local_134c * 1.5258789e-05;
                  if ((float)(longlong)local_13c0 * 1.5258789e-05 *
                      (float)(longlong)local_13c0 * 1.5258789e-05 + local_15e0 * local_15e0 < 1600.0
                     ) goto LAB_005e9649;
                  piVar18 = (int *)*piVar18;
                } while (piVar18 != local_137c);
              }
              fVar32 = Terrain_sampleHeightAtWorldXY(local_12e4,(uint)local_12f8,(uint)local_12fc);
              pvVar16 = local_12e4;
              pZVar8 = local_130c;
              local_1338 = (Zone *)(float)fVar32;
              if ((float)local_1338 <= 0.25) {
                pZVar26 = (Zone *)world_getChunkCell256(local_12e4,(uint)pZVar27,(uint)local_12fc,
                                               (int)local_130c);
                local_12d8 = (Zone *)((int)*(float *)(pZVar26 + 0x1c) +
                                     (int)*(float *)(pZVar26 + 0x10));
                pZVar27 = (Zone *)((int)*(float *)(pZVar26 + 0x1c) + -1);
                local_1338 = pZVar27;
                local_134c = pZVar26;
                for (; -1 < (int)pZVar27; pZVar27 = pZVar27 + -1) {
                  puVar13 = VoxelColumn_at(pZVar26,(int)pZVar27);
                  pZVar8 = local_130c;
                  pvVar16 = local_12e4;
                  if (((puVar13[3] & 0x1f) != 0) && ((puVar13[3] & 0x1f) != 2)) break;
                  local_12d8 = local_12d8 + -1;
                }
                puVar13 = world_getColumnData(pvVar16,(uint)local_12f8,(uint)local_12fc,
                                       (int)(local_12d8 + -1),(int)pZVar8);
                bVar3 = puVar13[3] & 0x1f;
                pvVar10 = local_12e4;
                if ((((bVar3 != 0xb) && (bVar3 != 8)) && (bVar3 != 7)) &&
                   (puVar13 = world_getColumnData(pvVar16,(uint)local_12f8,(uint)local_12fc,
                                           (int)(local_12d8 + -1),(int)pZVar8), pvVar10 = local_12e4
                   , (puVar13[3] & 0x40) == 0)) {
                  pZVar27 = local_12f8 + -(int)local_1300;
                  local_136c = local_1300 + (int)local_12f8;
                  local_1318 = pZVar27;
                  if ((int)pZVar27 <= (int)local_136c) {
                    local_1338 = local_12fc + -(int)local_12f0;
                    local_133c = local_12f0 + (int)local_12fc;
                    local_12e8 = pZVar27 + -(int)local_12f8;
                    do {
                      pvVar10 = local_12e4;
                      pZVar8 = local_130c;
                      local_12dc = local_1338;
                      if ((int)local_1338 <= (int)local_133c) {
                        local_12f8 = local_12d8 + (int)local_12d4 * -2;
                        local_134c = local_12d8 + (int)local_12d4 * 2;
                        local_1308 = local_1338 + -(int)local_12fc;
                        local_1318 = pZVar27;
                        do {
                          local_12d0 = local_134c;
                          if ((int)local_12f8 <= (int)local_134c) {
                            fVar32 = (float)perlinNoise2D_cosInterp();
                            local_1594 = (float)(int)local_12e8 / (float)(int)local_1300;
                            local_1590 = (float)(int)local_1308 / (float)(int)local_12f0;
                            pZVar37 = (Zone *)((float)fVar32 * 0.8);
                            pZVar38 = (Zone *)(float)(int)local_12d4;
                            local_12e0 = (Zone *)(local_1590 * local_1590 + local_1594 * local_1594)
                            ;
                            local_1314 = local_12d0 + -(int)local_12d8;
                            pZVar26 = local_12f8;
                            local_132c = pZVar38;
                            local_12f4 = pZVar37;
                            pZVar36 = local_12e0;
                            do {
                              fVar33 = (float)(int)local_1314 / (float)pZVar38 + (float)pZVar37;
                              if ((fVar33 * fVar33 + (float)pZVar36 <= 1.0) &&
                                 (puVar13 = world_getColumnData(pvVar10,(uint)local_1318,(uint)local_12dc,
                                                         (int)local_12d0,(int)pZVar8),
                                 pZVar26 = local_12f8, pZVar37 = local_12f4, pZVar38 = local_132c,
                                 pZVar36 = local_12e0, (puVar13[3] & 0x40) == 0)) {
                                pfVar9 = vec3_store4(pvVar10,local_75c,(float *)local_1318,
                                                      (float)local_12dc,(int)local_12d0,(int)pZVar8)
                                ;
                                iVar29 = 0;
                                do {
                                  iVar23 = iVar29 + 1;
                                  *(char *)((int)&local_131c + iVar29) = (char)(int)pfVar9[iVar29];
                                  iVar29 = iVar23;
                                } while (iVar23 < 3);
                                local_13f4 = (undefined2)local_131c;
                                local_13f2 = local_131c._2_1_;
                                local_13f1 = 0x26;
                                tilemap_writeGlyphColumn(pvVar10,local_1318,local_12dc,(int)local_12d0,
                                             (undefined *)&local_13f4,pZVar8);
                                pZVar26 = local_12f8;
                                pZVar37 = local_12f4;
                                pZVar38 = local_132c;
                                pZVar36 = local_12e0;
                              }
                              local_12d0 = local_12d0 + -1;
                              local_1314 = local_1314 + -1;
                              pZVar27 = local_1318;
                            } while ((int)pZVar26 <= (int)local_12d0);
                          }
                          local_1308 = local_1308 + 1;
                          local_12dc = local_12dc + 1;
                        } while ((int)local_12dc <= (int)local_133c);
                      }
                      pZVar27 = pZVar27 + 1;
                      local_12e8 = local_12e8 + 1;
                      pvVar10 = local_12e4;
                      local_1318 = pZVar27;
                    } while ((int)pZVar27 <= (int)local_136c);
                  }
                }
              }
            }
LAB_005e9649:
            local_1324 = local_1324 + -1;
          } while (local_1324 != (Zone *)0x0);
        }
      }
      pZVar27 = local_130c;
      if ((*(float *)(local_1304 + 0x18) == 1.4013e-45) ||
         (*(float *)(local_1304 + 0x18) == 7.00649e-45)) {
        Chunk_generateObjects();
      }
      if (*(char *)((int)local_1348 + 0x18 + local_1380) == '\x04') {
        pZStack_238 = local_138c;
        local_23c = local_1390;
        iVar29 = world_getChunkCell256(pvVar10,(uint)local_1390,(uint)local_138c,(int)pZVar27);
        local_234 = *(int *)(iVar29 + 0x10) + *(int *)(iVar29 + 0x1c);
        local_132c = (Zone *)(((int)local_1390 >> 0x1f) << 0x10 | (uint)local_1390 >> 0x10);
        local_1308 = (Zone *)((int)local_1390 << 0x10);
        local_133c = (Zone *)(((int)local_138c >> 0x1f) << 0x10 | (uint)local_138c >> 0x10);
        local_1324 = (Zone *)((int)local_138c << 0x10);
        local_12f0 = (Zone *)(((int)local_234 >> 0x1f) << 0x10 | local_234 >> 0x10);
        local_1348 = (float)(local_234 * 0x10000);
        local_324 = local_1308;
        local_320 = local_132c;
        local_31c = local_1324;
        local_318 = local_133c;
        local_314 = local_1348;
        local_310 = local_12f0;
        iVar29 = Map_InsertVec6();
        if (local_1378 == 0x7fffffe) {
LAB_005e9764:
          std::_Xlength_error("list<T> too long");
        }
        local_1378 = local_1378 + 1;
        local_137c[1] = iVar29;
        **(int **)(iVar29 + 4) = iVar29;
        iVar29 = rand();
        local_12f4 = (Zone *)(iVar29 % 3 + 6);
        if (0 < (int)local_12f4) {
          local_13c0 = (double)(int)local_12f4;
          local_12e0 = (Zone *)0x0;
          do {
            fVar33 = (float)(((double)(int)local_12e0 * 3.141592653589793) / local_13c0);
            local_1344._4_4_ = (Zone *)fVar33;
            dVar35 = libm_sse2_sin_precise((double)fVar33);
            local_1358 = (double)CONCAT44((float)dVar35,(undefined4)local_1358);
            dVar35 = libm_sse2_cos_precise((double)(float)local_1344._4_4_);
            local_1344 = (double)CONCAT44(local_234,(undefined4)local_1344);
            local_34 = local_234;
            local_4ac = (int)((float)dVar35 * 25.0);
            local_4a8 = (int)((float)local_1358._4_4_ * 25.0);
            local_3c = local_23c + local_4ac;
            pZStack_38 = pZStack_238 + local_4a8;
            iVar29 = world_getChunkCell256(pvVar10,(uint)local_3c,(uint)pZStack_38,(int)pZVar27);
            if (iVar29 == 0) {
              iVar29 = (int)local_1344._4_4_;
            }
            else {
              iVar29 = *(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10);
            }
            local_34 = iVar29 + 4;
            uVar22 = rand();
            uVar22 = uVar22 & 0x80000003;
            if ((int)uVar22 < 0) {
              uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
            }
            local_12d4 = (Zone *)(uVar22 + 3);
            uVar22 = rand();
            uVar22 = uVar22 & 0x80000003;
            if ((int)uVar22 < 0) {
              uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
            }
            local_1314 = (Zone *)((int)local_12d4 * 2);
            local_12fc = local_3c + (int)local_12d4 * -2;
            local_1300 = (Zone *)(uVar22 + 3);
            if ((int)local_12fc <= (int)(local_1314 + (int)local_3c)) {
              do {
                pvVar10 = local_12e4;
                local_12d8 = pZStack_38 + (int)local_1300 * -2;
                if ((int)local_12d8 <= (int)(pZStack_38 + (int)local_1300 * 2)) {
                  do {
                    pZVar27 = local_130c;
                    local_12f8 = (Zone *)(local_34 + 0x14);
                    if ((int)(local_34 + -0x14) <= (int)local_12f8) {
                      fVar32 = (float)perlinNoise2D_cosInterp();
                      local_1344 = (double)CONCAT44((float)fVar32,(undefined4)local_1344);
                      local_134c = (Zone *)((float)fVar32 * 0.3);
                      local_136c = (Zone *)(float)(int)local_1300;
                      local_13b8 = (double)(int)local_12fc * 0.05;
                      do {
                        local_1338 = (Zone *)((float)(int)((int)local_12f8 - local_34) / 10.0);
                        local_1358 = (double)CONCAT44((float)((int)local_12d8 - (int)pZStack_38) /
                                                      (float)local_136c + (float)local_134c,
                                                      (undefined4)local_1358);
                        fVar32 = (float)perlinNoise2D_cosInterp();
                        local_1344 = (double)CONCAT44((float)fVar32,(undefined4)local_1344);
                        local_1774 = (float)fVar32 * 0.3 +
                                     (float)((int)local_12fc - (int)local_3c) /
                                     (float)(int)local_12d4;
                        if ((local_1774 * local_1774 +
                             (float)local_1358._4_4_ * (float)local_1358._4_4_ +
                             (float)local_1338 * (float)local_1338 <= 1.0) &&
                           (puVar13 = world_getColumnData(pvVar10,(uint)local_12fc,(uint)local_12d8,
                                                   (int)local_12f8,(int)pZVar27),
                           (puVar13[3] & 0x40) == 0)) {
                          pfVar9 = vec3_store4(pvVar10,local_774,(float *)local_12fc,
                                                (float)local_12d8,(int)local_12f8,(int)pZVar27);
                          iVar29 = 0;
                          do {
                            iVar23 = iVar29 + 1;
                            *(char *)((int)local_12c8 + iVar29 + -4) = (char)(int)pfVar9[iVar29];
                            iVar29 = iVar23;
                          } while (iVar23 < 3);
                          local_13fc = (undefined2)local_12cc;
                          local_13fa = local_12cc._2_1_;
                          local_13f9 = 6;
                          tilemap_writeGlyphColumn(pvVar10,local_12fc,local_12d8,(int)local_12f8,
                                       (undefined *)&local_13fc,pZVar27);
                        }
                        local_12f8 = local_12f8 + -1;
                      } while ((int)(local_34 + -0x14) <= (int)local_12f8);
                    }
                    local_12d8 = local_12d8 + 1;
                  } while ((int)local_12d8 <= (int)(pZStack_38 + (int)local_1300 * 2));
                }
                local_12fc = local_12fc + 1;
                pZVar27 = local_130c;
              } while ((int)local_12fc <= (int)(local_3c + (int)local_1314));
            }
            local_12e0 = local_12e0 + 2;
            local_12f4 = (Zone *)((int)local_12f4 + -1);
          } while (local_12f4 != (Zone *)0x0);
        }
        Struct_InitDefaults(local_6fc);
        local_8 = CONCAT31(local_8._1_3_,4);
        local_16b8 = 0;
        local_1548 = ftol2();
        pvVar10 = local_12e4;
        pZVar27 = local_130c;
        local_3b4 = local_132c;
        local_3ac = local_133c;
        local_3a8 = local_1348;
        local_3a4 = local_12f0;
        local_3b8 = local_1308;
        local_3d8 = local_1548 + CONCAT44(local_132c,local_1308);
        local_3b0 = local_1324;
        local_6ec = local_1548 + CONCAT44(local_133c,local_1324);
        local_3c8 = local_1348;
        local_3c4 = local_12f0;
        local_438 = 0;
        lVar40 = local_3d8;
        local_3d0 = local_6ec;
        local_1538 = local_1548;
        local_448 = local_1548;
        local_440 = local_1548;
        while( true ) {
          local_6f4._4_4_ = (Zone *)((ulonglong)lVar40 >> 0x20);
          local_6f4._0_4_ = (undefined4)lVar40;
          local_12d4 = local_6f4._4_4_;
          local_6e4 = local_1348;
          local_6e0 = local_12f0;
          iVar29 = world_getColumnAtFixedPos((undefined4)local_6f4);
          local_6f4 = lVar40;
          if (((*(byte *)(iVar29 + 3) & 0x1f) != 0) && ((*(byte *)(iVar29 + 3) & 0x1f) != 2)) break;
          local_1348 = (float)((int)local_6e4 + -0x10000);
          local_12f0 = local_6e0 + ((0xffff < (uint)local_6e4) - 1);
          lVar40 = local_6f4;
        }
        while( true ) {
          iVar29 = world_getColumnAtFixedPos((undefined4)local_6f4);
          if (((*(byte *)(iVar29 + 3) & 0x1f) == 0) || ((*(byte *)(iVar29 + 3) & 0x1f) == 2)) break;
          bVar31 = 0xfffeffff < (uint)local_6e4;
          local_6e4 = (float)((int)local_6e4 + 0x10000);
          local_6e0 = local_6e0 + bVar31;
        }
        local_6fc[0] = 0x2d;
        local_6dc = rand();
        local_6dc = local_6dc & 0x80000003;
        if ((int)local_6dc < 0) {
          local_6dc = (local_6dc - 1 | 0xfffffffc) + 1;
        }
        local_6d8 = 0x40800000;
        local_6d4 = 0x40800000;
        local_6d0 = 0x40a00000;
        std_vector_pushBack_0x188(pZVar27 + 0xc,local_6fc);
        local_8._0_1_ = 3;
        if (local_6b4[0] != (void *)0x0) {
          std::_Container_base0::_Orphan_all((_Container_base0 *)local_6b4);
          std_vector_destroy_ptr_elems_stride3();
          operator_delete(local_6b4[0]);
        }
      }
      local_132c = local_1330 + 8;
      local_12dc = local_135c;
      local_12f4 = (Zone *)0xe;
      local_136c = (Zone *)0x5;
      do {
        local_12e0 = (Zone *)0xe;
        local_1318 = local_132c;
        do {
          local_1348 = 0.0;
          if (*(float *)(local_1304 + 0x18) == 4.2039e-45) {
            local_14d8 = ((int)local_1318 >> 0x1f) << 0x10 | (uint)local_1318 >> 0x10;
            local_14dc = (int)local_1318 << 0x10;
            pZVar8 = local_12dc + 8;
            local_1488 = (double)CONCAT44(((int)pZVar8 >> 0x1f) << 0x10 | (uint)pZVar8 >> 0x10,
                                          (int)pZVar8 * 0x10000);
            fVar32 = vec3_distanceSquared(local_1304,(uint *)&local_1488,&local_14dc);
            local_1344 = (double)CONCAT44((float)fVar32,(undefined4)local_1344);
            local_1348 = 1.0 - (float)fVar32;
            if (0.0 < local_1348) {
              local_1348 = local_1348 * local_1348;
            }
            else {
              local_1348 = 0.0;
            }
          }
          iVar29 = world_getChunkCell256(pvVar10,(uint)(local_12dc + 8),(uint)local_1318,(int)pZVar27);
          if (iVar29 == 0) {
            GameController_sampleTemperatureGrid(pvVar10,(float *)(local_12dc + 8),(float)local_1318,uVar5);
            local_12fc = (Zone *)(float)extraout_ST0_07;
            local_1344 = (double)CONCAT44(local_12fc,(undefined4)local_1344);
          }
          else {
            local_12fc = *(Zone **)(iVar29 + 4);
          }
          iVar29 = rand();
          local_12f8 = (Zone *)(int)((float)(iVar29 % 5) + (float)local_12fc * 2.0 + 6.0 +
                                    local_1348 * 4.0);
          iVar29 = rand();
          local_12e8 = local_1318 + -8 + (int)local_12f8;
          local_12f0 = (Zone *)(int)((((float)iVar29 * 8.0) / 32767.0 + local_1348 * 6.0 + 8.0) *
                                    ((float)local_12fc * 0.5 + 1.0));
          local_12d0 = local_12dc + (int)local_12f8;
          local_15f0 = (float)(int)local_12d0 - *(float *)((int)pvVar10 + 0x8000f0);
          fVar33 = (float)(int)local_12e8 - *(float *)((int)pvVar10 + 0x8000f4);
          if (400.0 <= fVar33 * fVar33 + local_15f0 * local_15f0) {
            if ((int)(local_135c + -((int)local_12f8 / 2) + 0x100) <= (int)local_12d0) {
              local_12d0 = local_135c + -((int)local_12f8 / 2) + 0x100;
            }
            if ((int)(local_1330 + -((int)local_12f8 / 2) + 0x100) <= (int)local_12e8) {
              local_12e8 = local_1330 + -((int)local_12f8 / 2) + 0x100;
            }
            piVar18 = (int *)*local_137c;
            if (piVar18 != local_137c) {
              uVar7 = ((int)local_12e8 >> 0x1f) << 0x10 | (uint)local_12e8 >> 0x10;
              uVar22 = (int)local_12e8 * 0x10000;
              local_1344 = (double)CONCAT44(uVar22,(undefined4)local_1344);
              local_1358 = (double)CONCAT44(uVar7,(undefined4)local_1358);
              local_12d4 = (Zone *)(((int)local_12d0 >> 0x1f) << 0x10 | (uint)local_12d0 >> 0x10);
              local_134c = (Zone *)((int)local_12d0 * 0x10000);
              do {
                local_13b8 = (double)CONCAT44((uVar7 - piVar18[5]) -
                                              (uint)(uVar22 < (uint)piVar18[4]),uVar22 - piVar18[4])
                ;
                local_13c0 = (double)CONCAT44(local_12d4 +
                                              (-(uint)(local_134c < (Zone *)piVar18[2]) - piVar18[3]
                                              ),(int)local_134c - piVar18[2]);
                local_1338 = (Zone *)(float)(longlong)local_13c0;
                local_1740 = (float)local_1338 * 1.5258789e-05;
                if ((float)(longlong)local_13b8 * 1.5258789e-05 *
                    (float)(longlong)local_13b8 * 1.5258789e-05 + local_1740 * local_1740 < 1600.0)
                goto LAB_005ea7b3;
                piVar18 = (int *)*piVar18;
              } while (piVar18 != local_137c);
            }
            local_1344 = (double)(int)local_12e8 * 0.001;
            local_1358 = (double)(int)local_12d0 * 0.001;
            fVar32 = (float)perlinNoise2D_cosInterp();
            local_1300 = (Zone *)(float)fVar32;
            uVar22 = rand();
            uVar22 = uVar22 & 0x80000001;
            if ((int)uVar22 < 0) {
              uVar22 = (uVar22 - 1 | 0xfffffffe) + 1;
            }
            local_12d8 = (Zone *)(-(uint)(uVar22 != 0) & 5);
            if ((float)local_1300 <= 0.3) {
              iVar29 = rand();
              if (iVar29 % 10 == 0) {
                local_12d8 = (Zone *)0x1;
              }
            }
            else {
              iVar29 = rand();
              if (iVar29 % 10 != 0) {
                local_12d8 = (Zone *)0x1;
              }
            }
            iVar29 = rand();
            if (iVar29 % 10 == 0) {
              local_12d8 = (Zone *)0x2;
            }
            iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)pZVar27);
            if (iVar29 == 0) {
              GameController_sampleHumidityGrid(pvVar10,(float *)local_12d0,(int)local_12e8,uVar5);
              local_12d4 = (Zone *)(float)extraout_ST0_08;
              local_1300 = local_12d4;
            }
            else {
              local_12d4 = *(Zone **)(iVar29 + 8);
            }
            if ((0.8 < (float)local_12d4) && (0.7 < (float)local_12fc)) {
              uVar22 = rand();
              uVar22 = uVar22 & 0x80000001;
              if ((int)uVar22 < 0) {
                uVar22 = (uVar22 - 1 | 0xfffffffe) + 1;
              }
              local_12d8 = (Zone *)((uVar22 != 0) + 4);
              uVar22 = rand();
              uVar22 = uVar22 & 0x80000003;
              bVar31 = uVar22 == 0;
              if ((int)uVar22 < 0) {
                bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
              }
              if (bVar31) {
                local_12d8 = (Zone *)0x3;
              }
            }
            if (0.3 <= (float)local_12d4) {
              if ((float)local_12d4 < 0.7) {
                fVar32 = (float)perlinNoise2D_cosInterp();
                local_1344 = (double)CONCAT44((float)fVar32,(undefined4)local_1344);
                if (0.8 < (float)fVar32) {
                  iVar29 = rand();
                  if (iVar29 % 5 != 0) {
                    local_12d8 = (Zone *)0x2;
                    goto LAB_005ea527;
                  }
                }
              }
              if (local_12d8 == (Zone *)0x1) goto LAB_005ea4e2;
              if (local_12d8 == (Zone *)0x2) {
LAB_005ea527:
                iVar29 = rand();
                local_12f0 = local_12f0 + iVar29 % ((int)local_12f0 / 2);
                pvVar10 = local_12e4;
              }
            }
            else {
              if (0.2 < (float)local_12d4) {
                fVar32 = (float)perlinNoise2D_cosInterp();
                local_1344 = (double)CONCAT44((float)fVar32,(undefined4)local_1344);
                if (0.6 < (float)fVar32) {
                  iVar29 = rand();
                  if (iVar29 % 5 != 0) {
                    local_12d8 = (Zone *)0x2;
                    goto LAB_005ea527;
                  }
                }
              }
              local_12d8 = (Zone *)0x1;
LAB_005ea4e2:
              if ((float)(int)local_12f0 * 0.5 < (float)(int)local_12f8) {
                local_12f8 = (Zone *)(int)((float)(int)local_12f0 * 0.5);
              }
              if ((int)local_12f8 < 1) {
                local_12f8 = (Zone *)0x1;
              }
            }
            iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)pZVar27);
            if (iVar29 == 0) {
              GameController_sampleTemperatureGrid(pvVar10,(float *)local_12d0,(float)local_12e8,uVar5);
            }
            if ((int)local_1374 < (int)(local_12d0 + (int)local_12f8)) {
              local_12d0 = local_135c + (0x100 - (int)local_12f8);
            }
            if ((int)(local_1330 + 0x100) < (int)(local_12f8 + (int)local_12e8)) {
              local_12e8 = local_1330 + (0x100 - (int)local_12f8);
            }
            fVar32 = terrainNoiseDensityAt(pvVar10,(float)local_12d0,(float)local_12e8,pZVar27);
            local_1344 = (double)CONCAT44((float)fVar32 + local_1348,(undefined4)local_1344);
            iVar29 = rand();
            if ((float)iVar29 / 32767.0 <= (float)local_1344._4_4_) {
              iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)pZVar27);
              if (iVar29 != 0) {
                local_12fc = (Zone *)(*(int *)(iVar29 + 0x1c) + -1 + *(int *)(iVar29 + 0x10));
                while( true ) {
                  puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)local_12fc,
                                         (int)pZVar27);
                  if (((puVar13[3] & 0x1f) != 0) && ((puVar13[3] & 0x1f) != 2)) break;
                  local_12fc = local_12fc + -1;
                }
                if (-1 < (int)local_12fc) {
                  puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)local_12fc,
                                         (int)pZVar27);
                  local_12fc = local_12fc + 1;
                  local_1358 = (double)((ulonglong)CONCAT14(puVar13[3],(undefined4)local_1358) &
                                       0xffffff1fffffffff);
                  iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)pZVar27);
                  if (iVar29 == 0) {
                    GameController_sampleHumidityGrid(pvVar10,(float *)local_12d0,(int)local_12e8,uVar5);
                    fVar33 = (float)extraout_ST0_09;
                    local_1344 = (double)CONCAT44(fVar33,(undefined4)local_1344);
                  }
                  else {
                    fVar33 = *(float *)(iVar29 + 8);
                  }
                  if (0.8 < fVar33) {
                    iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12e8,(int)pZVar27);
                    if (iVar29 == 0) {
                      GameController_sampleTemperatureGrid(pvVar10,(float *)local_12d0,(float)local_12e8,uVar5);
                      local_1344 = (double)CONCAT44((float)extraout_ST0_10,(undefined4)local_1344);
                    }
                  }
                  if (((local_1358._4_4_ == (Zone *)0x4) || (local_1358._4_4_ == (Zone *)0xa)) ||
                     ((local_1358._4_4_ == (Zone *)0x9 && ((int)local_12fc < 3)))) {
                    World_generateWaterOrPathFeature(local_12d0);
                  }
                }
              }
            }
          }
LAB_005ea7b3:
          local_1318 = local_1318 + 0x12;
          local_12e0 = local_12e0 + -1;
        } while (local_12e0 != (Zone *)0x0);
        local_12dc = local_12dc + 0x12;
        local_12f4 = local_12f4 + -1;
      } while (local_12f4 != (Zone *)0x0);
      if (local_1364 == (Zone *)0x0) {
        iVar29 = rand();
        local_1314 = local_135c + iVar29 % 0xe0 + 0x10;
        iVar29 = rand();
        local_12d4 = local_1330 + iVar29 % 0xe0 + 0x10;
        iVar29 = world_getChunkCell256(pvVar10,(uint)local_1314,(uint)local_12d4,(int)pZVar27);
        if (iVar29 != 0) {
          local_1300 = (Zone *)(*(int *)(iVar29 + 0x1c) + *(int *)(iVar29 + 0x10));
          while( true ) {
            puVar13 = world_getColumnData(pvVar10,(uint)local_1314,(uint)local_12d4,(int)local_1300,
                                   (int)pZVar27);
            pZVar8 = local_1300;
            if (((puVar13[3] & 0x1f) != 0) && ((puVar13[3] & 0x1f) != 2)) break;
            local_1300 = (Zone *)((int)local_1300 + -1);
          }
          Struct_InitDefaults(local_988);
          uVar22 = (int)pZVar8 + 1;
          local_1550 = (Zone *)(((int)uVar22 >> 0x1f) << 0x10 | uVar22 >> 0x10);
          local_1554 = (Zone *)(uVar22 * 0x10000);
          local_1300 = (Zone *)(((int)local_12d4 >> 0x1f) << 0x10 | (uint)local_12d4 >> 0x10);
          local_8._0_1_ = 5;
          local_988[0] = 0;
          uVar7 = (int)local_12d4 * 0x10000;
          local_12f4 = local_1550;
          local_12e0 = local_1554;
          uVar39 = ftol2();
          iVar29 = (int)((ulonglong)uVar39 >> 0x20);
          uVar22 = (uint)uVar39;
          local_978 = uVar7 - uVar22;
          local_1300 = (Zone *)(((int)local_1300 - iVar29) - (uint)(uVar7 < uVar22));
          local_980 = (int)local_1314 * 0x10000 - uVar22;
          local_97c = ((((int)local_1314 >> 0x1f) << 0x10 | (uint)local_1314 >> 0x10) - iVar29) -
                      (uint)((uint)((int)local_1314 * 0x10000) < uVar22);
          local_3e0 = local_12e0;
          local_3dc = local_12f4;
          local_970 = local_12e0;
          local_96c = local_12f4;
          local_964 = 0x40000000;
          local_960 = 0x40000000;
          local_95c = 0x41000000;
          local_974 = local_1300;
          local_3f0 = local_980;
          local_3ec = local_97c;
          local_3e8 = local_978;
          local_3e4 = local_1300;
          local_968 = rand();
          pZVar27 = local_130c;
          local_968 = local_968 & 0x80000003;
          if ((int)local_968 < 0) {
            local_968 = (local_968 - 1 | 0xfffffffc) + 1;
          }
          std_vector_pushBack_0x188(local_130c + 0xc,local_988);
          local_8._0_1_ = 3;
          pvVar10 = local_12e4;
          if (local_940[0] != (void *)0x0) {
            std::_Container_base0::_Orphan_all((_Container_base0 *)local_940);
            std_vector_destroy_ptr_elems_stride3();
            operator_delete(local_940[0]);
          }
        }
      }
      fVar33 = *(float *)(local_1304 + 0x18);
      if ((((fVar33 != 0.0) && (fVar33 != 1.4013e-44)) && (fVar33 != 1.96182e-44)) &&
         ((fVar33 != 1.4013e-45 && (fVar33 != 7.00649e-45)))) {
        local_1448 = (void *)0x0;
        local_1444 = 0;
        local_1440 = 0;
        local_8 = CONCAT31(local_8._1_3_,6);
        local_133c = (Zone *)0x0;
        local_12f0 = (Zone *)0x0;
        do {
          local_1364 = (Zone *)0x0;
          pZVar8 = local_12f0;
          local_132c = local_133c;
          do {
            if ((int)local_132c % (int)local_136c == 0) {
              local_12f4 = pZVar8 + *(int *)(pZVar27 + 0x60) * 0x100 + 4;
              local_12e0 = local_1364 + *(int *)(pZVar27 + 100) * 0x100 + 4;
              local_1324 = (Zone *)(((int)local_12e0 >> 0x1f) << 0x10 | (uint)local_12e0 >> 0x10);
              local_1344 = (double)CONCAT44((int)local_12e0 * 0x10000,(undefined4)local_1344);
              local_1468 = (double)CONCAT44(local_1324,(int)local_12e0 * 0x10000);
              local_1308 = (Zone *)(((int)local_12f4 >> 0x1f) << 0x10 | (uint)local_12f4 >> 0x10);
              local_1314 = (Zone *)((int)local_12f4 * 0x10000);
              local_1478 = (double)CONCAT44(local_1308,local_1314);
              fVar32 = vec3_distanceSquared(local_1304,(uint *)&local_1478,(uint *)&local_1468);
              local_1334 = (Zone *)(float)fVar32;
              fVar33 = 1.0 - (float)local_1334;
              if (0.0 < fVar33) {
                local_12d4 = (Zone *)(fVar33 * fVar33);
              }
              else {
                local_12d4 = (Zone *)0x0;
              }
              iVar29 = rand();
              pZVar8 = local_12f0;
              if ((float)iVar29 / 32767.0 <= (float)local_12d4 * 0.75) {
                iVar29 = world_getChunkCell256(pvVar10,(uint)local_12f4,(uint)local_12e0,(int)pZVar27);
                pZVar8 = local_12f0;
                if (iVar29 != 0) {
                  local_1300 = *(Zone **)(iVar29 + 0x14);
                  while( true ) {
                    puVar13 = world_getColumnData(pvVar10,(uint)local_12f4,(uint)local_12e0,(int)local_1300
                                           ,(int)pZVar27);
                    if (((puVar13[3] & 0x1f) == 0) || ((puVar13[3] & 0x1f) == 2)) break;
                    local_1300 = local_1300 + 1;
                  }
                  uVar22 = ((int)local_1300 >> 0x1f) << 0x10 | (uint)local_1300 >> 0x10;
                  iVar23 = (int)local_1300 << 0x10;
                  local_1564 = iVar23;
                  local_1560 = uVar22;
                  uVar39 = ftol2();
                  iVar29 = (int)((ulonglong)uVar39 >> 0x20);
                  pZVar27 = (Zone *)uVar39;
                  local_334 = (int)local_1344._4_4_ - (int)pZVar27;
                  local_1324 = local_1324 + (-(uint)(local_1344._4_4_ < pZVar27) - iVar29);
                  bVar31 = local_1314 < pZVar27;
                  local_1314 = local_1314 + -(int)pZVar27;
                  local_1308 = local_1308 + (-(uint)bVar31 - iVar29);
                  local_33c = local_1314;
                  local_338 = local_1308;
                  local_330 = local_1324;
                  local_32c = iVar23;
                  local_328 = uVar22;
                  std_vector_push_back_5bf4f0(&local_1448,&local_33c);
                  pZVar8 = local_12f0;
                }
              }
            }
            pZVar27 = local_130c;
            local_1364 = local_1364 + 0x12;
            local_132c = local_132c + 3;
            pvVar10 = local_12e4;
          } while ((int)local_1364 < 0xfc);
          local_12f0 = pZVar8 + 0x12;
          local_133c = local_133c + 1;
        } while ((int)local_12f0 < 0xfc);
        World_buildPropInstance(local_12e4);
        local_8._0_1_ = 3;
        if (local_1448 != (void *)0x0) {
          std::_Container_base0::_Orphan_all((_Container_base0 *)&local_1448);
          operator_delete(local_1448);
        }
      }
      if (*(float *)(local_1304 + 0x18) == 1.26117e-44) {
        iVar29 = __alldiv();
        local_44 = (double)CONCAT44(local_44._4_4_,iVar29);
        iVar23 = __alldiv();
        local_44 = (double)CONCAT44(iVar23,(undefined4)local_44);
        local_188 = (double)CONCAT44((int)(iVar23 + (iVar23 >> 0x1f & 0xffU)) >> 8,
                                     (int)(iVar29 + (iVar29 >> 0x1f & 0xffU)) >> 8);
        iVar29 = 0;
        pZVar8 = pZVar27 + 0x60;
        do {
          if (*(int *)((int)&local_188 + iVar29 * 4) != *(int *)pZVar8) goto LAB_005eae6a;
          iVar29 = iVar29 + 1;
          pZVar8 = pZVar8 + 4;
        } while (iVar29 < 2);
        pSVar15 = operator_new(0x10f0);
        if (pSVar15 == (Spawn *)0x0) {
          pSVar15 = (Spawn *)0x0;
        }
        else {
          pSVar15 = cube::Spawn::ctor_0(pSVar15);
        }
        *(float *)(pSVar15 + 0x10) = *(float *)local_1304;
        *(float *)(pSVar15 + 0x14) = *(float *)(local_1304 + 4);
        *(float *)(pSVar15 + 0x18) = *(float *)(local_1304 + 8);
        *(float *)(pSVar15 + 0x1c) = *(float *)(local_1304 + 0xc);
        local_13f8 = pSVar15;
        pZVar8 = pZVar27;
        uVar22 = __alldiv();
        uVar7 = __alldiv();
        iVar29 = world_getChunkCell256(local_12e4,uVar7,uVar22,(int)pZVar8);
        uVar22 = *(uint *)(iVar29 + 0x10);
        *(uint *)(pSVar15 + 0x20) = uVar22 << 0x10;
        *(uint *)(pSVar15 + 0x24) = ((int)uVar22 >> 0x1f) << 0x10 | uVar22 >> 0x10;
        *(undefined4 *)(pSVar15 + 0x28) = 1;
        *(undefined4 *)(pSVar15 + 0x2c) = 0x6b;
        *(float *)(pSVar15 + 0x34) = *(float *)(local_1304 + 0x24);
        *(Zone *)(pSVar15 + 0x58) = local_1304[0x28];
        std_vector_push_back_4byte(pZVar27 + 0x18,&local_13f8);
      }
LAB_005eae6a:
      local_1410 = (void *)0x0;
      local_140c = 0;
      local_1408 = 0;
      local_8 = CONCAT31(local_8._1_3_,7);
      local_12d4 = (Zone *)0x0;
      pcVar30 = (char *)(local_1380 + 0x18);
      do {
        iVar29 = 0;
        pZVar27 = local_12d4;
        do {
          if (*pcVar30 != '\0') {
            local_3a0 = pZVar27 + local_13d4 * 0x40;
            iStack_39c = (int)local_1388 * 0x40 + iVar29;
            local_180 = (double)CONCAT44(iStack_39c,local_3a0);
            iVar24 = (int)local_3a0 - (int)local_1360;
            iVar23 = iStack_39c - local_1368;
            local_30 = (double)CONCAT44(iVar23,iVar24);
            local_398 = iVar23 * iVar23 + iVar24 * iVar24;
            std_vector_push_back_0xc(&local_1410,&local_3a0);
            pZVar27 = local_12d4;
          }
          iVar29 = iVar29 + 1;
          pcVar30 = pcVar30 + 0x10;
        } while (iVar29 < 0x40);
        local_12d4 = pZVar27 + 1;
      } while ((int)local_12d4 < 0x40);
      local_1420 = local_1420 & 0xffffff00;
      introsort_int();
      local_1308 = (Zone *)0x0;
      do {
        local_1314 = (Zone *)0x0;
        do {
          pZVar27 = local_1314;
          uVar22 = rand();
          uVar22 = uVar22 & 0x80000003;
          bVar31 = uVar22 == 0;
          if ((int)uVar22 < 0) {
            bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
          }
          pvVar10 = local_12e4;
          pZVar8 = local_130c;
          if (!bVar31) {
            iVar29 = rand();
            pZVar26 = local_135c + (int)local_1308 * 0x55 + 0x18 + iVar29 % 10;
            local_12d0 = pZVar26;
            iVar29 = rand();
            local_12d8 = local_1330 + (int)pZVar27 * 0x55 + 0x18 + iVar29 % 10;
            if ((*(float *)(local_1304 + 0x18) != 0.0) &&
               (*(float *)(local_1304 + 0x18) != 1.4013e-44)) {
              local_1470 = (double)CONCAT44(((int)local_12d8 >> 0x1f) << 0x10 |
                                            (uint)local_12d8 >> 0x10,(int)local_12d8 * 0x10000);
              local_1480 = (double)CONCAT44(((int)pZVar26 >> 0x1f) << 0x10 | (uint)pZVar26 >> 0x10,
                                            (int)pZVar26 * 0x10000);
              fVar32 = vec3_distanceSquared(local_1304,(uint *)&local_1480,(uint *)&local_1470);
              local_1334 = (Zone *)(float)fVar32;
              fVar33 = 1.0 - (float)local_1334;
              if ((0.0 < fVar33) &&
                 (pvVar10 = local_12e4, pZVar8 = local_130c, 0.3 < fVar33 * fVar33))
              goto LAB_005ebba1;
            }
            pvVar10 = local_12e4;
            pZVar8 = local_130c;
            iVar29 = world_getChunkCell256(local_12e4,(uint)pZVar26,(uint)local_12d8,(int)local_130c);
            if (iVar29 == 0) {
              GameController_sampleHumidityGrid(pvVar10,(float *)local_12d0,(int)local_12d8,uVar5);
              local_12d4 = (Zone *)(float)extraout_ST0_11;
              local_1334 = local_12d4;
            }
            else {
              local_12d4 = *(Zone **)(iVar29 + 8);
            }
            if ((float)local_12d4 < 0.2) {
              uVar22 = rand();
              uVar22 = uVar22 & 0x80000003;
              bVar31 = uVar22 == 0;
              if ((int)uVar22 < 0) {
                bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
              }
              if (bVar31) goto LAB_005ebba1;
            }
            iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12d8,(int)pZVar8);
            if (iVar29 == 0) {
              GameController_sampleTemperatureGrid(pvVar10,(float *)local_12d0,(float)local_12d8,uVar5);
              local_12e0 = (Zone *)(float)extraout_ST0_12;
              local_1334 = local_12e0;
            }
            else {
              local_12e0 = *(Zone **)(iVar29 + 4);
            }
            if ((float)local_12e0 < 0.2) {
              uVar22 = rand();
              uVar22 = uVar22 & 0x80000003;
              bVar31 = uVar22 == 0;
              if ((int)uVar22 < 0) {
                bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
              }
              if (bVar31) goto LAB_005ebba1;
            }
            piVar18 = (int *)*local_137c;
            if (piVar18 != local_137c) {
              uVar22 = ((int)local_12d8 >> 0x1f) << 0x10 | (uint)local_12d8 >> 0x10;
              local_1334 = (Zone *)((int)local_12d8 * 0x10000);
              local_1344 = (double)CONCAT44(uVar22,(undefined4)local_1344);
              local_134c = (Zone *)(((int)local_12d0 >> 0x1f) << 0x10 | (uint)local_12d0 >> 0x10);
              local_1338 = (Zone *)((int)local_12d0 * 0x10000);
              do {
                local_13b8 = (double)CONCAT44((uVar22 - piVar18[5]) -
                                              (uint)(local_1334 < (Zone *)piVar18[4]),
                                              (int)local_1334 - piVar18[4]);
                local_13c0 = (double)CONCAT44(local_134c +
                                              (-(uint)(local_1338 < (Zone *)piVar18[2]) - piVar18[3]
                                              ),(int)local_1338 - piVar18[2]);
                local_1358 = (double)CONCAT44((float)(longlong)local_13c0,(undefined4)local_1358);
                local_1600 = (float)(longlong)local_13c0 * 1.5258789e-05;
                if ((float)(longlong)local_13b8 * 1.5258789e-05 *
                    (float)(longlong)local_13b8 * 1.5258789e-05 + local_1600 * local_1600 < 400.0)
                goto LAB_005ebba1;
                piVar18 = (int *)*piVar18;
              } while (piVar18 != local_137c);
            }
            iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12d8,(int)pZVar8);
            local_12dc = *(Zone **)(iVar29 + 0x14);
            while( true ) {
              puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12d8,(int)local_12dc,
                                     (int)pZVar8);
              if (((puVar13[3] & 0x1f) == 0) || ((puVar13[3] & 0x1f) == 2)) break;
              local_12dc = local_12dc + 1;
            }
            puVar13 = world_getColumnData(pvVar10,(uint)local_12d0,(uint)local_12d8,(int)(local_12dc + -1),
                                   (int)pZVar8);
            local_12f4 = (Zone *)((byte)puVar13[3] & 0xffffff1f);
            fVar32 = Terrain_sampleHeightAtWorldXY(pvVar10,(uint)local_12d0,(uint)local_12d8);
            local_1334 = (Zone *)(float)fVar32;
            if ((float)local_1334 <= 0.0) {
              fVar32 = (float)WorldInfo_rotateAndPlace(pvVar10);
              local_1334 = (Zone *)(float)fVar32;
              if (1.0 <= (float)local_1334) {
                pSVar15 = operator_new(0x10f0);
                if (pSVar15 == (Spawn *)0x0) {
                  local_1320 = (Zone *)0x0;
                }
                else {
                  local_1320 = (Zone *)cube::Spawn::ctor_0(pSVar15);
                }
                local_1558 = (Zone *)(((int)local_12dc >> 0x1f) << 0x10 | (uint)local_12dc >> 0x10);
                local_155c = (int)local_12dc << 0x10;
                local_1358 = (double)CONCAT44(local_155c,(undefined4)local_1358);
                iVar29 = (int)local_12d8 >> 0x1f;
                uVar22 = (uint)local_12d8 >> 0x10;
                iVar23 = (int)local_12d8 * 0x10000;
                local_1338 = local_1558;
                local_12e8 = local_1320;
                lVar40 = ftol2();
                local_1334 = (Zone *)lVar40;
                local_228 = lVar40 + CONCAT44(iVar29 << 0x10 | uVar22,iVar23);
                local_220 = (float)local_1358._4_4_;
                local_230 = lVar40 + CONCAT44(((int)local_12d0 >> 0x1f) << 0x10 |
                                              (uint)local_12d0 >> 0x10,(int)local_12d0 * 0x10000);
                local_21c = local_1338;
                *(longlong *)(local_12e8 + 0x10) = local_230;
                *(longlong *)(local_12e8 + 0x18) = local_228;
                *(Zone **)(local_12e8 + 0x20) = local_1358._4_4_;
                local_1344 = (double)CONCAT44(local_12e8 + 0x10,(undefined4)local_1344);
                *(Zone **)(local_12e8 + 0x24) = local_1338;
                iVar29 = rand();
                pvVar10 = local_12e4;
                pZVar27 = local_12e8;
                *(float *)(local_12e8 + 0x54) = ((float)iVar29 * 360.0) / 32767.0;
                *(float *)(local_12e8 + 0x34) = 1.4013e-45;
                pvVar16 = WorldInfo_scatterObjectsInArea(local_12e4,local_12d0,local_12d8,(int)local_12dc,0);
                *(void **)(pZVar27 + 0x2c) = pvVar16;
                if (local_12f4 == (Zone *)0xc) {
                  uVar22 = rand();
                  uVar22 = uVar22 & 0x80000001;
                  if ((int)uVar22 < 0) {
                    uVar22 = (uVar22 - 1 | 0xfffffffe) + 1;
                  }
                  *(uint *)(pZVar27 + 0x2c) = (-(uint)(uVar22 != 0) & 0xfffffffc) + 0x82;
LAB_005eb4c0:
                  pZVar8 = local_130c;
                  *(float *)(pZVar27 + 0x28) = 8.40779e-45;
                  std_vector_push_back_4byte(local_130c + 0x18,&local_1320);
                }
                else {
                  pZVar8 = local_130c;
                  if (-1 < (int)local_12dc) {
                    if (((local_12f4 == (Zone *)0x4) || (local_12f4 == (Zone *)0x5)) ||
                       (local_12f4 == (Zone *)0x9)) {
                      iVar29 = rand();
                      if (((iVar29 % 3 != 0) && (0.8 < (float)local_12d4)) &&
                         ((float)local_12e0 < 0.1)) {
                        uVar22 = rand();
                        uVar22 = uVar22 & 0x80000001;
                        if ((int)uVar22 < 0) {
                          uVar22 = (uVar22 - 1 | 0xfffffffe) + 1;
                        }
                        if (uVar22 == 0) {
                          *(float *)(pZVar27 + 0x2c) = 1.73761e-43;
                        }
                        else if (uVar22 == 1) {
                          *(float *)(pZVar27 + 0x2c) = 1.79366e-43;
                        }
                        goto LAB_005eb4c0;
                      }
                      pZVar8 = local_130c;
                      if (local_12f4 == (Zone *)0x4) {
                        iVar29 = rand();
                        pZVar8 = local_130c;
                        if (iVar29 % 3 != 0) {
                          iVar29 = world_getChunkCell256(pvVar10,(uint)local_12d0,(uint)local_12d8,
                                                (int)local_130c);
                          if (iVar29 == 0) {
                            GameController_sampleTemperatureGrid(pvVar10,(float *)local_12d0,(float)local_12d8,uVar5);
                            pZVar27 = (Zone *)(float)extraout_ST0_13;
                            local_1334 = pZVar27;
                          }
                          else {
                            pZVar27 = *(Zone **)(iVar29 + 4);
                          }
                          if (0.1 < (float)pZVar27) {
                            uVar22 = rand();
                            uVar22 = uVar22 & 0x80000003;
                            if ((int)uVar22 < 0) {
                              uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
                            }
                            if (uVar22 == 1) {
                              *(float *)(local_12e8 + 0x2c) = 1.7236e-43;
                            }
                            else if (uVar22 == 2) {
                              *(float *)(local_12e8 + 0x2c) = 1.77965e-43;
                            }
                            else if (uVar22 == 3) {
                              *(float *)(local_12e8 + 0x2c) = 1.75162e-43;
                            }
                            else {
                              *(float *)(local_12e8 + 0x2c) = 1.68156e-43;
                            }
                            *(float *)(local_12e8 + 0xf58) = 25.0;
                            *(float *)(local_12e8 + 0x28) = 8.40779e-45;
                            std_vector_push_back_4byte(pZVar8 + 0x18,&local_1320);
                            goto LAB_005ebba1;
                          }
                        }
                      }
                    }
                    else if (local_12f4 == (Zone *)0xa) {
                      uVar22 = rand();
                      uVar22 = uVar22 & 0x80000003;
                      bVar31 = uVar22 == 0;
                      if ((int)uVar22 < 0) {
                        bVar31 = (uVar22 - 1 | 0xfffffffc) == 0xffffffff;
                      }
                      pZVar8 = local_130c;
                      if (bVar31) {
                        uVar22 = rand();
                        uVar22 = uVar22 & 0x80000003;
                        if ((int)uVar22 < 0) {
                          uVar22 = (uVar22 - 1 | 0xfffffffc) + 1;
                        }
                        if (uVar22 == 1) {
                          *(float *)(pZVar27 + 0x2c) = 1.7236e-43;
                          *(float *)(pZVar27 + 0xf58) = 25.0;
                        }
                        else if (uVar22 == 2) {
                          *(float *)(pZVar27 + 0x2c) = 1.75162e-43;
                          *(float *)(pZVar27 + 0xf58) = 25.0;
                        }
                        else if (uVar22 == 3) {
                          *(float *)(pZVar27 + 0x2c) = 1.70958e-43;
                          *(float *)(pZVar27 + 0xf58) = 25.0;
                        }
                        else {
                          *(float *)(pZVar27 + 0x2c) = 1.69557e-43;
                          *(float *)(pZVar27 + 0xf58) = 25.0;
                        }
                        goto LAB_005eb4c0;
                      }
                    }
                  }
                  if ((*(float *)(local_12e8 + 0x28) == 1.4013e-45) &&
                     ((*(ushort *)(local_12e8 + 0x7a) & 0x1000) == 0)) {
                    iVar29 = rand();
                    if (iVar29 % 100 == 0) {
                      *(ushort *)(local_12e8 + 0x7a) = *(ushort *)(local_12e8 + 0x7a) | 0x200;
                    }
                  }
                  iVar29 = __alldiv();
                  iVar29 = iVar29 + (iVar29 >> 0x1f & 0xffU);
                  uVar22 = (int)((iVar29 >> 8) + (iVar29 >> 0x1f & 7U)) >> 3;
                  iVar29 = __alldiv();
                  iVar29 = iVar29 + (iVar29 >> 0x1f & 0xffU);
                  uVar39 = GameController_getVoxelColumn8(pvVar10,(int)((iVar29 >> 8) + (iVar29 >> 0x1f & 7U)) >> 3,
                                        uVar22);
                  pZVar27 = local_12e8;
                  local_12d4 = (Zone *)uVar39;
                  if (*(float *)(local_12e8 + 0x28) != 8.40779e-45) {
                    drop_getValueRange();
                    iVar29 = rand();
                    *(int *)(pZVar27 + 0x34) = iVar29 % ((local_145c - local_1460) + 1) + local_1460
                    ;
                    if (((local_12d4 != (void *)0x0) &&
                        (local_1460 <= *(int *)((int)local_12d4 + 0x24))) &&
                       (*(int *)((int)local_12d4 + 0x24) <= local_145c)) {
                      fVar32 = vec3_distanceSquared(local_12d4,(uint *)(pZVar27 + 0x10),
                                            (uint *)(pZVar27 + 0x18));
                      local_1334 = (Zone *)(float)fVar32;
                      fVar33 = 1.0 - (float)local_1334;
                      if ((0.0 < fVar33) && (0.0 < fVar33 * fVar33)) {
                        pZVar27[0x58] = *(Zone *)((int)local_12d4 + 0x28);
                      }
                    }
                  }
                  if (*(float *)(pZVar27 + 0x28) == 1.4013e-45) {
                    *(float *)(pZVar27 + 0x40) = 3.7026207e-38;
                    *(float *)(pZVar27 + 0x44) = 7.82218e-36;
                  }
                  local_1344 = (double)CONCAT44(pZVar8 + 0x18,(undefined4)local_1344);
                  std_vector_push_back_4byte(pZVar8 + 0x18,&local_1320);
                  drop_getCountRange1();
                  iVar29 = rand();
                  local_1300 = (Zone *)0x0;
                  local_12d4 = (Zone *)(local_14a8 + -1 + iVar29 % ((local_14c0 - local_14a8) + 1));
                  pvVar10 = local_12e4;
                  if (0 < (int)local_12d4) {
                    do {
                      pZVar8 = local_12d4;
                      pZVar27 = local_1300;
                      pSVar15 = operator_new(0x10f0);
                      if (pSVar15 == (Spawn *)0x0) {
                        local_1388 = (Zone *)0x0;
                      }
                      else {
                        local_1388 = (Zone *)cube::Spawn::ctor_0(pSVar15);
                      }
                      *(undefined4 *)(local_1388 + 0x28) = 1;
                      local_1334 = (Zone *)(((float)(int)pZVar27 * 6.2831855) / (float)(int)pZVar8);
                      local_15c0 = 0;
                      local_12ec = local_1388;
                      dVar35 = libm_sse2_sin_precise((double)(float)local_1334);
                      local_132c = (Zone *)((float)dVar35 * 8.0 * 65536.0);
                      lVar40 = ftol2();
                      local_1490 = lVar40;
                      dVar35 = libm_sse2_cos_precise((double)(float)local_1334);
                      local_133c = (Zone *)((float)dVar35 * 8.0 * 65536.0);
                      lVar41 = ftol2();
                      local_454 = local_1490._4_4_;
                      local_450 = 0;
                      local_1334 = *(Zone **)(local_1320 + 0x10);
                      local_190 = *(float *)(local_1320 + 0x20);
                      local_18c = *(float *)(local_1320 + 0x24);
                      local_1a0 = lVar41 + *(longlong *)(local_1320 + 0x10);
                      local_198 = local_1490 + *(longlong *)(local_1320 + 0x18);
                      *(longlong *)(local_1388 + 0x10) = local_1a0;
                      *(longlong *)(local_1388 + 0x18) = local_198;
                      *(float *)(local_1388 + 0x20) = local_190;
                      *(float *)(local_1388 + 0x24) = local_18c;
                      local_458 = (int)lVar40;
                      local_1504 = lVar41;
                      local_460 = lVar41;
                      __alldiv();
                      __alldiv();
                      __alldiv();
                      pvVar10 = local_12e4;
                      uVar14 = WorldInfo_vectorAppend();
                      pZVar27 = local_1388;
                      *(undefined4 *)(local_1388 + 0x2c) = uVar14;
                      *(ushort *)(local_1388 + 0x7a) = *(ushort *)(local_1388 + 0x7a) & 0xfdff;
                      if (*(int *)(local_1388 + 0x28) != 6) {
                        drop_getValueRange();
                        iVar29 = rand();
                        *(int *)(pZVar27 + 0x34) =
                             iVar29 % ((local_14b8 - local_1494) + 1) + local_1494;
                        pZVar27[0x58] = local_1320[0x58];
                      }
                      iVar29 = rand();
                      *(float *)(pZVar27 + 0x54) = ((float)iVar29 * 360.0) / 32767.0;
                      std_vector_push_back_4byte(local_1344._4_4_,&local_12ec);
                      local_1300 = local_1300 + 1;
                      pZVar8 = local_130c;
                    } while ((int)local_1300 < (int)local_12d4);
                  }
                }
              }
            }
          }
LAB_005ebba1:
          local_1314 = local_1314 + 1;
        } while ((int)local_1314 < 3);
        local_1308 = (Zone *)((int)local_1308 + 1);
      } while ((int)local_1308 < 3);
      local_8 = CONCAT31(local_8._1_3_,3);
      if (local_1410 != (void *)0x0) {
        std::_Container_base0::_Orphan_all((_Container_base0 *)&local_1410);
        operator_delete(local_1410);
      }
      local_12cc = local_135c;
      if ((int)local_135c < (int)local_1374) {
        local_1420 = 0x1d6;
        pZVar27 = local_1330 + 0x100;
        local_13f8 = (Spawn *)0x96;
        local_1334 = (Zone *)0x12c;
        do {
          local_1304 = local_1330;
          if ((int)local_1330 < (int)pZVar27) {
            do {
              local_12f0 = (Zone *)world_getChunkCell256(pvVar10,(uint)local_12cc,(uint)local_1304,
                                                (int)pZVar8);
              local_12dc = (Zone *)0x0;
              iVar29 = getDword0x1c(local_12f0);
              if (0 < iVar29) {
                do {
                  iVar29 = getDword0x1c(local_12f0);
                  if ((int)local_12dc < iVar29 + -1) {
                    local_12e0 = local_12dc + 1;
                    puVar13 = VoxelColumn_at(local_12f0,(int)local_12e0);
                    uVar39 = block_isSolidType(puVar13);
                    if ((char)uVar39 == '\0') goto LAB_005ebce0;
                  }
                  else {
LAB_005ebce0:
                    puVar13 = VoxelColumn_at(local_12f0,(int)local_12dc);
                    bVar3 = getBlockType5bits(puVar13);
                    local_1320 = (Zone *)CONCAT31(extraout_var,bVar3);
                    local_12e0 = local_12dc + 1;
                    puVar13 = VoxelColumn_at(local_12f0,(int)local_12e0);
                    bVar3 = getBlockType5bits(puVar13);
                    iVar29 = getDword0x10(local_12f0);
                    pvVar10 = local_12e4;
                    pZVar27 = local_1304;
                    local_12d8 = local_12dc + iVar29 + 1;
                    if (CONCAT31(extraout_var_00,bVar3) == 0) {
                      if (local_1320 == (Zone *)0xb) {
                        fVar32 = Terrain_sampleHeightAtWorldXY(local_12e4,(uint)local_12cc,(uint)local_1304);
                        local_12ec = (Zone *)(float)fVar32;
                        if ((0.75 < (float)local_12ec) &&
                           ((int)(local_12cc + (int)local_1304 * 0x5a) % (int)local_1420 == 0)) {
                          uVar5 = rand();
                          uVar5 = uVar5 & 0x8000000f;
                          if ((int)uVar5 < 0) {
                            uVar5 = (uVar5 - 1 | 0xfffffff0) + 1;
                          }
                          if (uVar5 == 0) {
                            local_12d4 = (Zone *)0x0;
                            do {
                              puVar13 = world_getColumnData(pvVar10,(uint)local_12cc,(uint)local_1304,
                                                     (int)(local_12d4 + (int)local_12d8),(int)pZVar8
                                                    );
                              uVar39 = block_isSolidType(puVar13);
                              if ((char)uVar39 != '\0') goto LAB_005ec591;
                              local_12d4 = local_12d4 + 1;
                            } while ((int)local_12d4 < 7);
                            Struct_InitDefaults(local_1048);
                            local_8._0_1_ = 8;
                            fVar32 = getHumidityAt(pvVar10,(int)local_12cc,(int)local_1304,pZVar8);
                            local_12ec = (Zone *)(float)fVar32;
                            if ((float)local_12ec <= 0.8) {
                              uVar43 = 0x40000000;
                              local_1048[0] = 0x32;
                              uVar14 = 0x40000000;
                              puVar25 = local_7a4;
                            }
                            else {
                              uVar43 = 0x3f800000;
                              local_1048[0] = 0x33;
                              uVar14 = 0x3f800000;
                              puVar25 = local_78c;
                            }
                            puVar17 = setVec3(puVar25,uVar14,uVar43,0x41000000);
                            uVar44 = 0x5ebe92;
                            vec3_copy(local_1024,puVar17);
                            uVar43 = 0x5ebea2;
                            pZVar26 = local_12d8;
                            int_toFixed16(&stack0xffffe7bc,(uint)local_12d8);
                            uVar14 = 0x5ebeb2;
                            pZVar27 = local_1304;
                            int_toFixed16(&stack0xffffe7b4,(uint)local_1304);
                            int_toFixed16(&stack0xffffe7ac,(uint)local_12cc);
                            puVar17 = vec6_set(local_b00,uVar14,pZVar27,uVar43,pZVar26,uVar44,
                                                   puVar17);
                            vec6_copy(local_1040,puVar17);
                            local_1028 = rand();
                            local_1028 = local_1028 & 0x80000003;
                            if ((int)local_1028 < 0) {
                              local_1028 = (local_1028 - 1 | 0xfffffffc) + 1;
                            }
                            std_vector_pushBack_0x188(pZVar8 + 0xc,local_1048);
                            local_8 = CONCAT31(local_8._1_3_,3);
                            Member_Destroy(local_1048);
                          }
                        }
                      }
                      else if (local_1320 == (Zone *)0x3) {
                        fVar32 = getHumidityAt(local_12e4,(int)local_12cc,(int)local_1304,pZVar8);
                        local_12ec = (Zone *)(float)fVar32;
                        if (0.2 < (float)local_12ec) {
                          perlinNoise2D_cosInterp();
                          fVar32 = (float)fabs_f();
                          local_12ec = (Zone *)(float)fVar32;
                          if (0.5 < (float)local_12ec) {
                            uVar5 = rand();
                            uVar5 = uVar5 & 0x80000007;
                            bVar31 = uVar5 == 0;
                            if ((int)uVar5 < 0) {
                              bVar31 = (uVar5 - 1 | 0xfffffff8) == 0xffffffff;
                            }
                            if (bVar31) {
                              Struct_InitScaleDefaults(local_4ec);
                              pvVar16 = int_toFixed16(local_1720,(uint)local_12cc);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                              pvVar16 = arrayElem_stride8(local_4e4,0);
                              vec2_copy(pvVar16,puVar17);
                              pvVar16 = int_toFixed16(local_1630,(uint)local_1304);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                              pvVar16 = arrayElem_stride8(local_4e4,1);
                              vec2_copy(pvVar16,puVar17);
                              pZVar27 = local_12d8;
                              pvVar16 = arrayElem_stride8(local_4e4,2);
                              int_toFixed16(pvVar16,(uint)pZVar27);
                              iVar29 = rand();
                              local_4c8 = ((float)iVar29 * 360.0) / 32767.0;
                              local_4cc = 0x3db851ec;
                              local_4ec[0] = 0x16;
                              local_4b4 = 4;
                              list_pushBack_via5c03f0(pZVar8 + 4,local_4ec);
                            }
                          }
                        }
                      }
                      else {
                        if (local_1320 != (Zone *)0x2) goto LAB_005ec2f6;
                        fVar32 = getHumidityAt(local_12e4,(int)local_12cc,(int)local_1304,pZVar8);
                        local_12ec = (Zone *)(float)fVar32;
                        if ((0.2 < (float)local_12ec) && (0 < (int)local_12d8)) {
                          perlinNoise2D_cosInterp();
                          fVar32 = (float)fabs_f();
                          local_12ec = (Zone *)(float)fVar32;
                          if (0.7 < (float)local_12ec) {
                            iVar29 = rand();
                            if (iVar29 % 10 == 0) {
                              Struct_InitScaleDefaults(aiStack_578 + 3);
                              pvVar16 = int_toFixed16(local_1640,(uint)local_12cc);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                              pvVar16 = arrayElem_stride8(local_564,0);
                              vec2_copy(pvVar16,puVar17);
                              pvVar16 = int_toFixed16(local_1760,(uint)local_1304);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                              pvVar16 = arrayElem_stride8(local_564,1);
                              vec2_copy(pvVar16,puVar17);
                              pvVar16 = int_toFixed16(local_1678,(uint)local_12d8);
                              puVar17 = (undefined4 *)int64_subGen(pvVar16);
                              pvVar16 = arrayElem_stride8(local_564,2);
                              vec2_copy(pvVar16,puVar17);
                              iVar29 = rand();
                              local_54c = 0x3db851ec;
                              local_548 = ((float)iVar29 * 360.0) / 32767.0;
                              uVar5 = rand();
                              uVar5 = uVar5 & 0x80000001;
                              if ((int)uVar5 < 0) {
                                uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
                              }
                              aiStack_578[3] = uVar5 + 0x1f;
                              list_pushBack_via5c03f0(pZVar8 + 4,aiStack_578 + 3);
                            }
                          }
                        }
                      }
                    }
                    else {
LAB_005ec2f6:
                      if (((local_1320 == (Zone *)0x4) || (local_1320 == (Zone *)0x9)) ||
                         ((local_1320 == (Zone *)0xc || (local_1320 == (Zone *)0xa)))) {
                        local_1300 = (Zone *)(float)(int)local_1304;
                        local_1314 = (Zone *)(float)(int)local_12cc;
                        perlinNoise2D_cosInterp();
                        fVar32 = (float)fabs_f();
                        local_12ec = (Zone *)(float)fVar32;
                        pvVar10 = local_12e4;
                        if (0.6 < (float)local_12ec) {
                          uVar5 = rand();
                          pvVar10 = local_12e4;
                          uVar5 = uVar5 & 0x80000007;
                          bVar31 = uVar5 == 0;
                          if ((int)uVar5 < 0) {
                            bVar31 = (uVar5 - 1 | 0xfffffff8) == 0xffffffff;
                          }
                          if (bVar31) {
                            if ((int)local_12d8 < 1) {
                              if (-5 < (int)local_12d8) goto LAB_005ec591;
                              Struct_InitScaleDefaults(local_37c);
                              pvVar10 = int_toFixed16(local_1688,(uint)local_12cc);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar10);
                              pvVar10 = arrayElem_stride8(local_374,0);
                              vec2_copy(pvVar10,puVar17);
                              pvVar10 = int_toFixed16(local_1698,(uint)pZVar27);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar10);
                              pvVar10 = arrayElem_stride8(local_374,1);
                              vec2_copy(pvVar10,puVar17);
                              pZVar27 = local_12d8;
                              pvVar10 = arrayElem_stride8(local_374,2);
                              int_toFixed16(pvVar10,(uint)pZVar27);
                              uVar5 = rand();
                              uVar5 = uVar5 & 0x80000003;
                              if ((int)uVar5 < 0) {
                                uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
                              }
                              local_358 = (float)(int)(uVar5 * 0x5a);
                              local_35c = 0.1;
                              fVar32 = (float)perlinNoise2D_cosInterp();
                              local_12ec = (Zone *)(float)fVar32;
                              if ((float)local_12ec <= 0.0) {
                                local_37c[0] = 7;
LAB_005ec542:
                                local_35c = 0.1;
LAB_005ec54c:
                                local_344 = local_344 | 4;
                              }
                              else {
                                uVar5 = rand();
                                uVar5 = uVar5 & 0x80000001;
                                if ((int)uVar5 < 0) {
                                  uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
                                }
                                local_37c[0] = uVar5 + 5;
                                if (local_37c[0] == 5) {
                                  local_35c = 0.075;
                                  goto LAB_005ec54c;
                                }
                                if (local_37c[0] == 7) goto LAB_005ec542;
                              }
                              iVar29 = rand();
                              piVar18 = local_37c;
                              local_35c = ((float)iVar29 / 32767.0 + 1.0) * local_35c;
                            }
                            else {
                              if (local_1320 != (Zone *)0xc) {
                                if (local_1320 == (Zone *)0xa) goto LAB_005ecb51;
                                fVar32 = getHumidityAt(local_12e4,(int)local_12cc,(int)pZVar27,pZVar8
                                                     );
                                local_12ec = (Zone *)(float)fVar32;
                                if ((float)local_12ec <= 0.75) {
                                  Struct_InitScaleDefaults(local_430);
                                  pvVar16 = int_toFixed16(local_1680,(uint)local_12cc);
                                  puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                  pvVar16 = arrayElem_stride8(local_428,0);
                                  vec2_copy(pvVar16,puVar17);
                                  pvVar16 = int_toFixed16(local_16a0,(uint)local_1304);
                                  puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                  pvVar16 = arrayElem_stride8(local_428,1);
                                  vec2_copy(pvVar16,puVar17);
                                  pZVar27 = local_12d8;
                                  pvVar16 = arrayElem_stride8(local_428,2);
                                  int_toFixed16(pvVar16,(uint)pZVar27);
                                  uVar5 = rand();
                                  uVar5 = uVar5 & 0x80000003;
                                  if ((int)uVar5 < 0) {
                                    uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
                                  }
                                  local_40c = (float)(int)(uVar5 * 0x5a);
                                  local_410 = 0.075;
                                  fVar32 = getTemperatureAt(pvVar10,(float)local_12cc,(uint)local_1304,
                                                        pZVar8);
                                  local_12ec = (Zone *)(float)fVar32;
                                  local_4c = (double)(int)local_12cc * 0.01;
                                  local_44 = (double)(int)local_1304 * 0.01;
                                  if ((float)local_12ec <= 0.5) {
                                    fVar32 = (float)perlinNoise2D_cosInterp();
                                    local_12ec = (Zone *)(float)fVar32;
                                    if ((float)local_12ec <= 0.0) {
                                      fVar32 = (float)perlinNoise2D_cosInterp();
                                      goto LAB_005ed0b8;
                                    }
                                    fVar32 = (float)perlinNoise2D_cosInterp();
                                    local_12ec = (Zone *)(float)fVar32;
                                    local_430[0] = ((float)local_12ec <= 0.0) + 2;
                                  }
                                  else {
                                    fVar32 = (float)perlinNoise2D_cosInterp();
                                    local_12ec = (Zone *)(float)fVar32;
                                    if ((float)local_12ec <= 0.0) {
                                      fVar32 = (float)perlinNoise2D_cosInterp();
LAB_005ed0b8:
                                      local_12ec = (Zone *)(float)fVar32;
                                      local_430[0] = (uint)((float)local_12ec <= 0.0);
                                    }
                                    else {
                                      fVar32 = (float)perlinNoise2D_cosInterp();
                                      local_12ec = (Zone *)(float)fVar32;
                                      local_430[0] = (uint)(0.0 < (float)local_12ec) * 8 + 4;
                                    }
                                  }
                                  if (((((local_430[0] == 2) || (local_430[0] == 3)) ||
                                       (local_430[0] == 4)) || (local_430[0] == 0xc)) &&
                                     (local_3f8 = local_3f8 | 4, local_430[0] == 0xc)) {
                                    iVar29 = rand();
                                    local_410 = ((float)iVar29 * 0.02) / 32767.0 + 0.1;
                                  }
                                  if (((local_1320 == (Zone *)0x4) || (local_430[0] == 2)) ||
                                     ((local_430[0] == 3 || (local_430[0] == 4)))) {
                                    puVar19 = local_430;
                                    goto LAB_005ecb42;
                                  }
                                }
                                else {
                                  fVar32 = getTemperatureAt(pvVar10,(float)local_12cc,(uint)local_1304,
                                                        pZVar8);
                                  local_12ec = (Zone *)(float)fVar32;
                                  if ((float)local_12ec <= 0.25) {
                                    iVar29 = rand();
                                    if (iVar29 % 100 == 0) {
                                      Struct_InitScaleDefaults(local_52c);
                                      pvVar16 = int_toFixed16(local_1638,(uint)local_12cc);
                                      puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                      pvVar16 = arrayElem_stride8(local_524,0);
                                      vec2_copy(pvVar16,puVar17);
                                      pvVar16 = int_toFixed16(local_1658,(uint)local_1304);
                                      puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                      pvVar16 = arrayElem_stride8(local_524,1);
                                      vec2_copy(pvVar16,puVar17);
                                      pZVar27 = local_12d8;
                                      pvVar16 = arrayElem_stride8(local_524,2);
                                      int_toFixed16(pvVar16,(uint)pZVar27);
                                      uVar5 = rand();
                                      uVar5 = uVar5 & 0x80000003;
                                      if ((int)uVar5 < 0) {
                                        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
                                      }
                                      local_508 = (float)(int)(uVar5 * 0x5a);
                                      local_50c = 0x3d99999a;
                                      uVar5 = rand();
                                      uVar5 = uVar5 & 0x80000001;
                                      if ((int)uVar5 < 0) {
                                        uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
                                      }
                                      local_52c[0] = 0x1c - (uVar5 != 0);
                                      puVar19 = local_52c;
                                      goto LAB_005ecb42;
                                    }
                                  }
                                  else {
                                    Struct_InitScaleDefaults(local_30c);
                                    pvVar16 = int_toFixed16(local_15f8,(uint)local_12cc);
                                    puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                    pvVar16 = arrayElem_stride8(local_304,0);
                                    vec2_copy(pvVar16,puVar17);
                                    pvVar16 = int_toFixed16(local_1618,(uint)local_1304);
                                    puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                    pvVar16 = arrayElem_stride8(local_304,1);
                                    vec2_copy(pvVar16,puVar17);
                                    pZVar27 = local_12d8;
                                    pvVar16 = arrayElem_stride8(local_304,2);
                                    int_toFixed16(pvVar16,(uint)pZVar27);
                                    iVar29 = rand();
                                    local_2e8 = ((float)iVar29 * 360.0) / 32767.0;
                                    local_4c = (double)(int)local_12cc * 0.01;
                                    local_44 = (double)(int)local_1304 * 0.01;
                                    local_2ec = 0.075;
                                    fVar32 = (float)perlinNoise2D_cosInterp();
                                    local_12ec = (Zone *)(float)fVar32;
                                    if ((float)local_12ec <= 0.0) {
                                      fVar32 = (float)perlinNoise2D_cosInterp();
                                      local_12ec = (Zone *)(float)fVar32;
                                      local_30c[0] = ((float)local_12ec <= 0.5) + 0xb;
                                    }
                                    else {
                                      fVar32 = (float)perlinNoise2D_cosInterp();
                                      local_12ec = (Zone *)(float)fVar32;
                                      local_30c[0] = (0.0 < (float)local_12ec) + 3;
                                    }
                                    if ((local_30c[0] == 2) || (local_30c[0] == 3)) {
                                      local_2d4 = local_2d4 | 4;
                                    }
                                    if (local_30c[0] == 0xb) {
                                      iVar29 = rand();
                                      local_2d4 = local_2d4 | 4;
                                      local_2ec = ((float)iVar29 * 0.05) / 32767.0 + 0.05;
                                    }
                                    if (local_30c[0] == 0xc) {
                                      iVar29 = rand();
                                      local_2d4 = local_2d4 | 4;
                                      local_2ec = ((float)iVar29 * 0.02) / 32767.0 + 0.1;
                                    }
                                    if (((local_1320 == (Zone *)0x4) || (local_30c[0] == 2)) ||
                                       (local_30c[0] == 3)) {
                                      puVar19 = local_30c;
LAB_005ecb42:
                                      list_pushBack_via5c03f0(pZVar8 + 4,puVar19);
                                    }
                                  }
                                }
LAB_005ecb51:
                                if (local_1320 == (Zone *)0x4) {
                                  iVar29 = rand();
                                  if (iVar29 % (int)local_13f8 == 0) {
                                    reset_0x148Struct(&local_c60);
                                    pvVar16 = int_toFixed16(local_16c0,(uint)local_12cc);
                                    puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                    pvVar16 = arrayElem_stride8(local_b48,0);
                                    vec2_copy(pvVar16,puVar17);
                                    pvVar16 = int_toFixed16(local_16e8,(uint)local_1304);
                                    puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                    pvVar16 = arrayElem_stride8(local_b48,1);
                                    vec2_copy(pvVar16,puVar17);
                                    pZVar27 = local_12d8;
                                    pvVar16 = arrayElem_stride8(local_b48,2);
                                    int_toFixed16(pvVar16,(uint)pZVar27);
                                    iVar29 = rand();
                                    local_c60 = 0xb;
                                    local_b30 = ((float)iVar29 / 32767.0) * 360.0;
                                    uVar5 = rand();
                                    uVar5 = uVar5 & 0x80000001;
                                    if ((int)uVar5 < 0) {
                                      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
                                    }
                                    if (uVar5 == 0) {
                                      local_c5f = 0xf;
                                    }
                                    else if (uVar5 == 1) {
                                      local_c5f = 0x16;
                                      local_b2c = 0x3dcccccd;
                                    }
                                    local_c50 = 1;
                                    local_b28 = 2;
                                    vector_pushBack_0x148(pZVar8 + 0x30,(uint)&local_c60);
                                  }
                                }
                                else if (local_1320 == (Zone *)0xa) {
                                  iVar29 = rand();
                                  if (iVar29 % (int)local_1334 == 0) {
                                    reset_0x148Struct(&local_da8);
                                    pvVar16 = int_toFixed16(local_1708,(uint)local_12cc);
                                    puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                    pvVar16 = arrayElem_stride8(local_c90,0);
                                    vec2_copy(pvVar16,puVar17);
                                    pvVar16 = int_toFixed16(local_1728,(uint)local_1304);
                                    puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar16);
                                    pvVar16 = arrayElem_stride8(local_c90,1);
                                    vec2_copy(pvVar16,puVar17);
                                    pZVar27 = local_12d8;
                                    pvVar16 = arrayElem_stride8(local_c90,2);
                                    int_toFixed16(pvVar16,(uint)pZVar27);
                                    iVar29 = rand();
                                    local_da8 = 0xb;
                                    local_c78 = ((float)iVar29 / 32767.0) * 360.0;
                                    uVar5 = rand();
                                    uVar5 = uVar5 & 0x80000001;
                                    if ((int)uVar5 < 0) {
                                      uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
                                    }
                                    if (uVar5 < 2) {
                                      local_da7 = 0x18;
                                      local_c74 = 0x3dcccccd;
                                    }
                                    local_d98 = 1;
                                    local_c70 = 2;
                                    vector_pushBack_0x148(pZVar8 + 0x30,(uint)&local_da8);
                                  }
                                }
                                goto LAB_005ec591;
                              }
                              Struct_InitScaleDefaults(local_4a0);
                              pvVar10 = int_toFixed16(local_16a8,(uint)local_12cc);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar10);
                              pvVar10 = arrayElem_stride8(local_498,0);
                              vec2_copy(pvVar10,puVar17);
                              pvVar10 = int_toFixed16(local_15d8,(uint)pZVar27);
                              puVar17 = (undefined4 *)fixed_sub_ftol_rev64(pvVar10);
                              pvVar10 = arrayElem_stride8(local_498,1);
                              vec2_copy(pvVar10,puVar17);
                              pZVar27 = local_12d8;
                              pvVar10 = arrayElem_stride8(local_498,2);
                              int_toFixed16(pvVar10,(uint)pZVar27);
                              uVar5 = rand();
                              uVar5 = uVar5 & 0x80000003;
                              if ((int)uVar5 < 0) {
                                uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
                              }
                              local_47c = (float)(int)(uVar5 * 0x5a);
                              local_480 = 0.075;
                              fVar32 = (float)perlinNoise2D_cosInterp();
                              local_12ec = (Zone *)(float)fVar32;
                              local_4a0[0] = ((float)local_12ec <= 0.0) + 9;
                              if (local_4a0[0] == 9) {
                                local_468 = local_468 | 4;
                                piVar18 = local_4a0;
                              }
                              else {
                                if (local_4a0[0] == 10) {
                                  iVar29 = rand();
                                  local_480 = ((float)iVar29 * 0.02) / 32767.0 + 0.03;
                                }
                                piVar18 = local_4a0;
                              }
                            }
                            list_pushBack_via5c03f0(pZVar8 + 4,piVar18);
                            pvVar10 = local_12e4;
                          }
                        }
                      }
                    }
                  }
LAB_005ec591:
                  local_12dc = local_12e0;
                  iVar29 = getDword0x1c(local_12f0);
                } while ((int)local_12dc < iVar29);
              }
              local_1304 = local_1304 + 1;
              pZVar27 = local_1330 + 0x100;
            } while ((int)local_1304 < (int)pZVar27);
          }
          local_12cc = local_12cc + 1;
        } while ((int)local_12cc < (int)local_1374);
      }
      pZVar27 = pZVar8 + 0x24;
      local_12ec = pZVar27;
      uVar39 = std_vector_size_4(pZVar27);
      if (0 < (int)uVar39) {
        iVar29 = 0;
        do {
          piVar18 = (int *)vector_at_stride4(pZVar27,iVar29);
          if (*(int *)*piVar18 == 0 && ((int *)*piVar18)[1] == 0) {
            puVar17 = (undefined4 *)vector_at_stride4(pZVar27,iVar29);
            uVar39 = packWorldCoord64();
            *(undefined8 *)*puVar17 = uVar39;
            pZVar27 = local_12ec;
          }
          iVar29 = iVar29 + 1;
          uVar39 = std_vector_size_4(pZVar27);
          pZVar8 = local_130c;
        } while (iVar29 < (int)uVar39);
      }
      pZVar27 = pZVar8 + 0x18;
      local_12d0 = (Zone *)0x0;
      local_12cc = pZVar27;
      uVar39 = std_vector_size_4(pZVar27);
      pvVar10 = local_12e4;
      if (0 < (int)uVar39) {
        pZVar26 = (Zone *)0x0;
        do {
          piVar18 = (int *)vector_at_stride4(pZVar27,(int)pZVar26);
          if (*(int *)(*piVar18 + 0x48) == 0 && *(int *)(*piVar18 + 0x4c) == 0) {
            piVar18 = (int *)vector_at_stride4(pZVar27,(int)pZVar26);
            uVar39 = packWorldCoord64();
            *(undefined8 *)(*piVar18 + 0x48) = uVar39;
            pZVar27 = local_12cc;
          }
          vector_at_stride4(pZVar27,(int)pZVar26);
          vector_at_stride4(local_12cc,(int)pZVar26);
          creature_generateAppearance();
          pZVar27 = local_12cc;
          vector_at_stride4(local_12cc,(int)pZVar26);
          creature_initBehaviorByType();
          piVar18 = (int *)vector_at_stride4(pZVar27,(int)pZVar26);
          if ((*(ushort *)(*piVar18 + 0x7a) & 0x200) != 0) {
            state_initB(local_ec0);
            local_ec0[0] = 0xe0b;
            piVar18 = (int *)vector_at_stride4(pZVar27,(int)pZVar26);
            local_eb0 = *(undefined2 *)(*piVar18 + 0x34);
            uVar5 = rand();
            uVar5 = uVar5 & 0x80000003;
            if ((int)uVar5 < 0) {
              uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
            }
            local_eb3 = (char)uVar5 + -0x80;
            local_eb4 = 2;
            piVar18 = (int *)vector_at_stride4(pZVar27,(int)pZVar26);
            GameController_addItemToInventory((void *)(*piVar18 + 0xf6c),(char *)local_ec0,-1);
          }
          vector_at_stride4(pZVar27,(int)pZVar26);
          vector_at_stride4(local_12cc,(int)pZVar26);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          uVar4 = WorldInfo_vectorElementAt();
          pZVar27 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x8d4) = uVar4;
          vector_at_stride4(local_12cc,(int)local_12d0);
          vector_at_stride4(local_12cc,(int)pZVar27);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          uVar4 = WorldInfo_vectorElementAt();
          pZVar27 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x7bc) = uVar4;
          vector_at_stride4(local_12cc,(int)local_12d0);
          vector_at_stride4(local_12cc,(int)pZVar27);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          uVar4 = WorldInfo_vectorElementAt();
          pZVar27 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x6a4) = uVar4;
          vector_at_stride4(local_12cc,(int)local_12d0);
          vector_at_stride4(local_12cc,(int)pZVar27);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          uVar4 = WorldInfo_vectorElementAt();
          pZVar27 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x35c) = uVar4;
          vector_at_stride4(local_12cc,(int)local_12d0);
          vector_at_stride4(local_12cc,(int)pZVar27);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          uVar4 = WorldInfo_vectorElementAt();
          pZVar27 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x58c) = uVar4;
          vector_at_stride4(local_12cc,(int)local_12d0);
          vector_at_stride4(local_12cc,(int)pZVar27);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          uVar4 = WorldInfo_vectorElementAt();
          pZVar27 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x474) = uVar4;
          vector_at_stride4(local_12cc,(int)local_12d0);
          vector_at_stride4(local_12cc,(int)pZVar27);
          local_12ec = (Zone *)vector_at_stride4(local_12cc,(int)local_12d0);
          pvVar10 = local_12e4;
          uVar4 = WorldInfo_vectorElementAt();
          pZVar26 = local_12d0;
          *(undefined1 *)(*(int *)local_12ec + 0x244) = uVar4;
          piVar18 = (int *)vector_at_stride4(local_12cc,(int)local_12d0);
          if ((*(ushort *)(*piVar18 + 0x7a) & 0x200) == 0) {
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x8c8),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x7b0),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x698),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x350),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x580),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x468),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x238),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0x9e0),0.05,'\0');
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            item_rerollStackCount((void *)(*piVar18 + 0xaf8),0.05,'\0');
          }
          piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
          if (*(int *)(*piVar18 + 0x28) == 1) {
            piVar18 = (int *)vector_at_stride4(local_12cc,(int)pZVar26);
            if ((*(ushort *)(*piVar18 + 0x7a) & 0x200) == 0) {
              rand();
            }
          }
          pZVar26 = pZVar26 + 1;
          local_12d0 = pZVar26;
          uVar39 = std_vector_size_4(local_12cc);
          pZVar27 = local_12cc;
          pZVar8 = local_130c;
        } while ((int)pZVar26 < (int)uVar39);
      }
      init_call_65ae80(local_1450);
      local_8 = CONCAT31(local_8._1_3_,9);
      store_object_ref(pZVar8 + 0x30,&local_13a0);
      piVar18 = (int *)map_getRoot(pZVar8 + 0x30,&local_14a4);
      uVar39 = operator_ne_int(&local_13a0,piVar18);
      cVar2 = (char)uVar39;
      while (cVar2 != '\0') {
        local_12ec = (Zone *)getFirstDword(&local_13a0);
        copy2_helper();
        copy3_helper();
        copyByteTripleToInts(local_15b8);
        piVar18 = map3i_at(local_1450,local_15b8);
        *piVar18 = *piVar18 + 1;
        if (((byte)local_12ec[0x138] & 1) == 0) {
          pZVar27 = local_12ec + 0x118;
          local_12d4 = arrayElem_stride8(pZVar27,2);
          int64_subFn(local_12d4);
          local_12e0 = arrayElem_stride8(pZVar27,1);
          local_12ec = arrayElem_stride8(pZVar27,0);
          pvVar10 = local_12e4;
          pZVar8 = local_130c;
          pvVar16 = (void *)world_getColumnAtFixedPos(*(int *)local_12ec);
          uVar39 = block_isSolidType(pvVar16);
          cVar2 = (char)uVar39;
          while (cVar2 == '\0') {
            int_toFixed16(local_1530,1);
            int64_sub_42ca00(local_12d4,local_1530);
            int64_subFn(local_12d4);
            pvVar16 = (void *)world_getColumnAtFixedPos(*(int *)local_12ec);
            uVar39 = block_isSolidType(pvVar16);
            cVar2 = (char)uVar39;
          }
        }
        vector_pushBackSlot_0x148(&local_13a0);
        piVar18 = (int *)map_getRoot(pZVar8 + 0x30,&local_14a4);
        uVar39 = operator_ne_int(&local_13a0,piVar18);
        cVar2 = (char)uVar39;
      }
      deref_frontValue(local_1450,&local_13a4);
      piVar18 = (int *)store_object_ref(local_1450,&local_14ac);
      uVar39 = CONCAT44(piVar18,0x5eda7e);
      uVar42 = operator_ne_int(&local_13a4,piVar18);
      pZVar27 = local_1390;
      cVar2 = (char)uVar42;
      while (cVar2 != '\0') {
        uVar14 = (undefined4)uVar39;
        local_12ec = (Zone *)iterator_at_0x10(&local_13a4);
        if (((*(int *)local_12ec == 1) || (*(int *)local_12ec == 0xb)) &&
           (7 < *(int *)(local_12ec + 0xc))) {
          uVar44 = 0x5edac6;
          ctor_obj0x140(&local_1188);
          local_1184 = *local_12ec;
          local_1183 = local_12ec[4];
          local_1177 = local_12ec[8];
          local_1188 = 9;
          uVar39 = 0x5edafc;
          int_toFixed16(&stack0xffffe7bc,0);
          uVar43 = 0x5edb0c;
          pZVar26 = local_138c;
          int_toFixed16(&stack0xffffe7b4,(uint)local_138c);
          int_toFixed16(&stack0xffffe7ac,(uint)pZVar27);
          puVar17 = vec6_set(local_b18,uVar43,pZVar26,(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20),uVar14,uVar44);
          vec6_copy(local_1060,puVar17);
          WorldInfo_lookupCell(pZVar8 + 0x48,(uint)&local_1188);
        }
        iterator_deref_advance(&local_13a4);
        piVar18 = (int *)store_object_ref(local_1450,&local_14ac);
        uVar39 = CONCAT44(piVar18,0x5edb6f);
        uVar42 = operator_ne_int(&local_13a4,piVar18);
        pvVar10 = local_12e4;
        cVar2 = (char)uVar42;
      }
      init_call_46d4b0(local_1458);
      local_8 = CONCAT31(local_8._1_3_,10);
      store_object_ref(pZVar8 + 0x18,&local_1398);
      piVar18 = (int *)map_getRoot(pZVar8 + 0x18,&local_14b4);
      uVar39 = operator_ne_int(&local_1398,piVar18);
      cVar2 = (char)uVar39;
      while (cVar2 != '\0') {
        piVar18 = (int *)getFirstDword(&local_1398);
        if (*(int *)(*piVar18 + 0x44) == 86400000) {
          piVar18 = (int *)pair_assign_2dword();
          piVar18 = GameController_chunkMap2i_at(local_1458,piVar18);
          *piVar18 = *piVar18 + 1;
        }
        iterator_postInc_4(&local_1398);
        piVar18 = (int *)map_getRoot(pZVar8 + 0x18,&local_14b4);
        uVar39 = operator_ne_int(&local_1398,piVar18);
        pvVar10 = local_12e4;
        cVar2 = (char)uVar39;
      }
      deref_frontValue(local_1458,&local_139c);
      piVar18 = (int *)store_object_ref(local_1458,&local_14bc);
      uVar39 = CONCAT44(piVar18,0x5edc64);
      uVar42 = operator_ne_int(&local_139c,piVar18);
      pZVar27 = local_1390;
      cVar2 = (char)uVar42;
      while (cVar2 != '\0') {
        uVar14 = (undefined4)uVar39;
        local_12ec = (Zone *)iterator_at_0x10(&local_139c);
        iVar29 = *(int *)local_12ec;
        if ((((iVar29 == 1) || (iVar29 == 6)) || (iVar29 == 5)) && (4 < *(int *)(local_12ec + 8))) {
          uVar44 = 0x5edcad;
          ctor_obj0x140(local_12c8);
          local_11a8 = *(int *)(local_12ec + 4);
          local_12c8[0] = 10;
          uVar39 = 0x5edcd2;
          int_toFixed16(&stack0xffffe7bc,0);
          uVar43 = 0x5edce2;
          pZVar26 = local_138c;
          int_toFixed16(&stack0xffffe7b4,(uint)local_138c);
          int_toFixed16(&stack0xffffe7ac,(uint)pZVar27);
          puVar17 = vec6_set(local_ae8,uVar43,pZVar26,(int)uVar39,
                                 (int)((ulonglong)uVar39 >> 0x20),uVar14,uVar44);
          vec6_copy(local_11a0,puVar17);
          WorldInfo_lookupCell(pZVar8 + 0x48,(uint)local_12c8);
        }
        iterator_deref_advance(&local_139c);
        piVar18 = (int *)store_object_ref(local_1458,&local_14bc);
        uVar39 = CONCAT44(piVar18,0x5edd45);
        uVar42 = operator_ne_int(&local_139c,piVar18);
        pvVar10 = local_12e4;
        cVar2 = (char)uVar42;
      }
      uVar39 = std_vector_size_4(pZVar8 + 0x18);
      *(int *)(pZVar8 + 0xa0) = (int)uVar39;
      World_generateTreeRecursive(pvVar10,(int)pZVar8);
      if (*(char *)((int)pvVar10 + 0xb4) == '\0') {
        bVar31 = isZero_off10((void *)((int)pvVar10 + 0x94));
        if (!bVar31) {
          std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_4
                    (local_1830,3,1);
          local_8._0_1_ = 0xb;
          fVar33 = local_1360;
          uVar5 = local_1368;
          pbVar20 = (basic_ostream<char,std::char_traits<char>_> *)ostream_writePadded();
          std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar20,(int)fVar33);
          pbVar20 = (basic_ostream<char,std::char_traits<char>_> *)ostream_writePadded();
          std::basic_ostream<char,std::char_traits<char>_>::operator<<(pbVar20,uVar5);
          Struct_reset_4Dwords(local_1578);
          local_8._0_1_ = 0xc;
          uVar14 = ostrstream_str_wrap(local_1830,local_7c8);
          local_8._0_1_ = 0xd;
          local_130d = db_getBlobInto((void *)((int)pvVar10 + 0xac),uVar14,local_1578);
          local_8 = CONCAT31(local_8._1_3_,0xc);
          string_dtor(local_7c8);
          if (local_130d != 0) {
            pvVar16 = pvVar10;
            pZVar27 = pZVar8;
            this_00 = refcount_initTo1(local_1780,local_1578);
            deserializeRegionChunk(this_00,(int)pvVar16,(int)pZVar27);
          }
          unwind_free_object(local_1578);
          local_8 = CONCAT31(local_8._1_3_,10);
          std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_18
                    (local_1830);
        }
      }
      VoxelChunk_propagateSunlight(pvVar10,(uint)local_135c,(uint)local_1330,(int)local_1374,
                   (int)(local_1330 + 0x100),0,(int)pZVar8);
      local_12ec = pZVar8 + 4;
      deref_frontValue(local_12ec,&local_1328);
      piVar18 = (int *)store_object_ref(pZVar8 + 4,&local_14a0);
      uVar39 = operator_ne_int(&local_1328,piVar18);
      cVar2 = (char)uVar39;
      while (cVar2 != '\0') {
        iVar29 = getPtrPlus8(&local_1328);
        pCVar21 = arrayElem_stride8((void *)(iVar29 + 8),2);
        CRefTime::Millisecs(pCVar21);
        pCVar21 = arrayElem_stride8((void *)(iVar29 + 8),1);
        CRefTime::Millisecs(pCVar21);
        pCVar21 = arrayElem_stride8((void *)(iVar29 + 8),0);
        CRefTime::Millisecs(pCVar21);
        pvVar10 = local_12e4;
        iVar23 = map_getTileLightOrHeight();
        *(float *)(iVar29 + 0x28) = (float)iVar23;
        list_popFront_node(&local_1328);
        piVar18 = (int *)store_object_ref(local_12ec,&local_14a0);
        uVar39 = operator_ne_int(&local_1328,piVar18);
        pZVar8 = local_130c;
        cVar2 = (char)uVar39;
      }
      local_12dc = (Zone *)0x0;
      iVar29 = vector_size_0x188(pZVar8 + 0xc);
      if (0 < iVar29) {
        pZVar27 = (Zone *)0;
        do {
          iVar24 = 8;
          puVar12 = &local_1748;
          iVar23 = 1;
          pZVar26 = pZVar8;
          iVar29 = vector_at_0x188(pZVar8 + 0xc,(int)pZVar27);
          pvVar16 = arrayElem_stride8((void *)(iVar29 + 8),iVar23);
          pCVar21 = (CRefTime *)int64_divScalar_double(pvVar16,puVar12,iVar24);
          uVar5 = CRefTime::Millisecs(pCVar21);
          puVar12 = local_1758;
          iVar24 = 8;
          iVar23 = 0;
          iVar29 = vector_at_0x188(pZVar8 + 0xc,(int)local_12dc);
          pvVar16 = arrayElem_stride8((void *)(iVar29 + 8),iVar23);
          pCVar21 = (CRefTime *)int64_divScalar_double(pvVar16,puVar12,iVar24);
          uVar22 = CRefTime::Millisecs(pCVar21);
          local_12ec = (Zone *)getTileCell32(pvVar10,uVar22,uVar5,(int)pZVar26);
          if (local_12ec != (Zone *)0x0) {
            vec3_set(&stack0xffffe7b8,local_1360,local_1368,local_12dc);
            iVar29 = vector_at_0x188(pZVar8 + 0xc,(int)local_12dc);
            uVar14 = set4(local_800,iVar29,uVar22,uVar5,pZVar26);
            WorldInfo_mapInsertEntry(local_12ec,uVar14);
          }
          local_12dc = (Zone *)((int)local_12dc + 1);
          iVar29 = vector_size_0x188(pZVar8 + 0xc);
          pZVar27 = local_12dc;
        } while ((int)local_12dc < iVar29);
      }
      *(Zone **)(local_1380 + 0x10018 + (int)local_13b0 * 4) = pZVar8;
      container_destroy(local_1458);
      container_destroy(local_1450);
      std_list_clear_4da480(&local_13ac);
      std_list_clear_4da480(&local_137c);
      std_list_clear_4da480(&local_13c8);
    }
  }
  ExceptionList = local_10;
  uVar39 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return uVar39;
}




/* [AUDIT] proposed: WorldInfo_placeStructure  (confidence: med)
 * purpose: Places a building/structure: allocates object, computes footprint, appends via vector grow + ctors
 * vars: param_2 vec3; Struct_InitDefaults build; std_vector_Reserve_grow_188; ftol2 rng
 */
/* Global::WorldInfo_placeStructure @ 005f0ce0 */

undefined8 __thiscall
WorldInfo_placeStructure(void *this,void *param_1,uint *param_2,uint param_3,undefined4 param_4,int zone,
            int param_6,char param_7,int *param_8,int param_9)

{
  void *this_00;
  char cVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  void *pvVar7;
  undefined4 *puVar8;
  Spawn *pSVar9;
  undefined *puVar10;
  uint *puVar11;
  uint *puVar12;
  int iVar13;
  undefined1 *puVar14;
  uint **ppuVar15;
  int iVar16;
  Spawn *pSVar17;
  undefined1 *puVar18;
  int iVar19;
  Spawn *pSVar20;
  _Container_base0 *this_01;
  bool bVar21;
  double extraout_ST0;
  longlong lVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 local_880 [4];
  undefined1 local_87c [4];
  undefined1 local_878 [4];
  undefined1 local_874 [4];
  undefined1 local_870 [4];
  undefined1 local_86c [4];
  undefined1 local_868 [4];
  undefined1 local_864 [4];
  undefined1 local_860 [4];
  undefined1 local_85c [4];
  undefined1 local_858 [4];
  undefined1 local_854 [4];
  undefined1 local_850 [4];
  undefined1 local_84c [4];
  undefined1 local_848 [4];
  undefined1 local_844 [4];
  undefined1 local_840 [4];
  undefined1 local_83c [4];
  undefined1 local_838 [4];
  undefined1 local_834 [4];
  undefined1 local_830 [4];
  undefined1 local_82c [4];
  undefined1 local_828 [4];
  undefined1 local_824 [4];
  undefined1 local_820 [4];
  undefined1 local_81c [4];
  undefined1 local_818 [4];
  undefined1 local_814 [4];
  undefined1 local_810 [4];
  undefined1 local_80c [4];
  undefined1 local_808 [4];
  undefined1 local_804 [4];
  undefined1 local_800 [4];
  undefined1 local_7fc [4];
  undefined1 local_7f8 [4];
  undefined1 local_7f4 [4];
  undefined1 local_7f0 [4];
  undefined1 local_7ec [4];
  undefined1 local_7e8 [4];
  undefined1 local_7e4 [4];
  undefined1 local_7e0 [4];
  undefined1 local_7dc [4];
  undefined1 local_7d8 [4];
  undefined1 local_7d4 [4];
  undefined1 local_7d0 [4];
  undefined1 local_7cc [4];
  undefined1 local_7c8 [4];
  undefined1 local_7c4 [4];
  undefined1 local_7c0 [4];
  undefined1 local_7bc [4];
  undefined1 local_7b8 [4];
  undefined1 local_7b4 [4];
  undefined1 local_7b0 [4];
  undefined1 local_7ac [4];
  undefined1 local_7a8 [4];
  undefined1 local_7a4 [4];
  undefined1 local_7a0 [4];
  undefined1 local_79c [4];
  undefined1 local_798 [4];
  undefined1 local_794 [4];
  undefined1 local_790 [4];
  undefined4 local_78c;
  uint local_788;
  undefined2 local_784;
  undefined2 local_780;
  undefined2 local_77c;
  undefined2 local_778;
  undefined2 local_774;
  undefined2 local_770;
  undefined2 local_76c;
  undefined2 local_768;
  undefined2 local_764;
  undefined2 local_760;
  undefined2 local_75c;
  undefined2 local_758;
  undefined2 local_756;
  undefined2 local_754;
  undefined2 local_750;
  undefined2 local_74e;
  undefined2 local_74c;
  undefined2 local_74a;
  undefined2 local_748;
  undefined2 local_744;
  undefined1 local_742;
  undefined1 local_741;
  undefined2 local_740;
  undefined1 local_73e;
  undefined1 local_73d;
  undefined2 local_73c;
  undefined2 local_738;
  undefined2 local_734;
  undefined2 local_730;
  undefined2 local_72c;
  undefined2 local_72a;
  undefined2 local_728;
  undefined2 local_724;
  undefined2 local_722;
  undefined2 local_720;
  undefined2 local_71e;
  undefined2 local_71c;
  undefined1 local_71a;
  undefined2 local_718;
  undefined1 local_716;
  char local_714 [4];
  undefined2 local_710;
  undefined1 local_70e;
  undefined2 local_70c;
  undefined1 local_70a;
  undefined2 local_708;
  undefined1 local_706;
  undefined2 local_704;
  undefined1 local_702;
  undefined2 local_700;
  undefined1 local_6fe;
  undefined2 local_6fc;
  undefined1 local_6fa;
  uint *local_6f8;
  int local_6f4;
  uint *local_6f0;
  uint local_6ec;
  int local_6e8;
  Spawn *local_6e4;
  Spawn *local_6e0;
  int local_6dc;
  void *local_6d8;
  int local_6d4;
  int local_6d0;
  int local_6cc;
  int local_6c8;
  Spawn *local_6c0;
  int local_6bc;
  int local_6b8;
  void *local_6b4;
  undefined8 local_6b0;
  Spawn *local_6a8;
  Spawn *local_6a4;
  undefined4 local_6a0;
  undefined1 local_69c [12];
  undefined1 local_690 [12];
  undefined1 local_684 [12];
  undefined1 local_678 [12];
  undefined1 local_66c [12];
  undefined1 local_660 [12];
  undefined1 local_654 [12];
  undefined1 local_648 [12];
  undefined1 local_63c [12];
  undefined1 local_630 [12];
  undefined1 local_624 [12];
  undefined4 local_618 [2];
  Spawn *local_610;
  uint local_60c;
  undefined8 local_608;
  Spawn *local_600;
  uint local_5fc;
  uint local_5f8;
  undefined8 local_5f4;
  undefined4 local_5ec;
  void *local_5d0 [80];
  uint local_490 [2];
  uint local_488;
  uint local_484;
  uint local_480;
  uint local_47c;
  uint local_478;
  uint local_474;
  uint local_470;
  uint local_46c;
  uint local_468;
  uint local_464;
  Spawn local_460;
  uint local_45c;
  uint local_458;
  undefined8 local_450;
  undefined4 *local_448;
  undefined4 *local_444;
  undefined4 local_440;
  uint local_43c;
  undefined2 local_438 [2];
  undefined4 local_434;
  undefined4 local_430;
  undefined2 local_42c;
  undefined1 local_42a;
  undefined2 local_428;
  undefined1 local_424 [256];
  undefined4 local_324;
  uint local_320;
  uint local_31c;
  uint local_318;
  uint local_314;
  uint uStack_310;
  uint local_30c;
  int local_308 [2];
  undefined8 local_300;
  undefined8 local_2f8;
  int local_2f0;
  uint local_2ec;
  uint local_2e8;
  undefined8 local_2e4;
  undefined4 local_2dc;
  _Container_base0 *local_2c0;
  _Container_base0 *local_2bc;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 uStack_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  Spawn *local_138;
  uint uStack_134;
  uint local_12c;
  uint uStack_128;
  Spawn *local_120;
  uint uStack_11c;
  Spawn *local_114;
  uint uStack_110;
  Spawn *local_108;
  uint uStack_104;
  uint local_fc;
  uint uStack_f8;
  uint local_f0;
  uint uStack_ec;
  uint local_e4;
  uint uStack_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  uint local_c0 [6];
  uint local_a8;
  uint uStack_a4;
  uint local_a0;
  uint local_9c;
  uint uStack_98;
  uint local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  int local_78 [2];
  longlong local_70;
  longlong local_68;
  longlong local_60;
  undefined4 local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  int local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined2 local_28;
  undefined1 uStack_26;
  undefined1 uStack_25;
  uint uStack_24;
  Spawn *local_20;
  uint uStack_1c;
  Spawn *local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4726;
  local_10 = ExceptionList;
  uVar3 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_78c = param_4;
  local_6b0._4_4_ = (Spawn *)param_8;
  local_6d8 = param_1;
  local_6f0 = param_2;
  local_6e8 = param_6;
  local_6d0 = param_9;
  uVar4 = param_3 & 0x80000001;
  bVar21 = uVar4 == 0;
  if ((int)uVar4 < 0) {
    bVar21 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
  }
  local_6e4 = *(Spawn **)((int)param_1 + 0x44);
  local_6e0 = *(Spawn **)((int)param_1 + 0x48);
  if (!bVar21) {
    local_6e4 = *(Spawn **)((int)param_1 + 0x48);
    local_6e0 = *(Spawn **)((int)param_1 + 0x44);
  }
  local_a8 = *param_2;
  local_6ec = param_2[2];
  uStack_a4 = param_2[1];
  local_6b4 = this;
  local_a0 = local_6ec;
  local_14 = uVar3;
  if ((param_6 == 0) ||
     ((((local_6f8 = (uint *)(*(int *)(param_6 + 0x60) * 0x100),
        local_300 = CONCAT44(local_300._4_4_,(undefined4)local_300),
        local_90 = CONCAT44(local_90._4_4_,(uint)local_90),
        uVar23 = CONCAT44(local_38._4_4_,(uint)local_38),
        local_2f8 = CONCAT44(local_2f8._4_4_,(Spawn *)local_2f8),
        local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88),
        uStack_30 = CONCAT44(uStack_30._4_4_,(uint)uStack_30),
        local_608 = CONCAT44(local_608._4_4_,(uint)local_608),
        (int)local_6f8 < (int)(local_6e4 + local_a8) &&
        (local_6e4 = (Spawn *)(*(int *)(param_6 + 100) * 0x100),
        local_300 = CONCAT44(local_300._4_4_,(undefined4)local_300),
        local_90 = CONCAT44(local_90._4_4_,(uint)local_90),
        uVar23 = CONCAT44(local_38._4_4_,(uint)local_38),
        local_2f8 = CONCAT44(local_2f8._4_4_,(Spawn *)local_2f8),
        local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88),
        uStack_30 = CONCAT44(uStack_30._4_4_,(uint)uStack_30),
        local_608 = CONCAT44(local_608._4_4_,(uint)local_608),
        (int)local_6e4 < (int)(local_6e0 + uStack_a4))) &&
       (local_300 = CONCAT44(local_300._4_4_,(undefined4)local_300),
       local_90 = CONCAT44(local_90._4_4_,(uint)local_90),
       uVar23 = CONCAT44(local_38._4_4_,(uint)local_38),
       local_2f8 = CONCAT44(local_2f8._4_4_,(Spawn *)local_2f8),
       local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88),
       uStack_30 = CONCAT44(uStack_30._4_4_,(uint)uStack_30),
       local_608 = CONCAT44(local_608._4_4_,(uint)local_608),
       (int)local_a8 < (int)(local_6f8 + 0x40))) &&
      (local_300 = CONCAT44(local_300._4_4_,(undefined4)local_300),
      local_90 = CONCAT44(local_90._4_4_,(uint)local_90),
      uVar23 = CONCAT44(local_38._4_4_,(uint)local_38),
      local_2f8 = CONCAT44(local_2f8._4_4_,(Spawn *)local_2f8),
      local_88 = CONCAT44(local_88._4_4_,(undefined4)local_88),
      uStack_30 = CONCAT44(uStack_30._4_4_,(uint)uStack_30),
      local_608 = CONCAT44(local_608._4_4_,(uint)local_608),
      (int)uStack_a4 < (int)(local_6e4 + 0x100))))) {
    iVar5 = world_getChunkCell256(this,local_a8,uStack_a4,param_6);
    if (iVar5 == 0) {
      GameController_sampleHumidityGrid(this,(double *)*local_6f0,local_6f0[1],uVar3);
      local_6e4 = (Spawn *)(float)extraout_ST0;
      local_6a4 = local_6e4;
    }
    else {
      local_6e4 = *(Spawn **)(iVar5 + 8);
    }
    uVar23 = CONCAT44(local_38._4_4_,(uint)local_38);
    local_6dc = *(int *)((int)local_6d8 + 0x44);
    local_6e0 = *(Spawn **)((int)local_6d8 + 0x48);
    local_6b8 = 0;
    local_6f4 = 0;
    local_788 = param_3 & 0x80000003;
    if ((int)local_788 < 0) {
      local_788 = (local_788 - 1 | 0xfffffffc) + 1;
    }
    switch(local_788) {
    case 0:
      local_6b8 = *(int *)local_6b0._4_4_;
      local_6f4 = *(int *)((int)local_6b0._4_4_ + 4);
      local_6dc = local_6dc - *(int *)((int)local_6b0._4_4_ + 8);
      local_6e0 = local_6e0 + -*(int *)((int)local_6b0._4_4_ + 0xc);
      break;
    case 1:
      local_6b8 = *(int *)((int)local_6b0._4_4_ + 0xc);
      local_6f4 = *(int *)local_6b0._4_4_;
      local_6dc = local_6dc - *(int *)((int)local_6b0._4_4_ + 4);
      local_6e0 = local_6e0 + -*(int *)((int)local_6b0._4_4_ + 8);
      break;
    case 2:
      local_6b8 = *(int *)((int)local_6b0._4_4_ + 8);
      local_6f4 = *(int *)((int)local_6b0._4_4_ + 0xc);
      local_6dc = local_6dc - *(int *)local_6b0._4_4_;
      local_6e0 = local_6e0 + -*(int *)((int)local_6b0._4_4_ + 4);
      break;
    case 3:
      local_6b8 = *(int *)((int)local_6b0._4_4_ + 4);
      local_6f4 = *(int *)((int)local_6b0._4_4_ + 8);
      local_6dc = local_6dc - *(int *)((int)local_6b0._4_4_ + 0xc);
      local_6e0 = local_6e0 + -*(int *)local_6b0._4_4_;
    }
    pvVar7 = local_6d8;
    pSVar17 = local_6e0;
    lVar22 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
    if (local_6b8 < local_6dc) {
      do {
        local_6b0 = lVar22;
        local_6bc = local_6f4;
        lVar22 = local_6b0;
        if (local_6f4 < (int)pSVar17) {
LAB_005f0fa4:
          this_00 = local_6b4;
          iVar5 = *(int *)((int)pvVar7 + 0x4c);
          iVar19 = 0;
          local_6c8 = 0;
          local_6cc = iVar5;
          if (0 < iVar5) {
            do {
              if ((((local_6b8 < 0) || (local_6bc < 0)) ||
                  ((iVar19 < 0 ||
                   ((*(int *)((int)local_6d8 + 0x44) <= local_6b8 ||
                    (*(int *)((int)local_6d8 + 0x48) <= local_6bc)))))) || (iVar5 <= iVar19)) {
                puVar18 = &DAT_0076b340;
              }
              else {
                puVar18 = (undefined1 *)
                          (((*(int *)((int)local_6d8 + 0x48) * iVar19 + local_6bc) *
                            *(int *)((int)local_6d8 + 0x44) + local_6b8) * 3 +
                          *(int *)((int)local_6d8 + 0x30));
              }
              iVar5 = 0;
              do {
                if (puVar18[iVar5] != (&DAT_0076b340)[iVar5]) {
                  if (iVar19 < local_6cc) {
                    local_6cc = iVar19;
                  }
                  if (local_6c8 < iVar19) {
                    local_6c8 = iVar19;
                  }
                  break;
                }
                iVar5 = iVar5 + 1;
              } while (iVar5 < 3);
              iVar5 = *(int *)((int)local_6d8 + 0x4c);
              iVar19 = iVar19 + 1;
              param_9 = local_6d0;
              param_6 = local_6e8;
            } while (iVar19 < iVar5);
          }
          lVar22 = local_6b0;
          if (param_7 != '\0') {
            if ((((local_6b8 < 0) || (local_6bc < 0)) ||
                (*(int *)((int)local_6d8 + 0x44) <= local_6b8)) ||
               ((*(int *)((int)local_6d8 + 0x48) <= local_6bc || (iVar5 < 1)))) {
              puVar18 = &DAT_0076b340;
            }
            else {
              puVar18 = (undefined1 *)
                        ((*(int *)((int)local_6d8 + 0x44) * local_6bc + local_6b8) * 3 +
                        *(int *)((int)local_6d8 + 0x30));
            }
            iVar5 = 0;
            do {
              if (puVar18[iVar5] != (&DAT_0076b340)[iVar5]) {
                switch(local_788) {
                case 0:
                  local_9c = local_a8 + local_6b8;
                  uStack_98 = uStack_a4 + local_6bc;
                  _local_e4 = CONCAT44(uStack_98,local_9c);
                  break;
                case 1:
                  local_9c = local_a8 + local_6bc;
                  uStack_98 = uStack_a4 + (*(int *)((int)local_6d8 + 0x44) - local_6b8) + -1;
                  _local_fc = CONCAT44(uStack_98,local_9c);
                  break;
                case 2:
                  local_9c = local_a8 + (*(int *)((int)local_6d8 + 0x44) - local_6b8) + -1;
                  uStack_98 = uStack_a4 + (*(int *)((int)local_6d8 + 0x48) - local_6bc) + -1;
                  _local_f0 = CONCAT44(uStack_98,local_9c);
                  break;
                case 3:
                  local_9c = local_a8 + (*(int *)((int)local_6d8 + 0x48) - local_6bc) + -1;
                  uStack_98 = uStack_a4 + local_6b8;
                  _local_12c = CONCAT44(uStack_98,local_9c);
                  break;
                default:
                  goto switchD_005f10e9_default;
                }
                local_94 = local_6ec;
switchD_005f10e9_default:
                local_38 = uVar23;
                iVar5 = world_getChunkCell256(local_6b4,local_9c,uStack_98,param_6);
                uVar23 = local_38;
                lVar22 = CONCAT44(local_6b0._4_4_,iVar5);
                if ((iVar5 != 0) &&
                   (iVar19 = local_6ec - 1, local_6b0._0_4_ = (Spawn *)iVar5,
                   lVar22 = CONCAT44(local_6b0._4_4_,iVar5), *(int *)(iVar5 + 0x10) < iVar19))
                goto LAB_005f1217;
                break;
              }
              iVar5 = iVar5 + 1;
            } while (iVar5 < 3);
          }
          goto LAB_005f12f5;
        }
LAB_005f4ab2:
        local_6b0._4_4_ = (Spawn *)((ulonglong)lVar22 >> 0x20);
        local_6b0._0_4_ = (Spawn *)lVar22;
        local_6b8 = local_6b8 + 1;
      } while (local_6b8 < local_6dc);
    }
  }
  ExceptionList = local_10;
  local_38 = uVar23;
  uVar23 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return uVar23;
  while( true ) {
    puVar6 = (undefined2 *)GameController_voxelAt3D(local_6d8,local_6b8,local_6bc,0);
    local_740 = *puVar6;
    local_73e = *(undefined1 *)(puVar6 + 1);
    local_73d = 6;
    tilemap_writeGlyphColumn(this_00,local_9c,uStack_98,iVar19,(undefined *)&local_740,param_6);
    iVar19 = iVar19 + -1;
    param_9 = local_6d0;
    uVar23 = local_38;
    lVar22 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
    if (iVar19 <= *(int *)((int)(Spawn *)local_6b0 + 0x10)) break;
LAB_005f1217:
    pvVar7 = (void *)world_getChunkCell256(this_00,local_9c,uStack_98,param_6);
    if (pvVar7 == (void *)0x0) {
      puVar8 = (undefined4 *)&DAT_0076ddfc;
    }
    else {
      iVar5 = *(int *)((int)pvVar7 + 0x10);
      if (iVar19 < iVar5) {
        puVar8 = (undefined4 *)&DAT_0076ddfc;
      }
      else if (iVar19 < *(int *)((int)pvVar7 + 0x1c) + iVar5) {
        puVar8 = (undefined4 *)array_atChecked4(pvVar7,iVar19 - iVar5);
        if ((((*(byte *)((int)puVar8 + 3) & 0x1f) == 0) && (iVar19 < 1)) &&
           ((*(byte *)((int)puVar8 + 3) & 0x40) == 0)) {
          puVar8 = (undefined4 *)&DAT_0076ddf4;
        }
      }
      else {
        puVar8 = (undefined4 *)&DAT_0076ddf4;
        if (0 < iVar19) {
          puVar8 = &DAT_0076ddf8;
        }
      }
    }
    if (((*(byte *)((int)puVar8 + 3) & 0x1f) != 0) &&
       (param_9 = local_6d0, uVar23 = local_38,
       lVar22 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0),
       (*(byte *)((int)puVar8 + 3) & 0x1f) != 2)) break;
  }
LAB_005f12f5:
  local_6b0 = lVar22;
  iVar5 = *(int *)((int)local_6d8 + 0x4c) + -1;
  iVar19 = param_9;
  local_6d4 = iVar5;
  if (-1 < iVar5) {
LAB_005f1310:
    local_38._0_4_ = (uint)uVar23;
    switch(local_788) {
    case 0:
      local_20 = (Spawn *)(local_a8 + local_6b8);
      uStack_1c = uStack_a4 + local_6bc;
      _local_108 = CONCAT44(uStack_1c,local_20);
      local_18 = (Spawn *)(local_6ec + iVar5);
      goto switchD_005f131f_default;
    case 1:
      local_20 = (Spawn *)(local_a8 + local_6bc);
      uStack_1c = uStack_a4 + (*(int *)((int)local_6d8 + 0x44) - local_6b8) + -1;
      _local_120 = CONCAT44(uStack_1c,local_20);
      param_6 = local_6e8;
      break;
    case 2:
      local_20 = (Spawn *)(local_a8 + (*(int *)((int)local_6d8 + 0x44) - local_6b8) + -1);
      uStack_1c = uStack_a4 + (*(int *)((int)local_6d8 + 0x48) - local_6bc) + -1;
      _local_138 = CONCAT44(uStack_1c,local_20);
      break;
    case 3:
      local_20 = (Spawn *)(local_a8 + (*(int *)((int)local_6d8 + 0x48) - local_6bc) + -1);
      uStack_1c = uStack_a4 + local_6b8;
      _local_114 = CONCAT44(uStack_1c,local_20);
      break;
    default:
      goto switchD_005f131f_default;
    }
    local_18 = (Spawn *)(local_6ec + iVar5);
switchD_005f131f_default:
    if (((local_6b8 < 0) || (local_6bc < 0)) ||
       ((iVar5 < 0 ||
        (((*(int *)((int)local_6d8 + 0x44) <= local_6b8 ||
          (*(int *)((int)local_6d8 + 0x48) <= local_6bc)) ||
         (*(int *)((int)local_6d8 + 0x4c) <= iVar5)))))) {
      local_6b0._4_4_ = (Spawn *)&DAT_0076b340;
    }
    else {
      local_6b0._4_4_ =
           (Spawn *)(((*(int *)((int)local_6d8 + 0x48) * iVar5 + local_6bc) *
                      *(int *)((int)local_6d8 + 0x44) + local_6b8) * 3 +
                    *(int *)((int)local_6d8 + 0x30));
    }
    iVar16 = 0;
    do {
      param_9 = iVar19;
      iVar13 = param_6;
      local_6d4 = iVar5;
      if (local_6b0._4_4_[iVar16] != *(Spawn *)(&DAT_0076b340 + iVar16)) {
        local_6a4 = local_18;
        uVar26 = 0x5f15a2;
        uVar3 = uStack_1c;
        local_38 = uVar23;
        pvVar7 = (void *)world_getChunkCell256(local_6b4,(uint)local_20,uStack_1c,param_6);
        if (pvVar7 == (void *)0x0) {
          puVar8 = (undefined4 *)&DAT_0076ddfc;
        }
        else if ((int)local_18 < *(int *)((int)pvVar7 + 0x10)) {
          puVar8 = (undefined4 *)&DAT_0076ddfc;
        }
        else if ((int)local_18 < *(int *)((int)pvVar7 + 0x1c) + *(int *)((int)pvVar7 + 0x10)) {
          uVar3 = 0x5f15e9;
          puVar8 = (undefined4 *)array_atChecked4(pvVar7,(int)local_18 - *(int *)((int)pvVar7 + 0x10));
          if ((((*(byte *)((int)puVar8 + 3) & 0x1f) == 0) && ((int)local_6a4 < 1)) &&
             ((*(byte *)((int)puVar8 + 3) & 0x40) == 0)) {
            puVar8 = (undefined4 *)&DAT_0076ddf4;
          }
        }
        else {
          puVar8 = (undefined4 *)&DAT_0076ddf4;
          if (0 < (int)local_18) {
            puVar8 = &DAT_0076ddf8;
          }
        }
        if ((*(byte *)((int)puVar8 + 3) & 0x40) != 0) {
          local_6a4 = local_18;
          uVar26 = 0x5f1629;
          uVar3 = uStack_1c;
          pvVar7 = (void *)world_getChunkCell256(local_6b4,(uint)local_20,uStack_1c,param_6);
          if (pvVar7 == (void *)0x0) {
            puVar8 = (undefined4 *)&DAT_0076ddfc;
          }
          else if ((int)local_18 < *(int *)((int)pvVar7 + 0x10)) {
            puVar8 = (undefined4 *)&DAT_0076ddfc;
          }
          else if ((int)local_18 < *(int *)((int)pvVar7 + 0x1c) + *(int *)((int)pvVar7 + 0x10)) {
            uVar3 = 0x5f1670;
            puVar8 = (undefined4 *)array_atChecked4(pvVar7,(int)local_18 - *(int *)((int)pvVar7 + 0x10))
            ;
            if ((((*(byte *)((int)puVar8 + 3) & 0x1f) == 0) && ((int)local_6a4 < 1)) &&
               ((*(byte *)((int)puVar8 + 3) & 0x40) == 0)) {
              puVar8 = (undefined4 *)&DAT_0076ddf4;
            }
          }
          else {
            puVar8 = (undefined4 *)&DAT_0076ddf4;
            if (0 < (int)local_18) {
              puVar8 = &DAT_0076ddf8;
            }
          }
          if (((*(byte *)((int)puVar8 + 3) & 0x1f) != 0) &&
             (uVar23 = local_38, local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0),
             (*(byte *)((int)puVar8 + 3) & 0x1f) != 2)) goto LAB_005f4a7e;
        }
        param_9 = local_6d0;
        iVar16 = local_6d4;
        if (((((zone != 1) &&
              (((((zone != 2 && (zone != 6)) && (zone != 3)) &&
                ((zone != 4 && (zone != 5)))) && (zone != 7)))) &&
             ((zone != 9 && (zone != 10)))) && (zone != 0xb)) &&
           ((((zone != 0xc && (zone != 0xd)) && (zone != 0xe)) && (zone != 0xf))))
        goto LAB_005f493b;
        local_708 = 0xff;
        local_706 = 0;
        local_6a8 = (Spawn *)0x0;
        local_6a4 = local_6b0._4_4_ + -(int)&local_708;
        goto LAB_005f1720;
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 < 3);
    local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
    if ((local_6cc < iVar5) &&
       (local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0), iVar5 < local_6c8)) {
      if (iVar19 != 0) {
        uStack_25 = 0xc0;
        uStack_26 = 0xff;
        local_6a4 = *(Spawn **)(iVar19 + 0x18);
        local_764 = 0xffff;
        local_28 = 0xffff;
        uStack_24 = 0;
        local_6a0 = (Spawn *)CONCAT13(0xc0,(undefined3)local_6a0);
        local_38._4_4_ = local_20;
        uStack_30._0_4_ = uStack_1c;
        uStack_30._4_4_ = local_18;
        uVar3 = map_insertVal_0x18payload();
        if (*(int *)(iVar19 + 0x1c) == 0x9249248) goto LAB_005f4ae3;
        *(int *)(iVar19 + 0x1c) = *(int *)(iVar19 + 0x1c) + 1;
        *(uint *)(local_6a4 + 4) = uVar3;
        **(uint **)(uVar3 + 4) = uVar3;
        uVar23 = CONCAT44(local_38._4_4_,(uint)local_38);
      }
      local_38 = uVar23;
      local_76c = 0xffff;
      local_744 = 0xffff;
      ppuVar15 = (uint **)&local_744;
      local_742 = 0xff;
      local_741 = 0xc0;
      iVar16 = iVar5;
      pSVar9 = local_20;
      uVar3 = uStack_1c;
      pSVar17 = local_18;
      goto LAB_005f4a73;
    }
    goto LAB_005f4a7e;
  }
LAB_005f4a91:
  local_6bc = local_6bc + 1;
  pvVar7 = local_6d8;
  pSVar17 = local_6e0;
  lVar22 = local_6b0;
  if ((int)local_6e0 <= local_6bc) goto LAB_005f4ab2;
  goto LAB_005f0fa4;
  while (local_6a8 = local_6a8 + 1, (int)local_6a8 < 3) {
LAB_005f1720:
    if (((Spawn *)((int)&local_708 + (int)local_6a8))[(int)(local_6b0._4_4_ + -(int)&local_708)] !=
        *(Spawn *)((int)&local_708 + (int)local_6a8)) {
      local_6fc = 0xff00;
      local_6fa = 0;
      local_6a8 = (Spawn *)0x0;
      local_6a4 = local_6b0._4_4_ + -(int)&local_6fc;
      goto LAB_005f1ca0;
    }
  }
  local_428 = 1;
  local_460 = (Spawn)0x1;
  local_45c = 0;
  local_458 = 0;
  local_450 = 0;
  local_448 = (undefined4 *)0x0;
  local_444 = (undefined4 *)0x0;
  local_440 = 0;
  local_43c = 0;
  local_438[0] = 0;
  local_434 = 0;
  local_430 = 0;
  local_42c = 0;
  local_42a = 0;
  local_324 = 0;
  memset(local_424,0,0x100);
  local_320 = 0;
  local_31c = 0;
  local_318 = 0xffffffff;
  local_314 = 0xffffffff;
  uStack_310 = 0xffffffff;
  local_30c = 0;
  local_8 = 0;
  cVar1 = World_computeStructurePlacement(local_6d8,&local_a8,param_3,local_6b8);
  iVar5 = local_6d0;
  if (cVar1 != '\0') {
    local_6a8 = (Spawn *)(param_6 + 0xc);
    local_6a4 = (Spawn *)((zone == 7) + 1);
    local_490[0] = (uint)local_6a4;
    if ((local_490 < *(uint **)(param_6 + 0x10)) &&
       (puVar11 = *(uint **)local_6a8, param_9 = local_6d0, puVar11 <= local_490)) {
      if (*(int *)(param_6 + 0x10) == *(int *)(param_6 + 0x14)) {
        std_vector_Reserve_grow_188((void *)(param_6 + 0xc),1);
      }
      pSVar17 = *(Spawn **)(param_6 + 0x10);
      pSVar20 = (Spawn *)((((int)local_490 - (int)puVar11) / 0x188) * 0x188 +
                         *(uint *)(param_6 + 0xc));
      local_8 = CONCAT31(local_8._1_3_,1);
      pSVar9 = (Spawn *)(param_6 + 0xc);
      local_6c0 = pSVar17;
      local_6b0._0_4_ = pSVar17;
      local_6a4 = pSVar20;
      local_6a0 = pSVar17;
      if (pSVar17 != (Spawn *)0x0) {
        *(uint *)pSVar17 = *(uint *)pSVar20;
        *(uint *)(pSVar17 + 8) = *(uint *)(pSVar20 + 8);
        *(uint *)(pSVar17 + 0xc) = *(uint *)(pSVar20 + 0xc);
        *(uint *)(pSVar17 + 0x10) = *(uint *)(pSVar20 + 0x10);
        *(uint *)(pSVar17 + 0x14) = *(uint *)(pSVar20 + 0x14);
        *(uint *)(pSVar17 + 0x18) = *(uint *)(pSVar20 + 0x18);
        *(uint *)(pSVar17 + 0x1c) = *(uint *)(pSVar20 + 0x1c);
        *(uint *)(pSVar17 + 0x20) = *(uint *)(pSVar20 + 0x20);
        *(uint *)(pSVar17 + 0x24) = *(uint *)(pSVar20 + 0x24);
        *(uint *)(pSVar17 + 0x28) = *(uint *)(pSVar20 + 0x28);
        *(uint *)(pSVar17 + 0x2c) = *(uint *)(pSVar20 + 0x2c);
        pSVar17[0x30] = pSVar20[0x30];
        *(uint *)(pSVar17 + 0x34) = *(uint *)(pSVar20 + 0x34);
        *(uint *)(pSVar17 + 0x38) = *(uint *)(pSVar20 + 0x38);
        *(uint *)(pSVar17 + 0x40) = *(uint *)(pSVar20 + 0x40);
        *(uint *)(pSVar17 + 0x44) = *(uint *)(pSVar20 + 0x44);
        std_vector_assign_stride0c(pSVar17 + 0x48,(int *)(pSVar20 + 0x48));
        *(uint *)(pSVar17 + 0x54) = *(uint *)(pSVar20 + 0x54);
        entityState_copy(pSVar17 + 0x58,pSVar20 + 0x58);
        *(uint *)(pSVar17 + 0x170) = *(uint *)(pSVar20 + 0x170);
        *(uint *)(pSVar17 + 0x174) = *(uint *)(pSVar20 + 0x174);
        *(uint *)((Spawn *)local_6b0 + 0x178) = *(uint *)(local_6a4 + 0x178);
        *(uint *)((Spawn *)local_6b0 + 0x17c) = *(uint *)(local_6a4 + 0x17c);
        *(uint *)((Spawn *)local_6b0 + 0x180) = *(uint *)(local_6a4 + 0x180);
        *(uint *)((Spawn *)local_6b0 + 0x184) = *(uint *)(local_6a4 + 0x184);
        pSVar9 = local_6a8;
        param_6 = local_6e8;
      }
      *(uint *)(pSVar9 + 4) = *(uint *)(pSVar9 + 4) + 0x188;
      param_9 = iVar5;
    }
    else {
      if (*(uint **)(param_6 + 0x10) == *(uint **)(param_6 + 0x14)) {
        std_vector_Reserve_grow_188(local_6a8,1);
      }
      pSVar17 = *(Spawn **)(param_6 + 0x10);
      local_8 = CONCAT31(local_8._1_3_,2);
      local_6c0 = pSVar17;
      local_6a0 = pSVar17;
      if (pSVar17 != (Spawn *)0x0) {
        *(Spawn **)pSVar17 = local_6a4;
        *(uint *)(pSVar17 + 8) = local_488;
        *(uint *)(pSVar17 + 0xc) = local_484;
        *(uint *)(pSVar17 + 0x10) = local_480;
        *(uint *)(pSVar17 + 0x14) = local_47c;
        *(uint *)(pSVar17 + 0x18) = local_478;
        *(uint *)(pSVar17 + 0x1c) = local_474;
        *(uint *)(pSVar17 + 0x20) = local_470;
        *(uint *)(pSVar17 + 0x24) = local_46c;
        *(uint *)(pSVar17 + 0x28) = local_468;
        *(uint *)(pSVar17 + 0x2c) = local_464;
        pSVar17[0x30] = local_460;
        *(uint *)(pSVar17 + 0x34) = local_45c;
        *(uint *)(pSVar17 + 0x38) = local_458;
        *(uint *)(pSVar17 + 0x40) = (uint)local_450;
        *(uint *)(pSVar17 + 0x44) = local_450._4_4_;
        local_6a4 = pSVar17;
        std_vector_assign_stride0c(pSVar17 + 0x48,(int *)&local_448);
        *(uint *)(pSVar17 + 0x54) = local_43c;
        entityState_copy(pSVar17 + 0x58,(undefined1 *)local_438);
        *(uint *)(pSVar17 + 0x170) = local_320;
        *(uint *)(pSVar17 + 0x174) = local_31c;
        *(uint *)(local_6a4 + 0x178) = local_318;
        *(uint *)(local_6a4 + 0x17c) = local_314;
        *(uint *)(local_6a4 + 0x180) = uStack_310;
        *(uint *)(local_6a4 + 0x184) = local_30c;
        pSVar17 = local_6a4;
      }
      local_6a4 = pSVar17;
      *(int *)(param_6 + 0x10) = *(int *)(param_6 + 0x10) + 0x188;
    }
    local_8 = local_8 & 0xffffff00;
  }
  if (param_9 != 0) {
    local_774 = 0;
    local_28 = 0;
    uStack_30._4_4_ = local_18;
    local_6a4 = *(Spawn **)(param_9 + 0x18);
    uStack_24 = 0;
    local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
    uStack_26 = 0;
    uStack_25 = 0x40;
    local_38._4_4_ = local_20;
    uStack_30._0_4_ = uStack_1c;
    uVar3 = map_insertVal_0x18payload();
    if (*(int *)(param_9 + 0x1c) == 0x9249248) {
LAB_005f4ae3:
      std::_Xlength_error("list<T> too long");
    }
    *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
    *(uint *)(local_6a4 + 4) = uVar3;
    **(uint **)(uVar3 + 4) = uVar3;
  }
  local_77c = 0;
  local_74c = 0;
  local_74a = 0x4000;
  tilemap_writeGlyphColumn(local_6b4,local_20,uStack_1c,(int)local_18,(undefined *)&local_74c,param_6);
  local_8 = 0xffffffff;
  iVar5 = local_6d4;
  uVar23 = local_38;
  puVar8 = local_448;
  if (local_448 != (undefined4 *)0x0) {
    while( true ) {
      if (puVar8 == local_444) {
        operator_delete(local_448);
      }
      if ((void *)*puVar8 != (void *)0x0) break;
      puVar8 = puVar8 + 3;
    }
    operator_delete((void *)*puVar8);
  }
  goto LAB_005f4a7e;
  while (local_6a8 = local_6a8 + 1, (int)local_6a8 < 3) {
LAB_005f1ca0:
    if (((Spawn *)((int)&local_6fc + (int)local_6a8))[(int)(local_6b0._4_4_ + -(int)&local_6fc)] !=
        *(Spawn *)((int)&local_6fc + (int)local_6a8)) {
      local_704 = 0x7f00;
      local_702 = 0x7f;
      local_6a8 = (Spawn *)0x0;
      local_6a4 = local_6b0._4_4_ + -(int)&local_704;
      goto LAB_005f1eb0;
    }
  }
  Struct_InitDefaults(local_308);
  local_8 = 3;
  cVar1 = World_computeStructurePlacement();
  if (cVar1 != '\0') {
    local_308[0] = 3;
    std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
  }
  if (param_9 != 0) {
    local_6a4 = *(Spawn **)(param_9 + 0x18);
    local_784 = 0;
    local_28 = 0;
    uStack_24 = 0;
    local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
    uStack_26 = 0;
    uStack_25 = 0x40;
    local_38._4_4_ = local_20;
    uStack_30._0_4_ = uStack_1c;
    uStack_30._4_4_ = local_18;
    uVar3 = map_insertVal_0x18payload();
    if (*(int *)(param_9 + 0x1c) == 0x9249248) goto LAB_005f4ae3;
    *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
    *(uint *)(local_6a4 + 4) = uVar3;
    **(uint **)(uVar3 + 4) = uVar3;
  }
  local_748 = 0;
  local_720 = 0;
  local_71e = 0x4000;
  tilemap_writeGlyphColumn(local_6b4,local_20,uStack_1c,(int)local_18,(undefined *)&local_720,param_6);
  local_8 = 0xffffffff;
  uVar23 = local_38;
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
  if (local_2c0 != (_Container_base0 *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_2c0);
    local_6a4 = (Spawn *)local_2bc;
    this_01 = local_2c0;
    while( true ) {
      if (this_01 == local_2bc) {
        operator_delete(local_2c0);
      }
      if (*(int *)this_01 != 0) break;
      this_01 = this_01 + 0xc;
    }
    std::_Container_base0::_Orphan_all(this_01);
    operator_delete(*(void **)this_01);
  }
  goto LAB_005f4a7e;
  while (local_6a8 = local_6a8 + 1, (int)local_6a8 < 3) {
LAB_005f1eb0:
    if (((Spawn *)((int)&local_704 + (int)local_6a8))[(int)(local_6b0._4_4_ + -(int)&local_704)] !=
        *(Spawn *)((int)&local_704 + (int)local_6a8)) {
      local_70c = 0x7fff;
      local_70a = 0;
      local_6a8 = (Spawn *)0x0;
      local_6a4 = (Spawn *)((int)local_6b0._4_4_ - (int)&local_70c);
      goto LAB_005f2170;
    }
  }
  uVar23 = local_38;
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
  if ((float)local_6e4 <= 0.5) goto LAB_005f4a7e;
  puVar10 = world_getColumnData(local_6b4,(uint)local_20,uStack_1c,(int)local_18,param_6);
  if (((puVar10[3] & 0x1f) != 0) &&
     (uVar23 = local_38, local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0),
     (puVar10[3] & 0x1f) != 2)) goto LAB_005f4a7e;
  iVar19 = rand();
  iVar16 = iVar5;
  if (iVar19 % 5 == 0) {
    local_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    local_44 = 0x3f800000;
    iVar5 = rand();
    local_78[0] = iVar5 % 3 + 0x29;
    lVar22 = ftol2();
    local_d0 = ftol2();
    param_6 = local_6e8;
    local_38._4_4_ = (Spawn *)(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10);
    local_38._0_4_ = (int)local_20 * 0x10000;
    uStack_30._4_4_ = (Spawn *)(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10);
    uStack_30._0_4_ = uStack_1c * 0x10000;
    uStack_24 = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
    local_28 = 0;
    uStack_26 = SUB41(local_18,0);
    uStack_25 = (undefined1)((uint)local_18 >> 8);
    local_d8 = local_d0 + CONCAT44(local_38._4_4_,(uint)local_38);
    local_d0 = local_d0 + CONCAT44(uStack_30._4_4_,(uint)uStack_30);
    local_c8 = lVar22 + CONCAT44(uStack_24,(int)local_18 * 0x10000);
    iVar5 = *(int *)(local_6e8 + 4);
    local_70 = local_d8;
    local_68 = local_d0;
    local_60 = local_c8;
    local_54 = (float)(int)(param_3 * -0x5a);
    local_58 = 0x3e19999a;
    local_40 = 0;
    iVar19 = ChunkBuffer_loadAndNotify();
    if (*(int *)(param_6 + 8) == 0x38e38e2) goto LAB_005f4ae3;
    *(int *)(param_6 + 8) = *(int *)(param_6 + 8) + 1;
    *(int *)(iVar5 + 4) = iVar19;
    **(int **)(iVar19 + 4) = iVar19;
    param_9 = local_6d0;
    iVar16 = local_6d4;
  }
  if (param_9 != 0) {
    local_6a4 = *(Spawn **)(param_9 + 0x18);
    local_728 = 0;
    local_28 = 0;
    uStack_24 = 0;
    local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
    uStack_26 = 0;
    uStack_25 = 0x40;
    local_38._4_4_ = local_20;
    uStack_30._0_4_ = uStack_1c;
    uStack_30._4_4_ = local_18;
    uVar3 = map_insertVal_0x18payload();
    if (*(int *)(param_9 + 0x1c) == 0x9249248) goto LAB_005f4ae3;
    *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
    *(uint *)(local_6a4 + 4) = uVar3;
    **(uint **)(uVar3 + 4) = uVar3;
  }
  local_75c = 0;
  local_750 = 0;
  ppuVar15 = (uint **)&local_750;
  local_74e = 0x4000;
  iVar13 = param_6;
  pSVar9 = local_20;
  uVar3 = uStack_1c;
  pSVar17 = local_18;
  goto LAB_005f4a73;
  while (local_6a8 = local_6a8 + 1, (int)local_6a8 < 3) {
LAB_005f2170:
    if (((Spawn *)((int)&local_70c + (int)local_6a8))[(int)local_6b0._4_4_ - (int)&local_70c] !=
        *(Spawn *)((int)&local_70c + (int)local_6a8)) {
      local_714[0] = -1;
      local_714[1] = '\x7f';
      local_714[2] = 0x7f;
      local_6b0._0_4_ = (Spawn *)0x0;
      local_6a4 = (Spawn *)((int)local_6b0._4_4_ - (int)local_714);
      goto LAB_005f2570;
    }
  }
  Struct_InitDefaults(local_308);
  local_8 = 4;
  local_308[0] = 0x13;
  local_6b0 = ftol2();
  local_6a4 = (Spawn *)(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10);
  local_2ec = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_6a8 = (Spawn *)((int)local_18 << 0x10);
  local_300 = local_6b0 + CONCAT44(local_6a4,(int)local_20 * 0x10000);
  local_2f8 = local_6b0 +
              CONCAT44(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10,uStack_1c * 0x10000);
  local_160 = 0x3f800000;
  local_2dc = 0x3f800000;
  local_168 = 0x40000000;
  uStack_164 = 0x40400000;
  local_2e4 = 0x4040000040000000;
  local_2e8 = 0;
  local_2f0 = (int)local_6a8;
  std_vector_pushBack_0x188((void *)(local_6e8 + 0xc),local_308);
  Struct_InitDefaults(local_618);
  local_8 = CONCAT31(local_8._1_3_,5);
  local_618[0] = 0x14;
  lVar22 = ftol2();
  param_6 = local_6e8;
  local_6a4 = (Spawn *)((ulonglong)lVar22 >> 0x20);
  local_5fc = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_600 = (Spawn *)((int)local_18 << 0x10);
  lVar22 = lVar22 + CONCAT44(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10,
                             (int)local_20 * 0x10000);
  local_6a8 = (Spawn *)lVar22;
  local_60c = (uint)((ulonglong)lVar22 >> 0x20);
  local_608 = local_6b0 +
              CONCAT44(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10,uStack_1c * 0x10000);
  local_6b0._4_4_ = (Spawn *)((ulonglong)local_608 >> 0x20);
  local_13c = 0x3f800000;
  local_5ec = 0x3f800000;
  local_144 = 0x3f800000;
  uStack_140 = 0x3f800000;
  local_5f8 = 0;
  local_5f4 = 0x3f8000003f800000;
  local_610 = local_6a8;
  std_vector_pushBack_0x188((void *)(local_6e8 + 0xc),local_618);
  param_9 = local_6d0;
  iVar5 = local_6d4;
  if ((local_6cc < local_6d4) && (local_6d4 < local_6c8)) {
    if (local_6d0 != 0) {
      local_6a4 = *(Spawn **)(local_6d0 + 0x18);
      local_754 = 0;
      local_28 = 0;
      uStack_24 = 0;
      local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
      uStack_26 = 0;
      uStack_25 = 0x40;
      local_38._4_4_ = local_20;
      uStack_30._0_4_ = uStack_1c;
      uStack_30._4_4_ = local_18;
      uVar3 = map_insertVal_0x18payload();
      if (*(int *)(param_9 + 0x1c) == 0x9249248) goto LAB_005f4ae3;
      *(int *)(param_9 + 0x1c) = *(int *)(param_9 + 0x1c) + 1;
      *(uint *)(local_6a4 + 4) = uVar3;
      **(uint **)(uVar3 + 4) = uVar3;
    }
    local_770 = 0;
    local_758 = 0;
    local_756 = 0x4000;
    tilemap_writeGlyphColumn(local_6b4,local_20,uStack_1c,(int)local_18,(undefined *)&local_758,param_6);
  }
  local_8 = CONCAT31(local_8._1_3_,4);
  goto LAB_005f2494;
  while (local_6b0._0_4_ = (Spawn *)((int)(Spawn *)local_6b0 + 1), (int)(Spawn *)local_6b0 < 3) {
LAB_005f2570:
    if ((local_714 + (int)(Spawn *)local_6b0)[(int)local_6b0._4_4_ - (int)local_714] !=
        local_714[(int)(Spawn *)local_6b0]) {
      local_71c = 0x7f7f;
      local_71a = 0;
      local_6b0._0_4_ = (Spawn *)0x0;
      local_6a4 = (Spawn *)((int)&local_71c - (int)local_6b0._4_4_);
      pSVar17 = local_6b0._4_4_;
      goto LAB_005f27e0;
    }
  }
  Struct_InitDefaults(local_308);
  local_8 = 6;
  iVar5 = rand();
  local_308[0] = iVar5 % 3 + 0x20;
  lVar22 = ftol2();
  param_6 = local_6e8;
  local_6b0._0_4_ = (Spawn *)((ulonglong)lVar22 >> 0x20);
  local_6a4 = (Spawn *)(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10);
  local_2ec = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_2f0 = (int)local_18 << 0x10;
  local_300 = lVar22 + CONCAT44(local_6a4,(int)local_20 * 0x10000);
  lVar22 = lVar22 + CONCAT44(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10,
                             uStack_1c * 0x10000);
  local_6a8 = (Spawn *)lVar22;
  local_2f8._4_4_ = (undefined4)((ulonglong)lVar22 >> 0x20);
  local_2e8 = param_3;
  local_16c = 0x3f800000;
  local_2dc = 0x3f800000;
  local_174 = 0x40000000;
  uStack_170 = 0x40400000;
  local_2e4 = 0x4040000040000000;
  local_2f8._0_4_ = local_6a8;
  std_vector_pushBack_0x188((void *)(local_6e8 + 0xc),local_308);
  param_9 = local_6d0;
  iVar5 = local_6d4;
  if ((local_6cc < local_6d4) && (local_6d4 < local_6c8)) {
    if (local_6d0 != 0) {
      local_730 = 0;
      local_28 = 0;
      uStack_30._4_4_ = local_18;
      uStack_24 = 0;
      local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
      uStack_26 = 0;
      uStack_25 = 0x40;
      local_38._4_4_ = local_20;
      uStack_30._0_4_ = uStack_1c;
      list_pushBack_via451e80((void *)(local_6d0 + 0x18),(int)&local_38 + 4);
    }
    local_760 = 0;
    local_724 = 0;
    local_722 = 0x4000;
    tilemap_writeGlyphColumn(local_6b4,local_20,uStack_1c,(int)local_18,(undefined *)&local_724,param_6);
  }
  local_8 = 0xffffffff;
  uVar23 = local_38;
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
  if (local_2c0 != (_Container_base0 *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_2c0);
    std_vector_destroy_ptr_elems_stride3();
    operator_delete(local_2c0);
  }
  goto LAB_005f4a7e;
  while( true ) {
    local_6b0._0_4_ = (Spawn *)((int)(Spawn *)local_6b0 + 1);
    pSVar17 = pSVar17 + 1;
    if (2 < (int)(Spawn *)local_6b0) break;
LAB_005f27e0:
    if (*pSVar17 != ((Spawn *)((int)&local_71c - (int)local_6b0._4_4_))[(int)pSVar17]) {
      local_6c0 = (Spawn *)((int)&local_718 - (int)local_6b0._4_4_);
      local_718 = 0xffff;
      local_716 = 0;
      local_6b0._0_4_ = (Spawn *)0x0;
      pSVar17 = local_6b0._4_4_;
      goto LAB_005f2bf0;
    }
  }
  Struct_InitDefaults(local_308);
  local_8 = 7;
  local_308[0] = 0xc;
  local_6b0 = ftol2();
  local_6a4 = (Spawn *)(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10);
  local_2ec = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_6a8 = (Spawn *)((int)local_18 << 0x10);
  local_300 = local_6b0 + CONCAT44(local_6a4,(int)local_20 * 0x10000);
  local_2f8 = local_6b0 +
              CONCAT44(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10,uStack_1c * 0x10000);
  local_2f0 = (int)local_6a8;
  local_2e8 = rand();
  local_2e8 = local_2e8 & 0x80000003;
  if ((int)local_2e8 < 0) {
    local_2e8 = (local_2e8 - 1 | 0xfffffffc) + 1;
  }
  local_178 = 0x3f800000;
  local_2dc = 0x3f800000;
  local_180 = 0x40400000;
  uStack_17c = 0x40400000;
  local_2e4 = 0x4040000040400000;
  std_vector_pushBack_0x188((void *)(local_6e8 + 0xc),local_308);
  Struct_InitDefaults(local_618);
  local_8 = CONCAT31(local_8._1_3_,8);
  local_618[0] = 0x10;
  lVar22 = ftol2();
  uVar26 = (Spawn *)local_6b0;
  local_6a4 = (Spawn *)((ulonglong)lVar22 >> 0x20);
  local_5fc = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_6c0 = (Spawn *)((int)local_18 << 0x10);
  lVar22 = lVar22 + CONCAT44(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10,
                             (int)local_20 * 0x10000);
  local_6a8 = (Spawn *)lVar22;
  local_60c = (uint)((ulonglong)lVar22 >> 0x20);
  local_608 = local_6b0 +
              CONCAT44(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10,uStack_1c * 0x10000);
  local_610 = local_6a8;
  local_600 = local_6c0;
  local_5f8 = rand();
  param_6 = local_6e8;
  local_5f8 = local_5f8 & 0x80000003;
  if ((int)local_5f8 < 0) {
    local_5f8 = (local_5f8 - 1 | 0xfffffffc) + 1;
  }
  local_148 = 0x3f000000;
  local_5ec = 0x3f000000;
  local_150 = 0x3f800000;
  uStack_14c = 0x3f800000;
  local_5f4 = 0x3f8000003f800000;
  std_vector_pushBack_0x188((void *)(local_6e8 + 0xc),local_618);
  uVar23 = ftol2();
  local_88._4_4_ = local_6b0._4_4_;
  local_38._4_4_ = (Spawn *)(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10);
  local_38._0_4_ = (int)local_20 << 0x10;
  uStack_30._4_4_ = (Spawn *)(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10);
  uStack_30._0_4_ = uStack_1c << 0x10;
  uStack_24 = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_28 = 0;
  uStack_26 = SUB41(local_18,0);
  uStack_25 = (undefined1)((uint)local_18 >> 8);
  local_88._0_4_ = uVar26;
  local_80 = 0;
  local_90 = uVar23;
  puVar11 = vec3i64_copyAdd(&local_38,local_c0,(uint *)&local_90);
  local_610 = (Spawn *)*puVar11;
  local_60c = puVar11[1];
  local_608._0_4_ = puVar11[2];
  local_608._4_4_ = puVar11[3];
  local_600 = (Spawn *)puVar11[4];
  local_5fc = puVar11[5];
  std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_618);
  local_5f8 = rand();
  param_9 = local_6d0;
  iVar5 = local_6d4;
  local_5f8 = local_5f8 & 0x80000003;
  if ((int)local_5f8 < 0) {
    local_5f8 = (local_5f8 - 1 | 0xfffffffc) + 1;
  }
  if ((local_6cc < local_6d4) && (local_6d4 < local_6c8)) {
    if (local_6d0 != 0) {
      local_738 = 0;
      local_28 = 0;
      uStack_30._4_4_ = local_18;
      uStack_24 = 0;
      local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
      uStack_26 = 0;
      uStack_25 = 0x40;
      local_38._4_4_ = local_20;
      uStack_30._0_4_ = uStack_1c;
      list_pushBack_via451e80((void *)(local_6d0 + 0x18),(int)&local_38 + 4);
    }
    local_780 = 0;
    local_72c = 0;
    local_72a = 0x4000;
    tilemap_writeGlyphColumn(local_6b4,local_20,uStack_1c,(int)local_18,(undefined *)&local_72c,param_6);
  }
  local_8 = CONCAT31(local_8._1_3_,7);
LAB_005f2494:
  if (local_5d0[0] != (void *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)local_5d0);
    std_vector_destroy_ptr_elems_stride3();
    operator_delete(local_5d0[0]);
  }
  local_8 = 0xffffffff;
  uVar23 = local_38;
  if (local_2c0 != (_Container_base0 *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_2c0);
    std_vector_destroy_ptr_elems_stride3();
    operator_delete(local_2c0);
  }
  goto LAB_005f4a7e;
  while( true ) {
    local_6b0._0_4_ = (Spawn *)local_6b0 + 1;
    pSVar17 = pSVar17 + 1;
    if (2 < (int)(Spawn *)local_6b0) break;
LAB_005f2bf0:
    iVar5 = iVar16;
    if (*pSVar17 != local_6c0[(int)pSVar17]) {
      local_710 = 0x3f;
      local_70e = 0;
      local_6b0._0_4_ = (Spawn *)0x0;
      local_6c0 = local_6b0._4_4_ + -(int)&local_710;
      goto LAB_005f2df0;
    }
  }
  local_4c = 0x3f800000;
  uStack_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_78[0] = 0xd;
  uVar23 = ftol2();
  local_38._4_4_ = (Spawn *)(((int)local_20 >> 0x1f) << 0x10 | (uint)local_20 >> 0x10);
  local_38._0_4_ = (int)local_20 << 0x10;
  uStack_30._4_4_ = (Spawn *)(((int)uStack_1c >> 0x1f) << 0x10 | uStack_1c >> 0x10);
  uStack_30._0_4_ = uStack_1c << 0x10;
  uStack_24 = ((int)local_18 >> 0x1f) << 0x10 | (uint)local_18 >> 0x10;
  local_28 = 0;
  uStack_26 = SUB41(local_18,0);
  uStack_25 = (undefined1)((uint)local_18 >> 8);
  local_80 = 0;
  local_90 = uVar23;
  local_88 = uVar23;
  puVar11 = vec3i64_copyAdd(&local_38,local_c0,(uint *)&local_90);
  local_154 = 0x3ecccccd;
  local_70 = *(longlong *)puVar11;
  local_68 = *(longlong *)(puVar11 + 2);
  local_60 = *(longlong *)(puVar11 + 4);
  local_44 = 0x3ecccccd;
  local_15c = 0x3f19999a;
  uStack_158 = 0x3f000000;
  local_58 = 0x3dcccccd;
  local_54 = 0.0;
  local_40 = 1;
  local_4c = 0x3f19999a;
  uStack_48 = 0x3f000000;
  list_pushBack_via5c03f0((void *)(param_6 + 4),local_78);
  uVar23 = CONCAT44(local_38._4_4_,(uint)local_38);
  uStack_30 = CONCAT44(uStack_30._4_4_,(uint)uStack_30);
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
  if ((iVar16 <= local_6cc) ||
     (uVar23 = CONCAT44(local_38._4_4_,(uint)local_38),
     uStack_30 = CONCAT44(uStack_30._4_4_,(uint)uStack_30),
     local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0), local_6c8 <= iVar16))
  goto LAB_005f4a7e;
  if (param_9 != 0) {
    local_768 = 0;
    local_28 = 0;
    uStack_30._4_4_ = local_18;
    uStack_24 = 0;
    local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
    uStack_26 = 0;
    uStack_25 = 0x40;
    local_38._4_4_ = local_20;
    uStack_30._0_4_ = uStack_1c;
    list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
  }
  local_778 = 0;
  ppuVar15 = &local_6f0;
  local_6f0 = (uint *)0x40000000;
  pSVar9 = local_20;
  uVar3 = uStack_1c;
  pSVar17 = local_18;
  goto LAB_005f4a73;
  while (local_6b0._0_4_ = (Spawn *)local_6b0 + 1, (int)(Spawn *)local_6b0 < 3) {
LAB_005f2df0:
    if (((Spawn *)((int)&local_710 + (int)(Spawn *)local_6b0))
        [(int)(local_6b0._4_4_ + -(int)&local_710)] !=
        *(Spawn *)((int)&local_710 + (int)(Spawn *)local_6b0)) {
      local_700 = 0;
      local_6fe = 0xff;
      local_6b0._0_4_ = (Spawn *)0x0;
      goto LAB_005f2f80;
    }
  }
  local_4c = 0x3f800000;
  uStack_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_78[0] = 0x30;
  uVar23 = ftol2();
  uStack_24 = (uint)((ulonglong)uVar23 >> 0x20);
  local_28 = (undefined2)uVar23;
  uStack_26 = (undefined1)((ulonglong)uVar23 >> 0x10);
  uStack_25 = (undefined1)((ulonglong)uVar23 >> 0x18);
  puVar11 = (uint *)&local_38;
  puVar12 = local_c0;
  local_38 = uVar23;
  uStack_30 = uVar23;
  pvVar7 = vec3ToFixed64(&local_90,(uint *)&local_20);
  puVar11 = vec3i64_copyAdd(pvVar7,puVar12,puVar11);
  local_70 = *(longlong *)puVar11;
  local_68 = *(longlong *)(puVar11 + 2);
  local_60 = *(longlong *)(puVar11 + 4);
  local_54 = (float)(int)(param_3 * -0x5a);
  local_58 = 0x3d851eb8;
  local_40 = 0;
  list_pushBack_via5c03f0((void *)(param_6 + 4),local_78);
  uVar23 = local_38;
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
  if ((iVar16 <= local_6cc) ||
     (local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0), local_6c8 <= iVar16))
  goto LAB_005f4a7e;
  if (param_9 != 0) {
    local_734 = 0;
    local_28 = 0;
    uStack_30._4_4_ = local_18;
    uStack_24 = 0;
    local_6a0 = (Spawn *)CONCAT13(0x40,(undefined3)local_6a0);
    uStack_26 = 0;
    uStack_25 = 0x40;
    local_38._4_4_ = local_20;
    uStack_30._0_4_ = uStack_1c;
    list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
  }
  local_73c = 0;
  ppuVar15 = &local_6f8;
  local_6f8 = (uint *)0x40000000;
  pSVar9 = local_20;
  uVar3 = uStack_1c;
  pSVar17 = local_18;
  goto LAB_005f4a73;
  while (local_6b0._0_4_ = (Spawn *)local_6b0 + 1, (int)(Spawn *)local_6b0 < 3) {
LAB_005f2f80:
    if (((Spawn *)((int)&local_700 + (int)(Spawn *)local_6b0))
        [(int)local_6b0._4_4_ - (int)&local_700] !=
        *(Spawn *)((int)&local_700 + (int)(Spawn *)local_6b0)) {
      pvVar7 = setColor3b(local_79c,0xff,0,0xff);
      cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
      iVar19 = param_6;
      if (cVar1 == '\0') {
        pvVar7 = setColor3b(local_800,0,0xff,0xff);
        uVar26 = 0x5f33ea;
        cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
        if (cVar1 == '\0') {
          pvVar7 = setColor3b(local_804,0,0,0x7f);
          uVar26 = 0x5f39f7;
          cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
          if (cVar1 != '\0') {
            uVar23 = local_38;
            local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
            if (zone == 0xd) {
              uVar27 = 0x5f3a14;
              Struct_InitDefaults(local_308);
              local_8 = 0xd;
              local_308[0] = 0x4d;
              uVar29 = 0;
              uVar28 = 0x5f3a31;
              int_toFixed16(&stack0xfffff768,0);
              uVar23 = 0x3fe0000000000000;
              Store_ftol64_result(&stack0xfffff760);
              Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
              puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,
                                     uVar29,uVar26,uVar27);
              puVar11 = (uint *)&local_90;
              pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
              puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
              vec6_copy(&local_300,puVar11);
              local_2e8 = -param_3;
              puVar8 = setVec3(local_63c,0x3fe66666,0x3fe66666,0x3f99999a);
              vec3_copy(&local_2e4,puVar8);
              std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
              if (param_9 != 0) {
                clearTwoFields((void *)((int)&local_38 + 4));
                uVar25 = 0x40;
                puVar18 = setColor3b(local_7b4,0,0,0);
                puVar18 = setColor4b(local_824,puVar18,uVar25);
                color_copy4(&local_28,puVar18);
                vec3_copy((void *)((int)&local_38 + 4),&local_20);
                list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
              }
              uVar25 = 0x40;
              puVar14 = setColor3b(local_7e4,0,0,0);
              puVar18 = local_854;
              goto LAB_005f3377;
            }
            goto LAB_005f4a7e;
          }
          pvVar7 = setColor3b(local_7bc,0,0xff,0x7f);
          uVar26 = 0x5f3b6d;
          cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
          if (cVar1 == '\0') {
            pvVar7 = setColor3b(local_798,0,0x7f,0);
            uVar26 = 0x5f3fc4;
            cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
            if (cVar1 == '\0') {
              pvVar7 = setColor3b(local_7b0,0x7f,0,0x7f);
              cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
              iVar19 = param_9;
              if (cVar1 == '\0') goto LAB_005f493b;
              pSVar17 = operator_new(0x10f0);
              if (pSVar17 == (Spawn *)0x0) {
                pSVar17 = (Spawn *)0x0;
              }
              else {
                pSVar17 = cube::Spawn::ctor_0(pSVar17);
              }
              *(uint *)(pSVar17 + 0x28) = 3;
              local_6a0 = pSVar17;
              uVar3 = rand();
              uVar3 = uVar3 & 0x80000003;
              if ((int)uVar3 < 0) {
                uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
              }
              *(uint *)(pSVar17 + 0x2c) = uVar3;
              *(float *)(pSVar17 + 0x54) = (float)(int)((2 - param_3) * 0x5a);
              setVec3(local_66c,0x3f000000,0x3f000000,0x3f000000);
              vec3i64_setFromGen(&local_90);
              puVar11 = (uint *)&local_90;
              puVar12 = local_c0;
              pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
              puVar11 = vec3i64_copyAdd(pvVar7,puVar12,puVar11);
              vec6_copy(pSVar17 + 0x10,puVar11);
              *(undefined2 *)(pSVar17 + 0x350) = 4;
              pSVar17[0x35d] = (Spawn)0x6;
              uVar23 = arrayElem_stride4(&local_20,1);
              local_6a8 = (Spawn *)uVar23;
              uVar28 = 0;
              uVar26 = 0x5f426b;
              uVar23 = arrayElem_stride4(&local_20,0);
              local_6a4 = (Spawn *)uVar23;
              uVar3 = *(uint *)local_6a8;
              uVar4 = 0x5f4283;
              int_toFixed16(&stack0xfffff768,uVar3);
              int_toFixed16(&stack0xfffff760,*(uint *)local_6a4);
              uVar3 = Terrain_blockTypeAtTime(local_6b4,uVar4,uVar3,CONCAT44(uVar28,uVar26));
              *(uint *)(pSVar17 + 0x34) = uVar3;
              switch(zone) {
              case 6:
                pSVar17[0x30] = (Spawn)0x83;
                break;
              case 7:
                *(uint *)(pSVar17 + 0x34) = 0x14;
                uVar3 = rand();
                uVar3 = uVar3 & 0x80000001;
                if ((int)uVar3 < 0) {
                  uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
                }
                *(uint *)(pSVar17 + 0x2c) = uVar3 + 2;
                pSVar17[0x30] = (Spawn)0x89;
                break;
              case 9:
                *(undefined2 *)(pSVar17 + 0x7a) = 0x40;
                *(uint *)(pSVar17 + 0x34) = 0x14;
                *(uint *)(pSVar17 + 0x2c) = 2;
                pSVar17[0x30] = (Spawn)0x1;
                pSVar17[0x8c8] = (Spawn)0x3;
                iVar5 = rand();
                pSVar17[0x8c9] = (Spawn)((char)(iVar5 % 3) + '\x0f');
                iVar5 = rand();
                pSVar17[0x8d4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x8d8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x8d5] = (Spawn)0x1;
                pSVar17[0x698] = (Spawn)0x7;
                iVar5 = rand();
                pSVar17[0x6a4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x6a8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x6a5] = (Spawn)0x1;
                pSVar17[0x350] = (Spawn)0x4;
                iVar5 = rand();
                pSVar17[0x35c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x360) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x35d] = (Spawn)0x1;
                pSVar17[0x468] = (Spawn)0x6;
                iVar5 = rand();
                pSVar17[0x474] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x478) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x475] = (Spawn)0x1;
                pSVar17[0x580] = (Spawn)0x5;
                iVar5 = rand();
                pSVar17[0x58c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x590) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x58d] = (Spawn)0x1;
                break;
              case 10:
                *(undefined2 *)(pSVar17 + 0x7a) = 0x40;
                *(uint *)(pSVar17 + 0x34) = 0x14;
                *(uint *)(pSVar17 + 0x2c) = 2;
                pSVar17[0x30] = (Spawn)0x2;
                pSVar17[0x8c8] = (Spawn)0x3;
                uVar3 = rand();
                uVar3 = uVar3 & 0x80000001;
                if ((int)uVar3 < 0) {
                  uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
                }
                pSVar17[0x8c9] = (Spawn)((char)uVar3 + '\x06');
                iVar5 = rand();
                pSVar17[0x8d4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x8d8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x8d5] = (Spawn)0x2;
                pSVar17[0x698] = (Spawn)0x7;
                iVar5 = rand();
                pSVar17[0x6a4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x6a8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x6a5] = (Spawn)0x1a;
                pSVar17[0x350] = (Spawn)0x4;
                iVar5 = rand();
                pSVar17[0x35c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x360) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x35d] = (Spawn)0x1a;
                pSVar17[0x468] = (Spawn)0x6;
                iVar5 = rand();
                pSVar17[0x474] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x478) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x475] = (Spawn)0x1a;
                pSVar17[0x580] = (Spawn)0x5;
                iVar5 = rand();
                pSVar17[0x58c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x590) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x58d] = (Spawn)0x1a;
                break;
              case 0xb:
                *(undefined2 *)(pSVar17 + 0x7a) = 0x40;
                *(uint *)(pSVar17 + 0x34) = 0x14;
                *(uint *)(pSVar17 + 0x2c) = 2;
                pSVar17[0x30] = (Spawn)0x4;
                *(undefined2 *)(pSVar17 + 0x8c8) = 0x503;
                iVar5 = rand();
                pSVar17[0x8d4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x8d8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x8d5] = (Spawn)0x1;
                pSVar17[0x698] = (Spawn)0x7;
                iVar5 = rand();
                pSVar17[0x6a4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x6a8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x6a5] = (Spawn)0x1b;
                pSVar17[0x350] = (Spawn)0x4;
                iVar5 = rand();
                pSVar17[0x35c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x360) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x35d] = (Spawn)0x1b;
                pSVar17[0x468] = (Spawn)0x6;
                iVar5 = rand();
                pSVar17[0x474] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x478) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x475] = (Spawn)0x1b;
                pSVar17[0x580] = (Spawn)0x5;
                iVar5 = rand();
                pSVar17[0x58c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x590) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x58d] = (Spawn)0x1b;
                break;
              case 0xc:
                *(undefined2 *)(pSVar17 + 0x7a) = 0x40;
                *(uint *)(pSVar17 + 0x34) = 0x14;
                *(uint *)(pSVar17 + 0x2c) = 2;
                pSVar17[0x30] = (Spawn)0x3;
                *(undefined2 *)(pSVar17 + 0x8c8) = 0xa03;
                iVar5 = rand();
                pSVar17[0x8d4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x8d8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x8d5] = (Spawn)0x2;
                pSVar17[0x698] = (Spawn)0x7;
                iVar5 = rand();
                pSVar17[0x6a4] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x6a8) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x6a5] = (Spawn)0x19;
                pSVar17[0x350] = (Spawn)0x4;
                iVar5 = rand();
                pSVar17[0x35c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x360) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x35d] = (Spawn)0x19;
                pSVar17[0x468] = (Spawn)0x6;
                iVar5 = rand();
                pSVar17[0x474] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x478) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x475] = (Spawn)0x19;
                pSVar17[0x580] = (Spawn)0x5;
                iVar5 = rand();
                pSVar17[0x58c] = SUB41(iVar5 % 5,0);
                *(undefined2 *)(pSVar17 + 0x590) = *(undefined2 *)(pSVar17 + 0x34);
                pSVar17[0x58d] = (Spawn)0x19;
                break;
              case 0xd:
                pSVar17[0x30] = (Spawn)0x85;
                break;
              case 0xe:
                pSVar17[0x30] = (Spawn)0x86;
                break;
              case 0xf:
                pSVar17[0x30] = (Spawn)0x87;
              }
              local_6c0 = operator_new(0xc);
              local_8 = 0x12;
              if (local_6c0 == (Spawn *)0x0) {
                local_6b0._4_4_ = (Spawn *)0x0;
              }
              else {
                local_6b0._4_4_ =
                     (Spawn *)cube::SequentialBehavior::ctor_1((SequentialBehavior *)local_6c0);
              }
              local_8 = 0xffffffff;
              local_6c0 = operator_new(0x14);
              local_8 = 0x13;
              if (local_6c0 == (Spawn *)0x0) {
                local_6c0 = (Spawn *)0x0;
              }
              else {
                local_6c0 = (Spawn *)cube::CombatBehavior::ctor_0
                                               ((CombatBehavior *)local_6c0,0x41a00000);
              }
              local_8 = 0xffffffff;
              list_pushBack_via583cb0(local_6b0._4_4_ + 4,&local_6c0);
              local_6c0 = operator_new(4);
              local_8 = 0x14;
              if (local_6c0 == (Spawn *)0x0) {
                local_6c0 = (Spawn *)0x0;
              }
              else {
                local_6c0 = (Spawn *)cube::LookAtPlayerBehavior::ctor_0
                                               ((LookAtPlayerBehavior *)local_6c0);
              }
              local_8 = 0xffffffff;
              list_pushBack_via583cb0(local_6b0._4_4_ + 4,&local_6c0);
              local_6c0 = operator_new(0x1c);
              local_8 = 0x15;
              if (local_6c0 == (Spawn *)0x0) {
                local_6b0._0_4_ = (Spawn *)0x0;
              }
              else {
                local_6b0._0_4_ =
                     (Spawn *)cube::WalkPathBehavior::ctor_1
                                        ((WalkPathBehavior *)local_6c0,0x40000000);
              }
              local_8 = 0xffffffff;
              std_vector_push_back_5bf4f0((Spawn *)local_6b0 + 4,(undefined4 *)(pSVar17 + 0x10));
              local_6c0 = (Spawn *)local_6b0;
              list_pushBack_via583cb0(local_6b0._4_4_ + 4,&local_6c0);
              *(Spawn **)(pSVar17 + 0x109c) = local_6b0._4_4_;
              std_vector_push_back_4byte((void *)(param_6 + 0x18),&local_6a0);
              iVar16 = local_6d4;
              iVar5 = local_6d4;
              uVar23 = local_38;
              local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
              if ((local_6d4 <= local_6cc) ||
                 (local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0), local_6c8 <= local_6d4))
              goto LAB_005f4a7e;
              if (param_9 != 0) {
                clearTwoFields((void *)((int)&local_38 + 4));
                uVar25 = 0x40;
                puVar18 = setColor3b(local_7b8,0,0,0);
                puVar18 = setColor4b(local_84c,puVar18,uVar25);
                color_copy4(&local_28,puVar18);
                vec3_copy((void *)((int)&local_38 + 4),&local_20);
                list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
              }
              uVar25 = 0x40;
              puVar18 = setColor3b(local_7c0,0,0,0);
              ppuVar15 = setColor4b(local_818,puVar18,uVar25);
              uVar23 = arrayElem_stride4(&local_20,2);
              pSVar17 = (Spawn *)*(undefined4 *)uVar23;
              uVar3 = *(uint *)local_6a8;
              pSVar9 = *(Spawn **)local_6a4;
              goto LAB_005f4a73;
            }
            Struct_InitDefaults(local_308);
            local_8 = 0x11;
            uVar27 = 0x5f3fe4;
            iVar13 = rand();
            local_308[0] = iVar13 % 9 + 0x38;
            uVar29 = 0;
            uVar28 = 0x5f4001;
            int_toFixed16(&stack0xfffff768,0);
            uVar23 = 0x3fe0000000000000;
            Store_ftol64_result(&stack0xfffff760);
            Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
            puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,
                                   uVar29,uVar26,uVar27);
            puVar11 = (uint *)&local_90;
            pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
            puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
            vec6_copy(&local_300,puVar11);
            local_2e8 = rand();
            local_2e8 = local_2e8 & 0x80000003;
            if ((int)local_2e8 < 0) {
              local_2e8 = (local_2e8 - 1 | 0xfffffffc) + 1;
            }
            if (local_308[0] < 0x3c) {
              uVar29 = 0x3f000000;
              uVar28 = 0x3f000000;
              uVar26 = 0x3f000000;
              puVar18 = local_69c;
            }
            else {
              uVar29 = 0x3f800000;
              uVar28 = 0x3f800000;
              uVar26 = 0x3f800000;
              puVar18 = local_678;
            }
            puVar8 = setVec3(puVar18,uVar26,uVar28,uVar29);
            vec3_copy(&local_2e4,puVar8);
            std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
            if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
              if (param_9 != 0) {
                clearTwoFields((void *)((int)&local_38 + 4));
                uVar25 = 0x40;
                puVar18 = setColor3b(local_7a0,0,0,0);
                puVar18 = setColor4b(local_844,puVar18,uVar25);
                color_copy4(&local_28,puVar18);
                vec3_copy((void *)((int)&local_38 + 4),&local_20);
                list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
              }
              uVar25 = 0x40;
              puVar14 = setColor3b(local_7a8,0,0,0);
              puVar18 = local_864;
              goto LAB_005f3377;
            }
          }
          else if (zone == 0xd) {
            uVar27 = 0x5f3b8c;
            Struct_InitDefaults(local_308);
            local_8 = 0xe;
            local_308[0] = 0x48;
            uVar29 = 0;
            uVar28 = 0x5f3ba9;
            int_toFixed16(&stack0xfffff768,0);
            uVar23 = 0x3fe0000000000000;
            Store_ftol64_result(&stack0xfffff760);
            Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
            puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,
                                   uVar29,uVar26,uVar27);
            puVar11 = (uint *)&local_90;
            pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
            puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
            vec6_copy(&local_300,puVar11);
            local_2e8 = -param_3;
            puVar8 = setVec3(local_648,0x3f800000,0x3f800000,0x3f800000);
            vec3_copy(&local_2e4,puVar8);
            std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
            if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
              if (param_9 != 0) {
                clearTwoFields((void *)((int)&local_38 + 4));
                uVar25 = 0x40;
                puVar18 = setColor3b(local_7fc,0,0,0);
                puVar18 = setColor4b(local_82c,puVar18,uVar25);
                color_copy4(&local_28,puVar18);
                vec3_copy((void *)((int)&local_38 + 4),&local_20);
                list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
              }
              uVar25 = 0x40;
              puVar14 = setColor3b(local_7c4,0,0,0);
              puVar18 = local_86c;
              goto LAB_005f3377;
            }
          }
          else if (zone == 0xe) {
            uVar27 = 0x5f3cf1;
            Struct_InitDefaults(local_308);
            local_8 = 0xf;
            local_308[0] = 0x4c;
            uVar29 = 0;
            uVar28 = 0x5f3d0e;
            int_toFixed16(&stack0xfffff768,0);
            uVar23 = 0x3fe0000000000000;
            Store_ftol64_result(&stack0xfffff760);
            Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
            puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,
                                   uVar29,uVar26,uVar27);
            puVar11 = (uint *)&local_90;
            pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
            puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
            vec6_copy(&local_300,puVar11);
            local_2e8 = -param_3;
            puVar8 = setVec3(local_660,0x3fe66666,0x3fe66666,0x3f99999a);
            vec3_copy(&local_2e4,puVar8);
            std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
            if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
              if (param_9 != 0) {
                clearTwoFields((void *)((int)&local_38 + 4));
                uVar25 = 0x40;
                puVar18 = setColor3b(local_7ec,0,0,0);
                puVar18 = setColor4b(local_834,puVar18,uVar25);
                color_copy4(&local_28,puVar18);
                vec3_copy((void *)((int)&local_38 + 4),&local_20);
                list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
              }
              uVar25 = 0x40;
              puVar14 = setColor3b(local_7cc,0,0,0);
              puVar18 = local_85c;
              goto LAB_005f3377;
            }
          }
          else {
            uVar23 = local_38;
            local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
            if (zone != 0xf) goto LAB_005f4a7e;
            uVar27 = 0x5f3e56;
            Struct_InitDefaults(local_308);
            local_8 = 0x10;
            local_308[0] = 0x4a;
            uVar29 = 0;
            uVar28 = 0x5f3e73;
            int_toFixed16(&stack0xfffff768,0);
            uVar23 = 0x3fe0000000000000;
            Store_ftol64_result(&stack0xfffff760);
            Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
            puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,
                                   uVar29,uVar26,uVar27);
            puVar11 = (uint *)&local_90;
            pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
            puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
            vec6_copy(&local_300,puVar11);
            local_2e8 = -param_3;
            puVar8 = setVec3(local_684,0x3fc00000,0x3fc00000,0x40400000);
            vec3_copy(&local_2e4,puVar8);
            std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
            if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
              if (param_9 != 0) {
                clearTwoFields((void *)((int)&local_38 + 4));
                uVar25 = 0x40;
                puVar18 = setColor3b(local_80c,0,0,0);
                puVar18 = setColor4b(local_83c,puVar18,uVar25);
                color_copy4(&local_28,puVar18);
                vec3_copy((void *)((int)&local_38 + 4),&local_20);
                list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
              }
              uVar25 = 0x40;
              puVar14 = setColor3b(local_794,0,0,0);
              puVar18 = local_814;
              goto LAB_005f3377;
            }
          }
        }
        else if (zone == 0xd) {
          uVar27 = 0x5f3409;
          Struct_InitDefaults(local_308);
          local_8 = 10;
          local_308[0] = 0x47;
          uVar29 = 0;
          uVar28 = 0x5f3426;
          int_toFixed16(&stack0xfffff768,0);
          uVar23 = 0x3fe0000000000000;
          Store_ftol64_result(&stack0xfffff760);
          Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
          puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,uVar29
                                 ,uVar26,uVar27);
          puVar11 = (uint *)&local_90;
          pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
          puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
          vec6_copy(&local_300,puVar11);
          local_2e8 = -param_3;
          puVar8 = setVec3(local_654,0x40400000,0x40400000,0x40c00000);
          vec3_copy(&local_2e4,puVar8);
          std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
          if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
            if (param_9 != 0) {
              clearTwoFields((void *)((int)&local_38 + 4));
              uVar25 = 0x40;
              puVar18 = setColor3b(local_808,0,0,0);
              puVar18 = setColor4b(local_858,puVar18,uVar25);
              color_copy4(&local_28,puVar18);
              vec3_copy((void *)((int)&local_38 + 4),&local_20);
              list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
            }
            uVar25 = 0x40;
            puVar14 = setColor3b(local_810,0,0,0);
            puVar18 = local_860;
            goto LAB_005f3377;
          }
        }
        else if (zone == 0xe) {
          uVar27 = 0x5f356e;
          Struct_InitDefaults(local_308);
          local_8 = 0xb;
          local_308[0] = 0x4b;
          uVar29 = 0;
          uVar28 = 0x5f358b;
          int_toFixed16(&stack0xfffff768,0);
          uVar23 = 0x3fe0000000000000;
          Store_ftol64_result(&stack0xfffff760);
          Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
          puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,uVar29
                                 ,uVar26,uVar27);
          puVar11 = (uint *)&local_90;
          pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
          puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
          vec6_copy(&local_300,puVar11);
          local_2e8 = -param_3;
          puVar8 = setVec3(local_690,0x3fc00000,0x3fc00000,0x3f800000);
          vec3_copy(&local_2e4,puVar8);
          std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
          if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
            if (param_9 != 0) {
              clearTwoFields((void *)((int)&local_38 + 4));
              uVar25 = 0x40;
              puVar18 = setColor3b(local_7d4,0,0,0);
              puVar18 = setColor4b(local_868,puVar18,uVar25);
              color_copy4(&local_28,puVar18);
              vec3_copy((void *)((int)&local_38 + 4),&local_20);
              list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
            }
            uVar25 = 0x40;
            puVar14 = setColor3b(local_790,0,0,0);
            puVar18 = local_870;
            goto LAB_005f3377;
          }
        }
        else {
          if (zone != 0xf) {
            pSVar17 = operator_new(0x10f0);
            if (pSVar17 == (Spawn *)0x0) {
              local_6a8 = (Spawn *)0x0;
            }
            else {
              local_6a8 = cube::Spawn::ctor_0(pSVar17);
            }
            *(uint *)(local_6a8 + 0x28) = 6;
            *(uint *)(local_6a8 + 0x2c) = (zone != 10) + 0x8d;
            *(float *)(local_6a8 + 0x54) = (float)(int)((2 - param_3) * 0x5a);
            local_6c0 = local_6a8;
            setVec3(local_630,0x3f000000,0x3f000000,0x3f000000);
            vec3i64_setFromGen(&local_90);
            puVar11 = (uint *)&local_90;
            puVar12 = local_c0;
            pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
            puVar11 = vec3i64_copyAdd(pvVar7,puVar12,puVar11);
            vec6_copy(local_6a8 + 0x10,puVar11);
            uVar23 = arrayElem_stride4(&local_20,1);
            local_6b0._0_4_ = (Spawn *)uVar23;
            uVar28 = 0;
            uVar26 = 0x5f38fe;
            uVar23 = arrayElem_stride4(&local_20,0);
            local_6b0._4_4_ = (Spawn *)uVar23;
            uVar3 = *(uint *)(Spawn *)local_6b0;
            uVar4 = 0x5f3916;
            int_toFixed16(&stack0xfffff768,uVar3);
            int_toFixed16(&stack0xfffff760,*(uint *)local_6b0._4_4_);
            uVar3 = Terrain_blockTypeAtTime(local_6b4,uVar4,uVar3,CONCAT44(uVar28,uVar26));
            *(uint *)(local_6a8 + 0x34) = uVar3;
            std_vector_push_back_4byte((void *)(param_6 + 0x18),&local_6c0);
            if (param_9 != 0) {
              clearTwoFields((void *)((int)&local_38 + 4));
              uVar25 = 0x40;
              puVar18 = setColor3b(local_7dc,0,0,0);
              puVar18 = setColor4b(local_81c,puVar18,uVar25);
              color_copy4(&local_28,puVar18);
              vec3_copy((void *)((int)&local_38 + 4),&local_20);
              list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
            }
            uVar25 = 0x40;
            puVar18 = setColor3b(local_7ac,0,0,0);
            ppuVar15 = setColor4b(local_874,puVar18,uVar25);
            uVar23 = arrayElem_stride4(&local_20,2);
            pSVar17 = (Spawn *)*(undefined4 *)uVar23;
            uVar3 = *(uint *)(Spawn *)local_6b0;
            pSVar9 = *(Spawn **)local_6b0._4_4_;
            goto LAB_005f4a73;
          }
          uVar27 = 0x5f36d3;
          Struct_InitDefaults(local_308);
          local_8 = 0xc;
          local_308[0] = 0x49;
          uVar29 = 0;
          uVar28 = 0x5f36f0;
          int_toFixed16(&stack0xfffff768,0);
          uVar23 = 0x3fe0000000000000;
          Store_ftol64_result(&stack0xfffff760);
          Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
          puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar28,uVar29
                                 ,uVar26,uVar27);
          puVar11 = (uint *)&local_90;
          pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
          puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
          vec6_copy(&local_300,puVar11);
          local_2e8 = -param_3;
          puVar8 = setVec3(local_624,0x3fc00000,0x3fc00000,0x3f800000);
          vec3_copy(&local_2e4,puVar8);
          std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
          if ((local_6cc < iVar16) && (iVar16 < local_6c8)) {
            if (param_9 != 0) {
              clearTwoFields((void *)((int)&local_38 + 4));
              uVar25 = 0x40;
              puVar18 = setColor3b(local_7f4,0,0,0);
              puVar18 = setColor4b(local_878,puVar18,uVar25);
              color_copy4(&local_28,puVar18);
              vec3_copy((void *)((int)&local_38 + 4),&local_20);
              list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
            }
            uVar25 = 0x40;
            puVar14 = setColor3b(local_7a4,0,0,0);
            puVar18 = local_880;
            goto LAB_005f3377;
          }
        }
      }
      else {
        uVar23 = local_38;
        local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
        if ((float)local_6e4 <= 0.5) goto LAB_005f4a7e;
        Struct_InitDefaults(local_308);
        local_8 = 9;
        cVar1 = World_computeStructurePlacement();
        if (cVar1 != '\0') {
          iVar13 = rand();
          local_308[0] = iVar13 % 3 + 0x2f;
          std_vector_pushBack_0x188((void *)(param_6 + 0xc),local_308);
        }
        if ((iVar16 <= local_6cc) || (local_6c8 <= iVar16)) goto LAB_005f33b0;
        if (param_9 != 0) {
          clearTwoFields((void *)((int)&local_38 + 4));
          uVar25 = 0x40;
          puVar18 = setColor3b(local_7e8,0,0,0);
          puVar18 = setColor4b(local_848,puVar18,uVar25);
          color_copy4(&local_28,puVar18);
          vec3_copy((void *)((int)&local_38 + 4),&local_20);
          list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
        }
        uVar25 = 0x40;
        puVar14 = setColor3b(local_7f0,0,0,0);
        puVar18 = local_850;
LAB_005f3377:
        puVar10 = setColor4b(puVar18,puVar14,uVar25);
        uVar23 = arrayElem_stride4(&local_20,2);
        iVar16 = *(int *)uVar23;
        uVar23 = arrayElem_stride4(&local_20,1);
        uVar26 = *(undefined4 *)uVar23;
        uVar23 = arrayElem_stride4(&local_20,0);
        tilemap_writeGlyphColumn(local_6b4,*(undefined4 *)uVar23,uVar26,iVar16,puVar10,iVar19);
      }
LAB_005f33b0:
      local_8 = 0xffffffff;
      Member_Destroy(local_308);
      uVar23 = local_38;
      local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
      goto LAB_005f4a7e;
    }
  }
  if (zone == 2) {
    local_4c = 0x3f800000;
    uStack_48 = 0x3f800000;
    local_44 = 0x3f800000;
    local_40 = zone;
    local_78[0] = 0x21;
    uVar28 = 0x5f2fe0;
    uVar23 = ftol2();
    uVar24 = 0x3fe0000000000000;
    Store_ftol64_result(&stack0xfffff760);
    Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
    puVar12 = vec6_set(local_c0,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar26,uVar28,
                           (int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
    puVar11 = (uint *)&local_90;
    pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
    puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
    vec6_copy(&local_70,puVar11);
    local_54 = (float)(int)((-1 - param_3) * 0x5a);
    local_58 = 0x3dcccccd;
    local_40 = 0;
    list_pushBack_via5c03f0((void *)(param_6 + 4),local_78);
    iVar16 = local_6d4;
  }
  else {
    if (zone == 6) {
      uVar26 = 0x5f308f;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x25;
    }
    else if (zone == 3) {
      uVar26 = 0x5f30a8;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x22;
    }
    else if (zone == 5) {
      uVar26 = 0x5f30be;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x24;
    }
    else if (zone == 4) {
      uVar26 = 0x5f30d4;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x23;
    }
    else if (zone == 0xd) {
      uVar26 = 0x5f30ea;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x26;
    }
    else if (zone == 0xe) {
      uVar26 = 0x5f3100;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x27;
    }
    else {
      if (zone != 0xf) goto LAB_005f31cd;
      uVar26 = 0x5f311a;
      Struct_InitScaleDefaults(local_78);
      local_78[0] = 0x28;
    }
    uVar24 = 0xbfe0000000000000;
    Store_ftol64_result(&stack0xfffff768);
    uVar23 = 0x3fe0000000000000;
    Store_ftol64_result(&stack0xfffff760);
    Store_ftol64_result(&stack0xfffff758,0x3fe0000000000000);
    puVar12 = vec6_set(local_c0,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                           (int)((ulonglong)uVar24 >> 0x20),uVar3,uVar26);
    puVar11 = (uint *)&local_90;
    pvVar7 = vec3ToFixed64(&local_38,(uint *)&local_20);
    puVar11 = vec3i64_copyAdd(pvVar7,puVar11,puVar12);
    vec6_copy(&local_70,puVar11);
    local_54 = (float)(int)((-1 - param_3) * 0x5a);
    local_58 = 0x3dcccccd;
    local_40 = 0;
    list_pushBack_via5c03f0((void *)(param_6 + 4),local_78);
  }
LAB_005f31cd:
  iVar5 = iVar16;
  uVar23 = local_38;
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
  if ((iVar16 <= local_6cc) ||
     (local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0), local_6c8 <= iVar16))
  goto LAB_005f4a7e;
  if (param_9 != 0) {
    clearTwoFields((void *)((int)&local_38 + 4));
    uVar25 = 0x40;
    puVar18 = setColor3b(local_7e0,0,0,0);
    puVar18 = setColor4b(local_87c,puVar18,uVar25);
    color_copy4(&local_28,puVar18);
    vec3_copy((void *)((int)&local_38 + 4),&local_20);
    list_pushBack_via451e80((void *)(param_9 + 0x18),(int)&local_38 + 4);
  }
  bVar2 = 0x40;
  pSVar17 = setColor3b(local_7f8,0,0,0);
  puVar18 = local_840;
LAB_005f4a46:
  ppuVar15 = setColor4b(puVar18,pSVar17,bVar2);
  uVar23 = arrayElem_stride4(&local_20,2);
  pSVar17 = (Spawn *)*(undefined4 *)uVar23;
  uVar23 = arrayElem_stride4(&local_20,1);
  uVar3 = *(uint *)uVar23;
  uVar23 = arrayElem_stride4(&local_20,0);
  pSVar9 = (Spawn *)*(uint *)uVar23;
LAB_005f4a73:
  tilemap_writeGlyphColumn(local_6b4,pSVar9,uVar3,(int)pSVar17,(undefined *)ppuVar15,iVar13);
  iVar5 = iVar16;
  uVar23 = local_38;
  local_6b0 = CONCAT44(local_6b0._4_4_,(Spawn *)local_6b0);
LAB_005f4a7e:
  iVar5 = iVar5 + -1;
  iVar19 = param_9;
  local_6d4 = iVar5;
  if (iVar5 < 0) goto LAB_005f4a91;
  goto LAB_005f1310;
LAB_005f493b:
  iVar16 = iVar5;
  param_9 = iVar19;
  if (zone == 8) {
    pvVar7 = setColor3b(local_7c8,0,0,0xff);
    cVar1 = color_equals3(local_6b0._4_4_,(int)pvVar7);
    if (cVar1 != '\0') {
      if (iVar19 != 0) {
        clearTwoFields((void *)((int)&local_38 + 4));
        uVar25 = 2;
        puVar18 = setColor3b(local_7d0,0xff,0xff,0xff);
        puVar18 = setColor4b(local_820,puVar18,uVar25);
        color_copy4(&local_28,puVar18);
        vec3_copy((void *)((int)&local_38 + 4),&local_20);
        list_pushBack_via451e80((void *)(iVar19 + 0x18),(int)&local_38 + 4);
      }
      bVar2 = 2;
      pSVar17 = setColor3b(local_7d8,0xff,0xff,0xff);
      puVar18 = local_828;
      goto LAB_005f4a46;
    }
  }
  if (iVar19 != 0) {
    clearTwoFields((void *)((int)&local_38 + 4));
    puVar18 = setColor4b(local_830,local_6b0._4_4_,(byte)local_78c | 0x40);
    color_copy4(&local_28,puVar18);
    vec3_copy((void *)((int)&local_38 + 4),&local_20);
    list_pushBack_via451e80((void *)(iVar19 + 0x18),(int)&local_38 + 4);
  }
  bVar2 = (byte)local_78c | 0x40;
  puVar18 = local_838;
  pSVar17 = local_6b0._4_4_;
  goto LAB_005f4a46;
}




/* [AUDIT] proposed: WorldInfo_mapInsertEntry  (confidence: med)
 * purpose: Inserts an entry into a WorldInfo map/list via map_insertVec4Node
 * vars: param_1 value; map_insertVec4Node node insert
 */
/* Global::WorldInfo_mapInsertEntry @ 005f4b50 */

void __thiscall WorldInfo_mapInsertEntry(void *this,undefined4 value)

{
  int head;
  int node;
  
  head = *(int *)this;
  node = map_insertVec4Node(head,*(undefined4 *)(head + 4),value);
  if (*(int *)((int)this + 4) == 0xaaaaaa9) {
    std::_Xlength_error("list<T> too long");
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *(int *)(head + 4) = node;
  **(int **)(node + 4) = node;
  return;
}




/* [AUDIT] proposed: WorldInfo_lookupCell  (confidence: med)
 * purpose: Looks up/updates a cell via std_vector_reserve_grow_stride0x140/copyctor_obj0x140
 * vars: value key/coord
 */
/* Global::WorldInfo_lookupCell @ 005f4ba0 */

void __thiscall WorldInfo_lookupCell(void *this,uint elem)

{
  uint end;
  uint begin;
  
  end = *(uint *)((int)this + 4);
  if ((elem < end) && (begin = *(uint *)this, begin <= elem)) {
    if (end == *(uint *)((int)this + 8)) {
      std_vector_reserve_grow_stride0x140(this,1);
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      copyctor_obj0x140(*(void **)((int)this + 4),
                   (undefined4 *)(((int)(elem - begin) / 0x140) * 0x140 + *(int *)this));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x140;
      return;
    }
  }
  else {
    if (end == *(uint *)((int)this + 8)) {
      std_vector_reserve_grow_stride0x140(this,1);
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      copyctor_obj0x140(*(void **)((int)this + 4),(undefined4 *)elem);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x140;
  return;
}




/* [AUDIT] proposed: WorldInfo_scatterObjectsInArea  (confidence: med)
 * purpose: Scatters objects across an area using sqrt spacing and World_placeObjectWithSpacing placement
 * vars: World_placeObjectWithSpacing place; std_vector_push_back_4byte list; distance checks
 */
/* Global::WorldInfo_scatterObjectsInArea @ 005f56c0 */


void * __thiscall
WorldInfo_scatterObjectsInArea(void *this,float *param_1,float param_2,int level,undefined4 param_4)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  void **ppvVar4;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float fVar5;
  void **begin;
  void **cur;
  void **end;
  float local_84;
  float local_80;
  void *local_7c;
  void *local_78;
  void *local_74;
  void *local_70;
  void *local_6c;
  void *local_68;
  void *local_64;
  void *local_60;
  void *local_5c;
  void *local_58;
  void *local_54;
  void *local_50;
  void *local_4c;
  void *local_48;
  void *local_44 [2];
  void *local_3c;
  void *local_38;
  void *local_34;
  void *local_30;
  void *local_2c [2];
  void *local_24;
  void *local_20;
  void *local_1c;
  void *local_18;
  void *local_14 [4];
  
  local_14[3] = (void *)0xffffffff;
  local_14[2] = &LAB_006f47eb;
  local_14[1] = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = local_14 + 1;
  GameController_sampleHumidityGrid(this,param_1,(int)param_2,uVar1);
  local_80 = (float)extraout_ST0;
  GameController_sampleTemperatureGrid(this,param_1,param_2,uVar1);
  local_84 = (float)extraout_ST0_00;
  World_getRegionCellPtr(this,param_1,(int)param_2,uVar1);
  fVar5 = (float)World_placeObjectWithSpacing(param_1,param_2,0);
  begin = (void **)0x0;
  cur = (void **)0x0;
  end = (void **)0x0;
  local_14[3] = (void *)0x0;
  if (level < 0) {
    param_4 = 0x91;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x92;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x93;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x96;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x98;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x99;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x9b;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x9a;
    std_vector_push_back_4byte(&begin,&param_4);
  }
  else if ((char)param_4 == '\0') {
    if ((float)extraout_ST0_01 <= 0.1f) {
      std_vector_reserve_stride4(&begin,1);
      if (cur != (void **)0x0) {
        *cur = (void *)0x15;
      }
      cur = cur + 1;
      local_2c[0] = (void *)0x2e;
      if ((local_2c < cur) && (begin <= local_2c)) {
        iVar3 = (int)local_2c - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x2e;
        }
      }
      cur = cur + 1;
      if (0.3f < (float)fVar5) {
        local_30 = (void *)0x2f;
        if ((&local_30 < cur) && (begin <= &local_30)) {
          iVar3 = (int)&local_30 - (int)begin;
          if (cur == end) {
            std_vector_reserve_stride4(&begin,1);
          }
          if (cur != (void **)0x0) {
            *cur = begin[iVar3 >> 2];
          }
        }
        else {
          if (cur == end) {
            std_vector_reserve_stride4(&begin,1);
          }
          if (cur != (void **)0x0) {
            *cur = (void *)0x2f;
          }
        }
        cur = cur + 1;
      }
      if (3 < level) {
        if ((local_80 < 0.2f) || (0.8f <= local_80)) {
          if ((local_80 < 0.8f) || (0.2f <= local_84)) {
            if ((local_80 < 0.6f) || (local_84 < 0.6f)) {
              if (0.2f <= local_80) goto LAB_005f6ce4;
              param_4 = 0x1c;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x38;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x41;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x5a;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x5d;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x15;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x31;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x16;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x17;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x23;
            }
            else {
              param_4 = 0x36;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x59;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x4b;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x4a;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x47;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x40;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x44;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x3c;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x3a;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x43;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x53;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x54;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x19;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x66;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x68;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x69;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x58;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x3e;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x24;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x32;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x16;
              std_vector_push_back_4byte(&begin,&param_4);
              param_4 = 0x17;
            }
          }
          else {
            param_4 = 0x36;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x3d;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x48;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x2a;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x49;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x42;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x53;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x54;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x66;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x67;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x58;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x3e;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 0x24;
            std_vector_push_back_4byte(&begin,&param_4);
            param_4 = 99;
          }
        }
        else {
          local_44[0] = (void *)0x36;
          if ((local_44 < cur) && (begin <= local_44)) {
            iVar3 = (int)local_44 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x36;
            }
          }
          cur = cur + 1;
          local_48 = (void *)0x4a;
          if ((&local_48 < cur) && (begin <= &local_48)) {
            iVar3 = (int)&local_48 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x4a;
            }
          }
          cur = cur + 1;
          local_4c = (void *)0x1c;
          if ((&local_4c < cur) && (begin <= &local_4c)) {
            iVar3 = (int)&local_4c - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x1c;
            }
          }
          cur = cur + 1;
          local_50 = (void *)0x38;
          if ((&local_50 < cur) && (begin <= &local_50)) {
            iVar3 = (int)&local_50 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x38;
            }
          }
          cur = cur + 1;
          local_54 = (void *)0x19;
          if ((&local_54 < cur) && (begin <= &local_54)) {
            iVar3 = (int)&local_54 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x19;
            }
          }
          cur = cur + 1;
          local_58 = (void *)0x35;
          if ((&local_58 < cur) && (begin <= &local_58)) {
            iVar3 = (int)&local_58 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x35;
            }
          }
          cur = cur + 1;
          local_5c = (void *)0x37;
          if ((&local_5c < cur) && (begin <= &local_5c)) {
            iVar3 = (int)&local_5c - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x37;
            }
          }
          cur = cur + 1;
          local_60 = (void *)0x3c;
          if ((&local_60 < cur) && (begin <= &local_60)) {
            iVar3 = (int)&local_60 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x3c;
            }
          }
          cur = cur + 1;
          local_64 = (void *)0x3f;
          if ((&local_64 < cur) && (begin <= &local_64)) {
            iVar3 = (int)&local_64 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x3f;
            }
          }
          cur = cur + 1;
          local_68 = (void *)0x43;
          if ((&local_68 < cur) && (begin <= &local_68)) {
            iVar3 = (int)&local_68 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x43;
            }
          }
          cur = cur + 1;
          local_6c = (void *)0x45;
          if ((&local_6c < cur) && (begin <= &local_6c)) {
            iVar3 = (int)&local_6c - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x45;
            }
          }
          cur = cur + 1;
          local_70 = (void *)0x46;
          if ((&local_70 < cur) && (begin <= &local_70)) {
            iVar3 = (int)&local_70 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x46;
            }
          }
          cur = cur + 1;
          local_74 = (void *)0x47;
          if ((&local_74 < cur) && (begin <= &local_74)) {
            iVar3 = (int)&local_74 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x47;
            }
          }
          cur = cur + 1;
          local_78 = (void *)0x57;
          if ((&local_78 < cur) && (begin <= &local_78)) {
            iVar3 = (int)&local_78 - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x57;
            }
          }
          cur = cur + 1;
          local_7c = (void *)0x58;
          if ((&local_7c < cur) && (begin <= &local_7c)) {
            iVar3 = (int)&local_7c - (int)begin;
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = begin[iVar3 >> 2];
            }
          }
          else {
            if (cur == end) {
              std_vector_reserve_stride4(&begin,1);
            }
            if (cur != (void **)0x0) {
              *cur = (void *)0x58;
            }
          }
          cur = cur + 1;
          param_4 = 100;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x5a;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x5b;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x5c;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x23;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x66;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x68;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x69;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x22;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x21;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x1e;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x1f;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x20;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x13;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x14;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x1a;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x1b;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x62;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x16;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x17;
          std_vector_push_back_4byte(&begin,&param_4);
          param_4 = 0x97;
        }
        std_vector_push_back_4byte(&begin,&param_4);
        goto LAB_005f6ce4;
      }
      local_34 = (void *)0x6a;
      if ((&local_34 < cur) && (begin <= &local_34)) {
        iVar3 = (int)&local_34 - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x6a;
        }
      }
      cur = cur + 1;
      local_38 = (void *)0x39;
      if ((&local_38 < cur) && (begin <= &local_38)) {
        iVar3 = (int)&local_38 - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x39;
        }
      }
      cur = cur + 1;
      local_3c = (void *)0x56;
      if ((&local_3c < cur) && (begin <= &local_3c)) {
        iVar3 = (int)&local_3c - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x56;
        }
      }
      cur = cur + 1;
      ppvVar4 = local_44 + 1;
      local_44[1] = (void *)0x19;
      if ((cur <= ppvVar4) || (ppvVar4 < begin)) {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x19;
        }
        cur = cur + 1;
        goto LAB_005f6ce4;
      }
    }
    else {
      std_vector_reserve_stride4(&begin,1);
      if (cur != (void **)0x0) {
        *cur = (void *)0x49;
      }
      cur = cur + 1;
      local_14[0] = (void *)0x52;
      if ((local_14 < cur) && (begin <= local_14)) {
        iVar3 = (int)local_14 - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x52;
        }
      }
      cur = cur + 1;
      local_18 = (void *)0x55;
      if ((&local_18 < cur) && (begin <= &local_18)) {
        iVar3 = (int)&local_18 - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x55;
        }
      }
      cur = cur + 1;
      local_1c = (void *)0x70;
      if ((&local_1c < cur) && (begin <= &local_1c)) {
        iVar3 = (int)&local_1c - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x70;
        }
      }
      cur = cur + 1;
      local_20 = (void *)0x67;
      if ((&local_20 < cur) && (begin <= &local_20)) {
        iVar3 = (int)&local_20 - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x67;
        }
      }
      cur = cur + 1;
      local_24 = (void *)0x3e;
      if ((&local_24 < cur) && (begin <= &local_24)) {
        iVar3 = (int)&local_24 - (int)begin;
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = begin[iVar3 >> 2];
        }
      }
      else {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x3e;
        }
      }
      cur = cur + 1;
      ppvVar4 = local_2c + 1;
      local_2c[1] = (void *)0x6e;
      if ((cur <= ppvVar4) || (ppvVar4 < begin)) {
        if (cur == end) {
          std_vector_reserve_stride4(&begin,1);
        }
        if (cur != (void **)0x0) {
          *cur = (void *)0x6e;
        }
        cur = cur + 1;
        goto LAB_005f6ce4;
      }
    }
    iVar3 = (int)ppvVar4 - (int)begin;
    if (cur == end) {
      std_vector_reserve_stride4(&begin,1);
    }
    if (cur != (void **)0x0) {
      *cur = begin[iVar3 >> 2];
    }
    cur = cur + 1;
  }
  else {
    param_4 = 2;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 4;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 7;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 9;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0xb;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0xf;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x33;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x30;
    std_vector_push_back_4byte(&begin,&param_4);
    param_4 = 0x4c;
    std_vector_push_back_4byte(&begin,&param_4);
  }
LAB_005f6ce4:
  if (begin == cur) {
    pvVar2 = (void *)0x3c;
  }
  else {
    iVar3 = (int)cur - (int)begin;
    uVar1 = rand();
    pvVar2 = begin[uVar1 % (uint)(iVar3 >> 2)];
  }
  local_14[3] = (void *)0xffffffff;
  if (begin == (void **)0x0) {
    ExceptionList = local_14[1];
    return pvVar2;
  }
  std::_Container_base0::_Orphan_all((_Container_base0 *)&begin);
  operator_delete(begin);
}




/* [AUDIT] proposed: WorldInfo_vectorElementAt  (confidence: med)
 * purpose: Returns/accesses a WorldInfo vector element by index/flag (external:12e copy)
 * vars: param_1 vector; param_2 flag
 */
/* Global::WorldInfo_vectorElementAt @ 005f8530 */

int WorldInfo_vectorElementAt(int max,char force_max)

{
  int count;
  int iVar2;
  
  count = rand();
  count = count % (max + 1);
  iVar2 = rand();
  if (iVar2 % 100 == 0) {
    count = count + 1;
  }
  iVar2 = rand();
  if (iVar2 % 1000 == 0) {
    count = count + 1;
  }
  iVar2 = rand();
  if (iVar2 % 10000 == 0) {
    count = count + 1;
  }
  if (force_max != '\0') {
    count = max + 1;
  }
  if (4 < count) {
    count = 4;
  }
  return count;
}




/* [AUDIT] proposed: WorldInfo_vectorAppend  (confidence: med)
 * purpose: Appends/moves a vector element (external:12e)
 * vars: external:0000012e
 */
/* Global::WorldInfo_vectorAppend @ 005f8590 */

uint WorldInfo_vectorAppend(void)

{
  uint roll;
  uint category;
  
  switch(category) {
  case 0:
  case 1:
    category = rand();
    category = category & 0x80000001;
    if ((int)category < 0) {
      return (category - 1 | 0xfffffffe) + 1;
    }
    break;
  case 2:
  case 3:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 2;
  case 4:
  case 5:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 4;
  default:
    break;
  case 7:
  case 8:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 7;
  case 9:
  case 10:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 9;
  case 0xb:
  case 0xc:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 0xb;
  case 0xd:
  case 0xe:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 0xd;
  case 0xf:
  case 0x10:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 0xf;
  case 0x16:
  case 0x17:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 0x16;
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
    roll = rand();
    roll = roll & 0x80000003;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffc) + 1;
    }
    return roll + 0x25;
  case 0x53:
  case 0x54:
    roll = rand();
    roll = roll & 0x80000001;
    if ((int)roll < 0) {
      roll = (roll - 1 | 0xfffffffe) + 1;
    }
    return roll + 0x53;
  }
  return category;
}




/* [AUDIT] proposed: WorldInfo_sampleTerrainHeight  (confidence: med)
 * purpose: Returns terrain height/noise (float) at coord with World_findNearestObject nearest and GameController_getVoxelColumn8
 * vars: param_1 coord; param_2 scale
 */
/* Global::WorldInfo_sampleTerrainHeight @ 005f9340 */

float __thiscall WorldInfo_sampleTerrainHeight(void *this,float *param_2,float y,int param_4)

{
  float fVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
  float fVar6;
  float fVar7;
  float extraout_ST0;
  float extraout_ST0_00;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 local_20;
  undefined8 local_18;
  uint local_10;
  float noise;
  void *local_8;
  
  fVar1 = y;
  local_18 = (double)(int)y * 0.001;
  local_20 = (double)(int)param_2 * 0.001;
  local_8 = this;
  fVar6 = (float)perlinNoise2D_cosInterp((double)*(int *)((int)this + 0x800170) + (double)(int)param_2 * 0.01
                                ,(double)*(int *)((int)this + 0x800174) +
                                 (double)(int)y * 0.01);
  fVar7 = (float)perlinNoise2D_cosInterp((double)*(int *)((int)local_8 + 0x800168) + local_20,
                                (double)*(int *)((int)local_8 + 0x80016c) + local_18);
  noise = (float)fVar7;
  fVar8 = (float)fVar6 * 0.1 + noise;
  fVar6 = (float)perlinNoise2D_cosInterp(local_20,local_18);
  noise = (float)fVar6;
  fVar8 = ABS(fVar8) * ((noise + 1.0) * 0.1 + 0.8);
  World_findNearestObject(local_8,param_2,(int)y,unaff_EDI);
  noise = (float)extraout_ST0;
  fVar9 = 1.0 - noise * 0.75;
  y = fVar8;
  if (0.0 < fVar9) {
    y = fVar9 * fVar9 * 0.05 + fVar8;
  }
  uVar4 = (int)fVar1 >> 0x1f;
  uVar5 = (int)param_2 >> 0x1f;
  uVar10 = GameController_getVoxelColumn8(local_8,(int)((int)param_2 + (uVar5 & 0x7ff)) >> 0xb,
                        (int)((int)fVar1 + (uVar4 & 0x7ff)) >> 0xb);
  pvVar2 = (void *)uVar10;
  local_18._4_4_ = pvVar2;
  if (pvVar2 != (void *)0x0) {
    iVar3 = *(int *)((int)pvVar2 + 0x18);
    if ((((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 4)) || (iVar3 == 0xd)) {
      local_20 = (double)CONCAT44(uVar4 << 0x10 | (uint)fVar1 >> 0x10,(int)fVar1 << 0x10);
      noise = (float)(uVar5 << 0x10 | (uint)param_2 >> 0x10);
      local_10 = (int)param_2 << 0x10;
      fVar6 = vec3_distanceSquared(pvVar2,&local_10,(uint *)&local_20);
      noise = (float)fVar6;
      fVar8 = 1.0 - noise;
      if (0.0 < fVar8) {
        fVar8 = fVar8 * fVar8;
      }
      else {
        fVar8 = 0.0;
      }
      y = fVar8 + y;
    }
    pvVar2 = local_18._4_4_;
    if ((iVar3 == 6) || (iVar3 == 7)) {
      local_20 = (double)CONCAT44(uVar4 << 0x10 | (uint)fVar1 >> 0x10,(int)fVar1 << 0x10);
      local_18._4_4_ = (void *)(uVar5 << 0x10 | (uint)param_2 >> 0x10);
      local_18._0_4_ = (int)param_2 << 0x10;
      fVar6 = vec3_distanceSquared(pvVar2,(uint *)&local_18,(uint *)&local_20);
      fVar9 = 1.0 - (float)fVar6;
      fVar8 = 0.0;
      if (0.0 < fVar9) {
        fVar8 = fVar9 * fVar9;
      }
      y = fVar8 * 0.5 + y;
    }
  }
  iVar3 = world_getChunkCell256(local_8,(uint)param_2,(uint)fVar1,param_4);
  if (iVar3 == 0) {
    World_getRegionCellPtr(local_8,param_2,(int)fVar1,unaff_EDI);
    fVar1 = (float)extraout_ST0_00;
  }
  else {
    fVar1 = *(float *)(iVar3 + 0xc);
  }
  return (float)(fVar1 + y);
}




/* [AUDIT] proposed: WorldInfo_rotateAndPlace  (confidence: med)
 * purpose: Computes a rotated position (cos/sin via Terrain_sampleHeightNoise) and places/samples at it
 * vars: param_1/2 coord+angle; libm cos
 */
/* Global::WorldInfo_rotateAndPlace @ 005f9f70 */

undefined8 __thiscall WorldInfo_rotateAndPlace(void *this,float *param_2,uint z)

{
  void *this_00;
  int unaff_EDI;
  float fVar1;
  float extraout_ST0;
  double dVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  uint local_2c;
  float local_28;
  uint local_24;
  float local_20;
  float local_1c;
  double local_18;
  double local_10;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  fVar1 = Terrain_sampleHeightAtWorldXY(this,(uint)param_2,z);
  local_28 = (float)fVar1;
  Terrain_sampleHeightNoise(this,&local_18,(int)param_2,z);
  World_findNearestObject(this,param_2,z,unaff_EDI);
  local_1c = (float)extraout_ST0;
  if (0.0 < local_28) {
    fVar3 = local_28 * 3.0;
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    fVar3 = 1.0 - fVar3 * fVar3;
    local_20 = 1.0 - fVar3 * fVar3;
    dVar2 = libm_sse2_cos_precise(local_18 * 360.0);
    fVar3 = (float)(dVar2 * (double)local_20 + 1.0);
    if (fVar3 < local_1c) {
      local_1c = fVar3;
    }
    dVar2 = libm_sse2_cos_precise(local_10 * 360.0);
    fVar3 = (float)(dVar2 * (double)local_20 + 1.0);
    if (fVar3 < local_1c) {
      local_1c = fVar3;
    }
  }
  if (0.65 < local_28) {
    fVar3 = (0.7 - local_28) / 0.05;
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    local_1c = fVar3 * local_1c;
  }
  uVar5 = GameController_getVoxelColumn8(this,(int)((int)param_2 + ((int)param_2 >> 0x1f & 0x7ffU)) >> 0xb,
                       (int)(z + ((int)z >> 0x1f & 0x7ffU)) >> 0xb);
  this_00 = (void *)uVar5;
  if ((this_00 != (void *)0x0) &&
     ((*(int *)((int)this_00 + 0x18) == 2 || (*(int *)((int)this_00 + 0x18) == 4)))) {
    local_20 = (float)(((int)z >> 0x1f) << 0x10 | z >> 0x10);
    local_24 = z << 0x10;
    local_28 = (float)(((int)param_2 >> 0x1f) << 0x10 | (uint)param_2 >> 0x10);
    local_2c = (int)param_2 << 0x10;
    fVar1 = vec3_distanceSquared(this_00,&local_2c,&local_24);
    local_20 = (float)fVar1;
    fVar4 = 1.0 - local_20;
    fVar3 = 0.0;
    if (0.0 < fVar4) {
      fVar3 = fVar4 * fVar4;
    }
    local_1c = fVar3 * 2.0 + local_1c;
  }
  uVar5 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar5;
}




