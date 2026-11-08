// Spawn (world) — cube. 4 functions. Bodies = Ghidra pseudo-C.
#include "Spawn.h"

/* [AUDIT] proposed: Spawn_initDefaults  (confidence: med)
 * purpose: Initializes a Spawn/creature-appearance struct with default color/scale/offset float constants
 * vars: many 0x3f8/color float consts
 */
/* Global::Spawn_initDefaults @ 00428750 */

void * __thiscall Spawn_initDefaults(void *this)

{
  *(undefined4 *)this = 0xffff0000;
  *(undefined1 *)((int)this + 4) = 0xff;
  *(undefined2 *)((int)this + 6) = 0;
  *(undefined4 *)((int)this + 8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc) = 0x3f800000;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24) = 0x3f8147ae;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f7ae148;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  *(undefined4 *)((int)this + 0x38) = 0x3f733333;
  *(undefined4 *)((int)this + 0x3c) = 0x3f4ccccd;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x3f800000;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined2 *)((int)this + 0x14) = 0xffff;
  *(undefined2 *)((int)this + 0x16) = 0xffff;
  *(undefined2 *)((int)this + 0x18) = 0xffff;
  *(undefined2 *)((int)this + 0x1a) = 0xffff;
  *(undefined2 *)((int)this + 0x1c) = 0xffff;
  *(undefined2 *)((int)this + 0x1e) = 0xffff;
  *(undefined2 *)((int)this + 0x20) = 0xffff;
  *(undefined2 *)((int)this + 0x22) = 0xffff;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0xc0a00000;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0x3f000000;
  *(undefined4 *)((int)this + 0x78) = 0x40a00000;
  *(undefined4 *)((int)this + 0x7c) = 0x40c00000;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x40400000;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x90) = 0xc1280000;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0xc1000000;
  *(undefined4 *)((int)this + 0x9c) = 0x40000000;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  return this;
}




/* cube::Spawn::ctor_0 @ 005adb20 */

Spawn * __thiscall cube::Spawn::ctor_0(Spawn *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0x43480000;
  *(undefined4 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 0x2c) = 4;
  *(undefined2 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 1;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x3c) = 0;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  this[0x50] = (Spawn)0x0;
  *(undefined4 *)(this + 0x54) = 0;
  this[0x58] = (Spawn)0x0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined4 *)(this + 0x60) = 0xffffffff;
  *(undefined4 *)(this + 100) = 0xffffffff;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0;
  Spawn_initDefaults(this + 0x74);
  Spawn_initNameArrays(this + 0x120);
  *(undefined4 *)(this + 0xf58) = 0x42c80000;
  *(undefined4 *)(this + 0xf5c) = 0x3f800000;
  *(undefined4 *)(this + 0xf60) = 0x3f800000;
  *(undefined4 *)(this + 0xf64) = 0x3f800000;
  *(undefined4 *)(this + 0xf68) = 0x3f800000;
  struct_initWithBuf(this + 0xf6c);
  *(undefined4 *)(this + 0x109c) = 0;
  *(undefined4 *)(this + 0x10a0) = 0;
  *(undefined4 *)(this + 0x10a4) = 0;
  *(undefined4 *)(this + 0x10a8) = 0;
  *(undefined4 *)(this + 0x10ac) = 0;
  *(undefined4 *)(this + 0x10b0) = 0;
  *(undefined4 *)(this + 0x10b4) = 0;
  *(undefined4 *)(this + 0x10b8) = 0;
  *(undefined4 *)(this + 0x10bc) = 0;
  *(undefined4 *)(this + 0x10c0) = 0;
  *(undefined4 *)(this + 0x10c4) = 0;
  *(undefined4 *)(this + 0x10c8) = 0xffffffff;
  *(undefined4 *)(this + 0x10e0) = 0;
  *(undefined4 *)(this + 0x10e4) = 0;
  this[0x10e8] = (Spawn)0x0;
  this[0x10cc] = (Spawn)0x0;
  return this;
}




/* cube::Spawn::ctor_1 @ 005adca0 */

void __thiscall cube::Spawn::ctor_1(Spawn *this)

{
  undefined1 local_5;
  
  *(undefined ***)this = vftable;
  if (*(void **)(this + 0x109c) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x109c));
  }
  if (*(void **)(this + 0x10bc) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10bc));
  }
  if (*(void **)(this + 0x10ac) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10ac));
  }
  if (*(void **)(this + 0x10a0) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x10a0));
  }
  if (*(int *)(this + 0xf6c) != 0) {
    std_vector_destroy_ptr_elems_stride3(*(int *)(this + 0xf6c),*(undefined4 *)(this + 0xf70),&local_5);
    operator_delete(*(void **)(this + 0xf6c));
  }
  return;
}




/* cube::Spawn::vfunc_0 @ 005addb0 */

Spawn * __thiscall cube::Spawn::vfunc_0(Spawn *this,byte flags)

{
  ctor_1(this);
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




