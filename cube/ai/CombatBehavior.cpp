// CombatBehavior (ai) — cube. 9 functions. Bodies = Ghidra pseudo-C.
#include "CombatBehavior.h"

/* [AUDIT] proposed: struct::clearFields  (confidence: low)
 * purpose: Zeroes fields at +0,+4,+8,+0x10,+0x14 (init small struct/state block)
 * vars: -
 */
/* Global::struct_clearFields @ 0042c520 */

void * __thiscall struct_clearFields(void *this)

{
  *(undefined1 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return this;
}




/* cube::CombatBehavior::ctor_0 @ 0042c550 */

CombatBehavior * __thiscall cube::CombatBehavior::ctor_0(CombatBehavior *this,undefined4 owner)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 20000;
  *(undefined4 *)(this + 8) = owner;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}




/* cube::CombatBehavior::vfunc_0 @ 0042cb20 */


undefined8 __thiscall
cube::CombatBehavior::vfunc_0
          (CombatBehavior *this,void *param_2,void *param_3,int param_4,undefined4 world)

{
  CombatBehavior *pCVar1;
  short sVar2;
  ushort uVar3;
  void *pvVar4;
  int *piVar5;
  uint uVar6;
  int *piVar8;
  char aiState;
  undefined4 uVar10;
  uint uVar11;
  uint *puVar12;
  int cooldown;
  int iVar14;
  int iVar15;
  int *piVar16;
  longlong *plVar17;
  float *pfVar18;
  int *itemEntry;
  int iVar20;
  void *pvVar21;
  bool bVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  int *piVar28;
  undefined8 uVar29;
  longlong lVar30;
  undefined4 *puVar31;
  uint *puVar32;
  uint *puVar33;
  undefined4 uVar34;
  undefined1 auStack_31c [4];
  int *local_318;
  void *local_314;
  void *local_310;
  int local_30c;
  uint *local_308;
  char local_301;
  int *local_300;
  CombatBehavior *local_2fc;
  char local_2f5;
  uint *local_2f4;
  int *distance;
  int *local_2ec;
  void *local_2e8;
  float fStack_2e4;
  float local_2e0;
  int iStack_2dc;
  int iStack_2d8;
  undefined4 uStack_2d4;
  float fStack_2d0;
  undefined4 local_2cc;
  int iStack_2c8;
  int iStack_2c4;
  undefined4 uStack_2c0;
  int *local_2bc;
  int iStack_2b8;
  int iStack_2b4;
  undefined4 uStack_2b0;
  void *pvStack_2ac;
  int iStack_2a8;
  undefined4 uStack_2a4;
  ulonglong uStack_2a0;
  ulonglong uStack_298;
  undefined8 uStack_290;
  undefined4 uStack_284;
  int local_280;
  int local_27c [3];
  int aiStack_270 [6];
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int aiStack_248 [8];
  undefined8 local_228;
  float fStack_21c;
  float fStack_218;
  int *piStack_214;
  float local_210;
  float local_20c;
  int *local_208;
  float fStack_204;
  float fStack_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  int iStack_1e0;
  int iStack_1dc;
  int iStack_1d8;
  int iStack_1d4;
  int iStack_1d0;
  int iStack_1cc;
  int local_1c8;
  int iStack_1c4;
  int local_1c0;
  int iStack_1bc;
  int local_1b8;
  int iStack_1b4;
  int local_1b0;
  int iStack_1ac;
  int local_1a8;
  int iStack_1a4;
  int local_1a0;
  int iStack_19c;
  undefined4 uStack_194;
  undefined4 uStack_190;
  float fStack_18c;
  undefined8 local_188;
  undefined1 local_17c [12];
  uint auStack_170 [6];
  uint auStack_158 [6];
  uint auStack_140 [6];
  uint auStack_128 [6];
  uint auStack_110 [6];
  uint auStack_f8 [6];
  uint auStack_e0 [6];
  uint auStack_c8 [6];
  uint auStack_b0 [6];
  uint auStack_98 [6];
  uint auStack_80 [6];
  undefined4 auStack_68 [6];
  uint auStack_50 [6];
  uint auStack_38 [7];
  uint stackCookie;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  uint uVar7;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006e21cc;
  savedExceptionList = ExceptionList;
  stackCookie = DAT_0076aa78 ^ (uint)auStack_31c;
  ExceptionList = &savedExceptionList;
  local_2cc = world;
  local_2f4 = (uint *)((int)param_2 + 0x10);
  *(ushort *)((int)param_2 + 0x124) = *(ushort *)((int)param_2 + 0x124) & 0xfffb;
  aiState = *(char *)((int)param_2 + 0x68);
  local_2e8 = param_2;
  local_310 = param_3;
  if ((((aiState != 'S') && (aiState != 'R')) && (aiState != 'T')) &&
     ((aiState != 'O' && (10000 < *(int *)((int)param_2 + 0x6c))))) {
    *(undefined1 *)((int)param_2 + 0x68) = 0;
  }
  local_2fc = this;
  local_228 = CONCAT44(local_228._4_4_,(uint)local_228);
  if ((*(int *)((int)param_2 + 0x128) != 0) ||
     ((*(char *)((int)param_2 + 0x68) == 'P' &&
      (local_228 = CONCAT44(local_228._4_4_,(uint)local_228), *(int *)((int)param_2 + 0x6c) < 3000))
     )) goto LAB_0042eec0;
  distance = *(int **)((int)param_2 + 0x16c);
  fVar23 = stat_calcAttackDamage(param_2);
  local_308 = (uint *)(float)fVar23;
  if (((float)distance < (float)local_308 * 0.25) &&
     (uVar29 = combat_getAttackTiming(param_2), (int)uVar29 < *(int *)((int)param_2 + 0x6c))) {
    for (puVar31 = *(undefined4 **)((int)param_2 + 0x11dc);
        puVar31 != *(undefined4 **)((int)param_2 + 0x11e0); puVar31 = puVar31 + 3) {
      for (itemEntry = (int *)*puVar31; itemEntry != (int *)puVar31[1]; itemEntry = itemEntry + 0x47) {
        if (((*itemEntry != 0) && ((char)itemEntry[1] == '\x01')) &&
           (*(char *)((int)itemEntry + 5) == '\x01')) {
          *(undefined1 *)((int)param_2 + 0x68) = 0x50;
          *(undefined4 *)((int)param_2 + 0x6c) = 0;
          Item_copyStruct((void *)((int)param_2 + 0x1e8),(undefined1 *)(itemEntry + 1));
          *itemEntry = *itemEntry + -1;
          if (*itemEntry < 1) {
            *itemEntry = 0;
            *(undefined1 *)(itemEntry + 1) = 0;
            *(undefined1 *)((int)itemEntry + 5) = 0;
          }
          iVar15 = rand();
          local_308 = (uint *)(((float)iVar15 * 4.0) / 32767.0 - 2.0);
          iVar15 = rand();
          *(uint **)((int)param_2 + 0x40) = local_308;
          *(undefined4 *)((int)param_2 + 0x48) = 0;
          *(float *)((int)param_2 + 0x44) = ((float)iVar15 * 4.0) / 32767.0 - 2.0;
          goto LAB_0042eec0;
        }
      }
    }
  }
  local_228 = combat_findTopThreat(param_2);
  itemEntry = (int *)((int)param_3 + 4);
  local_318 = itemEntry;
  rbtree_lowerBound_pairKey(itemEntry,aiStack_270 + 5,(uint *)&local_228);
  iVar15 = *itemEntry;
  if (aiStack_270[5] == iVar15) {
    local_30c = 0;
  }
  else {
    local_30c = *(int *)(aiStack_270[5] + 0x18);
  }
  iVar20 = local_30c;
  if (*(char *)((int)param_2 + 0x60) == '\x05') {
    rbtree_lowerBound_pairKey(itemEntry,&local_280,(uint *)((int)param_2 + 0x198));
    iVar20 = local_30c;
    if ((local_280 == iVar15) || (cooldown = *(int *)(local_280 + 0x18), cooldown == 0))
    goto LAB_0042ce36;
    iVar20 = 0;
    local_30c = 0;
    if (*(char *)(cooldown + 0x68) == 'j') goto LAB_0042eec0;
    itemEntry = *(int **)(cooldown + 0x13ac);
    local_2bc = (int *)*itemEntry;
    local_2ec = (int *)0x0;
    param_2 = local_2e8;
    if (local_2bc != itemEntry) {
      do {
        distance = (int *)local_2bc[6];
        if ((float)local_2ec < (float)distance) {
          local_308 = (uint *)(local_2bc + 4);
          rbtree_lowerBound_pairKey(local_318,local_27c,local_308);
          if ((local_27c[0] != iVar15) && (*(int *)(local_27c[0] + 0x18) != 0)) {
            rbtree_lowerBound_pairKey(local_318,local_27c + 2,local_308);
            if (local_27c[2] == iVar15) {
              iVar20 = 0;
            }
            else {
              iVar20 = *(int *)(local_27c[2] + 0x18);
            }
            local_2ec = distance;
          }
        }
        rbtree_iterator_increment(&local_2bc);
        param_2 = local_2e8;
      } while (local_2bc != itemEntry);
      goto LAB_0042ce36;
    }
LAB_0042ce7c:
    iVar15 = local_30c;
    distance = *(int **)((int)param_2 + 0x16c);
    fVar23 = stat_calcAttackDamage(param_2);
    local_308 = (uint *)(float)fVar23;
    if (((float)distance < (float)local_308 * 0.5) && (*(char *)((int)param_2 + 0x60) == '\x03')) {
      *(undefined1 *)((int)param_2 + 0x68) = 0x50;
      *(undefined4 *)((int)param_2 + 0x6c) = 0;
      *(undefined2 *)((int)param_2 + 0x1e8) = 0x401;
      *(undefined2 *)((int)param_2 + 0x1f8) = *(undefined2 *)((int)param_2 + 400);
      *(undefined4 *)((int)param_2 + 0x40) = 0;
      *(undefined4 *)((int)param_2 + 0x44) = 0;
      *(undefined4 *)((int)param_2 + 0x48) = 0;
      goto LAB_0042eec0;
    }
  }
  else {
LAB_0042ce36:
    local_30c = iVar20;
    iVar15 = local_30c;
    if (local_30c == 0) goto LAB_0042ce7c;
  }
  pCVar1 = local_2fc + 4;
  *(int *)pCVar1 = *(int *)pCVar1 - param_4;
  uVar10 = *(undefined4 *)(local_2fc + 4);
  if (*(int *)pCVar1 < 0) {
    uVar10 = 0;
  }
  *(undefined4 *)(local_2fc + 4) = uVar10;
  local_2f5 = '\0';
  for (puVar31 = (undefined4 *)**(undefined4 **)((int)param_2 + 0x1178);
      puVar31 != *(undefined4 **)((int)param_2 + 0x1178); puVar31 = (undefined4 *)*puVar31) {
    if (*(char *)(puVar31 + 2) == '\b') {
      local_2f5 = '\x01';
      break;
    }
  }
  if (iVar15 == 0) {
    if (((*(char *)((int)param_2 + 0x60) != '\x05') ||
        (*(int *)((int)param_2 + 0x198) == 0 && *(int *)((int)param_2 + 0x19c) == 0)) &&
       (*(int *)(local_2fc + 0x10) < 1)) {
      piVar28 = (int *)(*(float *)(local_2fc + 8) * *(float *)(local_2fc + 8));
      itemEntry = *(int **)*local_318;
      piVar16 = local_318;
      local_300 = piVar28;
      if (itemEntry != (int *)*local_318) {
        do {
          pvVar21 = local_2e8;
          pvVar4 = (void *)itemEntry[6];
          local_314 = pvVar4;
          if (((pvVar4 != (void *)0x0) && (pvVar4 != param_2)) &&
             ((0.0 < *(float *)((int)pvVar4 + 0x16c) && (*(char *)((int)pvVar4 + 0x60) != '\x05'))))
          {
            distance = *(int **)((int)pvVar4 + 0x24);
            local_1b0 = *(uint *)((int)pvVar4 + 0x10) - *local_2f4;
            iStack_1ac = (*(int *)((int)pvVar4 + 0x14) - local_2f4[1]) -
                         (uint)(*(uint *)((int)pvVar4 + 0x10) < *local_2f4);
            local_1a8 = *(uint *)((int)pvVar4 + 0x18) - *(uint *)((int)local_2e8 + 0x18);
            iStack_1a4 = (*(int *)((int)pvVar4 + 0x1c) - *(int *)((int)local_2e8 + 0x1c)) -
                         (uint)(*(uint *)((int)pvVar4 + 0x18) < *(uint *)((int)local_2e8 + 0x18));
            local_1a0 = *(uint *)((int)pvVar4 + 0x20) - *(uint *)((int)local_2e8 + 0x20);
            iStack_19c = (int)distance +
                         (-(uint)(*(uint *)((int)pvVar4 + 0x20) < *(uint *)((int)local_2e8 + 0x20))
                         - *(int *)((int)local_2e8 + 0x24));
            local_1f8 = (float)CONCAT44(iStack_1ac,local_1b0) * 1.5258789e-05;
            local_308 = (uint *)(float)CONCAT44(iStack_19c,local_1a0);
            local_1f4 = (float)CONCAT44(iStack_1a4,local_1a8) * 1.5258789e-05;
            local_1f0 = (float)local_308 * 1.5258789e-05;
            local_2ec = (int *)(local_1f4 * local_1f4 + local_1f8 * local_1f8 +
                               local_1f0 * local_1f0);
            if (0.0 < *(float *)((int)pvVar4 + 0x1190)) {
              dVar25 = libm_sse2_pow_precise
                                 (1.5,(double)(*(int *)((int)pvVar4 + 400) -
                                              *(int *)((int)local_2e8 + 400)));
              fVar26 = 1.0 - (float)dVar25 * *(float *)((int)pvVar4 + 0x1190);
              if (fVar26 < 0.1) {
                fVar26 = 0.1;
              }
              local_2ec = (int *)((float)local_2ec / (fVar26 * fVar26));
              piVar28 = local_300;
            }
            piVar16 = local_318;
            iVar15 = local_30c;
            param_2 = pvVar21;
            if ((local_2f5 == '\0') && ((float)local_2ec < (float)piVar28)) {
              aiState = CombatBehavior_isHostileTo(pvVar21,itemEntry[6]);
              if ((aiState != '\0') ||
                 ((((piVar16 = local_318, iVar15 = local_30c, piVar28 = local_300,
                    *(char *)((int)pvVar21 + 0x60) == '\x05' &&
                    (*(int *)((int)pvVar21 + 0x198) == 0 && *(int *)((int)pvVar21 + 0x19c) == 0)) &&
                   (iVar20 = itemEntry[6], *(char *)(iVar20 + 0x68) == 'R')) &&
                  ((*(char *)(iVar20 + 0x1020) == '\x14' &&
                   ((uint)*(byte *)(iVar20 + 0x1021) == *(uint *)((int)pvVar21 + 100))))))) {
                aiState = Entity_stepToward((int)pvVar21 + 0x10,itemEntry[6] + 0x10,1,0x43480000);
                piVar16 = local_318;
                iVar15 = local_30c;
                piVar28 = local_300;
                if (aiState != '\0') {
                  uVar11 = ability_isChanneled(pvVar21);
                  piVar16 = local_318;
                  if (((char)uVar11 == '\0') ||
                     (((iVar20 = itemEntry[6], iVar15 = local_30c, piVar28 = local_300,
                       *(char *)(iVar20 + 0x68) == 'R' && (*(char *)(iVar20 + 0x1020) == '\x14')) &&
                      ((uint)*(byte *)(iVar20 + 0x1021) == *(uint *)((int)pvVar21 + 100))))) {
                    local_30c = itemEntry[6];
                    local_300 = local_2ec;
                    iVar15 = local_30c;
                    piVar28 = local_2ec;
                  }
                }
              }
            }
          }
          if (*(char *)((int)itemEntry + 0xd) == '\0') {
            piVar5 = (int *)itemEntry[2];
            if (*(char *)((int)piVar5 + 0xd) == '\0') {
              aiState = *(char *)(*piVar5 + 0xd);
              itemEntry = piVar5;
              piVar5 = (int *)*piVar5;
              while (aiState == '\0') {
                aiState = *(char *)(*piVar5 + 0xd);
                itemEntry = piVar5;
                piVar5 = (int *)*piVar5;
              }
            }
            else {
              aiState = *(char *)(itemEntry[1] + 0xd);
              piVar8 = (int *)itemEntry[1];
              piVar5 = itemEntry;
              while ((itemEntry = piVar8, aiState == '\0' && (piVar5 == (int *)itemEntry[2]))) {
                aiState = *(char *)(itemEntry[1] + 0xd);
                piVar8 = (int *)itemEntry[1];
                piVar5 = itemEntry;
              }
            }
          }
        } while (itemEntry != (int *)*piVar16);
        if (iVar15 != 0) {
          puVar12 = rbtree_findOrInsert_pairKey((void *)((int)param_2 + 0x13a4),(uint *)(iVar15 + 8));
          *puVar12 = 0x3f800000;
          CombatController_acquireNearbyTargets(iVar15,param_2,local_2cc);
          goto LAB_0042d237;
        }
      }
    }
LAB_0042d268:
    bVar22 = false;
  }
  else {
LAB_0042d237:
    if (*(char *)((int)param_2 + 0x68) != '\0') {
      iVar20 = combat_getStaminaCost(param_2,0xffffffff);
      cooldown = combat_getAttackWindup(param_2,0xffffffff);
      iVar14 = combat_getReloadFrames(param_2,0xffffffff);
      if (*(int *)((int)param_2 + 0x6c) <= iVar14 + iVar20 / 2 + cooldown) goto LAB_0042d268;
    }
    bVar22 = true;
  }
  pvVar4 = local_2e8;
  iVar20 = local_30c;
  if (bVar22) {
    *(ushort *)((int)param_2 + 0x124) = *(ushort *)((int)param_2 + 0x124) | 0x40;
  }
  else {
    *(ushort *)((int)param_2 + 0x124) = *(ushort *)((int)param_2 + 0x124) & 0xffbf;
  }
  pCVar1 = local_2fc + 0x10;
  *(int *)pCVar1 = *(int *)pCVar1 - param_4;
  uVar10 = *(undefined4 *)(local_2fc + 0x10);
  if (*(int *)pCVar1 < 0) {
    uVar10 = 0;
  }
  *(undefined4 *)(local_2fc + 0x10) = uVar10;
  if (iVar15 == 0) {
    *(undefined4 *)(local_2fc + 0xc) = 0;
    goto LAB_0042eec0;
  }
  local_300 = (int *)(iVar15 + 0x10);
  local_1c8 = *(uint *)(iVar15 + 0x10) - *local_2f4;
  iStack_1c4 = (*(int *)(iVar15 + 0x14) - local_2f4[1]) -
               (uint)(*(uint *)(iVar15 + 0x10) < *local_2f4);
  local_1c0 = *(uint *)(iVar15 + 0x18) - *(uint *)((int)local_2e8 + 0x18);
  iStack_1bc = (*(int *)(iVar15 + 0x1c) - *(int *)((int)local_2e8 + 0x1c)) -
               (uint)(*(uint *)(iVar15 + 0x18) < *(uint *)((int)local_2e8 + 0x18));
  local_1b8 = *(uint *)(iVar15 + 0x20) - *(uint *)((int)local_2e8 + 0x20);
  iStack_1b4 = (*(int *)(iVar15 + 0x24) - *(int *)((int)local_2e8 + 0x24)) -
               (uint)(*(uint *)(iVar15 + 0x20) < *(uint *)((int)local_2e8 + 0x20));
  local_210 = (float)CONCAT44(iStack_1c4,local_1c8) * 1.5258789e-05;
  local_314 = (void *)(float)CONCAT44(iStack_1b4,local_1b8);
  local_20c = (float)CONCAT44(iStack_1bc,local_1c0) * 1.5258789e-05;
  local_2ec = (int *)((float)local_314 * 1.5258789e-05);
  local_318 = (int *)(*(float *)((int)local_2e8 + 0x80) * 2.0 + *(float *)(local_30c + 0x80));
  local_208 = local_2ec;
  uVar10 = Entity_stepToward((int)local_2e8 + 0x10,local_30c + 0x10,1,0x43480000);
  local_301 = (char)uVar10;
  uVar10 = creature_hasFireAffinity(uVar10,pvVar4);
  if (((char)uVar10 != '\0') && (local_301 != '\0')) {
    aiState = *(char *)((int)pvVar4 + 0x68);
    if ((aiState == 'W') || ((aiState == 'V' || (aiState == 'Y')))) {
      iVar15 = combat_getAttackWindup(pvVar4,0xffffffff);
      if (*(int *)((int)pvVar4 + 0x6c) < iVar15) goto LAB_0042d427;
    }
    local_318 = (int *)0x42480000;
  }
LAB_0042d427:
  iVar15 = *(int *)((int)pvVar4 + 100);
  if ((((iVar15 == 0x2f) || (iVar15 == 0x6f)) || (iVar15 == 0x71)) || (iVar15 == 0x70)) {
    local_318 = (int *)0x41a00000;
  }
  aiState = *(char *)((int)pvVar4 + 0x68);
  if (((aiState == '_') || (aiState == '\x1c')) || (aiState == 'l')) {
    local_318 = (int *)0x42480000;
  }
  if (aiState == 'H') {
    local_318 = (int *)(*(float *)((int)pvVar4 + 0x80) + *(float *)(iVar20 + 0x80));
  }
  distance = (int *)0x0;
  if ((*(int *)(local_2fc + 4) == 0) &&
     (iVar15 = *(int *)((int)pvVar4 + 0x13e8), iVar15 != *(int *)((int)pvVar4 + 0x13ec))) {
    cooldown = *(int *)((int)pvVar4 + 0x13ec);
    uVar11 = rand();
    distance = *(int **)(*(int *)((int)pvVar4 + 0x13e8) +
                         (uVar11 % (uint)(cooldown - iVar15 >> 2)) * 4);
    if ((distance == (int *)0x5d) ||
       (((distance == (int *)0x5b || (distance == (int *)0x44)) || (distance == (int *)0x45)))) {
      local_318 = (int *)0x41a00000;
    }
    if ((distance == (int *)0x56) || (distance == (int *)0x59)) {
      local_318 = (int *)(*(float *)((int)pvVar4 + 0x80) * 2.0 + *(float *)(iVar20 + 0x80));
    }
  }
  if (local_301 == '\0') {
    local_318 = (int *)0x3f800000;
  }
  local_308 = (uint *)((float)local_318 * (float)local_318);
  fVar26 = local_20c * local_20c + local_210 * local_210;
  local_314 = (void *)((float)local_2ec * (float)local_2ec + fVar26);
  if (((float)local_308 < (float)local_314) || (local_301 == '\0')) {
    *(int *)(local_2fc + 0xc) = *(int *)(local_2fc + 0xc) + param_4;
    if (*(int *)(local_2fc + 0xc) < 0x4e21) {
      if ((*(char *)((int)pvVar4 + 0x68) == '_') || (*(char *)((int)pvVar4 + 0x68) == '\x1c')) {
        *(undefined1 *)((int)pvVar4 + 0x68) = 0;
      }
      if ((*(byte *)((int)pvVar4 + 0x5c) & 2) == 0) {
        local_2ec = (int *)0x0;
      }
      fVar26 = (float)local_2ec * (float)local_2ec + fVar26;
      itemEntry = local_2ec;
      fVar27 = local_20c;
      fVar24 = local_210;
      if (0.0 < fVar26) {
        dVar25 = libm_sse2_sqrt_precise((double)fVar26);
        fVar27 = 1.0 / (float)dVar25;
        fVar24 = fVar27 * local_210;
        itemEntry = (int *)(fVar27 * (float)local_2ec);
        fVar27 = fVar27 * local_20c;
      }
      fVar26 = 80.0;
      if (fVar27 * fVar27 + fVar24 * fVar24 + (float)itemEntry * (float)itemEntry <
          (float)local_308 * 4.0) {
        fVar26 = 40.0;
      }
      *(float *)((int)pvVar4 + 0x40) = fVar24 * fVar26;
      *(float *)((int)pvVar4 + 0x44) = fVar27 * fVar26;
      *(float *)((int)pvVar4 + 0x48) = (float)itemEntry * fVar26;
      if (local_301 != '\0') {
        aiState = vec_normalize_or_distance(pvVar4,(undefined4 *)((int)pvVar4 + 0x10),iVar20 + 0x10,local_318);
        if ((aiState != '\0') && ((*(byte *)((int)pvVar4 + 0x5c) & 0x20) == 0)) {
          GameController_clearContainers(pvVar4);
          goto LAB_0042eec0;
        }
      }
      pfVar18 = (float *)rbtree_findOrInsert_pairKey((void *)((int)pvVar4 + 0x13a4),(uint *)(iVar20 + 8));
      *pfVar18 = *pfVar18 * 0.9;
      if ((*(int *)((int)pvVar4 + 0x1464) == 0) && ((*(byte *)(iVar20 + 0x5c) & 7) != 0)) {
        *(undefined4 *)((int)pvVar4 + 0x1440) = *(undefined4 *)(iVar20 + 0x10);
        *(undefined4 *)((int)pvVar4 + 0x1444) = *(undefined4 *)(iVar20 + 0x14);
        *(undefined4 *)((int)pvVar4 + 0x1448) = *(undefined4 *)(iVar20 + 0x18);
        *(undefined4 *)((int)pvVar4 + 0x144c) = *(undefined4 *)(iVar20 + 0x1c);
        *(undefined4 *)((int)pvVar4 + 0x1450) = *(undefined4 *)(iVar20 + 0x20);
        *(undefined4 *)((int)pvVar4 + 0x1454) = *(undefined4 *)(iVar20 + 0x24);
        local_2e0 = (*(float *)(iVar20 + 0x88) * 0.5 - 0.1) * 65536.0;
        uVar29 = ftol2();
        puVar12 = (uint *)((int)pvVar4 + 0x1450);
        uVar11 = *puVar12;
        *puVar12 = *puVar12 - (uint)uVar29;
        *(int *)((int)pvVar4 + 0x1454) =
             (*(int *)((int)pvVar4 + 0x1454) - (int)((ulonglong)uVar29 >> 0x20)) -
             (uint)(uVar11 < (uint)uVar29);
        *(undefined4 *)((int)pvVar4 + 0x1428) = *(undefined4 *)((int)pvVar4 + 0x10);
        *(undefined4 *)((int)pvVar4 + 0x142c) = *(undefined4 *)((int)pvVar4 + 0x14);
        *(undefined4 *)((int)pvVar4 + 0x1430) = *(undefined4 *)((int)pvVar4 + 0x18);
        *(undefined4 *)((int)pvVar4 + 0x1434) = *(undefined4 *)((int)pvVar4 + 0x1c);
        *(undefined4 *)((int)pvVar4 + 0x1438) = *(undefined4 *)((int)pvVar4 + 0x20);
        *(undefined4 *)((int)pvVar4 + 0x143c) = *(undefined4 *)((int)pvVar4 + 0x24);
        local_2e0 = (*(float *)((int)pvVar4 + 0x88) * 0.5 - 0.1) * 65536.0;
        uVar29 = ftol2();
        puVar12 = (uint *)((int)pvVar4 + 0x1438);
        uVar11 = *puVar12;
        *puVar12 = *puVar12 - (uint)uVar29;
        *(int *)((int)pvVar4 + 0x143c) =
             (*(int *)((int)pvVar4 + 0x143c) - (int)((ulonglong)uVar29 >> 0x20)) -
             (uint)(uVar11 < (uint)uVar29);
        *(float *)((int)pvVar4 + 0x1458) =
             *(float *)((int)pvVar4 + 0x80) + *(float *)(iVar20 + 0x80);
        Creature_expandNeighbors(local_310,(int)pvVar4);
      }
      if (*(int *)((int)pvVar4 + 0x1410) != 0) {
        iVar15 = 0;
        itemEntry = (int *)((int)pvVar4 + 0x1428);
        do {
          if ((*itemEntry != itemEntry[6]) || (itemEntry[1] != itemEntry[7])) {
            iVar15 = 0;
            goto LAB_0042ee21;
          }
          iVar15 = iVar15 + 1;
          itemEntry = itemEntry + 2;
        } while (iVar15 < 3);
      }
    }
    else {
      distance = (int *)((int)pvVar4 + 0x13a4);
      pvVar21 = *(void **)(*(int *)((int)pvVar4 + 0x13a4) + 4);
      if (*(char *)((int)pvVar21 + 0xd) == '\0') {
        rbtree_destroyRec_simple(*(undefined4 *)((int)pvVar21 + 8));
        operator_delete(pvVar21);
      }
      *(int *)(*distance + 4) = *distance;
      *(int *)*distance = *distance;
      *(int *)(*distance + 8) = *distance;
      *(undefined4 *)((int)pvVar4 + 0x13a8) = 0;
      GameController_clearContainers(pvVar4);
      *(undefined4 *)(local_2fc + 0x10) = 3000;
      *(undefined4 *)(local_2fc + 0xc) = 0;
    }
    goto LAB_0042eec0;
  }
  *(undefined4 *)(local_2fc + 0xc) = 0;
  GameController_clearContainers(pvVar4);
  pvVar21 = local_2e8;
  *(undefined4 *)((int)pvVar4 + 0x13e0) = 0;
  *(undefined4 *)((int)pvVar4 + 0x40) = 0;
  *(undefined4 *)((int)pvVar4 + 0x44) = 0;
  *(undefined4 *)((int)pvVar4 + 0x48) = 0;
  if ((((((local_2f5 == '\0') && (*(char *)(iVar20 + 0x68) == 'R')) &&
        (*(char *)(iVar20 + 0x1020) == '\x14')) &&
       ((uint)*(byte *)(iVar20 + 0x1021) == *(uint *)((int)pvVar4 + 100))) &&
      ((*(char *)((int)pvVar4 + 0x60) != '\x05' ||
       (*(int *)((int)pvVar4 + 0x198) == 0 && *(int *)((int)pvVar4 + 0x19c) == 0)))) &&
     ((float)local_314 <= (float)local_308)) {
    *(undefined4 *)((int)pvVar4 + 0x11d0) = *(undefined4 *)(iVar20 + 8);
    *(undefined4 *)((int)pvVar4 + 0x11d4) = *(undefined4 *)(iVar20 + 0xc);
    uVar29 = combat_getAttackTiming(pvVar4);
    if ((int)uVar29 < *(int *)((int)pvVar4 + 0x6c)) {
      if (*(char *)((int)pvVar4 + 0x68) != 'n') {
        *(undefined4 *)((int)pvVar4 + 0x70) = 0;
      }
      if (*(int *)((int)pvVar4 + 0x70) < 5) {
        *(undefined1 *)((int)pvVar4 + 0x68) = 0x6e;
        *(undefined4 *)((int)pvVar4 + 0x6c) = 0;
      }
      else {
        local_301 = '\0';
        struct_clearFields(&uStack_2a0);
        itemEntry = *(int **)((int)pvVar4 + 0x1178);
        piVar16 = (int *)*itemEntry;
        aiState = local_301;
        if (piVar16 != itemEntry) {
          do {
            if ((char)piVar16[2] == '\a') {
              uStack_2a0 = *(ulonglong *)(piVar16 + 2);
              uStack_298 = *(ulonglong *)(piVar16 + 4);
              uStack_290 = *(undefined8 *)(piVar16 + 6);
              aiState = '\x01';
            }
            piVar16 = (int *)*piVar16;
          } while (piVar16 != itemEntry);
          iVar20 = local_30c;
          if (aiState != '\0') {
            uStack_298 = uStack_298 & 0xffffffff00000000;
            uStack_2a0 = uStack_2a0 & 0xffffffff;
            CombatBehavior_pushHitEntry(pvVar4,&uStack_2a0,local_2cc);
          }
        }
        uStack_290 = *(undefined8 *)(iVar20 + 8);
        uStack_2a0 = CONCAT71(uStack_2a0._1_7_,8);
        uStack_298 = CONCAT44(uStack_298._4_4_,20000);
        uStack_2a0 = uStack_2a0 & 0xffffffff;
        CombatBehavior_pushHitEntry(pvVar4,&uStack_2a0,local_2cc);
      }
    }
    goto LAB_0042eec0;
  }
  iStack_1e0 = *(uint *)(iVar20 + 0x10) - *local_2f4;
  iStack_1dc = (*(int *)(iVar20 + 0x14) - local_2f4[1]) -
               (uint)(*(uint *)(iVar20 + 0x10) < *local_2f4);
  iStack_1d8 = *(uint *)(iVar20 + 0x18) - *(uint *)((int)local_2e8 + 0x18);
  iStack_1d4 = (*(int *)(iVar20 + 0x1c) - *(int *)((int)local_2e8 + 0x1c)) -
               (uint)(*(uint *)(iVar20 + 0x18) < *(uint *)((int)local_2e8 + 0x18));
  iStack_1d0 = *(uint *)(iVar20 + 0x20) - *(uint *)((int)local_2e8 + 0x20);
  iStack_1cc = (*(int *)(iVar20 + 0x24) - *(int *)((int)local_2e8 + 0x24)) -
               (uint)(*(uint *)(iVar20 + 0x20) < *(uint *)((int)local_2e8 + 0x20));
  puVar12 = (uint *)((int)local_2e8 + 0x10);
  fStack_21c = (float)CONCAT44(iStack_1dc,iStack_1e0) * 1.5258789e-05;
  local_314 = (void *)(float)CONCAT44(iStack_1cc,iStack_1d0);
  fStack_218 = (float)CONCAT44(iStack_1d4,iStack_1d8) * 1.5258789e-05;
  *(ushort *)((int)local_2e8 + 0x124) = *(ushort *)((int)local_2e8 + 0x124) | 4;
  local_318 = (int *)((float)local_314 * 1.5258789e-05);
  local_310 = (void *)(fStack_218 * fStack_218 + fStack_21c * fStack_21c +
                      (float)local_318 * (float)local_318);
  piStack_214 = local_318;
  if (distance != (int *)0x0) {
    *(undefined4 *)(local_2fc + 4) = 20000;
    *(char *)((int)local_2e8 + 0x68) = (char)distance;
    *(undefined4 *)((int)local_2e8 + 0x6c) = 0;
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    goto LAB_0042eb01;
  }
  iVar15 = *(int *)((int)local_2e8 + 100);
  if (iVar15 == 0x74) {
    uVar29 = combat_getAttackTiming(local_2e8);
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
      pvStack_2ac = (void *)0x0;
      iStack_2a8 = 0;
      uStack_2a4 = 0;
      trylevel = 0;
      aiStack_248[1] = 0x45;
      std_vector_push_back_4byte(&pvStack_2ac,aiStack_248 + 1);
      aiStack_248[3] = 0x4a;
      std_vector_push_back_4byte(&pvStack_2ac,aiStack_248 + 3);
      aiStack_248[5] = 0x49;
      std_vector_push_back_4byte(&pvStack_2ac,aiStack_248 + 5);
      uVar11 = rand();
      *(undefined1 *)((int)pvVar21 + 0x68) =
           *(undefined1 *)
            ((int)pvStack_2ac + (uVar11 % (uint)(iStack_2a8 - (int)pvStack_2ac >> 2)) * 4);
      *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
      if (pvStack_2ac != (void *)0x0) {
        operator_delete(pvStack_2ac);
      }
    }
    goto LAB_0042eb01;
  }
  if (iVar15 == 0x76) {
    uVar29 = combat_getAttackTiming(local_2e8);
    if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
      iStack_2c8 = 0;
      iStack_2c4 = 0;
      uStack_2c0 = 0;
      trylevel = 1;
      aiStack_248[7] = 7;
      std_vector_push_back_4byte(&iStack_2c8,aiStack_248 + 7);
      uStack_24c = 6;
      std_vector_push_back_4byte(&iStack_2c8,&uStack_24c);
      uStack_250 = 0x14;
      std_vector_push_back_4byte(&iStack_2c8,&uStack_250);
      if (*(short *)((int)pvVar21 + 0x8c) == 0x86a) {
        local_27c[1] = 0x5f;
        itemEntry = local_27c + 1;
      }
      else {
        aiStack_248[6] = 0x56;
        itemEntry = aiStack_248 + 6;
      }
      std_vector_push_back_4byte(&iStack_2c8,itemEntry);
      iVar15 = iStack_2c8;
      iVar20 = iStack_2c4 - iStack_2c8;
      uVar11 = rand();
      pvVar21 = local_2e8;
      trylevel = 0xffffffff;
      *(undefined1 *)((int)local_2e8 + 0x68) =
           *(undefined1 *)(iVar15 + (uVar11 % (uint)(iVar20 >> 2)) * 4);
      *(undefined4 *)((int)local_2e8 + 0x6c) = 0;
      unwind_free_object(&iStack_2c8);
    }
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    if (*(char *)((int)pvVar21 + 0x68) == '_') {
      puVar12 = (uint *)projectile_getMuzzlePosition(pvVar21,auStack_b0);
      puVar12 = vec3i64_copySub(local_300,auStack_158,puVar12);
      vec3i64_toFloat(&fStack_21c,(longlong *)puVar12);
      local_318 = piStack_214;
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
    }
    goto LAB_0042eb01;
  }
  if (((iVar15 == 0x2f) || (iVar15 == 0x6f)) || ((iVar15 == 0x71 || (iVar15 == 0x70)))) {
    uVar29 = combat_getAttackTiming(local_2e8);
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
      iStack_2b8 = 0;
      iStack_2b4 = 0;
      uStack_2b0 = 0;
      trylevel = 2;
      aiStack_270[1] = 0x6c;
      std_vector_push_back_4byte(&iStack_2b8,aiStack_270 + 1);
      aiStack_270[3] = 0x36;
      std_vector_push_back_4byte(&iStack_2b8,aiStack_270 + 3);
      local_2e0 = 1.06499e-43;
      std_vector_push_back_4byte(&iStack_2b8,&local_2e0);
      uVar11 = rand();
      aiState = *(char *)(iStack_2b8 + (uVar11 % (uint)(iStack_2b4 - iStack_2b8 >> 2)) * 4);
      *(char *)((int)pvVar21 + 0x68) = aiState;
      *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
      if (aiState == '6') {
        uVar10 = 0x20000;
        uVar34 = 0;
        puVar31 = auStack_68;
        puVar12 = vec3i64_copySub(local_300,auStack_38,(uint *)((int)pvVar21 + 0x10));
        plVar17 = (longlong *)vec6_copyAndScale(puVar12,puVar31,uVar10,uVar34);
        vec3i64_toFloat((void *)((int)pvVar21 + 0x34),plVar17);
        *(undefined4 *)((int)pvVar21 + 0x3c) = 0x41700000;
      }
      itemEntry = &iStack_2b8;
LAB_0042eaea:
      unwind_free_object(itemEntry);
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
    }
    goto LAB_0042eb01;
  }
  if (iVar15 == 0x77) {
    uVar29 = combat_getAttackTiming(local_2e8);
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
      iStack_2dc = 0;
      iStack_2d8 = 0;
      uStack_2d4 = 0;
      sVar2 = *(short *)((int)pvVar21 + 0x8c);
      trylevel = 3;
      if (((sVar2 == 0x863) || (sVar2 == 0x864)) || (sVar2 == 0x865)) {
        aiStack_248[0] = 0x45;
        itemEntry = aiStack_248;
      }
      else {
        aiStack_270[0] = 0x44;
        itemEntry = aiStack_270;
      }
      std_vector_push_back_4byte(&iStack_2dc,itemEntry);
      if ((*(short *)((int)pvVar21 + 0x96) == 0x867) || (*(short *)((int)pvVar21 + 0x96) == 0x868))
      {
        aiStack_270[2] = 0x46;
        std_vector_push_back_4byte(&iStack_2dc,aiStack_270 + 2);
      }
      if ((*(short *)((int)pvVar21 + 0x90) == 0x85f) || (*(short *)((int)pvVar21 + 0x90) == 0x860))
      {
        aiStack_270[4] = 0x4b;
        itemEntry = aiStack_270;
      }
      else {
        aiStack_248[4] = 0x4a;
        itemEntry = aiStack_248;
      }
      std_vector_push_back_4byte(&iStack_2dc,(int *)((int)itemEntry + 0x10));
      if ((*(short *)((int)pvVar21 + 0x94) == 0x85c) || (*(short *)((int)pvVar21 + 0x94) == 0x85d))
      {
        aiStack_248[2] = 0x4d;
        std_vector_push_back_4byte(&iStack_2dc,aiStack_248 + 2);
        uStack_258 = 0x4e;
        std_vector_push_back_4byte(&iStack_2dc,&uStack_258);
      }
      sVar2 = *(short *)((int)pvVar21 + 0x94);
      if ((((sVar2 == 0x857) || (sVar2 == 0x858)) || (sVar2 == 0x859)) ||
         ((sVar2 == 0x85a || (sVar2 == 0x85b)))) {
        uStack_254 = 0x4c;
        std_vector_push_back_4byte(&iStack_2dc,&uStack_254);
      }
      if (((*(char *)((int)pvVar21 + 0x68) != 'G') && (*(char *)((int)pvVar21 + 0x68) != 'H')) &&
         (*(short *)((int)pvVar21 + 0x94) == 0x855)) {
        uVar11 = rand();
        uVar11 = uVar11 & 0x80000001;
        bVar22 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar22 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar22) {
          uStack_284 = 0x47;
          std_vector_push_back_4byte(&iStack_2dc,&uStack_284);
        }
      }
      if (((*(char *)((int)pvVar21 + 0x68) != 'G') && (*(char *)((int)pvVar21 + 0x68) != 'H')) &&
         (*(short *)((int)pvVar21 + 0x94) == 0x856)) {
        uVar11 = rand();
        uVar11 = uVar11 & 0x80000001;
        bVar22 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar22 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar22) {
          fStack_2d0 = 1.00893e-43;
          std_vector_push_back_4byte(&iStack_2dc,&fStack_2d0);
        }
      }
      if (*(char *)((int)pvVar21 + 0x68) != 'I') {
        fStack_2e4 = 1.02295e-43;
        std_vector_push_back_4byte(&iStack_2dc,&fStack_2e4);
      }
      iVar15 = iStack_2d8;
      if (iStack_2dc != iStack_2d8) {
        uVar11 = rand();
        *(undefined1 *)((int)pvVar21 + 0x68) =
             *(undefined1 *)(iStack_2dc + (uVar11 % (uint)(iVar15 - iStack_2dc >> 2)) * 4);
        *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
      }
      itemEntry = &iStack_2dc;
      goto LAB_0042eaea;
    }
    goto LAB_0042eb01;
  }
  uVar10 = creature_hasWaterAffinity(iVar15,local_2e8);
  fVar26 = fStack_218;
  fVar27 = fStack_21c;
  if ((char)uVar10 != '\0') {
    if (3600.0 <= (float)local_310) goto LAB_0042eb01;
    if (*(float *)((int)pvVar21 + 0x170) <= 0.5) {
LAB_0042ddbc:
      combat_advanceAttackTimer(uVar10,pvVar21);
    }
    else {
      uVar11 = rand();
      uVar11 = uVar11 & 0x80000001;
      if ((int)uVar11 < 0) {
        uVar11 = (uVar11 - 1 | 0xfffffffe) + 1;
      }
      uVar10 = 0;
      if (uVar11 == 0) goto LAB_0042ddbc;
      CombatBehavior_chooseAttack(pvVar21);
    }
    aiState = *(char *)((int)pvVar21 + 0x68);
    if (((aiState == '\x1e') || (aiState == '\x1f')) || ((aiState == ' ' || (aiState == '!')))) {
      iVar15 = combat_getAttackWindup(pvVar21,0xffffffff);
      if (iVar15 < *(int *)((int)pvVar21 + 0x6c) - param_4) {
        puVar12 = vec3i64_copySub((void *)((int)pvVar21 + 0x1320),auStack_110,puVar12);
        vec3i64_toFloat(&fStack_21c,(longlong *)puVar12);
        local_318 = piStack_214;
      }
      else {
        vec6_copy((void *)((int)pvVar21 + 0x1320),(undefined4 *)(local_30c + 0x1350));
      }
    }
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    if ((*(char *)((int)pvVar21 + 0x68) == '\x1c') && (25.0 < (float)local_310)) {
      fStack_2e4 = (float)*(int *)((int)pvVar21 + 0x6c) * 0.005;
      dVar25 = libm_sse2_cos_precise((double)fStack_2e4);
      fStack_2d0 = (float)dVar25 * 1.5 + fStack_21c;
      dVar25 = libm_sse2_sin_precise((double)fStack_2e4);
      fVar26 = (float)dVar25 * 1.5 + fStack_218;
      fVar27 = fStack_2d0;
    }
    goto LAB_0042eb01;
  }
  if (*(int *)((int)pvVar21 + 100) == 0x65) {
    if (64.0 <= (float)local_310) {
      if ((float)local_310 < 3600.0) {
        uVar29 = combat_getAttackTiming(pvVar21);
        fVar26 = fStack_218;
        fVar27 = fStack_21c;
        if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
          *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
          *(undefined1 *)((int)pvVar21 + 0x68) = 0x25;
          fStack_18c = *(float *)(local_30c + 0x88) * 0.4;
          uStack_194 = 0;
          uStack_190 = 0;
          vec3i64_setFromGen(auStack_170,&uStack_194);
          puVar33 = auStack_170;
          puVar32 = auStack_80;
          puVar12 = vec3i64_copySub(local_300,auStack_140,puVar12);
          puVar12 = vec3i64_copyAdd(puVar12,puVar32,puVar33);
          vec3i64_toFloat((void *)((int)pvVar21 + 0x160),(longlong *)puVar12);
          fVar26 = fStack_218;
          fVar27 = fStack_21c;
        }
      }
    }
    else {
      puVar12 = vec3i64_copySub(local_300,auStack_50,puVar12);
      vec3i64_toFloat((void *)((int)pvVar21 + 0x160),(longlong *)puVar12);
      *(ushort *)((int)pvVar21 + 0x124) = *(ushort *)((int)pvVar21 + 0x124) | 4;
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
      if (2000 < *(int *)((int)pvVar21 + 0x6c)) {
        uVar11 = rand();
        uVar11 = uVar11 & 0x80000001;
        bVar22 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar22 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar22) {
          uVar11 = *(uint *)((int)pvVar21 + 0x20);
          uVar6 = *(uint *)(local_30c + 0x20);
          uVar7 = *(uint *)(local_30c + 0x20);
          iVar15 = *(int *)((int)pvVar21 + 0x24);
          iVar20 = *(int *)(local_30c + 0x24);
          lVar30 = ftol2();
          if (CONCAT44((iVar15 - iVar20) - (uint)(uVar11 < uVar6),uVar11 - uVar7) <= lVar30) {
            *(undefined4 *)((int)pvVar21 + 0x3c) = 0x41f00000;
            fVar26 = fStack_218;
            fVar27 = fStack_21c;
            goto LAB_0042eb01;
          }
        }
        *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
        *(undefined1 *)((int)pvVar21 + 0x68) = 0x33;
        puVar12 = vec3i64_copySub(local_300,auStack_e0,(uint *)((int)pvVar21 + 0x10));
        vec3i64_toFloat((void *)((int)pvVar21 + 0x34),(longlong *)puVar12);
        fVar26 = fStack_218;
        fVar27 = fStack_21c;
        if (0.0 < *(float *)((int)pvVar21 + 0x34) * *(float *)((int)pvVar21 + 0x34) +
                  *(float *)((int)pvVar21 + 0x38) * *(float *)((int)pvVar21 + 0x38) +
                  *(float *)((int)pvVar21 + 0x3c) * *(float *)((int)pvVar21 + 0x3c)) {
          fStack_2e4 = *(float *)((int)pvVar21 + 0x34);
          dVar25 = libm_sse2_sqrt_precise
                             ((double)(fStack_2e4 * fStack_2e4 +
                                       *(float *)((int)pvVar21 + 0x38) *
                                       *(float *)((int)pvVar21 + 0x38) +
                                      *(float *)((int)pvVar21 + 0x3c) *
                                      *(float *)((int)pvVar21 + 0x3c)));
LAB_0042e000:
          fVar26 = 1.0 / (float)dVar25;
          *(float *)((int)pvVar21 + 0x34) = fStack_2e4 * fVar26;
          *(float *)((int)pvVar21 + 0x38) = *(float *)((int)pvVar21 + 0x38) * fVar26;
          *(float *)((int)pvVar21 + 0x3c) = *(float *)((int)pvVar21 + 0x3c) * fVar26;
          *(float *)((int)pvVar21 + 0x34) = *(float *)((int)pvVar21 + 0x34) * 10.0;
          *(float *)((int)pvVar21 + 0x38) = *(float *)((int)pvVar21 + 0x38) * 10.0;
          *(float *)((int)pvVar21 + 0x3c) = *(float *)((int)pvVar21 + 0x3c) * 10.0;
          fVar26 = fStack_218;
          fVar27 = fStack_21c;
        }
      }
    }
    goto LAB_0042eb01;
  }
  uVar3 = *(ushort *)((int)pvVar21 + 0x7e);
  uVar11 = (uint)uVar3;
  if (((uVar3 & 2) != 0) && ((uVar3 & 0x10) != 0)) {
    *(ushort *)((int)pvVar21 + 0x124) = *(ushort *)((int)pvVar21 + 0x124) & 0xfffb;
    if ((float)local_310 < 64.0) {
      puVar12 = vec3i64_copySub(local_300,auStack_128,puVar12);
      vec3i64_toFloat((void *)((int)pvVar21 + 0x160),(longlong *)puVar12);
      *(ushort *)((int)pvVar21 + 0x124) = *(ushort *)((int)pvVar21 + 0x124) | 4;
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
      if (2000 < *(int *)((int)pvVar21 + 0x6c)) {
        uVar11 = rand();
        uVar11 = uVar11 & 0x80000001;
        bVar22 = uVar11 == 0;
        if ((int)uVar11 < 0) {
          bVar22 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (!bVar22) {
          uVar11 = *(uint *)((int)pvVar21 + 0x20);
          uVar6 = *(uint *)(local_30c + 0x20);
          uVar7 = *(uint *)(local_30c + 0x20);
          iVar15 = *(int *)((int)pvVar21 + 0x24);
          iVar20 = *(int *)(local_30c + 0x24);
          lVar30 = ftol2();
          if (CONCAT44((iVar15 - iVar20) - (uint)(uVar11 < uVar6),uVar11 - uVar7) <= lVar30) {
            *(undefined4 *)((int)pvVar21 + 0x3c) = 0x40a00000;
            fVar26 = fStack_218;
            fVar27 = fStack_21c;
            goto LAB_0042eb01;
          }
        }
        *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
        *(undefined1 *)((int)pvVar21 + 0x68) = 0x33;
        puVar12 = vec3i64_copySub(local_300,auStack_f8,(uint *)((int)pvVar21 + 0x10));
        vec3i64_toFloat((void *)((int)pvVar21 + 0x34),(longlong *)puVar12);
        fVar26 = fStack_218;
        fVar27 = fStack_21c;
        if (0.0 < *(float *)((int)pvVar21 + 0x34) * *(float *)((int)pvVar21 + 0x34) +
                  *(float *)((int)pvVar21 + 0x38) * *(float *)((int)pvVar21 + 0x38) +
                  *(float *)((int)pvVar21 + 0x3c) * *(float *)((int)pvVar21 + 0x3c)) {
          fStack_2e4 = *(float *)((int)pvVar21 + 0x34);
          dVar25 = libm_sse2_sqrt_precise
                             ((double)(fStack_2e4 * fStack_2e4 +
                                       *(float *)((int)pvVar21 + 0x38) *
                                       *(float *)((int)pvVar21 + 0x38) +
                                      *(float *)((int)pvVar21 + 0x3c) *
                                      *(float *)((int)pvVar21 + 0x3c)));
          goto LAB_0042e000;
        }
      }
    }
    goto LAB_0042eb01;
  }
  if ((((*(int *)((int)pvVar21 + 100) != 0x68) &&
       (aiState = *(char *)((int)pvVar21 + 0xaa9), aiState != '\x06')) && (aiState != '\a')) &&
     (aiState != '\b')) {
    if ((uVar3 & 0x10) == 0) {
      if ((uVar3 & 8) == 0) {
        fVar24 = (*(float *)((int)pvVar21 + 0x80) + *(float *)(local_30c + 0x80)) * 3.0;
        if ((float)local_310 < fVar24 * fVar24) {
          aiState = *(char *)((int)pvVar21 + 0x68);
          iVar15 = CONCAT31((int3)((uint)local_30c >> 8),aiState);
          if (((aiState != ';') && (aiState != '?')) &&
             ((aiState != '\b' && (*(int *)((int)pvVar21 + 0x128) == 0)))) {
            iVar20 = rand();
            iVar15 = iVar20 / 10;
            if (iVar20 % 10 == 0) {
              iVar15 = creature_isBossType(pvVar21);
              if (((char)iVar15 == '\0') &&
                 (*(float *)((int)pvVar21 + 0x80) <= 2.0 && *(float *)((int)pvVar21 + 0x80) != 2.0))
              {
                uVar29 = combat_getAttackTiming(pvVar21);
                iVar15 = (int)uVar29;
                if ((iVar15 <= *(int *)((int)pvVar21 + 0x6c)) &&
                   ((*(byte *)((int)pvVar21 + 0x5c) & 3) != 0)) {
                  puVar12 = vec3i64_copySub(local_300,auStack_c8,puVar12);
                  vec3i64_toFloat(&fStack_1ec,(longlong *)puVar12);
                  fVar24 = fStack_1e8 * fStack_1e8 + fStack_1ec * fStack_1ec + 0.0;
                  fVar26 = fStack_218;
                  fVar27 = fStack_21c;
                  if (0.0 < fVar24) {
                    dVar25 = libm_sse2_sqrt_precise((double)fVar24);
                    fVar26 = 1.0 / (float)dVar25;
                    local_2fc = (CombatBehavior *)(fStack_1ec * fVar26);
                    local_2f4 = (uint *)(fStack_1e8 * fVar26);
                    local_310 = (void *)(fVar26 * 0.0);
                    uVar11 = rand();
                    uVar11 = uVar11 & 0x80000003;
                    if ((int)uVar11 < 0) {
                      uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
                    }
                    switch(uVar11) {
                    case 0:
                      goto LAB_0042e44d;
                    case 1:
                      goto LAB_0042e885;
                    case 2:
                      goto LAB_0042e47d;
                    case 3:
                      goto LAB_0042e4d2;
                    }
                    goto LAB_0042e525;
                  }
                  goto LAB_0042eb01;
                }
              }
            }
          }
          if (*(float *)((int)pvVar21 + 0x170) < 0.8) {
            aiState = *(char *)((int)pvVar21 + 0x68);
            uVar11 = CONCAT31((int3)((uint)iVar15 >> 8),aiState);
            if (((aiState != ';') && (aiState != '?')) && (aiState != '\b')) goto LAB_0042e2d3;
          }
          fVar26 = fStack_218;
          fVar27 = fStack_21c;
          if (*(int *)((int)pvVar21 + 0x128) == 0) {
            uVar29 = combat_getAttackTiming(pvVar21);
            fVar26 = fStack_218;
            fVar27 = fStack_21c;
            if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
              if (*(char *)((int)pvVar21 + 0xaa9) == '\x05') {
                *(undefined1 *)((int)pvVar21 + 0x68) = 5;
                *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
              }
              else if ((*(char *)((int)pvVar21 + 0xaa8) == '\0') ||
                      (*(char *)((int)pvVar21 + 0x990) != '\0')) {
                aiState = *(char *)((int)pvVar21 + 0x991);
                if (aiState == '\r') {
                  if (*(char *)((int)pvVar21 + 0x68) == '\b') {
                    if (*(float *)((int)pvVar21 + 0x170) <= *(float *)((int)pvVar21 + 0x144)) {
                      *(undefined1 *)((int)pvVar21 + 0x68) = 0x68;
                      *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                      goto LAB_0042eb01;
                    }
                  }
                  else {
                    *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                  }
                  *(undefined1 *)((int)pvVar21 + 0x68) = 8;
                }
                else if (aiState == '\x03') {
                  *(undefined1 *)((int)pvVar21 + 0x68) = 0x11;
                  *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                }
                else if (aiState == '\x04') {
                  *(undefined1 *)((int)pvVar21 + 0x68) = 0x14;
                  *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                }
                else if (*(char *)((int)pvVar21 + 0xaa8) == '\0') {
                  bVar22 = ability_isUsable(pvVar21,0x36);
                  if (bVar22) {
LAB_0042e615:
                    *(float *)((int)pvVar21 + 0x3c) = *(float *)((int)pvVar21 + 0x3c) + 20.0;
                    *(undefined1 *)((int)pvVar21 + 0x68) = 0x36;
                    *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                    fVar26 = fStack_218;
                    fVar27 = fStack_21c;
                  }
                  else {
                    CombatBehavior_chooseAttack(pvVar21);
                    fVar26 = fStack_218;
                    fVar27 = fStack_21c;
                  }
                }
                else if ((*(char *)((int)pvVar21 + 0x68) != '?') ||
                        (*(float *)((int)pvVar21 + 0x144) < *(float *)((int)pvVar21 + 0x170))) {
                  bVar22 = ability_isUsable(pvVar21,0x36);
                  if (bVar22) goto LAB_0042e615;
                  if (*(char *)((int)pvVar21 + 0x68) != '?') {
                    *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                  }
                  *(undefined1 *)((int)pvVar21 + 0x68) = 0x3f;
                  fVar26 = fStack_218;
                  fVar27 = fStack_21c;
                }
                else {
                  *(undefined1 *)((int)pvVar21 + 0x68) = 0xb;
                  iVar15 = combat_getAttackWindup(pvVar21,0xffffffff);
                  *(int *)((int)pvVar21 + 0x6c) = iVar15;
                  fVar26 = fStack_218;
                  fVar27 = fStack_21c;
                }
              }
              else if ((*(char *)((int)pvVar21 + 0x68) != ';') ||
                      (*(float *)((int)pvVar21 + 0x144) < *(float *)((int)pvVar21 + 0x170))) {
                bVar22 = ability_isUsable(pvVar21,0x36);
                if (bVar22) goto LAB_0042e615;
                if (*(char *)((int)pvVar21 + 0x68) != ';') {
                  *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                }
                *(undefined1 *)((int)pvVar21 + 0x68) = 0x3b;
                fVar26 = fStack_218;
                fVar27 = fStack_21c;
              }
              else if (*(char *)((int)pvVar21 + 0x141) == '\x01') {
                *(undefined1 *)((int)pvVar21 + 0x68) = 0x3d;
                *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
              }
              else {
                *(undefined1 *)((int)pvVar21 + 0x68) = 0x3c;
                iVar15 = combat_getAttackWindup(pvVar21,0xffffffff);
                *(int *)((int)pvVar21 + 0x6c) = iVar15;
                fVar26 = fStack_218;
                fVar27 = fStack_21c;
              }
            }
          }
        }
      }
      else {
LAB_0042e2d3:
        combat_advanceAttackTimer(uVar11,pvVar21);
        fVar26 = fStack_218;
        fVar27 = fStack_21c;
      }
    }
    else {
      uVar29 = combat_getAttackTiming(pvVar21);
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
      if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
        if (*(int *)((int)pvVar21 + 100) == 0x19) {
          bVar22 = ability_isUsable(pvVar21,0x48);
          if (bVar22) {
            *(undefined1 *)((int)pvVar21 + 0x68) = 0x48;
            *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
            fVar26 = fStack_218;
            fVar27 = fStack_21c;
            goto LAB_0042eb01;
          }
        }
        *(undefined1 *)((int)pvVar21 + 0x68) = 0x4b;
        *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
        fVar26 = fStack_218;
        fVar27 = fStack_21c;
      }
    }
    goto LAB_0042eb01;
  }
  if (3600.0 <= (float)local_310) goto LAB_0042eb01;
  aiState = *(char *)((int)pvVar21 + 0x68);
  uVar11 = (uint)CONCAT11((char)(uVar3 >> 8),aiState);
  if ((((aiState == '\x18') || (aiState == '\x19')) || (aiState == '\x1b')) ||
     (*(int *)((int)pvVar21 + 0x128) != 0)) {
LAB_0042e8bf:
    if (*(float *)((int)pvVar21 + 0x170) < 0.8) {
      aiState = *(char *)((int)pvVar21 + 0x68);
      uVar11 = CONCAT31((int3)(uVar11 >> 8),aiState);
      if (((aiState != '\x18') && (aiState != '\x19')) && (aiState != '\x1b')) goto LAB_0042e2d3;
    }
    fVar26 = fStack_218;
    fVar27 = fStack_21c;
    if (*(int *)((int)pvVar21 + 0x128) == 0) {
      uVar29 = combat_getAttackTiming(pvVar21);
      fVar26 = fStack_218;
      fVar27 = fStack_21c;
      if ((int)uVar29 < *(int *)((int)pvVar21 + 0x6c)) {
        aiState = *(char *)((int)pvVar21 + 0xaa8);
        if (aiState == '\0') {
LAB_0042e9b1:
          if (*(int *)((int)pvVar21 + 100) == 0x68) {
LAB_0042e9bb:
            if (*(char *)((int)pvVar21 + 0x68) == '\x19') {
              if (*(float *)((int)pvVar21 + 0x170) <= *(float *)((int)pvVar21 + 0x144)) {
                *(undefined1 *)((int)pvVar21 + 0x68) = 0x37;
                *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                goto LAB_0042eb01;
              }
            }
            else {
              *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
            }
            *(undefined1 *)((int)pvVar21 + 0x68) = 0x19;
          }
        }
        else {
          if (*(char *)((int)pvVar21 + 0xaa9) != '\a') {
            if (aiState == '\0') goto LAB_0042e9b1;
            if (*(char *)((int)pvVar21 + 0xaa9) == '\b') {
              if (*(char *)((int)pvVar21 + 0x68) == '\x1b') {
                if (*(float *)((int)pvVar21 + 0x170) <= *(float *)((int)pvVar21 + 0x144)) {
                  *(undefined1 *)((int)pvVar21 + 0x68) = 0x1a;
                  *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
                  goto LAB_0042eb01;
                }
              }
              else {
                *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
              }
              *(undefined1 *)((int)pvVar21 + 0x68) = 0x1b;
              goto LAB_0042eb01;
            }
            if ((aiState == '\0') || (*(char *)((int)pvVar21 + 0xaa9) != '\x06')) goto LAB_0042e9b1;
            goto LAB_0042e9bb;
          }
          if (*(char *)((int)pvVar21 + 0x68) == '\x18') {
            if (*(float *)((int)pvVar21 + 0x170) <= *(float *)((int)pvVar21 + 0x144)) {
              *(undefined1 *)((int)pvVar21 + 0x68) = 0x16;
              *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
              goto LAB_0042eb01;
            }
          }
          else {
            *(undefined4 *)((int)pvVar21 + 0x6c) = 0;
          }
          *(undefined1 *)((int)pvVar21 + 0x68) = 0x18;
        }
      }
    }
    goto LAB_0042eb01;
  }
  iVar15 = rand();
  uVar11 = iVar15 / 10;
  if (iVar15 % 10 != 0) goto LAB_0042e8bf;
  uVar11 = creature_isBossType(pvVar21);
  if (((char)uVar11 != '\0') ||
     (2.0 < *(float *)((int)pvVar21 + 0x80) || *(float *)((int)pvVar21 + 0x80) == 2.0))
  goto LAB_0042e8bf;
  uVar29 = combat_getAttackTiming(pvVar21);
  uVar11 = (uint)uVar29;
  if ((*(int *)((int)pvVar21 + 0x6c) < (int)uVar11) || ((*(byte *)((int)pvVar21 + 0x5c) & 3) == 0))
  goto LAB_0042e8bf;
  puVar12 = vec3i64_copySub(local_300,auStack_98,puVar12);
  vec3i64_toFloat(&fStack_204,(longlong *)puVar12);
  fVar24 = fStack_200 * fStack_200 + fStack_204 * fStack_204 + 0.0;
  fVar26 = fStack_218;
  fVar27 = fStack_21c;
  if (fVar24 <= 0.0) goto LAB_0042eb01;
  dVar25 = libm_sse2_sqrt_precise((double)fVar24);
  fVar26 = 1.0 / (float)dVar25;
  local_2fc = (CombatBehavior *)(fStack_204 * fVar26);
  local_2f4 = (uint *)(fStack_200 * fVar26);
  local_310 = (void *)(fVar26 * 0.0);
  uVar11 = rand();
  uVar11 = uVar11 & 0x80000003;
  if ((int)uVar11 < 0) {
    uVar11 = (uVar11 - 1 | 0xfffffffc) + 1;
  }
  switch(uVar11) {
  case 0:
LAB_0042e44d:
    fVar26 = (float)local_2fc * 20.0;
    fVar27 = (float)local_2f4 * 20.0;
    *(float *)((int)pvVar21 + 0x3c) = (float)local_310 * 20.0;
    goto LAB_0042e51b;
  case 1:
LAB_0042e885:
    *(float *)((int)pvVar21 + 0x34) = (float)local_2fc * -20.0;
    *(float *)((int)pvVar21 + 0x38) = (float)local_2f4 * -20.0;
    *(float *)((int)pvVar21 + 0x3c) = (float)local_310 * -20.0;
    break;
  case 2:
LAB_0042e47d:
    *(float *)((int)pvVar21 + 0x34) = ((float)local_2f4 - (float)local_310 * 0.0) * 20.0;
    *(float *)((int)pvVar21 + 0x38) = ((float)local_310 * 0.0 - (float)local_2fc) * 20.0;
    *(float *)((int)pvVar21 + 0x3c) = ((float)local_2fc * 0.0 - (float)local_2f4 * 0.0) * 20.0;
    break;
  case 3:
LAB_0042e4d2:
    fVar26 = ((float)local_2f4 - (float)local_310 * 0.0) * -20.0;
    fVar27 = ((float)local_310 * 0.0 - (float)local_2fc) * -20.0;
    *(float *)((int)pvVar21 + 0x3c) = ((float)local_2fc * 0.0 - (float)local_2f4 * 0.0) * -20.0;
LAB_0042e51b:
    *(float *)((int)pvVar21 + 0x38) = fVar27;
    *(float *)((int)pvVar21 + 0x34) = fVar26;
  }
LAB_0042e525:
  *(float *)((int)pvVar21 + 0x3c) = *(float *)((int)pvVar21 + 0x3c) + 5.0;
  *(undefined4 *)((int)pvVar21 + 0x128) = 600;
  fVar26 = fStack_218;
  fVar27 = fStack_21c;
LAB_0042eb01:
  *(float *)((int)pvVar21 + 0x160) = fVar27;
  *(float *)((int)pvVar21 + 0x164) = fVar26;
  *(int **)((int)pvVar21 + 0x168) = local_318;
LAB_0042eec0:
  ExceptionList = savedExceptionList;
  uVar29 = __security_check_cookie(stackCookie ^ (uint)auStack_31c);
  return uVar29;
  while( true ) {
    if (*(int *)((int)pvVar4 + 0x1464) != 0) {
      iVar20 = *(int *)(*(int *)((int)pvVar4 + 0x1460) + 4);
      itemEntry = (int *)vec3i64_toIntFloor(local_17c,(int)pvVar4 + 0x1440);
      uVar29 = *(undefined8 *)(iVar20 + 8);
      iVar14 = *(int *)(iVar20 + 0x10) - itemEntry[2];
      local_188._4_4_ = (int)((ulonglong)uVar29 >> 0x20);
      iVar20 = local_188._4_4_ - itemEntry[1];
      local_188._0_4_ = (int)uVar29;
      cooldown = (int)local_188 - *itemEntry;
      local_188 = uVar29;
      if ((float)(iVar14 * iVar14 + iVar20 * iVar20 + cooldown * cooldown) <=
          *(float *)((int)pvVar4 + 0x80) * *(float *)((int)pvVar4 + 0x80)) break;
    }
    Creature_runPathfindingLoop(pvVar4);
    Pathfinding_reconstructPath(pvVar4);
    iVar15 = iVar15 + 1;
    if (9 < iVar15) break;
LAB_0042ee21:
    if (0x32 < *(int *)((int)pvVar4 + 0x1464)) break;
  }
  goto LAB_0042eec0;
}




/* cube::CombatBehavior::vfunc_1 @ 0042efc0 */

undefined4 * __thiscall cube::CombatBehavior::vfunc_1(CombatBehavior *this)

{
  undefined4 *clone;
  
  clone = operator_new(0x14);
  if (clone != (undefined4 *)0x0) {
    *clone = vftable;
    clone[1] = *(undefined4 *)(this + 4);
    clone[2] = *(undefined4 *)(this + 8);
    clone[3] = 0;
    clone[4] = 0;
    return clone;
  }
  return (undefined4 *)0x0;
}




/* [AUDIT] proposed: combat::findTopThreat  (confidence: med)
 * purpose: Traverses threat RB-tree (+0x13a4) returning (id,val) pair with highest weight (+6)
 * vars: tree +0x13a4; weight +6
 */
/* Global::combat_findTopThreat @ 00444bf0 */

undefined8 __thiscall combat_findTopThreat(void *this)

{
  char cVar1;
  int *treeRoot;
  int *child;
  int *parent;
  int *node;
  int bestLo;
  float bestScore;
  int bestHi;
  
  treeRoot = *(int **)((int)this + 0x13a4);
  node = (int *)*treeRoot;
  bestScore = 0.0f;
  if (node != treeRoot) {
    bestHi = 0;
    bestLo = 0;
    do {
      if ((node[4] != 0 || node[5] != 0) && (bestScore <= (float)node[6])) {
        bestLo = node[4];
        bestHi = node[5];
        bestScore = (float)node[6];
      }
      if (*(char *)((int)node + 0xd) == '\0') {
        child = (int *)node[2];
        if (*(char *)((int)child + 0xd) == '\0') {
          cVar1 = *(char *)(*child + 0xd);
          node = child;
          child = (int *)*child;
          while (cVar1 == '\0') {
            cVar1 = *(char *)(*child + 0xd);
            node = child;
            child = (int *)*child;
          }
        }
        else {
          cVar1 = *(char *)(node[1] + 0xd);
          parent = (int *)node[1];
          child = node;
          while ((node = parent, cVar1 == '\0' && (child == (int *)node[2]))) {
            cVar1 = *(char *)(node[1] + 0xd);
            parent = (int *)node[1];
            child = node;
          }
        }
      }
    } while (node != treeRoot);
    return CONCAT44(bestHi,bestLo);
  }
  return 0;
}




/* [AUDIT] proposed: CombatBehavior::chooseAttack  (confidence: med)
 * purpose: Core combat AI: computes windup/variant, checks resources/target, picks next attack id and sub-costs
 * vars: +0x68 weapon; +0x128 casting
 */
/* Global::CombatBehavior_chooseAttack @ 004456a0 */

undefined4 __thiscall CombatBehavior_chooseAttack(void *this)

{
  int *piVar1;
  bool bVar2;
  int recoverTime;
  uint uVar4;
  uint extraout_EAX;
  int *piVar5;
  int *piVar6;
  char attackType;
  int windup;
  bool bVar9;
  float fVar10;
  float base;
  float rate;
  undefined8 uVar13;
  
  uVar13 = combat_getAttackTiming(this);
  windup = (int)uVar13;
  if (*(int *)((int)this + 0x70) == 0) goto LAB_00445830;
  switch(*(undefined1 *)((int)this + 0x68)) {
  case 0:
  case 0x32:
  case 0x60:
    recoverTime = 100;
    goto LAB_0044582e;
  default:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 500.0f;
    break;
  case 3:
  case 4:
  case 5:
  case 0x3e:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 300.0f;
    break;
  case 7:
  case 0xe:
  case 0x12:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 200.0f;
    break;
  case 10:
    recoverTime = 600;
    goto LAB_0044582e;
  case 0xb:
  case 0x3c:
  case 0x3d:
  case 0x68:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 100.0f;
    break;
  case 0xf:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 400.0f;
    break;
  case 0x16:
  case 0x1a:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x5e:
  case 0x5f:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 100.0f;
    break;
  case 0x17:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 10.0f;
    break;
  case 0x30:
    recoverTime = 0;
    goto LAB_0044582e;
  case 0x36:
    recoverTime = 400;
    goto LAB_0044582e;
  case 0x39:
  case 0x3a:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 300.0f;
    break;
  case 0x41:
  case 0x42:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 200.0f;
    break;
  case 0x43:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 100.0f;
    break;
  case 0x44:
  case 0x45:
  case 0x5d:
    fVar10 = combat_getEffectiveHaste(this);
    rate = (float)fVar10;
    base = 800.0f;
    break;
  case 0x47:
  case 0x48:
    recoverTime = 200;
    goto LAB_0044582e;
  }
  recoverTime = (int)(base / (rate * *(float *)((int)this + 0x17c)));
LAB_0044582e:
  windup = windup - recoverTime;
LAB_00445830:
  uVar4 = combat_selectAttackVariant(this);
  if (((*(char *)((int)this + 0x140) == '\x04') && (*(char *)((int)this + 0x141) == '\x01')) &&
     ((uVar4 == 0x11 || ((uVar4 == 5 || (uVar4 == 0x14)))))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if ((*(int *)((int)this + 0x6c) < windup) ||
     (((*(int *)((int)this + 0x128) != 0 && (!bVar2)) ||
      (fVar10 = ability_getResourceCost(this,uVar4,0xffffffff), uVar4 = extraout_EAX,
      *(float *)((int)this + 0x170) <= (float)fVar10 &&
      (float)fVar10 != *(float *)((int)this + 0x170))))) {
    return uVar4 & 0xffffff00;
  }
  piVar5 = (int *)combat_selectAttackVariant(this);
  attackType = (char)piVar5;
  *(char *)((int)this + 0x68) = attackType;
  *(undefined4 *)((int)this + 0x6c) = 0;
  if (((attackType == '%') || (attackType == '.')) ||
     ((attackType == '_' || ((attackType == '\x1f' || (piVar6 = piVar5, attackType == '!')))))) {
    piVar1 = *(int **)((int)this + 0x1178);
    piVar6 = (int *)*piVar1;
    if (piVar6 != piVar1) {
LAB_004458d7:
      if ((char)piVar6[2] != '\t') goto code_r0x004458dd;
      bVar9 = piVar6 != (int *)0xfffffff8;
      piVar6 = (int *)0x0;
      if (bVar9) {
        switch((uint)piVar5 & 0xff) {
        case 0:
        case 8:
        case 0xb:
        case 0x1c:
        case 0x32:
        case 0x37:
        case 0x3c:
        case 0x3d:
        case 0x3e:
        case 0x60:
        case 0x62:
        case 0x68:
          piVar6 = (int *)0x0;
          goto LAB_00445d49;
        case 1:
        case 9:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 300.0f;
          break;
        case 2:
        case 3:
        case 4:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 100.0f;
          break;
        case 5:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 100.0f;
          break;
        case 6:
        case 7:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(50.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 10:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 100.0f;
          break;
        case 0xc:
        case 0x10:
        case 0x43:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 200.0f;
          break;
        case 0xd:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 200.0f;
          break;
        case 0xe:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 100.0f;
          break;
        case 0xf:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 200.0f;
          break;
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 100.0f;
          break;
        case 0x16:
          fVar10 = combat_getEffectiveHaste(this);
          goto LAB_00445d31;
        case 0x17:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(50.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x18:
        case 0x19:
        case 0x1b:
        case 0x24:
        case 0x3b:
        case 0x3f:
        case 0x40:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(50.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x1a:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 300.0f;
          break;
        default:
          fVar10 = combat_getEffectiveHaste(this);
LAB_00445d31:
          rate = (float)fVar10;
          base = 400.0f;
          break;
        case 0x1e:
        case 0x20:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 800.0f;
          break;
        case 0x1f:
        case 0x21:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(1600.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x22:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(1600.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x25:
        case 0x2b:
        case 0x59:
          if (*(char *)((int)this + 0xaa9) == '\f') {
            fVar10 = combat_getEffectiveHaste(this);
            piVar6 = (int *)(int)(600.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          }
          else {
            fVar10 = combat_getEffectiveHaste(this);
            piVar6 = (int *)(int)(1200.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          }
          goto LAB_00445d49;
        case 0x26:
        case 0x2c:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 500.0f;
          break;
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 200.0f;
          break;
        case 0x2d:
        case 0x2e:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(1200.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x30:
        case 0x65:
          piVar6 = (int *)0x64;
          goto LAB_00445d49;
        case 0x36:
          piVar6 = (int *)0x190;
          goto LAB_00445d49;
        case 0x39:
        case 0x3a:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 800.0f;
          break;
        case 0x41:
        case 0x42:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 300.0f;
          break;
        case 0x44:
        case 0x45:
        case 0x46:
        case 0x49:
        case 0x4a:
        case 0x4b:
        case 0x4c:
        case 0x4d:
        case 0x4e:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 300.0f;
          break;
        case 0x47:
        case 0x48:
          piVar6 = (int *)0xc8;
          goto LAB_00445d49;
        case 0x57:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(5000.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x5b:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(1000.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x5d:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 800.0f;
          break;
        case 0x5e:
          fVar10 = combat_getEffectiveHaste(this);
          rate = (float)fVar10;
          base = 500.0f;
          break;
        case 0x5f:
          fVar10 = combat_getEffectiveHaste(this);
          piVar6 = (int *)(int)(1000.0f / ((float)fVar10 * *(float *)((int)this + 0x17c)));
          goto LAB_00445d49;
        case 0x69:
          piVar6 = (int *)0x1388;
          goto LAB_00445d49;
        }
        piVar6 = (int *)(int)(base / (rate * *(float *)((int)this + 0x17c)));
LAB_00445d49:
        *(int **)((int)this + 0x6c) = piVar6;
      }
    }
  }
LAB_00445d4c:
  if (!bVar2) {
    *(undefined4 *)((int)this + 0x128) = 0;
  }
  return CONCAT31((int3)((uint)piVar6 >> 8),1);
code_r0x004458dd:
  piVar6 = (int *)*piVar6;
  if (piVar6 == piVar1) goto LAB_00445d4c;
  goto LAB_004458d7;
}




/* [AUDIT] proposed: CombatBehavior::pushHitEntry  (confidence: med)
 * purpose: Builds a positional record from param_2/param_1 and appends node to a std::list at param_3 (count +0x5c)
 * vars: param_3+0x5c=list size; 0x5555554=list max; 0x58=list head
 */
/* Global::CombatBehavior_pushHitEntry @ 005957c0 */

void CombatBehavior_pushHitEntry(void *param_1,char *param_2,int entity)

{
  int list;
  int node;
  undefined4 hitInfo;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined8 posCopy;
  undefined8 local_14;
  undefined8 local_c;
  
  statusList_upsert(param_1,param_2);
  posCopy = *(undefined8 *)param_2;
  hitInfo = *(undefined4 *)((int)param_1 + 8);
  local_28 = *(undefined4 *)((int)param_1 + 0xc);
  local_14 = *(undefined8 *)(param_2 + 8);
  local_c = *(undefined8 *)(param_2 + 0x10);
  list = *(int *)(entity + 0x58);
  local_24 = hitInfo;
  local_20 = local_28;
  node = map_insertVal_5x64payload(list,*(undefined4 *)(list + 4),&hitInfo);
  if (*(int *)(entity + 0x5c) == 0x5555554) {
    std::_Xlength_error("list<T> too long");
  }
  *(int *)(entity + 0x5c) = *(int *)(entity + 0x5c) + 1;
  *(int *)(list + 4) = node;
  **(int **)(node + 4) = node;
  return;
}




/* [AUDIT] proposed: CombatBehavior::isHostileTo  (confidence: high)
 * purpose: Returns whether two creatures may fight based on faction byte +0x60 and flags +0x124 (0x20 bit)
 * vars: +0x60=faction/type (5=friendly,6=passive,1=player); +0x124&0x20=aggro flag
 */
/* Global::CombatBehavior_isHostileTo @ 00596ca0 */

undefined4 CombatBehavior_isHostileTo(void *param_1,void *param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  cVar1 = *(char *)((int)param_1 + 0x60);
  if ((((cVar1 == '\x05') && (*(char *)((int)param_2 + 0x60) == '\0')) || (cVar1 == '\x06')) ||
     (*(char *)((int)param_2 + 0x60) == '\x06')) {
    return 0;
  }
  if (cVar1 == '\x01') {
    if (*(char *)((int)param_2 + 0x60) != '\x01') {
      return 1;
    }
    uVar2 = ability_isChanneled(param_1);
    uVar3 = ability_isChanneled(param_2);
    if ((char)uVar3 != (char)uVar2) {
      return 1;
    }
  }
  if (*(char *)((int)param_2 + 0x60) == '\x01') {
    if (*(char *)((int)param_1 + 0x60) != '\x01') {
      return 1;
    }
    uVar2 = ability_isChanneled(param_1);
    uVar3 = ability_isChanneled(param_2);
    if ((char)uVar2 != (char)uVar3) {
      return 1;
    }
  }
  if (((*(byte *)((int)param_1 + 0x124) & 0x20) == 0) &&
     ((*(byte *)((int)param_2 + 0x124) & 0x20) == 0)) {
    return 0;
  }
  return 1;
}




/* [AUDIT] proposed: CombatController::acquireNearbyTargets  (confidence: med)
 * purpose: Insert self into list then iterate entities; distance<8 (64.0=8^2) test, mark aggro/interest (0.5=0x3f000000)
 * vars: list node color at +0xd; pos at +0x10/0x18/0x20 fixed-pt (1/65536); _Xlength=list grow
 */
/* Global::CombatController_acquireNearbyTargets @ 005a0970 */

undefined8 CombatController_acquireNearbyTargets(int attacker,int target,int behavior)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int *node;
  uint *puVar9;
  undefined8 uVar10;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  uint local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  uint local_44;
  int attacker_ptr;
  int *entity_list;
  int local_34;
  float local_30;
  float dx;
  float dy;
  float dz;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  attacker_ptr = attacker;
  local_4c = *(undefined4 *)(attacker + 8);
  puVar9 = (uint *)(attacker + 8);
  local_48 = *(undefined4 *)(attacker + 0xc);
  local_54 = *(undefined4 *)(target + 8);
  local_50 = *(undefined4 *)(target + 0xc);
  puVar4 = rbtree_findOrInsert_pairKey((void *)(target + 0x13a4),puVar9);
  local_44 = *puVar4;
  entity_list = (int *)(behavior + 0x50);
  iVar7 = *entity_list;
  iVar5 = map_insertVal_3x64payload(iVar7,*(undefined4 *)(iVar7 + 4),&local_54);
  if (entity_list[1] != 0x7fffffe) {
    entity_list[1] = entity_list[1] + 1;
    *(int *)(iVar7 + 4) = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    node = (int *)**(int **)(local_34 + 4);
    iVar7 = local_34;
    if (node != *(int **)(local_34 + 4)) {
      do {
        iVar5 = node[6];
        if ((((iVar5 != 0) && (iVar5 != attacker_ptr)) && (iVar5 != target)) &&
           (cVar3 = CombatBehavior_isHostileTo(iVar5,attacker_ptr), iVar7 = local_34, cVar3 != '\0')) {
          iVar5 = node[6];
          local_20._0_4_ = (uint)*(undefined8 *)(iVar5 + 0x10);
          local_20._4_4_ = (int)((ulonglong)*(undefined8 *)(iVar5 + 0x10) >> 0x20);
          local_20 = CONCAT44((local_20._4_4_ - *(int *)(target + 0x14)) -
                              (uint)((uint)local_20 < *(uint *)(target + 0x10)),
                              (uint)local_20 - *(uint *)(target + 0x10));
          local_18._0_4_ = (uint)*(undefined8 *)(iVar5 + 0x18);
          local_18._4_4_ = (int)((ulonglong)*(undefined8 *)(iVar5 + 0x18) >> 0x20);
          local_18 = CONCAT44((local_18._4_4_ - *(int *)(target + 0x1c)) -
                              (uint)((uint)local_18 < *(uint *)(target + 0x18)),
                              (uint)local_18 - *(uint *)(target + 0x18));
          local_10._0_4_ = (uint)*(undefined8 *)(iVar5 + 0x20);
          local_10._4_4_ = (int)((ulonglong)*(undefined8 *)(iVar5 + 0x20) >> 0x20);
          local_10 = CONCAT44((local_10._4_4_ - *(int *)(target + 0x24)) -
                              (uint)((uint)local_10 < *(uint *)(target + 0x20)),
                              (uint)local_10 - *(uint *)(target + 0x20));
          dx = (float)local_20 * 1.5258789e-05f;
          local_30 = (float)local_10;
          dy = (float)local_18 * 1.5258789e-05f;
          dz = local_30 * 1.5258789e-05f;
          if ((dy * dy + dx * dx + dz * dz < 64.0f) &&
             (pfVar6 = (float *)rbtree_findOrInsert_pairKey((void *)(iVar5 + 0x13a4),puVar9), iVar7 = local_34,
             *pfVar6 == 0.0)) {
            puVar4 = rbtree_findOrInsert_pairKey((void *)(node[6] + 0x13a4),puVar9);
            *puVar4 = 0x3f000000;
            local_64 = *puVar9;
            iVar7 = node[6];
            local_60 = *(undefined4 *)(attacker + 0xc);
            local_6c = *(undefined4 *)(iVar7 + 8);
            local_68 = *(undefined4 *)(iVar7 + 0xc);
            puVar4 = rbtree_findOrInsert_pairKey((void *)(iVar7 + 0x13a4),puVar9);
            local_5c = *puVar4;
            list_pushBack_via451d00(entity_list,&local_6c);
            iVar7 = local_34;
          }
        }
        if (*(char *)((int)node + 0xd) == '\0') {
          piVar1 = (int *)node[2];
          if (*(char *)((int)piVar1 + 0xd) == '\0') {
            cVar3 = *(char *)(*piVar1 + 0xd);
            node = piVar1;
            piVar1 = (int *)*piVar1;
            while (cVar3 == '\0') {
              cVar3 = *(char *)(*piVar1 + 0xd);
              node = piVar1;
              piVar1 = (int *)*piVar1;
            }
          }
          else {
            cVar3 = *(char *)(node[1] + 0xd);
            piVar2 = (int *)node[1];
            piVar1 = node;
            while ((node = piVar2, cVar3 == '\0' && (piVar1 == (int *)node[2]))) {
              cVar3 = *(char *)(node[1] + 0xd);
              piVar2 = (int *)node[1];
              piVar1 = node;
            }
          }
        }
      } while (node != *(int **)(iVar7 + 4));
    }
    uVar10 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return uVar10;
  }
  std::_Xlength_error("list<T> too long");
}




