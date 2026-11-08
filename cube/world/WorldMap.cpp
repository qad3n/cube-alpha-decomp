// WorldMap (world) — cube. 4 functions. Bodies = Ghidra pseudo-C.
#include "WorldMap.h"

/* cube::WorldMap::ctor_1 @ 005fae40 */

void __thiscall
cube::WorldMap::ctor_1(WorldMap *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  WorldMap *this_00;
  undefined2 uVar5;
  uint uVar6;
  void *this_01;
  WorldMap *pWVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int col;
  uint uVar11;
  int row;
  Sprite *pSVar13;
  undefined2 *puVar14;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  Sprite *local_48;
  WorldMap *local_44;
  undefined4 local_40;
  undefined4 local_3c [2];
  undefined1 local_31;
  WorldMap *local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4999;
  local_10 = ExceptionList;
  uVar6 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  *(undefined4 *)(this + 0x94) = 0xffffffff;
  *(undefined4 *)(this + 0x98) = 0xffffffff;
  *(undefined4 *)(this + 0x9c) = 0xffffffff;
  *(undefined4 *)(this + 0xa8) = param_3;
  local_3c[1] = param_1;
  this[0xa0] = (WorldMap)0x0;
  *(undefined4 *)(this + 0xa4) = param_1;
  *(undefined4 *)(this + 0xac) = param_2;
  *(undefined4 *)(this + 0x8000b8) = 0;
  *(undefined4 *)(this + 0x8000bc) = 0;
  local_44 = this;
  local_14 = uVar6;
  Database::ctor_1((Database *)(this + 0x8000f0));
  *(undefined4 *)(this + 0x8000f8) = 1;
  local_30 = this + 0x8000fc;
  *(uint *)local_30 = 0;
  *(undefined4 *)(this + 0x800100) = 0;
  *(undefined4 *)(this + 0x800104) = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  local_48 = operator_new(0x60);
  local_8._0_1_ = 2;
  if (local_48 == (Sprite *)0x0) {
    this_01 = (void *)0x0;
  }
  else {
    this_01 = (void *)Sprite::ctor_0(local_48,param_1,0);
  }
  pWVar7 = local_44;
  local_8._0_1_ = 1;
  *(void **)(local_44 + 0x8000b0) = this_01;
  VoxelModel_allocate(this_01,4,4,4);
  row = 0;
  do {
    col = 0;
    do {
      if ((((row < 1) || (col < 1)) || (2 < row)) || (2 < col)) {
        iVar1 = *(int *)(pWVar7 + 0x8000b0);
        local_48 = (Sprite *)CONCAT22(local_48._2_2_,0xa0a);
        pSVar13 = local_48;
        local_31 = 10;
        if (((row < 0) || (col < 0)) ||
           ((*(int *)(iVar1 + 0x44) <= row ||
            ((*(int *)(iVar1 + 0x48) <= col || (*(int *)(iVar1 + 0x4c) < 1)))))) {
          puVar14 = (undefined2 *)&DAT_0076b340;
        }
        else {
          puVar14 = (undefined2 *)
                    ((*(int *)(iVar1 + 0x44) * col + row) * 3 + *(int *)(iVar1 + 0x30));
        }
        local_48._0_2_ = 0xa0a;
        uVar5 = local_48._0_2_;
        local_48 = pSVar13;
      }
      else {
        iVar1 = *(int *)(pWVar7 + 0x8000b0);
        local_4c = 0xffff;
        local_31 = 0xff;
        if ((((row < 0) || (col < 0)) || (*(int *)(iVar1 + 0x44) <= row)) ||
           ((*(int *)(iVar1 + 0x48) <= col || (*(int *)(iVar1 + 0x4c) < 1)))) {
          puVar14 = (undefined2 *)&DAT_0076b340;
          uVar5 = 0xffff;
        }
        else {
          puVar14 = (undefined2 *)
                    ((*(int *)(iVar1 + 0x44) * col + row) * 3 + *(int *)(iVar1 + 0x30));
          uVar5 = 0xffff;
        }
      }
      *puVar14 = uVar5;
      col = col + 1;
      *(undefined1 *)(puVar14 + 1) = local_31;
    } while (col < 4);
    row = row + 1;
  } while (row < 4);
  VoxelModel_build_mesh(*(undefined4 *)(pWVar7 + 0x8000b0),uVar6);
  this_00 = local_30;
  pWVar7 = pWVar7 + 0x4000b0;
  row = 0x400;
  do {
    col = 0x400;
    do {
      *(undefined4 *)(pWVar7 + -0x400000) = 0;
      *(undefined4 *)pWVar7 = 0;
      pWVar7 = pWVar7 + 4;
      col = col + -1;
    } while (col != 0);
    row = row + -1;
  } while (row != 0);
  local_30 = operator_new(0x60);
  uVar9 = local_3c[1];
  local_8._0_1_ = 3;
  if (local_30 == (WorldMap *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = Sprite::ctor_0((Sprite *)local_30,local_3c[1],0);
  }
  pWVar7 = local_44;
  local_8._0_1_ = 1;
  *(undefined4 *)(local_44 + 0x8000b4) = uVar8;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"skull.cub",9);
  local_8._0_1_ = 4;
  VoxelModel_load_from_file_or_buffer(*(void **)(pWVar7 + 0x8000b4),(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_30 = operator_new(0x60);
  local_8._0_1_ = 5;
  if (local_30 == (WorldMap *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = Sprite::ctor_0((Sprite *)local_30,uVar9,0);
  }
  puVar2 = *(undefined4 **)(this_00 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_54 = uVar9;
  if (&local_54 < puVar2) {
    puVar3 = *(undefined4 **)this_00;
    if (&local_54 < puVar3) goto LAB_005fb18a;
    puVar4 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar4) && ((int)puVar4 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar4 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) =
           *(undefined4 *)(*(uint *)this_00 + ((int)&local_54 - (int)puVar3 >> 2) * 4);
    }
  }
  else {
LAB_005fb18a:
    puVar3 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar3) && ((int)puVar3 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar3 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) = uVar9;
    }
  }
  *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) + 4;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"map-tile-plains.cub",0x13);
  local_8._0_1_ = 6;
  VoxelModel_load_from_file_or_buffer((void *)**(undefined4 **)this_00,(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_30 = operator_new(0x60);
  local_8._0_1_ = 7;
  if (local_30 == (WorldMap *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = Sprite::ctor_0((Sprite *)local_30,local_3c[1],0);
  }
  puVar2 = *(undefined4 **)(this_00 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_50 = uVar9;
  if (&local_50 < puVar2) {
    puVar3 = *(undefined4 **)this_00;
    if (&local_50 < puVar3) goto LAB_005fb2eb;
    puVar4 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar4) && ((int)puVar4 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar4 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) =
           *(undefined4 *)(*(uint *)this_00 + ((int)&local_50 - (int)puVar3 >> 2) * 4);
    }
  }
  else {
LAB_005fb2eb:
    puVar3 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar3) && ((int)puVar3 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar3 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) = uVar9;
    }
  }
  *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) + 4;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"map-tile-village.cub",0x14);
  local_8._0_1_ = 8;
  VoxelModel_load_from_file_or_buffer(*(void **)(*(uint *)this_00 + 4),(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_30 = operator_new(0x60);
  local_8._0_1_ = 9;
  if (local_30 == (WorldMap *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = Sprite::ctor_0((Sprite *)local_30,local_3c[1],0);
  }
  puVar2 = *(undefined4 **)(this_00 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_3c[0] = uVar9;
  if (local_3c < puVar2) {
    puVar3 = *(undefined4 **)this_00;
    if (local_3c < puVar3) goto LAB_005fb448;
    puVar4 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar4) && ((int)puVar4 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar4 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) =
           *(undefined4 *)(*(uint *)this_00 + ((int)local_3c - (int)puVar3 >> 2) * 4);
    }
  }
  else {
LAB_005fb448:
    puVar3 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar3) && ((int)puVar3 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar3 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) = uVar9;
    }
  }
  *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) + 4;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"map-tile-forest.cub",0x13);
  local_8._0_1_ = 10;
  VoxelModel_load_from_file_or_buffer(*(void **)(*(uint *)this_00 + 8),(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_30 = operator_new(0x60);
  local_8._0_1_ = 0xb;
  if (local_30 == (WorldMap *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = Sprite::ctor_0((Sprite *)local_30,local_3c[1],0);
  }
  puVar2 = *(undefined4 **)(this_00 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_58 = uVar9;
  if (&local_58 < puVar2) {
    puVar3 = *(undefined4 **)this_00;
    if (&local_58 < puVar3) goto LAB_005fb5a5;
    puVar4 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar4) && ((int)puVar4 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar4 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) =
           *(undefined4 *)(*(uint *)this_00 + ((int)&local_58 - (int)puVar3 >> 2) * 4);
    }
  }
  else {
LAB_005fb5a5:
    puVar3 = *(undefined4 **)(this_00 + 8);
    if ((puVar2 == puVar3) && ((int)puVar3 - (int)puVar2 >> 2 == 0)) {
      row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
      if (row == 0x3fffffff) {
        std::_Xlength_error("vector<T> too long");
      }
      local_30 = (WorldMap *)(row + 1);
      uVar6 = (int)((int)puVar3 - *(uint *)this_00) >> 2;
      if (0x3fffffff - (uVar6 >> 1) < uVar6) {
        pSVar13 = (Sprite *)0x0;
      }
      else {
        pSVar13 = (Sprite *)(uVar6 + (uVar6 >> 1));
      }
      if (pSVar13 < local_30) {
        pSVar13 = (Sprite *)local_30;
      }
      std_vector_grow_realloc_stride4(this_00,(uint)pSVar13);
    }
    if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
      **(undefined4 **)(this_00 + 4) = uVar9;
    }
  }
  *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) + 4;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"map-tile-mountains.cub",0x16);
  local_8._0_1_ = 0xc;
  VoxelModel_load_from_file_or_buffer(*(void **)(*(uint *)this_00 + 0xc),(int)local_2c,(void *)0x0,1);
  local_8._0_1_ = 1;
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_30 = operator_new(0x60);
  local_8._0_1_ = 0xd;
  if (local_30 == (WorldMap *)0x0) {
    uVar9 = 0;
  }
  else {
    uVar9 = Sprite::ctor_0((Sprite *)local_30,local_3c[1],0);
  }
  puVar2 = *(undefined4 **)(this_00 + 4);
  local_8 = CONCAT31(local_8._1_3_,1);
  local_40 = uVar9;
  if (&local_40 < puVar2) {
    puVar3 = *(undefined4 **)this_00;
    if (puVar3 <= &local_40) {
      puVar4 = *(undefined4 **)(this_00 + 8);
      if ((puVar2 == puVar4) && ((int)puVar4 - (int)puVar2 >> 2 == 0)) {
        row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
        if (row == 0x3fffffff) {
          std::_Xlength_error("vector<T> too long");
        }
        uVar11 = row + 1;
        uVar6 = (int)((int)puVar4 - *(uint *)this_00) >> 2;
        if (0x3fffffff - (uVar6 >> 1) < uVar6) {
          uVar6 = 0;
        }
        else {
          uVar6 = uVar6 + (uVar6 >> 1);
        }
        if (uVar6 < uVar11) {
          uVar6 = uVar11;
        }
        std_vector_grow_realloc_stride4(this_00,uVar6);
      }
      if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
        **(undefined4 **)(this_00 + 4) =
             *(undefined4 *)(*(uint *)this_00 + ((int)&local_40 - (int)puVar3 >> 2) * 4);
      }
      goto LAB_005fb753;
    }
  }
  puVar3 = *(undefined4 **)(this_00 + 8);
  if ((puVar2 == puVar3) && ((int)puVar3 - (int)puVar2 >> 2 == 0)) {
    row = (int)((int)puVar2 - *(uint *)this_00) >> 2;
    if (row == 0x3fffffff) {
      std::_Xlength_error("vector<T> too long");
    }
    uVar11 = row + 1;
    uVar6 = (int)((int)puVar3 - *(uint *)this_00) >> 2;
    if (0x3fffffff - (uVar6 >> 1) < uVar6) {
      uVar6 = 0;
    }
    else {
      uVar6 = uVar6 + (uVar6 >> 1);
    }
    if (uVar6 < uVar11) {
      uVar6 = uVar11;
    }
    std_vector_grow_realloc_stride4(this_00,uVar6);
  }
  if (*(undefined4 **)(this_00 + 4) != (undefined4 *)0x0) {
    **(undefined4 **)(this_00 + 4) = uVar9;
  }
LAB_005fb753:
  *(uint *)(this_00 + 4) = *(uint *)(this_00 + 4) + 4;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"map-tile-hills.cub",0x12);
  local_8 = CONCAT31(local_8._1_3_,0xe);
  VoxelModel_load_from_file_or_buffer(*(void **)(*(uint *)this_00 + 0x10),(int)local_2c,(void *)0x0,1);
  pWVar7 = local_44;
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(local_44 + 0x8000d8),0x80000400);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(pWVar7 + 0x8000c0),0x80000400);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::WorldMap::ctor_0 @ 005fb890 */

void __thiscall cube::WorldMap::ctor_0(WorldMap *this)

{
  uint uVar1;
  int *node;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f49dc;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  node = *(int **)(this + 0x8000fc);
  local_8 = 1;
  if (node != *(int **)(this + 0x800100)) {
    do {
      if ((undefined4 *)*node != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*node)(1,uVar1);
      }
      node = node + 1;
    } while (node != *(int **)(this + 0x800100));
  }
  WorldMap_ctor(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x8000d8));
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x8000c0));
  if (*(void **)(this + 0x8000fc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x8000fc));
  }
  local_8 = 0xffffffff;
  Database::ctor_0((Database *)(this + 0x8000f0));
  ExceptionList = local_10;
  return;
}




/* cube::WorldMap::vfunc_0 @ 005fbad0 */

WorldMap * __thiscall cube::WorldMap::vfunc_0(WorldMap *this,byte flags)

{
  ctor_0(this);
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: WorldMap_ctor  (confidence: med)
 * purpose: Constructs/initializes WorldMap: allocates discovered-flags arrays and sub-objects ('discovered')
 * vars: ctor_14/16 sub-ctors; eh_vector_destructor; 'discovered'
 */
/* Global::WorldMap_ctor @ 00601f80 */

void __thiscall WorldMap_ctor(void *this)

{
  void *this_00;
  void *pvVar1;
  undefined4 *puVar2;
  bool bVar3;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *this_01;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *pbVar4;
  int iVar5;
  size_t sVar6;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_> *local_34;
  int row;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f4b20;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  this_00 = (void *)((int)this + 0x8000f0);
  local_34 = this;
  bVar3 = handle_isOpen(this_00);
  if (bVar3) {
    local_44 = (void *)0x0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_8 = 0;
    Vector_Resize(&local_44,4);
    *(undefined4 *)(local_38 + (int)local_44) = *(undefined4 *)((int)this + 0x8000bc);
    local_38 = local_38 + 4;
    local_18 = 0xf;
    local_1c = 0;
    local_2c[0] = (void *)((uint)local_2c[0] & 0xffffff00);
    string_assignPtrLen(local_2c,"discovered",10);
    local_8 = CONCAT31(local_8._1_3_,1);
    db_storeBlobVec(this_00,local_2c,(int *)&local_44);
    if (0xf < local_18) {
      operator_delete(local_2c[0]);
    }
    local_8 = 0xffffffff;
    if (local_44 != (void *)0x0) {
      operator_delete(local_44);
    }
  }
  *(undefined4 *)(local_34 + 0x8000bc) = 0;
  row = 0;
  pbVar4 = local_34 + 0xb0;
  do {
    iVar5 = 0;
    do {
      pvVar1 = *(void **)pbVar4;
      if (pvVar1 != (void *)0x0) {
        std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_16
                  (local_34,row,iVar5);
        _eh_vector_destructor_iterator_(pvVar1,0x34,0x1000,cube::ZoneTile::ctor_0);
        operator_delete(pvVar1);
      }
      iVar5 = iVar5 + 1;
      pbVar4 = pbVar4 + 4;
    } while (iVar5 < 0x400);
    row = row + 1;
  } while (row < 0x400);
  row = 0;
  pbVar4 = local_34 + 0x4000b0;
  this_01 = local_34;
  do {
    sVar6 = 0;
    iVar5 = row;
    do {
      puVar2 = *(undefined4 **)pbVar4;
      if (puVar2 != (undefined4 *)0x0) {
        std::basic_stringbuf<char,std::char_traits<char>,std::allocator<char>_>::ctor_14
                  (this_01,iVar5,sVar6);
        (**(code **)*puVar2)(1);
        *(int *)pbVar4 = 0;
        iVar5 = row;
        this_01 = local_34;
      }
      sVar6 = sVar6 + 1;
      pbVar4 = pbVar4 + 4;
    } while ((int)sVar6 < 0x400);
    row = iVar5 + 1;
  } while (row < 0x400);
  bVar3 = handle_isOpen(this_00);
  if (bVar3) {
    handle_freeMember4(this_00);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




