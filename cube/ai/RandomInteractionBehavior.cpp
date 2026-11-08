// RandomInteractionBehavior (ai) — cube. 4 functions. Bodies = Ghidra pseudo-C.
#include "RandomInteractionBehavior.h"

/* cube::RandomInteractionBehavior::ctor_0 @ 004db100 */

RandomInteractionBehavior * __thiscall
cube::RandomInteractionBehavior::ctor_0(RandomInteractionBehavior *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  return this;
}




/* cube::RandomInteractionBehavior::vfunc_0 @ 004db130 */

undefined8 __thiscall
cube::RandomInteractionBehavior::vfunc_0
          (RandomInteractionBehavior *this,int self,void *param_3,int dt)

{
  RandomInteractionBehavior *pRVar1;
  uint *puVar2;
  void *this_00;
  char cVar3;
  int iVar4;
  int timer;
  int chunk;
  uint uVar7;
  uint *puVar8;
  int *objNode;
  uint *puVar10;
  int *timerPtr;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int *selfPos;
  uint uVar16;
  void *pvVar17;
  int *objPos;
  uint *puVar19;
  int chunkY;
  undefined8 uVar21;
  void *local_23c;
  void *local_238;
  undefined4 local_234;
  RandomInteractionBehavior *local_230;
  uint *local_22c;
  uint *local_228;
  uint local_224;
  int local_220;
  uint *local_21c;
  uint *local_218;
  void *local_214;
  char local_20d;
  undefined1 local_20c [280];
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 local_e4;
  uint local_e0 [6];
  uint local_c8 [6];
  uint local_b0 [6];
  undefined1 local_98 [12];
  uint local_8c [6];
  uint local_74;
  uint *local_70;
  int local_6c;
  uint local_68;
  uint local_64;
  int local_60;
  float local_5c;
  float local_58;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;
  undefined8 local_20;
  int local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e903b;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_214 = param_3;
  pRVar1 = this + 4;
  *(int *)pRVar1 = *(int *)pRVar1 - dt;
  iVar4 = *(int *)(this + 4);
  if (*(int *)pRVar1 < 0) {
    iVar4 = 0;
  }
  local_220 = self;
  *(int *)(this + 4) = iVar4;
  local_230 = this;
  if (iVar4 == 0) {
    if ((*(char *)(self + 0x68) == 'S') || (*(char *)(self + 0x68) == 'T')) {
      GameController_clearContainers(self,local_14);
      *(undefined4 *)(self + 0x1478) = 0xffffffff;
      *(undefined4 *)(self + 0x147c) = 0xffffffff;
      *(undefined4 *)(self + 0x1480) = 0;
      *(undefined1 *)(self + 0x68) = 0;
      *(undefined4 *)(self + 0x40) = 0;
      *(undefined4 *)(self + 0x44) = 0;
      *(undefined4 *)(self + 0x48) = 0x3f800000;
      *(undefined4 *)(this + 4) = 20000;
      goto LAB_004dbec3;
    }
    *(undefined1 *)(self + 0x68) = 0;
  }
  if ((*(char *)(self + 0x68) == 'S') || (*(char *)(self + 0x68) == 'T')) goto LAB_004dbec3;
  iVar4 = __alldiv(*(undefined4 *)(self + 0x20),*(undefined4 *)(self + 0x24),0x10000,0);
  timer = __alldiv(*(undefined4 *)(self + 0x18),*(undefined4 *)(self + 0x1c),0x10000,0);
  puVar2 = (uint *)(self + 0x10);
  chunk = __alldiv(*puVar2,*(undefined4 *)(self + 0x14),0x10000,0);
  pvVar17 = local_214;
  local_224 = RandomInteractionBehavior_pickObjectAt(local_214,chunk,timer,iVar4);
  local_20d = '\0';
  if (local_224 == 0) {
    iVar4 = __alldiv(*(undefined4 *)(self + 0x10),*(undefined4 *)(self + 0x14),0x10000,0);
    timer = (int)((iVar4 >> 0x1f & 7U) + iVar4) >> 3;
    iVar4 = __alldiv(*(undefined4 *)(self + 0x18),*(undefined4 *)(self + 0x1c),0x10000,0);
    local_228 = (uint *)(timer + -1);
    local_22c = (uint *)(timer + 1);
    local_218 = (uint *)((int)((iVar4 >> 0x1f & 7U) + iVar4) >> 3);
    iVar4 = self;
    local_21c = local_228;
    if ((int)local_228 < (int)local_22c) {
      uVar14 = (int)local_218 - 1;
      timer = (int)local_218 + 1;
      uVar16 = uVar14;
      puVar10 = local_22c;
      puVar8 = local_228;
      iVar4 = local_220;
      do {
        for (; local_224 = uVar16, local_220 = iVar4, (int)uVar16 < timer; uVar16 = uVar16 + 1) {
          if ((((-1 < (int)puVar8) && (-1 < (int)uVar16)) && ((int)puVar8 < 0x200000)) &&
             (((int)uVar16 < 0x200000 &&
              (iVar4 = world_getRegionCell64(local_214,
                                    (int)((int)puVar8 + ((int)puVar8 >> 0x1f & 0x1fU)) >> 5,
                                    (int)(uVar16 + ((int)uVar16 >> 0x1f & 0x1fU)) >> 5), iVar4 != 0)
              ))) {
            uVar7 = uVar16 & 0x8000001f;
            if ((int)uVar7 < 0) {
              uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
            }
            uVar12 = (uint)puVar8 & 0x8000001f;
            if ((int)uVar12 < 0) {
              uVar12 = (uVar12 - 1 | 0xffffffe0) + 1;
            }
            timerPtr = (int *)(*(int *)(iVar4 + 0xac) + (uVar7 * 0x20 + uVar12) * 8);
            if (timerPtr != (int *)0x0) {
              timerPtr = (int *)*timerPtr;
              objNode = (int *)*timerPtr;
              if (objNode != timerPtr) {
                do {
                  iVar4 = 0;
                  objPos = objNode + 3;
                  selfPos = (int *)(local_220 + 0x1478);
                  do {
                    if (*objPos != *selfPos) goto LAB_004db6cb;
                    iVar4 = iVar4 + 1;
                    objPos = objPos + 1;
                    selfPos = selfPos + 1;
                  } while (iVar4 < 3);
                  if (*(int *)(objNode[2] + 0x40) == 0 && *(int *)(objNode[2] + 0x44) == 0) {
                    local_20d = '\x01';
                  }
LAB_004db6cb:
                  objNode = (int *)*objNode;
                  uVar16 = local_224;
                  puVar8 = local_21c;
                } while (objNode != timerPtr);
              }
            }
          }
          puVar10 = local_22c;
          iVar4 = local_220;
        }
        local_21c = (uint *)((int)puVar8 + 1);
        uVar16 = uVar14;
        puVar8 = local_21c;
      } while ((int)local_21c < (int)puVar10);
      if (local_20d != '\0') goto LAB_004dbb48;
    }
    if (*(int *)(local_230 + 4) == 0) {
      local_23c = (void *)0x0;
      local_238 = (void *)0x0;
      local_234 = 0;
      local_8 = 0;
      if ((int)local_228 < (int)local_22c) {
        uVar14 = (int)local_218 + 1;
        puVar10 = (uint *)((int)local_218 + -1);
        puVar8 = local_22c;
        local_224 = uVar14;
        local_218 = puVar10;
        do {
          puVar13 = local_228;
          puVar19 = puVar10;
          local_21c = puVar10;
          if ((int)puVar10 < (int)uVar14) {
            do {
              if (((-1 < (int)puVar13) && (-1 < (int)puVar19)) &&
                 (((int)puVar13 < 0x200000 &&
                  (((int)puVar19 < 0x200000 &&
                   (local_21c = puVar19,
                   iVar4 = world_getRegionCell64(local_214,
                                        (int)((int)puVar13 + ((int)puVar13 >> 0x1f & 0x1fU)) >> 5,
                                        (int)((int)puVar19 + ((int)puVar19 >> 0x1f & 0x1fU)) >> 5),
                   puVar13 = local_228, iVar4 != 0)))))) {
                uVar16 = (uint)puVar19 & 0x8000001f;
                if ((int)uVar16 < 0) {
                  uVar16 = (uVar16 - 1 | 0xffffffe0) + 1;
                }
                uVar7 = (uint)local_228 & 0x8000001f;
                if ((int)uVar7 < 0) {
                  uVar7 = (uVar7 - 1 | 0xffffffe0) + 1;
                }
                timerPtr = (int *)(*(int *)(iVar4 + 0xac) + (uVar16 * 0x20 + uVar7) * 8);
                if ((timerPtr != (int *)0x0) &&
                   (objNode = *(int **)*timerPtr, uVar14 = local_224, objNode != (int *)*timerPtr)) {
                  do {
                    iVar4 = *(int *)objNode[2];
                    if (((iVar4 == 0x12) || ((iVar4 == 0x10 || (iVar4 == 0x44)))) &&
                       (cVar3 = Entity_stepToward(puVar2,objNode[2] + 8,1,0x43480000), cVar3 != '\0')) {
                      std_vector_push_back_0xc(&local_23c,objNode + 3);
                    }
                    objNode = (int *)*objNode;
                    puVar13 = local_228;
                    uVar14 = local_224;
                    puVar19 = local_21c;
                  } while (objNode != (int *)*timerPtr);
                }
              }
              puVar19 = (uint *)((int)puVar19 + 1);
              puVar10 = local_218;
              puVar8 = local_22c;
              local_21c = puVar19;
            } while ((int)puVar19 < (int)uVar14);
          }
          pvVar17 = local_23c;
          local_228 = (uint *)((int)puVar13 + 1);
        } while ((int)local_228 < (int)puVar8);
        iVar4 = local_220;
        if (local_23c != local_238) {
          iVar4 = (int)local_238 - (int)local_23c;
          uVar7 = rand();
          this_00 = local_214;
          uVar7 = uVar7 % (uint)(iVar4 / 0xc);
          uVar14 = *(uint *)((int)pvVar17 + uVar7 * 0xc + 4);
          uVar16 = *(uint *)((int)pvVar17 + uVar7 * 0xc);
          timer = *(int *)((int)pvVar17 + uVar7 * 0xc + 8);
          local_68 = uVar16;
          local_64 = uVar14;
          local_60 = timer;
          chunk = world_getRegionCell64(local_214,uVar16,uVar14);
          iVar4 = local_220;
          if ((((chunk != 0) && (-1 < timer)) &&
              (puVar10 = *(uint **)(chunk + 0xc), local_218 = puVar10,
              timer < (*(int *)(chunk + 0x10) - (int)puVar10) / 0x188)) &&
             (puVar10[timer * 0x62 + 0x10] == 0 && puVar10[timer * 0x62 + 0x11] == 0)) {
            *(undefined4 *)(local_230 + 4) = 20000;
            local_48 = 0.5f - *(float *)(local_220 + 0x88) * 0.5f;
            local_20d = '\x01';
            local_50 = 0;
            local_4c = 0;
            vec3i64_setFromGen(local_8c,&local_50);
            puVar8 = vec3i64_copyAdd((void *)(iVar4 + 0x10),local_c8,local_8c);
            vec6_copy((void *)(iVar4 + 0x1428),puVar8);
            vec6_copy((void *)(iVar4 + 0x1440),puVar10 + timer * 0x62 + 2);
            while( true ) {
              chunk = world_getColumnAtFixedPos(*(undefined4 *)(iVar4 + 0x1440),*(undefined4 *)(iVar4 + 0x1444),
                                   *(undefined4 *)(iVar4 + 0x1448),*(undefined4 *)(iVar4 + 0x144c),
                                   *(undefined4 *)(iVar4 + 0x1450),*(undefined4 *)(iVar4 + 0x1454),0
                                  );
              if (((*(byte *)(chunk + 3) & 0x1f) == 0) || ((*(byte *)(chunk + 3) & 0x1f) == 2))
              break;
              puVar10 = (uint *)(iVar4 + 0x1450);
              uVar7 = *puVar10;
              *puVar10 = *puVar10 + 0x10000;
              *(int *)(iVar4 + 0x1454) = *(int *)(iVar4 + 0x1454) + (uint)(0xfffeffff < uVar7);
            }
            while( true ) {
              chunk = world_getColumnAtFixedPos(*(undefined4 *)(iVar4 + 0x1440),*(undefined4 *)(iVar4 + 0x1444),
                                   *(undefined4 *)(iVar4 + 0x1448),*(undefined4 *)(iVar4 + 0x144c),
                                   *(uint *)(iVar4 + 0x1450) - 0x10000,
                                   *(int *)(iVar4 + 0x1454) -
                                   (uint)(*(uint *)(iVar4 + 0x1450) < 0x10000),0);
              if (((*(byte *)(chunk + 3) & 0x1f) != 0) && ((*(byte *)(chunk + 3) & 0x1f) != 2))
              break;
              puVar10 = (uint *)(iVar4 + 0x1450);
              uVar7 = *puVar10;
              *puVar10 = *puVar10 - 0x10000;
              *(int *)(iVar4 + 0x1454) = *(int *)(iVar4 + 0x1454) + -1 + (uint)(0xffff < uVar7);
            }
            *(uint *)(iVar4 + 0x1478) = uVar16;
            *(uint *)(iVar4 + 0x147c) = uVar14;
            *(int *)(iVar4 + 0x1480) = timer;
            *(undefined4 *)(iVar4 + 0x1458) = 0x40000000;
            Creature_expandNeighbors(this_00,iVar4);
          }
        }
      }
      local_8 = 0xffffffff;
      if (local_23c != (void *)0x0) {
        operator_delete(local_23c);
      }
      if (local_20d != '\0') goto LAB_004dbb48;
    }
  }
  else {
    local_228 = (uint *)(local_224 + 0x48);
    puVar10 = (uint *)*local_228;
    timer = self;
    if (puVar10 != *(uint **)(local_224 + 0x4c)) {
      do {
        iVar4 = 0;
        puVar8 = (uint *)(self + 0x1478);
        do {
          if (puVar10[iVar4] != *puVar8) goto LAB_004db311;
          iVar4 = iVar4 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar4 < 3);
        iVar4 = world_getRegionCell64(pvVar17,*puVar10,puVar10[1]);
        if (((iVar4 != 0) && (uVar14 = puVar10[2], pvVar17 = local_214, -1 < (int)uVar14)) &&
           ((local_21c = *(uint **)(iVar4 + 0xc),
            (int)uVar14 < (*(int *)(iVar4 + 0x10) - (int)local_21c) / 0x188 &&
            (local_21c[uVar14 * 0x62 + 0x10] == 0 && local_21c[uVar14 * 0x62 + 0x11] == 0)))) {
          local_20d = '\x01';
        }
LAB_004db311:
        puVar10 = puVar10 + 3;
        timer = local_220;
      } while (puVar10 != *(uint **)(local_224 + 0x4c));
    }
    puVar10 = *(uint **)(local_224 + 0x54);
    local_22c = (uint *)(local_224 + 0x54);
    iVar4 = timer;
    if (puVar10 != *(uint **)(local_224 + 0x58)) {
      local_21c = (uint *)(timer + 0x1478);
      do {
        iVar4 = 0;
        puVar8 = (uint *)(timer + 0x1478);
        do {
          if (puVar10[iVar4] != *puVar8) goto LAB_004db3bb;
          iVar4 = iVar4 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar4 < 3);
        iVar4 = world_getRegionCell64(pvVar17,*puVar10,puVar10[1]);
        if ((((iVar4 != 0) && (uVar14 = puVar10[2], -1 < (int)uVar14)) &&
            (local_21c = *(uint **)(iVar4 + 0xc),
            (int)uVar14 < (*(int *)(iVar4 + 0x10) - (int)local_21c) / 0x188)) &&
           (local_21c[uVar14 * 0x62 + 0x10] == 0 && local_21c[uVar14 * 0x62 + 0x11] == 0)) {
          local_20d = '\x01';
        }
LAB_004db3bb:
        puVar10 = puVar10 + 3;
        iVar4 = local_220;
        pvVar17 = local_214;
      } while (puVar10 != *(uint **)(local_224 + 0x58));
    }
    if (local_20d != '\0') {
LAB_004dbb48:
      if (*(int *)(iVar4 + 0x1410) != 0) {
        timer = 0;
        do {
          if (0x32 < *(int *)(iVar4 + 0x1464)) break;
          if (*(int *)(iVar4 + 0x1464) != 0) {
            chunk = *(int *)(*(int *)(iVar4 + 0x1460) + 4);
            timerPtr = (int *)vec3i64_toIntFloor(local_98,iVar4 + 0x1440);
            uVar21 = *(undefined8 *)(chunk + 8);
            local_18 = *(int *)(chunk + 0x10) - timerPtr[2];
            local_20._4_4_ = (int)((ulonglong)uVar21 >> 0x20);
            local_20._4_4_ = local_20._4_4_ - timerPtr[1];
            local_20._0_4_ = (int)uVar21;
            local_20._0_4_ = (int)local_20 - *timerPtr;
            if ((float)(local_18 * local_18 + local_20._4_4_ * local_20._4_4_ +
                       (int)local_20 * (int)local_20) <
                *(float *)(iVar4 + 0x1458) * *(float *)(iVar4 + 0x1458)) break;
          }
          Creature_runPathfindingLoop(iVar4);
          Pathfinding_reconstructPath(iVar4);
          timer = timer + 1;
        } while (timer < 10);
      }
      timer = local_220;
      uVar14 = *(uint *)(iVar4 + 0x1478);
      uVar16 = *(uint *)(iVar4 + 0x147c);
      if ((((-1 < (int)uVar14) && (-1 < (int)uVar16)) && ((int)uVar14 < 0x10000)) &&
         ((int)uVar16 < 0x10000)) {
        chunk = (int)(uVar14 + ((int)uVar14 >> 0x1f & 0x3fU)) >> 6;
        chunkY = (int)(((int)uVar16 >> 0x1f & 0x3fU) + uVar16) >> 6;
        if (((-1 < chunk) && (-1 < chunkY)) &&
           ((chunk < 0x400 &&
            ((chunkY < 0x400 &&
             (chunk = *(int *)((int)local_214 + (chunk * 0x400 + chunkY) * 4 + 0xbc), chunk != 0))))
           )) {
          uVar14 = uVar14 & 0x8000003f;
          if ((int)uVar14 < 0) {
            uVar14 = (uVar14 - 1 | 0xffffffc0) + 1;
          }
          uVar16 = uVar16 & 0x8000003f;
          if ((int)uVar16 < 0) {
            uVar16 = (uVar16 - 1 | 0xffffffc0) + 1;
          }
          chunk = *(int *)(chunk + 0x10018 + (uVar14 * 0x40 + uVar16) * 4);
          if (((chunk != 0) && (iVar4 = *(int *)(iVar4 + 0x1480), -1 < iVar4)) &&
             (chunkY = *(int *)(chunk + 0xc), iVar4 < (*(int *)(chunk + 0x10) - chunkY) / 0x188)) {
            iVar4 = iVar4 * 0x188;
            uVar14 = *(uint *)(iVar4 + 8 + chunkY);
            uVar16 = *(uint *)(iVar4 + 0x10 + chunkY);
            uVar7 = *(uint *)(iVar4 + 0x18 + chunkY);
            local_38 = uVar14 - *puVar2;
            iStack_34 = (*(int *)(iVar4 + 0xc + chunkY) - *(int *)(self + 0x14)) -
                        (uint)(uVar14 < *puVar2);
            local_30 = uVar16 - *(uint *)(local_220 + 0x18);
            iStack_2c = (*(int *)(iVar4 + chunkY + 0x14) - *(int *)(local_220 + 0x1c)) -
                        (uint)(uVar16 < *(uint *)(local_220 + 0x18));
            local_28 = uVar7 - *(uint *)(local_220 + 0x20);
            iStack_24 = (*(int *)(iVar4 + chunkY + 0x1c) - *(int *)(local_220 + 0x24)) -
                        (uint)(uVar7 < *(uint *)(local_220 + 0x20));
            local_5c = (float)CONCAT44(iStack_34,local_38) * 1.5258789e-05f;
            local_218 = (uint *)(float)CONCAT44(iStack_24,local_28);
            local_58 = (float)CONCAT44(iStack_2c,local_30) * 1.5258789e-05f;
            if (local_58 * local_58 + local_5c * local_5c +
                (float)local_218 * 1.5258789e-05f * (float)local_218 * 1.5258789e-05f < 9.0f) {
              Struct_reset_with256buf(local_20c);
              local_f4 = *(undefined4 *)(timer + 0x1478);
              iVar4 = *(int *)(timer + 0x130c);
              local_f0 = *(undefined4 *)(timer + 0x147c);
              local_ec = *(undefined4 *)(timer + 0x1480);
              local_e4 = 3;
              chunk = map_insertVal_4594c0(iVar4,*(undefined4 *)(iVar4 + 4),local_20c);
              if (*(int *)(timer + 0x1310) == 0xd4c77a) {
                std::_Xlength_error("list<T> too long");
              }
              *(int *)(timer + 0x1310) = *(int *)(timer + 0x1310) + 1;
              *(int *)(iVar4 + 4) = chunk;
              **(int **)(chunk + 4) = chunk;
              GameController_clearContainers(timer);
              *(undefined4 *)(timer + 0x1478) = 0xffffffff;
              *(undefined4 *)(timer + 0x147c) = 0xffffffff;
              *(undefined4 *)(timer + 0x1480) = 0;
              *(undefined4 *)(timer + 0x40) = 0;
              *(undefined4 *)(timer + 0x44) = 0;
              *(undefined4 *)(timer + 0x48) = 0;
              *(undefined4 *)(timer + 0x34) = 0;
              *(undefined4 *)(timer + 0x38) = 0;
              *(undefined4 *)(timer + 0x3c) = 0;
              *(undefined4 *)(local_230 + 4) = 20000;
            }
          }
        }
      }
      goto LAB_004dbec3;
    }
    if (*(int *)(local_230 + 4) == 0) {
      if ((*(int *)((int)local_214 + 0x80015c) < 21600000) ||
         (puVar10 = local_228, 82799999 < *(int *)((int)local_214 + 0x80015c))) {
        puVar10 = local_22c;
      }
      uVar14 = puVar10[1];
      uVar16 = *puVar10;
      if (uVar16 != uVar14) {
        uVar7 = rand();
        uVar7 = uVar7 % (uint)((int)(uVar14 - uVar16) / 0xc);
        uVar14 = *puVar10;
        local_22c = *(uint **)(uVar14 + 4 + uVar7 * 0xc);
        local_224 = *(uint *)(uVar14 + uVar7 * 0xc);
        timer = *(int *)(uVar14 + 8 + uVar7 * 0xc);
        local_74 = local_224;
        local_70 = local_22c;
        local_6c = timer;
        chunk = world_getRegionCell64(local_214,local_224,(uint)local_22c);
        if (((chunk != 0) && (-1 < timer)) &&
           ((puVar10 = *(uint **)(chunk + 0xc), local_21c = puVar10,
            timer < (*(int *)(chunk + 0x10) - (int)puVar10) / 0x188 &&
            (puVar10[timer * 0x62 + 0x10] == 0 && puVar10[timer * 0x62 + 0x11] == 0)))) {
          *(undefined4 *)(local_230 + 4) = 20000;
          local_3c = 0.5f - *(float *)(iVar4 + 0x88) * 0.5f;
          local_44 = 0;
          local_40 = 0;
          vec3i64_setFromGen(local_b0,&local_44);
          puVar8 = vec3i64_copyAdd((void *)(iVar4 + 0x10),local_e0,local_b0);
          vec6_copy((void *)(iVar4 + 0x1428),puVar8);
          vec6_copy((void *)(iVar4 + 0x1440),puVar10 + timer * 0x62 + 2);
          *(uint *)(iVar4 + 0x1478) = local_224;
          *(uint **)(iVar4 + 0x147c) = local_22c;
          *(int *)(iVar4 + 0x1480) = timer;
          *(undefined4 *)(iVar4 + 0x1458) = 0x40000000;
          Creature_expandNeighbors(local_214,iVar4);
          goto LAB_004dbb48;
        }
      }
    }
  }
  GameController_clearContainers(iVar4);
  *(undefined4 *)(iVar4 + 0x1478) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x147c) = 0xffffffff;
  *(undefined4 *)(iVar4 + 0x1480) = 0;
LAB_004dbec3:
  ExceptionList = local_10;
  uVar21 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return uVar21;
}




/* cube::RandomInteractionBehavior::vfunc_1 @ 004dbef0 */

undefined4 * cube::RandomInteractionBehavior::vfunc_1(void)

{
  undefined4 *obj;
  
  obj = operator_new(8);
  if (obj != (undefined4 *)0x0) {
    *obj = vftable;
    obj[1] = 0;
    return obj;
  }
  return (undefined4 *)0x0;
}




/* [AUDIT] proposed: RandomInteractionBehavior::pickObjectAt  (confidence: med)
 * purpose: Scans a chunk's object list for one whose voxel cell at (param_1,2,3) is solid and AABB contains the point
 * vars: iVar1=chunk; +0x88/0x8c=object list; +0xc/0x10/0x14=obj origin; 0x598930=cellAt
 */
/* Global::RandomInteractionBehavior_pickObjectAt @ 0059ed30 */

int __thiscall RandomInteractionBehavior_pickObjectAt(void *this,int x,int y,int z)

{
  int chunk;
  void *this_00;
  uint uVar2;
  int iVar3;
  int colY;
  int obj;
  int oy;
  int iVar7;
  int *objPtr;
  int ox;
  int oz;
  bool bVar11;
  undefined8 uVar12;
  int colZ;
  int colX;
  
  chunk = world_getRegionCell64(this,(int)(x + (x >> 0x1f & 0xffU)) >> 8,
                       (int)(y + (y >> 0x1f & 0xffU)) >> 8);
  if ((chunk == 0) || (objPtr = *(int **)(chunk + 0x88), objPtr == *(int **)(chunk + 0x8c))) {
    return 0;
  }
  do {
    ox = 0;
    colX = 0;
    while( true ) {
      this_00 = (void *)*objPtr;
      uVar2 = *(uint *)((int)this_00 + 4) & 0x80000001;
      bVar11 = uVar2 == 0;
      if ((int)uVar2 < 0) {
        bVar11 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar11) {
        colY = *(int *)((int)this_00 + 100);
      }
      else {
        colY = *(int *)((int)this_00 + 0x68);
      }
      if (colY <= ox) break;
      oy = 0;
      colY = 0;
      while( true ) {
        uVar2 = *(uint *)((int)this_00 + 4) & 0x80000001;
        bVar11 = uVar2 == 0;
        if ((int)uVar2 < 0) {
          bVar11 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar11) {
          oz = *(int *)((int)this_00 + 0x68);
        }
        else {
          oz = *(int *)((int)this_00 + 100);
        }
        if (oz <= oy) break;
        oz = 0;
        if (0 < *(int *)((int)this_00 + 0x6c)) {
          colZ = 0;
          do {
            uVar12 = VoxelChunk_cellAt(this_00,ox,oy,oz);
            if (*(char *)uVar12 == '\x01') {
              obj = *objPtr;
              iVar7 = *(int *)(obj + 0xc) + colX;
              iVar3 = *(int *)(obj + 0x10) + colY;
              obj = *(int *)(obj + 0x14) + colZ;
              if ((((iVar7 <= x) && (iVar3 <= y)) && (obj <= z)) &&
                 (((x <= iVar7 + 0xd && (y <= iVar3 + 0xd)) && (z <= obj + 6))))
              {
                return *objPtr;
              }
            }
            this_00 = (void *)*objPtr;
            colZ = colZ + 7;
            oz = oz + 1;
          } while (oz < *(int *)((int)this_00 + 0x6c));
        }
        oy = oy + 1;
        colY = colY + 0xd;
      }
      ox = ox + 1;
      colX = colX + 0xd;
    }
    objPtr = objPtr + 1;
    if (objPtr == *(int **)(chunk + 0x8c)) {
      return 0;
    }
  } while( true );
}




