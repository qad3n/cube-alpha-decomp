// Controller (control) — cube. 8 functions. Bodies = Ghidra pseudo-C.
#include "Controller.h"

/* cube::Controller::ctor_0 @ 0043b4c0 */

Controller * __thiscall cube::Controller::ctor_0(Controller *this,undefined4 owner)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x124) = 0;
  *(undefined4 *)(this + 0x128) = 0;
  *(undefined4 *)(this + 300) = 0;
  *(undefined4 *)(this + 0x130) = 0;
  *(undefined4 *)(this + 0x134) = owner;
  memset(this + 0x19,0,0x100);
  *(undefined2 *)(this + 0x119) = 0;
  this[0x11b] = (Controller)0x0;
  *(undefined8 *)(this + 4) = 0;
  *(undefined8 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (Controller)0x0;
  return this;
}




/* cube::Controller::ctor_1 @ 0043b540 */

void __thiscall cube::Controller::ctor_1(Controller *this)

{
  *(undefined ***)this = vftable;
  return;
}




/* cube::Controller::vfunc_0 @ 0043b550 */

Controller * __thiscall cube::Controller::vfunc_0(Controller *this,byte deleteFlag)

{
  *(undefined ***)this = vftable;
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* cube::Controller::vfunc_7 @ 0043b580 */

void __thiscall cube::Controller::vfunc_7(Controller *this,int slot)

{
  this[slot + 0x119] = (Controller)0x1;
  return;
}




/* cube::Controller::vfunc_8 @ 0043b5a0 */

void __thiscall cube::Controller::vfunc_8(Controller *this,int slot)

{
  this[slot + 0x119] = (Controller)0x0;
  return;
}




/* cube::Controller::vfunc_2 @ 0043b5c0 */

void __thiscall cube::Controller::vfunc_2(Controller *this,byte slot)

{
  this[slot + 0x19] = (Controller)0x1;
  return;
}




/* cube::Controller::vfunc_3 @ 0043b5d0 */

void __thiscall cube::Controller::vfunc_3(Controller *this,byte slot)

{
  this[slot + 0x19] = (Controller)0x0;
  return;
}




/* cube::Controller::vfunc_4 @ 00663b50 */

void cube::Controller::vfunc_4(void)

{
  return;
}




