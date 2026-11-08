// Creature (entity) — cube. 10 functions. Bodies = Ghidra pseudo-C.
#include "Creature.h"

/* [AUDIT] proposed: Creature_init  (confidence: med)
 * purpose: Zeroes a large Creature/entity struct (fields up to +0x223*4), sets base ptr at [0]
 * vars: param_1=owner ptr; ~0x224 dword slots
 */
/* Global::Creature_init @ 00411e50 */

void * __thiscall Creature_init(void *this,undefined4 owner)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)this = owner;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0x86c) = 0;
  *(undefined4 *)((int)this + 0x870) = 0;
  *(undefined4 *)((int)this + 0x874) = 0;
  *(undefined1 *)((int)this + 0x878) = 0;
  *(undefined4 *)((int)this + 0x880) = 0;
  *(undefined4 *)((int)this + 0x884) = 0;
  *(undefined4 *)((int)this + 0x888) = 0;
  *(undefined4 *)((int)this + 0x88c) = 0;
  return this;
}




/* cube::Creature::ctor_0 @ 0043b690 */

Creature * __thiscall cube::Creature::ctor_0(Creature *this,undefined4 *entityId)

{
  uint cookie;
  undefined4 alloc;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e2bb0;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = *entityId;
  *(undefined4 *)(this + 0xc) = entityId[1];
  Creature_init_43c100(this + 0x10);
  *(undefined4 *)(this + 0x1178) = 0;
  *(undefined4 *)(this + 0x117c) = 0;
  alloc = list_allocNode32(0,0);
  *(undefined4 *)(this + 0x1178) = alloc;
  *(undefined4 *)(this + 0x1180) = 0;
  *(undefined4 *)(this + 0x1184) = 0;
  *(undefined4 *)(this + 0x1188) = 0;
  *(undefined4 *)(this + 0x118c) = 0;
  *(undefined4 *)(this + 0x1190) = 0;
  *(undefined4 *)(this + 0x1194) = 0x3f800000;
  *(undefined4 *)(this + 0x1198) = 0x3f800000;
  *(undefined4 *)(this + 0x119c) = 0;
  local_8 = 0;
  *(undefined4 *)(this + 0x11ac) = 0;
  *(undefined4 *)(this + 0x11b0) = 0;
  alloc = rbtree_allocHead24(cookie);
  *(undefined4 *)(this + 0x11ac) = alloc;
  local_8._0_1_ = 1;
  *(undefined4 *)(this + 0x11b4) = 0;
  *(undefined4 *)(this + 0x11b8) = 0;
  alloc = rbtree_allocHead24();
  *(undefined4 *)(this + 0x11b4) = alloc;
  *(undefined4 *)(this + 0x11c0) = 0;
  *(undefined4 *)(this + 0x11c4) = 0;
  *(undefined4 *)(this + 0x11c8) = 0;
  *(undefined4 *)(this + 0x11cc) = 0;
  *(undefined4 *)(this + 0x11d0) = 0;
  *(undefined4 *)(this + 0x11d4) = 0;
  *(undefined4 *)(this + 0x11d8) = 0;
  struct_initWithBuf(this + 0x11dc);
  local_8._0_1_ = 3;
  *(undefined4 *)(this + 0x130c) = 0;
  *(undefined4 *)(this + 0x1310) = 0;
  alloc = list_allocNode0x134(0,0);
  *(undefined4 *)(this + 0x130c) = alloc;
  *(undefined4 *)(this + 0x1314) = 0;
  *(undefined4 *)(this + 0x1318) = 0;
  *(undefined4 *)(this + 0x1350) = 0;
  *(undefined4 *)(this + 0x1354) = 0;
  *(undefined4 *)(this + 0x1358) = 0;
  *(undefined4 *)(this + 0x135c) = 0;
  *(undefined4 *)(this + 0x1360) = 0;
  *(undefined4 *)(this + 0x1364) = 0;
  *(undefined4 *)(this + 0x1374) = 0;
  *(undefined4 *)(this + 0x1378) = 0;
  *(undefined4 *)(this + 0x137c) = 0;
  *(undefined4 *)(this + 0x1398) = 0;
  local_8._0_1_ = 4;
  *(undefined4 *)(this + 0x139c) = 0;
  *(undefined4 *)(this + 0x13a0) = 0;
  alloc = rbtree_allocHead24();
  *(undefined4 *)(this + 0x139c) = alloc;
  local_8._0_1_ = 5;
  *(undefined4 *)(this + 0x13a4) = 0;
  *(undefined4 *)(this + 0x13a8) = 0;
  alloc = RBTree_allocSentinelNode();
  *(undefined4 *)(this + 0x13a4) = alloc;
  local_8._0_1_ = 6;
  *(undefined4 *)(this + 0x13ac) = 0;
  *(undefined4 *)(this + 0x13b0) = 0;
  alloc = RBTree_allocSentinelNode();
  *(undefined4 *)(this + 0x13ac) = alloc;
  *(undefined4 *)(this + 0x13b4) = 0;
  this[0x13b8] = (Creature)0x0;
  *(undefined4 *)(this + 0x13bc) = 0;
  this[0x13c0] = (Creature)0x0;
  *(undefined4 *)(this + 0x13c4) = 0;
  *(undefined4 *)(this + 0x13c8) = 0;
  *(undefined4 *)(this + 0x13cc) = 0;
  *(undefined4 *)(this + 0x13d0) = 0;
  *(undefined4 *)(this + 0x13d4) = 0;
  *(undefined4 *)(this + 0x13d8) = 0x3f800000;
  *(undefined4 *)(this + 0x13dc) = 0;
  *(undefined4 *)(this + 0x13e0) = 0;
  *(undefined4 *)(this + 0x13e4) = 0;
  *(undefined4 *)(this + 0x13e8) = 0;
  *(undefined4 *)(this + 0x13ec) = 0;
  *(undefined4 *)(this + 0x13f0) = 0;
  *(undefined4 *)(this + 0x13f4) = 1;
  *(undefined4 *)(this + 0x13f8) = 0;
  *(undefined4 *)(this + 0x13fc) = 0;
  *(undefined4 *)(this + 0x1400) = 0;
  *(undefined4 *)(this + 0x1404) = 0;
  *(undefined4 *)(this + 0x1408) = 0;
  local_8._0_1_ = 9;
  *(undefined4 *)(this + 0x140c) = 0;
  *(undefined4 *)(this + 0x1410) = 0;
  alloc = std_list_alloc_sentinel_0x34();
  *(undefined4 *)(this + 0x140c) = alloc;
  local_8._0_1_ = 10;
  *(undefined4 *)(this + 0x1414) = 0;
  *(undefined4 *)(this + 0x1418) = 0;
  alloc = rbtree_allocHeaderNode_1c();
  *(undefined4 *)(this + 0x1414) = alloc;
  *(undefined4 *)(this + 0x141c) = 0xffffffff;
  *(undefined4 *)(this + 0x1420) = 0xffffffff;
  *(undefined4 *)(this + 0x1424) = 0xffffffff;
  *(undefined4 *)(this + 0x1458) = 0;
  *(undefined4 *)(this + 0x145c) = 0;
  local_8._0_1_ = 0xb;
  *(undefined4 *)(this + 0x1460) = 0;
  *(undefined4 *)(this + 0x1464) = 0;
  alloc = list_allocNode20(0,0);
  *(undefined4 *)(this + 0x1460) = alloc;
  local_8._0_1_ = 0xc;
  *(undefined4 *)(this + 0x1468) = 0;
  *(undefined4 *)(this + 0x146c) = 0;
  alloc = std_Tree_allocHeadSentinel();
  *(undefined4 *)(this + 0x1468) = alloc;
  local_8._0_1_ = 0xd;
  *(undefined4 *)(this + 0x1470) = 0;
  *(undefined4 *)(this + 0x1474) = 0;
  alloc = list_allocNode20(0,0);
  *(undefined4 *)(this + 0x1470) = alloc;
  *(undefined4 *)(this + 0x1478) = 0xffffffff;
  *(undefined4 *)(this + 0x147c) = 0xffffffff;
  *(undefined4 *)(this + 0x1480) = 0;
  *(undefined4 *)(this + 0x1484) = 0;
  *(undefined4 *)(this + 0x1488) = 0;
  *(undefined4 *)(this + 0x148c) = 0;
  *(undefined4 *)(this + 0x1490) = 0;
  *(undefined4 *)(this + 0x1494) = 0;
  local_8 = CONCAT31(local_8._1_3_,0xf);
  Creature_init(this + 0x1498,this);
  *(undefined4 *)(this + 0x1d28) = 0;
  *(undefined4 *)(this + 0x1d2c) = 0x43480000;
  this[0x1d38] = (Creature)0x0;
  *(undefined4 *)(this + 0x1d3c) = 1;
  *(undefined4 *)(this + 0x1d40) = 0;
  *(undefined4 *)(this + 0x1d44) = 0;
  *(undefined2 *)(this + 0x1d58) = 1;
  *(undefined2 *)(this + 0x1d48) = 0;
  *(undefined4 *)(this + 0x1d4c) = 0;
  *(undefined4 *)(this + 0x1d50) = 0;
  *(undefined2 *)(this + 0x1d54) = 0;
  this[0x1d56] = (Creature)0x0;
  *(undefined4 *)(this + 0x1e5c) = 0;
  memset(this + 0x1d5c,0,0x100);
  ExceptionList = local_10;
  return this;
}




/* cube::Creature::ctor_1 @ 0043c410 */

void __thiscall cube::Creature::ctor_1(Creature *this)

{
  void *node;
  undefined4 *listHead;
  
  *(undefined ***)this = vftable;
  if (*(void **)(this + 0x13e4) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x13e4));
  }
  node = *(void **)(this + 0x1d28);
  if (node != (void *)0x0) {
    Creature_partialDtor(node);
    operator_delete(node);
  }
  if (*(void **)(this + 0x148c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x148c));
  }
  listHead = *(undefined4 **)(this + 0x1470);
  node = (void *)*listHead;
  *listHead = listHead;
  *(int *)(*(int *)(this + 0x1470) + 4) = *(int *)(this + 0x1470);
  *(undefined4 *)(this + 0x1474) = 0;
  if (node != *(void **)(this + 0x1470)) {
    operator_delete(node);
  }
  operator_delete(*(void **)(this + 0x1470));
}




/* [AUDIT] proposed: Creature::partialDtor  (confidence: med)
 * purpose: Frees SSO string at +0x28 (cap>0xf) then RB-tree range 0043f040 at +0x1c, deletes buffer
 * vars: +0x3c cap; +0x1c tree
 */
/* Global::Creature_partialDtor @ 0043c790 */

void __thiscall Creature_partialDtor(void *this)

{
  void *local_8;
  
  local_8 = this;
  if (0xf < *(uint *)((int)this + 0x3c)) {
    operator_delete(*(void **)((int)this + 0x28));
  }
  *(undefined4 *)((int)this + 0x3c) = 0xf;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x28) = 0;
  rbtree_eraseRange_str((void *)((int)this + 0x1c),&local_8,(int *)**(int **)((int)this + 0x1c),
               *(int **)((int)this + 0x1c));
  operator_delete(*(void **)((int)this + 0x1c));
}




/* cube::Creature::vfunc_0 @ 0043c840 */

Creature * __thiscall cube::Creature::vfunc_0(Creature *this,byte deleteFlag)

{
  ctor_1();
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: list::allocNode0x134  (confidence: high)
 * purpose: operator_new(0x134) self-linked node (Creature-sized list node); _Xbad_alloc on fail
 * vars: 0x134 node
 */
/* Global::list_allocNode0x134 @ 0043c8a0 */

void list_allocNode0x134(undefined4 *prev,undefined4 *next)

{
  undefined4 *node;
  
  node = operator_new(0x134);
  if (node != (void *)0x0) {
    if (prev == (void *)0x0) {
      prev = node;
      next = node;
    }
    *node = prev;
    if (node + 1 != (undefined4 *)0x0) {
      node[1] = next;
    }
    return;
  }
  std::_Xbad_alloc();
}




/* [AUDIT] proposed: Player::resetFull  (confidence: med)
 * purpose: Full player/controller reset: destroys/reinits all containers, timers, transforms, buffers
 * vars: many +0x11xx/+0x13xx members
 */
/* Global::Player_resetFull @ 00446330 */

void __thiscall Player_resetFull(void *this)

{
  undefined4 *listHead;
  void *node;
  undefined4 local_9;
  undefined1 local_5;
  
  Player_resetState((void *)((int)this + 0x10));
  if (*(void **)((int)this + 0x13e4) != (void *)0x0) {
    operator_delete(*(void **)((int)this + 0x13e4));
  }
  *(undefined4 *)((int)this + 0x1d40) = 0;
  *(undefined4 *)((int)this + 0x1d3c) = 1;
  *(undefined4 *)((int)this + 0x11c0) = 0;
  *(undefined4 *)((int)this + 0x11c4) = 0;
  *(undefined4 *)((int)this + 0x11d0) = 0;
  *(undefined4 *)((int)this + 0x11d4) = 0;
  *(undefined4 *)((int)this + 0x11c8) = 0;
  *(undefined4 *)((int)this + 0x11cc) = 0;
  *(undefined4 *)((int)this + 0x1314) = 0;
  *(undefined4 *)((int)this + 0x1318) = 0;
  listHead = *(undefined4 **)((int)this + 0x130c);
  node = (void *)*listHead;
  *listHead = listHead;
  *(int *)(*(int *)((int)this + 0x130c) + 4) = *(int *)((int)this + 0x130c);
  *(undefined4 *)((int)this + 0x1310) = 0;
  if (node != *(void **)((int)this + 0x130c)) {
    operator_delete(node);
  }
  std_list_clear_67e480((void *)((int)this + 0x13a4));
  std_list_clear_67e480((void *)((int)this + 0x13ac));
  std_list_clear_67e480((void *)((int)this + 0x139c));
  *(undefined4 *)((int)this + 0x13cc) = 0;
  *(undefined4 *)((int)this + 0x13c8) = 0;
  *(undefined4 *)((int)this + 0x13d0) = 0;
  *(undefined4 *)((int)this + 0x13e0) = 0;
  *(undefined4 *)((int)this + 0x1184) = 0;
  *(undefined4 *)((int)this + 0x1190) = 0;
  *(undefined4 *)((int)this + 0x1194) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1398) = 0;
  *(undefined4 *)((int)this + 0x118c) = 0;
  *(undefined4 *)((int)this + 0x1188) = 0;
  *(undefined4 *)((int)this + 0x13bc) = 0;
  *(undefined4 *)((int)this + 0x11d8) = 0;
  *(undefined4 *)((int)this + 0x13b4) = 0;
  *(undefined1 *)((int)this + 0x13c0) = 0;
  *(undefined4 *)((int)this + 0x1404) = 0;
  std_vector_destroy_ptr_elems_stride3(*(undefined4 *)((int)this + 0x11dc),*(undefined4 *)((int)this + 0x11e0),&local_5,
               local_9);
  *(undefined4 *)((int)this + 0x11e0) = *(undefined4 *)((int)this + 0x11dc);
  GameController_clearContainers(this);
  *(undefined4 *)((int)this + 0x1478) = 0xffffffff;
  *(undefined4 *)((int)this + 0x147c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1480) = 0;
  listHead = *(undefined4 **)((int)this + 0x1470);
  node = (void *)*listHead;
  *listHead = listHead;
  *(int *)(*(int *)((int)this + 0x1470) + 4) = *(int *)((int)this + 0x1470);
  *(undefined4 *)((int)this + 0x1474) = 0;
  if (node != *(void **)((int)this + 0x1470)) {
    operator_delete(node);
  }
  *(undefined4 *)((int)this + 0x1484) = 0;
  *(undefined4 *)((int)this + 0x1488) = 0;
  *(undefined4 *)((int)this + 0x141c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1420) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1424) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1458) = 0;
  *(undefined4 *)((int)this + 0x1490) = *(undefined4 *)((int)this + 0x148c);
  listHead = *(undefined4 **)((int)this + 0x1178);
  node = (void *)*listHead;
  *listHead = listHead;
  *(int *)(*(int *)((int)this + 0x1178) + 4) = *(int *)((int)this + 0x1178);
  *(undefined4 *)((int)this + 0x117c) = 0;
  if (node != *(void **)((int)this + 0x1178)) {
    operator_delete(node);
  }
  return;
}




/* [AUDIT] proposed: Player::resetState  (confidence: med)
 * purpose: Resets player physics/stat members and memsets large regions (+0x2f0 0xe38, +0x1128)
 * vars: memset 0xe38; +0x180 base
 */
/* Global::Player_resetState @ 004465c0 */

void __thiscall Player_resetState(void *this)

{
  undefined1 *puVar1;
  undefined1 local_b4 [172];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  *(undefined4 *)((int)this + 0x180) = 1;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x168) = 0x42c80000;
  *(undefined4 *)((int)this + 0x170) = 0x3f800000;
  *(undefined4 *)((int)this + 0x16c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x11c) = 0xfffff448;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  memset((void *)((int)this + 0x2f0),0,0xe38);
  *(undefined2 *)((int)this + 0x114) = 0;
  *(undefined2 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined1 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d0) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined1 *)((int)this + 0x1c8) = 0;
  *(undefined2 *)((int)this + 0x130) = 0;
  puVar1 = Spawn_initDefaults(local_b4);
  Struct_copy_acBytes((void *)((int)this + 0x68),puVar1);
  *(undefined8 *)((int)this + 0x1158) = 0;
  *(undefined8 *)((int)this + 0x1160) = 0;
  memset((void *)((int)this + 0x1128),0,0x2c);
  *(undefined4 *)((int)this + 0x1154) = 0;
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: list::makeNodeWrapper  (confidence: low)
 * purpose: Creates list node via 0044b770 then inits payload 0040ee70 unless error (-8)
 * vars: -
 */
/* Global::list_makeNodeWrapper @ 00449b70 */

int list_makeNodeWrapper(undefined4 list,undefined4 head,undefined1 *param_3)

{
  int result;
  
  result = allocNode_0x120(list,head);
  if ((void *)(result + 8) != (void *)0x0) {
    entityState_copy((void *)(result + 8),param_3);
  }
  return result;
}




/* [AUDIT] proposed: GameWorld::deserialize_state  (confidence: low)
 * purpose: deserialize world/entity state from packet buffer (game, big)
 * vars: list=world
 */
/* cube::Creature::deserializeState @ 0044be40 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::Creature::deserializeState.
 * Player_resetFull(this); rebuilds this+0x1d28 ObjWithListMap; reads stream cursor in_ECX (ptr[1]-ptr[0] bounds, ptr[3] pos) into pos +0x10/+0x18/+0x20, kind +0x60=0, level +0x190, +0x16c/+0x194; callees Creature 43c100/43c790, Spawn 43bc00, GameController 44a7e0/44b040, WorldInfo 44b460. Body deserializes game state.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */


void __thiscall cube::Creature::deserializeState(void *this,void *param_1)

{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  void *pvVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int ***pppiVar10;
  int iVar11;
  int *piVar12;
  undefined4 ****this_00;
  int iVar13;
  undefined1 local_1325;
  int *local_1324;
  void *local_1320;
  int *local_131c;
  int ***local_1318;
  size_t local_1314;
  undefined1 local_1310 [816];
  undefined1 local_fe0 [3640];
  void *local_1a8;
  undefined4 local_1a4;
  undefined2 local_190 [2];
  undefined4 local_18c;
  undefined4 local_188;
  undefined2 local_184;
  undefined1 local_182;
  undefined2 local_180;
  undefined1 local_17c [256];
  undefined4 local_7c;
  undefined1 local_78 [4];
  void *local_74;
  uint local_60;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  int ***local_44 [4];
  undefined4 local_34;
  uint local_30;
  undefined4 ***local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e2e1f;
  local_10 = ExceptionList;
  uVar4 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_1320 = param_1;
  local_14 = uVar4;
  Player_resetFull(param_1);
  pvVar5 = *(void **)((int)param_1 + 0x1d28);
  if (pvVar5 != (void *)0x0) {
    Creature_partialDtor(pvVar5,uVar4);
    operator_delete(pvVar5);
  }
  local_1318 = operator_new(0x40);
  local_8 = 0;
  if (local_1318 == (void *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = ctor_ObjWithListMap(local_1318);
  }
  *(void **)((int)param_1 + 0x1d28) = pvVar5;
  puVar6 = Spawn_initNameArrays(local_fe0);
  dtor_13Strings_0x118((void *)((int)param_1 + 0x300),puVar6);
  piVar7 = struct_initWithBuf(&local_1a8);
  local_1324 = (int *)((int)param_1 + 0x11dc);
  local_8 = 1;
  vector_assignFrom_0xc(local_1324,piVar7);
  *(int *)((int)param_1 + 0x11e8) = piVar7[3];
  Item_copyStruct((void *)((int)param_1 + 0x11ec),(undefined1 *)(piVar7 + 4));
  local_8 = 0xffffffff;
  *(int *)((int)param_1 + 0x1304) = piVar7[0x4a];
  *(int *)((int)param_1 + 0x1308) = piVar7[0x4b];
  if (local_1a8 == (void *)0x0) {
    std_vector_resize_12((void *)((int)param_1 + 0x11dc),4);
    puVar8 = Creature_init_43c100(local_1310);
    copyCtor_EntityLike((void *)((int)param_1 + 0x10),puVar8);
    *(undefined1 *)((int)param_1 + 0x60) = 0;
    piVar7 = *(int **)this;
    if (piVar7[1] - *piVar7 < piVar7[3] + 4) {
      piVar7[3] = piVar7[1] - *piVar7;
    }
    else {
      *(undefined4 *)((int)this + 8) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    if (piVar7[1] - *piVar7 < piVar7[3] + 0x18) {
      piVar7[3] = piVar7[1] - *piVar7;
    }
    else {
      iVar13 = *piVar7;
      iVar11 = piVar7[3];
      *(undefined8 *)((int)param_1 + 0x10) = *(undefined8 *)(iVar11 + iVar13);
      *(undefined8 *)((int)param_1 + 0x18) = *(undefined8 *)(iVar11 + 8 + iVar13);
      *(undefined8 *)((int)param_1 + 0x20) = *(undefined8 *)(iVar11 + 0x10 + iVar13);
      piVar7[3] = piVar7[3] + 0x18;
    }
    piVar7 = *(int **)this;
    iVar13 = *piVar7;
    if (piVar7[1] - iVar13 < piVar7[3] + 0xc) {
      piVar7[3] = piVar7[1] - iVar13;
    }
    else {
      iVar11 = piVar7[3];
      *(undefined8 *)((int)param_1 + 0x28) = *(undefined8 *)(iVar11 + iVar13);
      *(undefined4 *)((int)param_1 + 0x30) = *(undefined4 *)(iVar11 + 8 + iVar13);
      piVar7[3] = piVar7[3] + 0xc;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x16c) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x194) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)param_1 + 400) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 1) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x140) = *(undefined1 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 1;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 1) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x141) = *(undefined1 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 1;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x1198) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x119c) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x300),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x418),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x530),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x648),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x760),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x878),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x990),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0xaa8),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0xbc0),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0xcd8),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0xdf0),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0xf08),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 0x118) {
      piVar7[3] = iVar13;
    }
    else {
      memcpy((void *)((int)param_1 + 0x1020),(void *)(piVar7[3] + *piVar7),0x118);
      piVar7[3] = piVar7[3] + 0x118;
    }
    pvVar5 = local_1320;
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    local_1314 = 0;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      local_1314 = *(size_t *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    if (piVar7[1] - *piVar7 < (int)(piVar7[3] + local_1314)) {
      piVar7[3] = piVar7[1] - *piVar7;
    }
    else {
      memcpy((void *)((int)local_1320 + 0x1168),(void *)(*piVar7 + piVar7[3]),local_1314);
      piVar7[3] = piVar7[3] + local_1314;
    }
    *(undefined1 *)((int)pvVar5 + local_1314 + 0x1168) = 0;
    pvVar1 = *(void **)((int)pvVar5 + 0x1d28);
    if (pvVar1 != (void *)0x0) {
      Creature_partialDtor(pvVar1);
      operator_delete(pvVar1);
    }
    local_1318 = operator_new(0x40);
    local_8 = 2;
    if ((int ****)local_1318 == (int ****)0x0) {
      puVar9 = (undefined8 *)0x0;
    }
    else {
      puVar9 = ctor_ObjWithListMap(local_1318);
    }
    *(undefined8 **)((int)pvVar5 + 0x1d28) = puVar9;
    piVar7 = *(int **)this;
    local_8 = 0xffffffff;
    if (piVar7[1] - *piVar7 < piVar7[3] + 0x14) {
      piVar7[3] = piVar7[1] - *piVar7;
    }
    else {
      iVar13 = *piVar7;
      iVar11 = piVar7[3];
      *puVar9 = *(undefined8 *)(iVar11 + iVar13);
      puVar9[1] = *(undefined8 *)(iVar11 + 8 + iVar13);
      *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(iVar11 + 0x10 + iVar13);
      piVar7[3] = piVar7[3] + 0x14;
    }
    creature_generateAppearance((int)pvVar5 + 100,(int)pvVar5 + 0x78,*(undefined4 *)((int)pvVar5 + 0x1d28));
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    local_1314 = 0;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      local_1314 = *(uint *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    sVar3 = local_1314;
    std_vector_resize_12(local_1324,local_1314);
    if (0 < (int)sVar3) {
      iVar13 = 0;
      do {
        piVar7 = *(int **)this;
        uVar4 = 0;
        local_131c = (int *)(piVar7[3] + 4);
        piVar12 = (int *)(piVar7[1] - *piVar7);
        if ((int)local_131c <= piVar7[1] - *piVar7) {
          uVar4 = *(uint *)(*piVar7 + piVar7[3]);
          piVar12 = local_131c;
        }
        piVar7[3] = (int)piVar12;
        vector_resize_0x11c((void *)(*local_1324 + iVar13),uVar4);
        if (uVar4 != 0) {
          local_1318 = *(int ****)this;
          local_131c = *(int **)(iVar13 + *local_1324);
          if ((int)local_1318[1] - (int)*local_1318 < (int)(local_1318[3] + uVar4 * 0x47)) {
            local_1318[3] = (int **)((int)local_1318[1] - (int)*local_1318);
          }
          else {
            memcpy(local_131c,(void *)((int)*local_1318 + (int)local_1318[3]),uVar4 * 0x11c);
            local_1318[3] = local_1318[3] + uVar4 * 0x47;
          }
        }
        iVar13 = iVar13 + 0xc;
        local_1314 = local_1314 - 1;
      } while (local_1314 != 0);
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)local_1320 + 0x1304) = *(undefined4 *)(*piVar7 + piVar7[3]);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)local_1320 + 0x1308) = *(undefined4 *)(*piVar7 + piVar7[3]);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    local_1324 = (int *)0x0;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      local_1324 = *(int **)(*piVar7 + piVar7[3]);
      piVar7[3] = piVar7[3] + 4;
    }
    local_1314 = 0;
    if (0 < (int)local_1324) {
      do {
        local_180 = 1;
        local_190[0] = 0;
        local_18c = 0;
        local_188 = 0;
        local_184 = 0;
        local_182 = 0;
        local_7c = 0;
        memset(local_17c,0,0x100);
        pvVar5 = local_1320;
        piVar7 = *(int **)this;
        iVar13 = piVar7[3] + 0x118;
        local_1318 = (int ***)(piVar7[1] - *piVar7);
        if (iVar13 <= (int)local_1318) {
          local_1318 = (int ***)iVar13;
          memcpy(local_190,(void *)(*piVar7 + piVar7[3]),0x118);
        }
        piVar7[3] = (int)local_1318;
        iVar13 = *(int *)((int)pvVar5 + 0x1d28);
        local_1318 = *(int ****)(iVar13 + 0x14);
        pppiVar10 = (int ***)list_makeNodeWrapper(local_1318,local_1318[1],local_190);
        if (*(int *)(iVar13 + 0x18) == 0xe38e37) {
          std::_Xlength_error("list<T> too long");
        }
        *(int *)(iVar13 + 0x18) = *(int *)(iVar13 + 0x18) + 1;
        local_1318[1] = (int **)pppiVar10;
        *pppiVar10[1] = (int *)pppiVar10;
        local_1314 = local_1314 + 1;
      } while ((int)local_1314 < (int)local_1324);
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    local_1314 = 0;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      local_1314 = *(int *)(*piVar7 + piVar7[3]);
      piVar7[3] = piVar7[3] + 4;
    }
    pvVar5 = local_1320;
    if (0 < (int)local_1314) {
      do {
        piVar7 = *(int **)this;
        iVar11 = piVar7[3];
        iVar13 = piVar7[1] - *piVar7;
        if (iVar11 + 4 <= iVar13) {
          local_1324 = *(int **)(*piVar7 + iVar11);
          iVar13 = iVar11 + 4;
        }
        piVar7[3] = iVar13;
        piVar7 = *(int **)this;
        uVar4 = 0;
        iVar11 = piVar7[3];
        iVar13 = piVar7[1] - *piVar7;
        if (iVar11 + 4 <= iVar13) {
          uVar4 = *(uint *)(*piVar7 + iVar11);
          iVar13 = iVar11 + 4;
        }
        piVar7[3] = iVar13;
        local_30 = 0xf;
        local_34 = 0;
        local_44[0] = (int ***)((uint)local_44[0] & 0xffffff00);
        local_8 = 3;
        if (uVar4 == 0) {
          local_44[0]._0_1_ = 0;
          local_34 = 0;
        }
        else {
          string_appendFill(local_44,uVar4,0);
        }
        local_131c = *(int **)this;
        local_1318 = (int ***)local_44;
        if (0xf < local_30) {
          local_1318 = local_44[0];
        }
        iVar13 = local_131c[1] - *local_131c;
        if (iVar13 < (int)(local_131c[3] + uVar4)) {
          local_131c[3] = iVar13;
        }
        else {
          memcpy(local_1318,(void *)(local_131c[3] + *local_131c),uVar4);
          local_131c[3] = local_131c[3] + uVar4;
        }
        piVar7 = *(int **)this;
        iVar13 = piVar7[3];
        iVar11 = *piVar7;
        if (piVar7[1] - iVar11 < iVar13 + 0x18) {
          piVar7[3] = piVar7[1] - iVar11;
        }
        else {
          local_5c = *(undefined8 *)(iVar11 + iVar13);
          local_54 = *(undefined8 *)(iVar11 + 8 + iVar13);
          local_4c = *(undefined8 *)(iVar11 + 0x10 + iVar13);
          piVar7[3] = iVar13 + 0x18;
        }
        piVar7 = (int *)string_assignSwapTmp(local_78,&local_1324,local_44);
        pvVar5 = local_1320;
        local_8 = CONCAT31(local_8._1_3_,4);
        puVar8 = (undefined4 *)
                 WorldInfo_mapInsertUnique((void *)(*(int *)((int)local_1320 + 0x1d28) + 0x1c),piVar7);
        *puVar8 = (undefined4)local_5c;
        puVar8[1] = local_5c._4_4_;
        puVar8[2] = (undefined4)local_54;
        puVar8[4] = (undefined4)local_4c;
        puVar8[3] = local_54._4_4_;
        puVar8[5] = local_4c._4_4_;
        if (0xf < local_60) {
          operator_delete(local_74);
        }
        if (0xf < local_30) {
          operator_delete(local_44[0]);
        }
        local_1314 = local_1314 + -1;
      } while (local_1314 != 0);
    }
    piVar7 = *(int **)this;
    local_1318 = *(int ****)((int)pvVar5 + 0x1d28);
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)local_1318 + 0x24) = *(undefined4 *)(*piVar7 + piVar7[3]);
      piVar7[3] = piVar7[3] + 4;
    }
    local_18 = 0xf;
    local_1c = 0;
    uVar2 = (uint)local_2c[0] >> 8;
    local_2c[0] = (undefined4 ***)(uVar2 << 8);
    piVar7 = *(int **)this;
    uVar4 = 0;
    iVar13 = piVar7[1] - *piVar7;
    local_8 = 5;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
      local_1c = 0;
      local_2c[0] = (undefined4 ***)(uVar2 << 8);
    }
    else {
      uVar4 = *(uint *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
      if (uVar4 == 0) {
        local_2c[0]._0_1_ = 0;
        local_1c = 0;
      }
      else {
        string_appendFill(local_2c,uVar4,0);
      }
    }
    local_131c = *(int **)this;
    local_1318 = (int ***)local_2c;
    if (0xf < local_18) {
      local_1318 = local_2c[0];
    }
    iVar13 = local_131c[1] - *local_131c;
    if (iVar13 < (int)(local_131c[3] + uVar4)) {
      local_131c[3] = iVar13;
    }
    else {
      memcpy(local_1318,(void *)(local_131c[3] + *local_131c),uVar4);
      local_131c[3] = local_131c[3] + uVar4;
    }
    pvVar5 = local_1320;
    this_00 = (undefined4 ****)(*(int *)((int)local_1320 + 0x1d28) + 0x28);
    if (this_00 != local_2c) {
      string_assignSubstr(this_00,local_2c,0,0xffffffff);
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[1] - *piVar7;
    if (iVar13 < piVar7[3] + 4) {
      piVar7[3] = iVar13;
    }
    else {
      *(undefined4 *)((int)pvVar5 + 0x1164) = *(undefined4 *)(piVar7[3] + *piVar7);
      piVar7[3] = piVar7[3] + 4;
    }
    piVar7 = *(int **)this;
    iVar13 = piVar7[3];
    iVar11 = piVar7[1] - *piVar7;
    if (iVar11 < iVar13 + 4) {
      piVar7[3] = iVar11;
    }
    else {
      iVar11 = *(int *)(iVar13 + *piVar7);
      piVar7[3] = iVar13 + 4;
      if (iVar11 == 0xb) {
        piVar7 = *(int **)this;
        iVar13 = piVar7[1] - *piVar7;
        if (iVar13 < piVar7[3] + 0x2c) {
          piVar7[3] = iVar13;
        }
        else {
          memcpy((void *)((int)local_1320 + 0x1138),(void *)(piVar7[3] + *piVar7),0x2c);
          piVar7[3] = piVar7[3] + 0x2c;
        }
      }
    }
    if (local_18 < 0x10) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
    operator_delete(local_2c[0]);
  }
  std_vector_destroy_ptr_elems_stride3(local_1a8,local_1a4,&local_1325,local_1318);
  operator_delete(local_1a8);
}




