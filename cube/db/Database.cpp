// Database (db) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "Database.h"

/* cube::Database::ctor_1 @ 00449380 */

Database * __thiscall cube::Database::ctor_1(Database *this)

{
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  return this;
}




/* cube::Database::ctor_0 @ 00449390 */

void __thiscall cube::Database::ctor_0(Database *this)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 4) != 0) {
    sqlite3_close(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}




/* cube::Database::vfunc_0 @ 004493c0 */

Database * __thiscall cube::Database::vfunc_0(Database *this,byte deleteFlag)

{
  *(undefined ***)this = vftable;
  if (*(int *)(this + 4) != 0) {
    sqlite3_close(*(int *)(this + 4));
    *(undefined4 *)(this + 4) = 0;
  }
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




