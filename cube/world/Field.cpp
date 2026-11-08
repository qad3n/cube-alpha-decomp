// Field (world) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "Field.h"

/* cube::Field::ctor_0 @ 00450c30 */

void __thiscall cube::Field::ctor_0(Field *this)

{
  *(undefined ***)this = vftable;
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x18));
  }
  return;
}




/* cube::Field::vfunc_0 @ 00624700 */

Field * __thiscall cube::Field::vfunc_0(Field *this,uint flags)

{
  if ((flags & 2) != 0) {
    _eh_vector_destructor_iterator_(this,0x20,*(int *)(this + -4),ctor_0);
    if ((flags & 1) != 0) {
      operator_delete__(this + -4);
    }
    return this + -4;
  }
  ctor_0(this);
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




