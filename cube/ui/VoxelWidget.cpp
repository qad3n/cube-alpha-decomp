// VoxelWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "VoxelWidget.h"

/* cube::VoxelWidget::ctor_0 @ 00587f70 */

VoxelWidget * __thiscall
cube::VoxelWidget::ctor_0(VoxelWidget *this,undefined4 param_1,int param_2,int owner)

{
  Sprite *this_00;
  undefined2 *voxelPtr;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  VoxelWidget *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f143c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = 7;
  local_1c = 0;
  local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
  local_14 = this;
  u16string_assignPtrLen(local_2c,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,local_2c);
  if (7 < local_18) {
    operator_delete(local_2c[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0xc2b40000;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0x42b40000;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x174) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0xffffffff;
  local_8._0_1_ = 3;
  *(undefined2 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined2 *)(this + 0x18c) = 0;
  this[0x18e] = (VoxelWidget)0x0;
  *(undefined2 *)(this + 400) = 1;
  *(undefined4 *)(this + 0x294) = 0;
  memset(this + 0x194,0,0x100);
  *(int *)(this + 0x298) = owner;
  *(undefined4 *)(this + 0x29c) = 0;
  *(undefined4 *)(this + 0x2a0) = 0;
  *(undefined4 *)(this + 0x2a4) = 0;
  this[0x2a8] = (VoxelWidget)0x0;
  *(undefined4 *)(this + 0x2ac) = 0xffffffff;
  *(undefined2 *)(this + 0x2b0) = 0;
  *(undefined4 *)(this + 0x2b4) = 0;
  *(undefined4 *)(this + 0x2b8) = 0;
  *(undefined2 *)(this + 700) = 0;
  this[0x2be] = (VoxelWidget)0x0;
  *(undefined2 *)(this + 0x2c0) = 1;
  *(undefined4 *)(this + 0x3c4) = 0;
  memset(this + 0x2c4,0,0x100);
  this[0x3c8] = (VoxelWidget)0x0;
  *(undefined4 *)(this + 0x3dc) = 0;
  this_00 = (Sprite *)(this + 0x3e0);
  Sprite::ctor_0(this_00,*(undefined4 *)(owner + 0x134),0);
  local_8 = CONCAT31(local_8._1_3_,4);
  VoxelModel_allocate(this_00,1,1,1);
  if (((*(int *)(this + 0x424) < 1) || (*(int *)(this + 0x428) < 1)) || (*(int *)(this + 0x42c) < 1)
     ) {
    voxelPtr = (undefined2 *)&DAT_0076b340;
  }
  else {
    voxelPtr = *(undefined2 **)(this + 0x410);
  }
  *voxelPtr = 0xffff;
  *(undefined1 *)(voxelPtr + 1) = 0xff;
  VoxelModel_build_mesh(this_00);
  ExceptionList = local_10;
  return this;
}




/* cube::VoxelWidget::vfunc_0 @ 005881b0 */

VoxelWidget * __thiscall cube::VoxelWidget::vfunc_0(VoxelWidget *this,byte param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006f1476;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  Sprite::ctor_1((Sprite *)(this + 0x3e0),DAT_0076aa78 ^ (uint)&stack0xfffffffc);
  if (*(void **)(this + 0x170) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x170));
  }
  local_8 = 0xffffffff;
  plasma::Widget::ctor_0((Widget *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  ExceptionList = local_10;
  return this;
}




