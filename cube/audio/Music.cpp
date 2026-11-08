// Music (audio) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "Music.h"

/* cube::Music::ctor_0 @ 00622d60 */

Music * __thiscall cube::Music::ctor_0(Music *this,undefined4 param_1)

{
  *(undefined4 *)(this + 0x1e0008) = param_1;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 0x1e000c) = 0;
  *(undefined4 *)(this + 0x1e0010) = 0;
  *(undefined4 *)(this + 0x1e0014) = 0;
  *(undefined4 *)(this + 0x1e0018) = 0x3f800000;
  return this;
}




/* cube::Music::vfunc_0 @ 00623060 */

Music * __thiscall cube::Music::vfunc_0(Music *this,byte delete_flag)

{
  int *sub_obj;
  
  sub_obj = *(int **)(this + 0x1e000c);
  *(undefined ***)this = vftable;
  if (sub_obj != (int *)0x0) {
    (**(code **)(*sub_obj + 0x48))(sub_obj);
  }
  if ((delete_flag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




