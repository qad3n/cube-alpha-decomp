// Zone (world) — cube. 5 functions. Bodies = Ghidra pseudo-C.
#include "Zone.h"

/* [AUDIT] proposed: Zone_DestroyObjectRange  (confidence: med)
 * purpose: Game/STL: destroys a range of Zone objects (stride 0x188 bytes = 0x62 dwords), freeing nested container storage
 * vars: stride 0x62 dwords; operator_delete
 */
/* Global::Zone_DestroyObjectRange @ 0058d970 */

void Zone_DestroyObjectRange(int *begin,int *end)

{
  int *zoneEnd;
  undefined4 *objList;
  int *zonePtr;
  
  if (begin != end) {
    zonePtr = begin + 0x12;
    do {
      objList = (undefined4 *)*zonePtr;
      if (objList != (undefined4 *)0x0) {
        while( true ) {
          if (objList == (undefined4 *)zonePtr[1]) {
            operator_delete((void *)*zonePtr);
          }
          if ((void *)*objList != (void *)0x0) break;
          objList = objList + 3;
        }
        operator_delete((void *)*objList);
      }
      zoneEnd = zonePtr + 0x50;
      zonePtr = zonePtr + 0x62;
    } while (zoneEnd != end);
  }
  return;
}




/* cube::Zone::constructTileGrid @ 005fae00 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::Zone::constructTileGrid.
 * Composite ctor: eh_vector_constructor_iterator builds ZoneTile[4096]@0x34 (cube::ZoneTile::ctor) then a hardcoded 64x cube::Region_ctor loop. Caller operator_new(0x35a00 = 4096*0x34 + 64*0x68). Type-specific game aggregate ctor, not a template/thunk.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void * __thiscall cube::Zone::constructTileGrid(void *this)

{
  void *this_00;
  int iVar1;
  
  _eh_vector_constructor_iterator_(this,0x34,0x1000,cube::ZoneTile::ctor_1,cube::ZoneTile::ctor_0);
  this_00 = (void *)((int)this + 0x34000);
  iVar1 = 0x3f;
  do {
    Region_ctor(this_00);
    this_00 = (void *)((int)this_00 + 0x68);
    iVar1 = iVar1 + -1;
  } while (-1 < iVar1);
  return this;
}




/* cube::Zone::ctor_0 @ 006240f0 */

Zone * __thiscall cube::Zone::ctor_0(Zone *this)

{
  uint security_cookie;
  undefined4 uVar2;
  undefined4 *alloc;
  undefined4 *field_array;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f54a5;
  local_10 = ExceptionList;
  security_cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  uVar2 = list_allocNode(0,0);
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 *)(this + 100) = 0;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined2 *)(this + 0x74) = 1;
  this[0x76] = (Zone)0x0;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 1;
  this[0x84] = (Zone)0x0;
  *(undefined4 *)(this + 0x88) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x94) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0;
  local_8._0_1_ = 10;
  local_8._1_3_ = 0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0xb0),0x80000400);
  alloc = (undefined4 *)operator_new_wrapper(0x200004,security_cookie);
  local_8._0_1_ = 0xb;
  if (alloc == (undefined4 *)0x0) {
    field_array = (undefined4 *)0x0;
  }
  else {
    field_array = alloc + 1;
    *alloc = 0x10000;
    _eh_vector_constructor_iterator_
              (field_array,0x20,0x10000,(_func_void_void_ptr *)&LAB_00450bf0,Field::ctor_0);
  }
  local_8._0_1_ = 10;
  *(undefined4 **)(this + 0xa8) = field_array;
  alloc = (undefined4 *)operator_new_wrapper(0x2004,security_cookie);
  local_8 = CONCAT31(local_8._1_3_,0xc);
  if (alloc != (undefined4 *)0x0) {
    *alloc = 0x400;
    _eh_vector_constructor_iterator_(alloc + 1,8,0x400,lib_fn_6240d0,std_list_clear_4da480);
    *(undefined4 **)(this + 0xac) = alloc + 1;
    ExceptionList = local_10;
    return this;
  }
  *(undefined4 *)(this + 0xac) = 0;
  ExceptionList = local_10;
  return this;
}




/* cube::Zone::ctor_1 @ 00624390 */

void __thiscall cube::Zone::ctor_1(Zone *this)

{
  undefined4 *puVar1;
  void *pvVar2;
  uint security_cookie;
  int *iter;
  undefined4 local_24;
  undefined4 local_20;
  Zone *local_1c;
  int item;
  undefined1 local_11;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f553f;
  local_10 = ExceptionList;
  security_cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  puVar1 = *(undefined4 **)(this + 0xa8);
  local_8 = 10;
  local_1c = this;
  if (puVar1 != (undefined4 *)0x0) {
    if (puVar1[-1] == 0) {
      operator_delete__(puVar1 + -1);
    }
    else {
      (**(code **)*puVar1)(3,security_cookie);
    }
  }
  pvVar2 = *(void **)(this + 0xac);
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,8,*(int *)((int)pvVar2 + -4),std_list_clear_4da480);
    operator_delete__((void *)((int)pvVar2 + -4));
  }
  iter = *(int **)(this + 0x18);
  if (iter != *(int **)(this + 0x1c)) {
    do {
      if ((undefined4 *)*iter != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*iter)(1);
      }
      iter = iter + 1;
    } while (iter != *(int **)(this + 0x1c));
  }
  iter = *(int **)(this + 0x24);
  if (iter != *(int **)(this + 0x28)) {
    do {
      item = *iter;
      if (item != 0) {
        puVar1 = (undefined4 *)(item + 0x78);
        std_Tree_eraseRange(puVar1,&local_20,*(int **)*puVar1,(int *)*puVar1);
        operator_delete((void *)*puVar1);
      }
      iter = iter + 1;
      item = 0;
    } while (iter != *(int **)(this + 0x28));
  }
  iter = *(int **)(this + 0x88);
  if (iter != *(int **)(this + 0x8c)) {
    do {
      if ((undefined4 *)*iter != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*iter)(1);
      }
      iter = iter + 1;
    } while (iter != *(int **)(this + 0x8c));
  }
  iter = *(int **)(this + 0x94);
  if (iter != *(int **)(this + 0x98)) {
    do {
      item = *iter;
      if (item != 0) {
        puVar1 = (undefined4 *)(item + 8);
        Zone_rbtree_eraseRange(puVar1,&local_20,*(int **)*puVar1,(int *)*puVar1);
        operator_delete((void *)*puVar1);
      }
      iter = iter + 1;
      item = 0;
    } while (iter != *(int **)(this + 0x98));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0xb0));
  if (*(void **)(this + 0x94) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x94));
  }
  if (*(void **)(this + 0x88) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x88));
  }
  if (*(void **)(this + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x68));
  }
  if (*(void **)(this + 0x54) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x54));
  }
  if (*(void **)(this + 0x48) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (*(void **)(this + 0x3c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x3c));
  }
  if (*(void **)(this + 0x30) == (void *)0x0) {
    if (*(void **)(this + 0x24) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x24));
    }
    if (*(void **)(this + 0x18) != (void *)0x0) {
      operator_delete(*(void **)(this + 0x18));
    }
    if (*(int *)(this + 0xc) != 0) {
      Zone_DestroyObjectRange(*(int *)(this + 0xc),*(undefined4 *)(this + 0x10),&local_11,local_24);
      operator_delete(*(void **)(this + 0xc));
    }
    puVar1 = *(undefined4 **)(this + 4);
    pvVar2 = (void *)*puVar1;
    *puVar1 = puVar1;
    *(int *)(*(int *)(this + 4) + 4) = *(int *)(this + 4);
    *(undefined4 *)(this + 8) = 0;
    if (pvVar2 == *(void **)(this + 4)) {
      operator_delete(*(void **)(this + 4));
    }
    operator_delete(pvVar2);
  }
  operator_delete(*(void **)(this + 0x30));
}




/* cube::Zone::vfunc_0 @ 00624760 */

Zone * __thiscall cube::Zone::vfunc_0(Zone *this,byte delete_flag)

{
  ctor_1();
  if ((delete_flag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




