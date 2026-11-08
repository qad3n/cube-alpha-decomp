// CompanionBehavior (ai) — cube. 4 functions. Bodies = Ghidra pseudo-C.
#include "CompanionBehavior.h"

/* cube::CompanionBehavior::ctor_0 @ 0043ab80 */

CompanionBehavior * __thiscall cube::CompanionBehavior::ctor_0(CompanionBehavior *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  return this;
}




/* cube::CompanionBehavior::ctor_1 @ 0043aba0 */

CompanionBehavior * __thiscall
cube::CompanionBehavior::ctor_1(CompanionBehavior *this,undefined4 targetLo,undefined4 targetHi)

{
  *(undefined4 *)(this + 8) = targetLo;
  *(undefined4 *)(this + 0xc) = targetHi;
  *(undefined ***)this = vftable;
  return this;
}




/* cube::CompanionBehavior::vfunc_0 @ 0043ace0 */

undefined8 __thiscall
cube::CompanionBehavior::vfunc_0(CompanionBehavior *this,void *param_2,void *param_3,int deltaMs)

{
  void *pvVar1;
  void *this_00;
  char cVar2;
  int iVar3;
  uint *this_01;
  uint *puVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  bool inRange;
  float fVar11;
  double dist2;
  float invLen;
  float velY;
  float velX;
  float velZ;
  undefined8 uVar17;
  undefined1 auStack_14c [4];
  uint *targetPos;
  float local_144;
  float dist;
  void *local_13c;
  int targetEnt;
  uint *selfPos;
  void *local_130;
  float local_12c;
  uint distLo;
  int distHi;
  float dirX;
  float dirZ;
  float local_110;
  float local_10c;
  void *local_108;
  uint *local_104;
  uint local_100;
  int local_fc;
  int local_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  int local_e8;
  int iStack_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  float fStack_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined8 uStack_ac;
  uint local_a0 [6];
  uint auStack_88 [6];
  undefined1 auStack_70 [12];
  undefined1 local_64 [12];
  uint local_58 [6];
  uint local_40 [6];
  uint auStack_28 [7];
  uint cookie;
  
  cookie = DAT_0076aa78 ^ (uint)auStack_14c;
  local_13c = param_2;
  local_130 = param_3;
  rbtree_lowerBound_pairKey((float *)((int)param_3 + 4),(int *)&local_144,(uint *)(this + 8));
  pvVar1 = local_13c;
  if ((local_144 != *(float *)((int)param_3 + 4)) &&
     (targetEnt = *(int *)((int)local_144 + 0x18), targetEnt != 0)) {
    targetPos = (uint *)(targetEnt + 0x10);
    dist = *(float *)(targetEnt + 0x24);
    selfPos = (uint *)((int)local_13c + 0x10);
    local_d0 = *(uint *)(targetEnt + 0x10) - *selfPos;
    local_cc = (*(int *)(targetEnt + 0x14) - *(int *)((int)local_13c + 0x14)) -
               (uint)(*(uint *)(targetEnt + 0x10) < *selfPos);
    local_c8 = *(uint *)(targetEnt + 0x18) - *(uint *)((int)local_13c + 0x18);
    local_c4 = (*(int *)(targetEnt + 0x1c) - *(int *)((int)local_13c + 0x1c)) -
               (uint)(*(uint *)(targetEnt + 0x18) < *(uint *)((int)local_13c + 0x18));
    local_c0 = *(uint *)(targetEnt + 0x20) - *(uint *)((int)local_13c + 0x20);
    local_bc = ((int)dist - *(int *)((int)local_13c + 0x24)) -
               (uint)(*(uint *)(targetEnt + 0x20) < *(uint *)((int)local_13c + 0x20));
    vec3i64_dotFixed(&local_d0,&distLo,&local_d0);
    if ((distHi < 0) || ((distHi < 1 && (distLo < 0x400001)))) {
      inRange = false;
    }
    else {
      inRange = true;
    }
    if (inRange) {
      *(ushort *)((int)pvVar1 + 0x124) = *(ushort *)((int)pvVar1 + 0x124) | 0x40;
    }
    else {
      *(ushort *)((int)pvVar1 + 0x124) = *(ushort *)((int)pvVar1 + 0x124) & 0xffbf;
    }
    if (*(char *)((int)pvVar1 + 0x60) == '\x05') {
      fVar11 = stat_calcAttackDamage(pvVar1);
      dist = (float)fVar11 * (float)deltaMs * 0.001 * 0.1 + *(float *)((int)pvVar1 + 0x16c);
      *(float *)((int)pvVar1 + 0x16c) = dist;
      fVar11 = stat_calcAttackDamage(pvVar1);
      local_12c = (float)fVar11;
      if (local_12c < dist) {
        fVar11 = stat_calcAttackDamage(pvVar1);
        *(float *)((int)pvVar1 + 0x16c) = (float)fVar11;
      }
    }
    iVar7 = targetEnt;
    pvVar1 = local_13c;
    local_f8 = *targetPos - *selfPos;
    iStack_f4 = (targetPos[1] - selfPos[1]) - (uint)(*targetPos < *selfPos);
    local_f0 = *(uint *)(targetEnt + 0x18) - *(uint *)((int)local_13c + 0x18);
    iStack_ec = (*(int *)(targetEnt + 0x1c) - *(int *)((int)local_13c + 0x1c)) -
                (uint)(*(uint *)(targetEnt + 0x18) < *(uint *)((int)local_13c + 0x18));
    local_e8 = *(uint *)(targetEnt + 0x20) - *(uint *)((int)local_13c + 0x20);
    iStack_e4 = (*(int *)(targetEnt + 0x24) - *(int *)((int)local_13c + 0x24)) -
                (uint)(*(uint *)(targetEnt + 0x20) < *(uint *)((int)local_13c + 0x20));
    dirX = (float)CONCAT44(iStack_f4,local_f8) * 1.5258789e-05;
    targetPos = (uint *)(float)CONCAT44(iStack_e4,local_e8);
    dirZ = (float)CONCAT44(iStack_ec,local_f0) * 1.5258789e-05;
    *(undefined4 *)((int)local_13c + 0x40) = 0;
    *(undefined4 *)((int)local_13c + 0x44) = 0;
    *(undefined4 *)((int)local_13c + 0x48) = 0;
    if (16.0 <= dirZ * dirZ + dirX * dirX +
                (float)targetPos * 1.5258789e-05 * (float)targetPos * 1.5258789e-05) {
      pfVar5 = (float *)(targetEnt + 0x10);
      cVar2 = vec_normalize_or_distance(local_13c,(int)local_13c + 0x10,pfVar5,
                           *(float *)((int)local_13c + 0x80) + *(float *)(targetEnt + 0x80));
      if (cVar2 != '\0') {
        GameController_clearContainers(pvVar1);
        velX = dirX * 5.0;
        velZ = dirZ * 5.0;
        velY = 0.0;
        local_144 = 0.0;
        invLen = velZ * velZ + velX * velX + 0.0;
        targetPos = (uint *)velX;
        local_12c = velZ;
        if (900.0 < invLen) {
          dist2 = libm_sse2_sqrt_precise((double)invLen);
          invLen = 1.0 / (float)dist2;
          velX = (float)targetPos * invLen * 30.0;
          velZ = local_12c * invLen * 30.0;
          velY = local_144 * invLen * 30.0;
        }
        *(float *)((int)pvVar1 + 0x40) = velX;
        *(float *)((int)pvVar1 + 0x44) = velZ;
        *(float *)((int)pvVar1 + 0x48) = velY;
        uVar17 = __security_check_cookie(cookie ^ (uint)auStack_14c);
        return uVar17;
      }
      local_144 = *pfVar5;
      dist = *(float *)(iVar7 + 0x14);
      selfPos = *(uint **)(iVar7 + 0x1c);
      local_13c = *(void **)(iVar7 + 0x18);
      uVar8 = *(uint *)(iVar7 + 0x20);
      iVar7 = *(int *)(iVar7 + 0x24);
      targetEnt = 0;
      local_110 = local_144;
      local_10c = dist;
      local_108 = local_13c;
      local_104 = selfPos;
      do {
        local_100 = uVar8;
        local_fc = iVar7;
        iVar3 = world_getColumnAtFixedPos(local_144,dist,local_13c,selfPos,uVar8,iVar7,0);
        if (((*(byte *)(iVar3 + 3) & 0x1f) != 0) && ((*(byte *)(iVar3 + 3) & 0x1f) != 2)) {
          targetEnt = 0;
          goto LAB_0043b110;
        }
        inRange = 0xffff < uVar8;
        uVar8 = uVar8 - 0x10000;
        iVar7 = iVar7 + -1 + (uint)inRange;
        targetEnt = targetEnt + 1;
        local_100 = uVar8;
        local_fc = iVar7;
      } while (targetEnt < 0x15);
    }
  }
  goto LAB_0043b15c;
  while( true ) {
    if (*(int *)((int)pvVar1 + 0x1464) != 0) {
      iVar7 = *(int *)(*(int *)((int)pvVar1 + 0x1460) + 4);
      piVar6 = (int *)vec3i64_toIntFloor(auStack_70,(int)pvVar1 + 0x1440);
      uVar17 = *(undefined8 *)(iVar7 + 8);
      iVar9 = *(int *)(iVar7 + 0x10) - piVar6[2];
      uStack_ac._4_4_ = (int)((ulonglong)uVar17 >> 0x20);
      iVar7 = uStack_ac._4_4_ - piVar6[1];
      uStack_ac._0_4_ = (int)uVar17;
      iVar3 = (int)uStack_ac - *piVar6;
      uStack_ac = uVar17;
      if ((float)(iVar9 * iVar9 + iVar7 * iVar7 + iVar3 * iVar3) <
          *(float *)((int)pvVar1 + 0x1458) * *(float *)((int)pvVar1 + 0x1458)) break;
    }
    Creature_runPathfindingLoop(pvVar1);
    Pathfinding_reconstructPath(pvVar1);
    local_144 = (float)((int)local_144 + 1);
    if (9 < (int)local_144) break;
LAB_0043b390:
    if (0x32 < *(int *)((int)pvVar1 + 0x1464)) break;
  }
LAB_0043b431:
  uVar17 = __security_check_cookie(cookie ^ (uint)auStack_14c);
  return uVar17;
  while( true ) {
    inRange = 0xfffeffff < uVar8;
    uVar8 = uVar8 + 0x10000;
    iVar7 = iVar7 + (uint)inRange;
    targetEnt = targetEnt + 1;
    local_100 = uVar8;
    local_fc = iVar7;
    if (0x14 < targetEnt) break;
LAB_0043b110:
    iVar3 = world_getColumnAtFixedPos(local_144,dist,local_13c,selfPos,uVar8,iVar7,0);
    if (((*(byte *)(iVar3 + 3) & 0x1f) == 0) || ((*(byte *)(iVar3 + 3) & 0x1f) == 2)) {
      local_b0 = *(float *)((int)pvVar1 + 0x88) * 0.5;
      local_b8 = 0;
      local_b4 = 0;
      vec3i64_setFromGen(local_a0,&local_b8);
      pfVar5 = &local_110;
      puVar4 = local_58;
      this_01 = vec3i64_copySub((void *)((int)pvVar1 + 0x10),local_40,local_a0);
      puVar4 = vec3i64_copySub(this_01,puVar4,(uint *)pfVar5);
      pfVar5 = vec3i64_toFloat(local_64,(longlong *)puVar4);
      if (*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] < 16.0) {
        GameController_clearContainers(pvVar1);
        *(undefined4 *)((int)pvVar1 + 0x40) = 0;
        *(undefined4 *)((int)pvVar1 + 0x44) = 0;
        *(undefined4 *)((int)pvVar1 + 0x48) = 0;
        break;
      }
      if (*(int *)((int)pvVar1 + 0x1464) == 0) {
        GameController_clearContainers(pvVar1);
        fStack_d4 = 0.1 - *(float *)((int)pvVar1 + 0x88) * 0.5;
        uStack_dc = 0;
        uStack_d8 = 0;
        vec3i64_setFromGen(auStack_88,&uStack_dc);
        puVar4 = vec3i64_copyAdd((void *)((int)pvVar1 + 0x10),auStack_28,auStack_88);
        vec6_copy((void *)((int)pvVar1 + 0x1428),puVar4);
        vec6_copy((void *)((int)pvVar1 + 0x1440),&local_110);
        iVar7 = __alldiv(*(undefined4 *)((int)pvVar1 + 0x1448),*(undefined4 *)((int)pvVar1 + 0x144c)
                         ,0x10000,0);
        uVar8 = (int)(iVar7 + (iVar7 >> 0x1f & 0xffU)) >> 8;
        iVar7 = __alldiv(*(undefined4 *)((int)pvVar1 + 0x1440),*(undefined4 *)((int)pvVar1 + 0x1444)
                         ,0x10000,0);
        this_00 = local_130;
        iVar7 = world_getRegionCell64(local_130,(int)(iVar7 + (iVar7 >> 0x1f & 0xffU)) >> 8,uVar8);
        if (iVar7 == 0) break;
        Creature_expandNeighbors(this_00,(int)pvVar1);
        *(undefined4 *)((int)pvVar1 + 0x1458) = 0x40000000;
        Creature_runPathfindingLoop(pvVar1);
        Pathfinding_reconstructPath(pvVar1);
        *(undefined4 *)((int)pvVar1 + 0x40) = 0;
        *(undefined4 *)((int)pvVar1 + 0x44) = 0;
        *(undefined4 *)((int)pvVar1 + 0x48) = 0;
      }
      if (*(int *)((int)pvVar1 + 0x1410) == 0) goto LAB_0043b431;
      local_144 = 0.0;
      goto LAB_0043b390;
    }
  }
LAB_0043b15c:
  uVar17 = __security_check_cookie(cookie ^ (uint)auStack_14c);
  return uVar17;
}




/* cube::CompanionBehavior::vfunc_1 @ 0043b450 */

undefined4 * __thiscall cube::CompanionBehavior::vfunc_1(CompanionBehavior *this)

{
  undefined4 *clone;
  
  clone = operator_new(0x10);
  if (clone != (undefined4 *)0x0) {
    *clone = vftable;
    clone[2] = *(undefined4 *)(this + 8);
    clone[3] = *(undefined4 *)(this + 0xc);
    return clone;
  }
  return (undefined4 *)0x0;
}




