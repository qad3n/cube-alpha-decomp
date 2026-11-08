// SpriteManager (entity) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "SpriteManager.h"

/* cube::SpriteManager::ctor_0 @ 004ec0a0 */

SpriteManager * __thiscall cube::SpriteManager::ctor_0(SpriteManager *this,undefined4 world)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = world;
  return this;
}




/* cube::SpriteManager::ctor_1 @ 004ec110 */

void __thiscall cube::SpriteManager::ctor_1(SpriteManager *this)

{
  undefined4 *sprite;
  uint cookie;
  int i;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006ea05b;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  i = 0;
  local_8 = 0;
  if (0 < (int)(*(int *)(this + 8) - *(int *)(this + 4) & 0xfffffffcU)) {
    do {
      sprite = *(undefined4 **)(*(int *)(this + 4) + i * 4);
      if (sprite != (undefined4 *)0x0) {
        (**(code **)*sprite)(1,cookie);
      }
      i = i + 1;
    } while (i < *(int *)(this + 8) - *(int *)(this + 4) >> 2);
  }
  if (*(void **)(this + 4) != (void *)0x0) {
    operator_delete(*(void **)(this + 4));
  }
  ExceptionList = local_10;
  return;
}




/* cube::SpriteManager::vfunc_0 @ 004ec340 */

SpriteManager * __thiscall cube::SpriteManager::vfunc_0(SpriteManager *this,byte param_1)

{
  ctor_1(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




