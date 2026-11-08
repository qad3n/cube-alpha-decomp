// WalkPathBehavior (ai) — cube. 4 functions. Bodies = Ghidra pseudo-C.
#include "WalkPathBehavior.h"

/* cube::WalkPathBehavior::ctor_0 @ 0058cf60 */

WalkPathBehavior * __thiscall cube::WalkPathBehavior::ctor_0(WalkPathBehavior *this,int source)

{
  *(undefined ***)this = vftable;
  WalkPath_CopyConstructVector(this + 4,(int *)(source + 4));
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(source + 0x10);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(source + 0x18);
  return this;
}




/* cube::WalkPathBehavior::ctor_1 @ 0058cfa0 */

WalkPathBehavior * __thiscall
cube::WalkPathBehavior::ctor_1(WalkPathBehavior *this,undefined4 owner)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = owner;
  return this;
}




/* cube::WalkPathBehavior::vfunc_0 @ 0058d050 */

undefined8 __fastcall
cube::WalkPathBehavior::vfunc_0
          (int param_1,undefined4 param_2,int self,void *param_4,int dt)

{
  char blocked;
  int timer;
  uint *this;
  uint *puVar3;
  float *pfVar4;
  uint uVar5;
  int *timerPtr;
  int iVar7;
  int waypointIdx;
  int iVar9;
  bool bVar10;
  undefined8 uVar11;
  uint *puVar12;
  int local_9c;
  uint local_98;
  int attempt;
  uint local_8c [6];
  uint local_74 [6];
  uint waypoint;
  int iStack_58;
  uint local_54;
  int iStack_50;
  uint local_4c;
  int iStack_48;
  uint randOffset [7];
  int iStack_28;
  int local_24;
  int iStack_20;
  int local_1c;
  int iStack_18;
  undefined8 local_14;
  float local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (*(int *)(param_1 + 4) == *(int *)(param_1 + 8)) {
    uVar11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return uVar11;
  }
  timerPtr = (int *)(param_1 + 0x14);
  *timerPtr = *timerPtr - dt;
  timer = *(int *)(param_1 + 0x14);
  if (*timerPtr < 0) {
    timer = 0;
  }
  *(int *)(param_1 + 0x14) = timer;
  if (timer != 0) {
    uVar11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
    return uVar11;
  }
  if (*(int *)(param_1 + 0x10) < 0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  attempt = 0;
  local_14 = 0;
  *(uint *)(param_1 + 0x10) =
       *(uint *)(param_1 + 0x10) % (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x18);
  *(undefined4 *)(self + 0x40) = 0;
  *(undefined4 *)(self + 0x44) = 0;
  *(undefined4 *)(self + 0x48) = 0;
  timer = *(int *)(param_1 + 4);
  iVar7 = *(int *)(param_1 + 0x10);
  waypoint = *(uint *)(timer + iVar7 * 0x18);
  iStack_58 = *(int *)(timer + 4 + iVar7 * 0x18);
  local_54 = *(uint *)(timer + 8 + iVar7 * 0x18);
  iStack_50 = *(int *)(timer + 0xc + iVar7 * 0x18);
  local_4c = *(uint *)(timer + 0x10 + iVar7 * 0x18);
  iStack_48 = *(int *)(timer + 0x14 + iVar7 * 0x18);
  do {
    local_9c = iStack_48;
    local_98 = local_4c;
    timer = 0;
    local_c = *(float *)(self + 0x88) * 0.5f;
    do {
      uVar11 = ftol2();
      randOffset[timer * 2] = (uint)uVar11;
      randOffset[timer * 2 + 1] = (uint)((ulonglong)uVar11 >> 0x20);
      timer = timer + 1;
    } while (timer < 3);
    stack0xffffffd4 =
         CONCAT44(iStack_58 + randOffset[1] + (uint)CARRY4(waypoint,randOffset[0]),
                  waypoint + randOffset[0]);
    _local_24 = CONCAT44(iStack_50 + randOffset[3] + (uint)CARRY4(local_54,randOffset[2]),
                         local_54 + randOffset[2]);
    _local_1c = CONCAT44(iStack_48 + randOffset[5] + (uint)CARRY4(local_4c,randOffset[4]),
                         local_4c + randOffset[4]);
    blocked = WalkPathBehavior_isAreaWalkable(param_4,randOffset + 6,(float *)(self + 0x80),'\0');
    if (blocked != '\0') {
      attempt = 0;
      local_14 = 0;
      goto LAB_0058d260;
    }
    local_4c = local_98 - 0x10000;
    iStack_48 = local_9c + -1 + (uint)(0xffff < local_98);
    attempt = attempt + 1;
  } while (attempt < 0x15);
  goto LAB_0058d415;
  while( true ) {
    if (*(int *)(self + 0x1464) != 0) {
      iVar7 = *(int *)(*(int *)(self + 0x1460) + 4);
      timerPtr = (int *)vec3i64_toIntFloor(&iStack_20,self + 0x1440);
      uVar11 = *(undefined8 *)(iVar7 + 8);
      iVar9 = *(int *)(iVar7 + 0x10) - timerPtr[2];
      local_14._4_4_ = (int)((ulonglong)uVar11 >> 0x20);
      iVar7 = local_14._4_4_ - timerPtr[1];
      local_14._0_4_ = (int)uVar11;
      waypointIdx = (int)local_14 - *timerPtr;
      local_14 = uVar11;
      if ((float)(iVar9 * iVar9 + iVar7 * iVar7 + waypointIdx * waypointIdx) <
          *(float *)(self + 0x1458) * *(float *)(self + 0x1458)) break;
    }
    Creature_runPathfindingLoop(self);
    Pathfinding_reconstructPath(self);
    timer = timer + 1;
    if (9 < timer) break;
LAB_0058d570:
    if (0x32 < *(int *)(self + 0x1464)) break;
  }
LAB_0058d5ff:
  *(ushort *)(self + 0x124) = *(ushort *)(self + 0x124) & 0xffbf;
  uVar11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar11;
  while( true ) {
    bVar10 = 0xfffeffff < local_98;
    local_98 = local_98 + 0x10000;
    local_9c = local_9c + (uint)bVar10;
    attempt = attempt + 1;
    local_4c = local_98;
    iStack_48 = local_9c;
    if (0x14 < attempt) break;
LAB_0058d260:
    timer = 0;
    local_c = *(float *)(self + 0x88) * 0.5f;
    do {
      uVar11 = ftol2();
      randOffset[timer * 2] = (uint)uVar11;
      randOffset[timer * 2 + 1] = (uint)((ulonglong)uVar11 >> 0x20);
      timer = timer + 1;
    } while (timer < 3);
    stack0xffffffd4 =
         CONCAT44(iStack_58 + randOffset[1] + (uint)CARRY4(waypoint,randOffset[0]),
                  waypoint + randOffset[0]);
    _local_24 = CONCAT44(iStack_50 + randOffset[3] + (uint)CARRY4(local_54,randOffset[2]),
                         local_54 + randOffset[2]);
    _local_1c = CONCAT44(iStack_48 + randOffset[5] + (uint)CARRY4(local_4c,randOffset[4]),
                         local_4c + randOffset[4]);
    blocked = WalkPathBehavior_isAreaWalkable(param_4,randOffset + 6,(float *)(self + 0x80),'\0');
    if (blocked == '\0') {
      local_c = *(float *)(self + 0x88) * 0.5f;
      local_14 = 0;
      vec3i64_setFromGen(randOffset,&local_14);
      puVar3 = &waypoint;
      puVar12 = local_8c;
      this = vec3i64_copySub((void *)(self + 0x10),local_74,randOffset);
      puVar3 = vec3i64_copySub(this,puVar12,puVar3);
      pfVar4 = vec3i64_toFloat(&iStack_20,(longlong *)puVar3);
      if (*(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x18) <=
          *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]) {
        if (*(int *)(self + 0x1464) == 0) {
          GameController_clearContainers(self);
          local_c = 0.1f - *(float *)(self + 0x88) * 0.5f;
          local_14 = 0;
          vec3i64_setFromGen(randOffset,&local_14);
          puVar3 = vec3i64_copyAdd((void *)(self + 0x10),local_74,randOffset);
          vec6_copy((void *)(self + 0x1428),puVar3);
          vec6_copy((void *)(self + 0x1440),&waypoint);
          timer = __alldiv(*(undefined4 *)(self + 0x1448),*(undefined4 *)(self + 0x144c),
                           0x10000,0);
          uVar5 = (int)(timer + (timer >> 0x1f & 0xffU)) >> 8;
          timer = __alldiv(*(undefined4 *)(self + 0x1440),*(undefined4 *)(self + 0x1444),
                           0x10000,0);
          timer = world_getRegionCell64(param_4,(int)(timer + (timer >> 0x1f & 0xffU)) >> 8,uVar5);
          if (timer == 0) goto LAB_0058d439;
          Creature_expandNeighbors(param_4,self);
          *(undefined4 *)(self + 0x1458) = *(undefined4 *)(param_1 + 0x18);
          Creature_runPathfindingLoop(self);
          Pathfinding_reconstructPath(self);
          *(undefined4 *)(self + 0x40) = 0;
          *(undefined4 *)(self + 0x44) = 0;
          *(undefined4 *)(self + 0x48) = 0;
        }
        if (*(int *)(self + 0x1410) == 0) goto LAB_0058d5ff;
        timer = 0;
        goto LAB_0058d570;
      }
      GameController_clearContainers(self);
      *(undefined4 *)(self + 0x40) = 0;
      *(undefined4 *)(self + 0x44) = 0;
      *(undefined4 *)(self + 0x48) = 0;
      timer = rand();
      *(int *)(param_1 + 0x14) = timer % 4000 + 2000;
      break;
    }
  }
LAB_0058d415:
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *(uint *)(param_1 + 0x10) =
       *(uint *)(param_1 + 0x10) % (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x18);
LAB_0058d439:
  uVar11 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar11;
}




/* cube::WalkPathBehavior::vfunc_1 @ 0058d630 */

undefined4 * __thiscall cube::WalkPathBehavior::vfunc_1(WalkPathBehavior *this)

{
  undefined4 *obj;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f7dcb;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  obj = operator_new(0x1c);
  local_8 = 0;
  if (obj != (undefined4 *)0x0) {
    *obj = vftable;
    WalkPath_CopyConstructVector(obj + 1,(int *)(this + 4));
    obj[4] = *(undefined4 *)(this + 0x10);
    obj[5] = 0;
    obj[6] = *(undefined4 *)(this + 0x18);
    ExceptionList = local_10;
    return obj;
  }
  ExceptionList = local_10;
  return (undefined4 *)0x0;
}




