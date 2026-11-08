// CharacterPreviewWidget (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "CharacterPreviewWidget.h"

/* cube::CharacterPreviewWidget::ctor_0 @ 00424e80 */

CharacterPreviewWidget * __thiscall
cube::CharacterPreviewWidget::ctor_0
          (CharacterPreviewWidget *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  void *nameBuf [4];
  undefined4 nameCap;
  uint stackCookie;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 trylevel;
  
  trylevel = 0xffffffff;
  sehHandler = &LAB_006f0eb8;
  savedExceptionList = ExceptionList;
  ExceptionList = &savedExceptionList;
  stackCookie = 7;
  nameCap = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
  trylevel = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,nameBuf);
  if (7 < stackCookie) {
    operator_delete(nameBuf[0]);
  }
  *(undefined4 *)(this + 0x164) = param_3;
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  ExceptionList = savedExceptionList;
  return this;
}




/* cube::CharacterPreviewWidget::vfunc_5 @ 004c59a0 */

undefined1 __thiscall
cube::CharacterPreviewWidget::vfunc_5(CharacterPreviewWidget *this,float *pPoint)

{
  float *unaff_EDI;
  float extraout_ST0;
  float extraout_ST0_00;
  
  if ((0.0f <= *pPoint) && (0.0f <= pPoint[1])) {
    Widget_measureGuarded(this,unaff_EDI);
    if (*pPoint <= (float)extraout_ST0 && (float)extraout_ST0 != *pPoint) {
      Widget_measure(this,unaff_EDI);
      if (pPoint[1] <= (float)extraout_ST0_00 && (float)extraout_ST0_00 != pPoint[1]) {
        return 1;
      }
    }
  }
  return 0;
}




