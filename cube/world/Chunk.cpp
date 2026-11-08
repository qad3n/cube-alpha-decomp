// Chunk (world) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "Chunk.h"

/* cube::Chunk::ctor_0 @ 004596e0 */

Chunk * __thiscall cube::Chunk::ctor_0(Chunk *this)

{
  undefined4 allocated;
  void *savedExcList;
  undefined1 *ehHandler;
  undefined4 ehState;
  
  ehState = 0xffffffff;
  ehHandler = &LAB_006e3b14;
  savedExcList = ExceptionList;
  ExceptionList = &savedExcList;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  allocated = list_buyNode_0c(0,0);
  *(undefined4 *)(this + 8) = allocated;
  ehState = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  allocated = list_buyNode_0c(0,0);
  *(undefined4 *)(this + 0x10) = allocated;
  *(undefined4 *)(this + 0x18) = 0xffffffff;
  *(undefined4 *)(this + 0x1c) = 0xffffffff;
  *(undefined4 *)(this + 0x70) = 0;
  this[0x74] = (Chunk)0x0;
  *(undefined4 *)(this + 0x23c) = 0;
  ehState._0_1_ = 1;
  *(undefined4 *)(this + 0x240) = 0;
  *(undefined4 *)(this + 0x244) = 0;
  allocated = list_allocNode(0,0);
  *(undefined4 *)(this + 0x240) = allocated;
  ehState = CONCAT31(ehState._1_3_,2);
  *(undefined4 *)(this + 0x248) = 0;
  *(undefined4 *)(this + 0x24c) = 0;
  allocated = list_allocNode(0,0);
  *(undefined4 *)(this + 0x248) = allocated;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(this + 0x250),0x80000400);
  ExceptionList = savedExcList;
  return this;
}




/* cube::Chunk::ctor_1 @ 00466bf0 */

void __thiscall cube::Chunk::ctor_1(Chunk *this)

{
  undefined4 *pList;
  void *pFirst;
  uint stackCookie;
  int *pNode;
  void *savedExcList;
  undefined1 *ehHandler;
  undefined4 ehState;
  
  ehHandler = &LAB_006e50b2;
  savedExcList = ExceptionList;
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &savedExcList;
  *(undefined ***)this = vftable;
  ehState = 3;
  pNode = (int *)**(int **)(this + 8);
  if (pNode != *(int **)(this + 8)) {
    do {
      if ((undefined4 *)pNode[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)pNode[2])(1,stackCookie);
      }
      pNode = (int *)*pNode;
    } while (pNode != (int *)*(int *)(this + 8));
  }
  pNode = (int *)**(int **)(this + 0x10);
  if (pNode != *(int **)(this + 0x10)) {
    do {
      if ((undefined4 *)pNode[2] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)pNode[2])(1);
      }
      pNode = (int *)*pNode;
    } while (pNode != (int *)*(int *)(this + 0x10));
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(this + 0x250));
  pList = *(undefined4 **)(this + 0x248);
  pFirst = (void *)*pList;
  *pList = pList;
  *(int *)(*(int *)(this + 0x248) + 4) = *(int *)(this + 0x248);
  *(undefined4 *)(this + 0x24c) = 0;
  if (pFirst == *(void **)(this + 0x248)) {
    operator_delete(*(void **)(this + 0x248));
  }
  operator_delete(pFirst);
}




/* cube::Chunk::vfunc_0 @ 0046d260 */

Chunk * __thiscall cube::Chunk::vfunc_0(Chunk *this,uint flags)

{
  if ((flags & 2) != 0) {
    _eh_vector_destructor_iterator_(this,0x268,*(int *)(this + -4),ctor_1);
    if ((flags & 1) != 0) {
      operator_delete__(this + -4);
    }
    return this + -4;
  }
  ctor_1();
  if ((flags & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




