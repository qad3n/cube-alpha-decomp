// ChatWidget (ui) — cube. 13 functions. Bodies = Ghidra pseudo-C.
#include "ChatWidget.h"

/* cube::ChatWidget::ctor_0 @ 004393b0 */

undefined4 __thiscall cube::ChatWidget::ctor_0(ChatWidget *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  void *nameBuf [4];
  undefined4 nameLen;
  uint nameCap;
  undefined4 resNameBuf;
  undefined4 resNameLen;
  uint resNameCap;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e29c4;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  nameCap = 7;
  nameLen = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  u16string_assignPtrLen(nameBuf,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,nameBuf);
  local_8._0_1_ = 2;
  if (7 < nameCap) {
    operator_delete(nameBuf[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  nameCap = 7;
  nameLen = 0;
  nameBuf[0] = (void *)((uint)nameBuf[0] & 0xffff0000);
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  uVar1 = rbtree_allocNode_10(0,0);
  *(undefined4 *)(this + 0x160) = uVar1;
  *(undefined4 *)(this + 0x17c) = 7;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined2 *)(this + 0x168) = 0;
  local_8._0_1_ = 4;
  this[0x180] = (ChatWidget)0x0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x18c) = 0;
  resNameCap = 7;
  resNameLen = 0;
  resNameBuf = (void *)((uint)resNameBuf._2_2_ << 0x10);
  u16string_assignPtrLen(&resNameBuf,L"resource1.dat",0xd);
  local_8 = CONCAT31(local_8._1_3_,5);
  uVar1 = FontCache_find_or_create_scalable(*(void **)(param_1 + 0x34),&resNameBuf);
  *(undefined4 *)(this + 0x184) = uVar1;
  if (7 < resNameCap) {
    operator_delete(resNameBuf);
  }
  *(uint *)(this + 0x128) = *(uint *)(this + 0x128) | 0x40;
  ExceptionList = local_10;
  uVar2 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return (int)uVar2;
}




/* [AUDIT] proposed: ChatWidget::clearText  (confidence: med)
 * purpose: Frees SSO string at +0x168 (cap>7) and clears, then list::clear 00439680, deletes buffer +0x160
 * vars: +0x17c cap; +0x168 str
 */
/* Global::ChatWidget_clearText @ 00439530 */

void __thiscall ChatWidget_clearText(void *this)

{
  if (7 < *(uint *)((int)this + 0x17c)) {
    operator_delete(*(void **)((int)this + 0x168));
  }
  *(undefined4 *)((int)this + 0x17c) = 7;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined2 *)((int)this + 0x168) = 0;
  list_clear((void *)((int)this + 0x160));
  operator_delete(*(void **)((int)this + 0x160));
}




/* cube::ChatWidget::vfunc_0 @ 00439590 */

ChatWidget * __thiscall cube::ChatWidget::vfunc_0(ChatWidget *this,byte deleteFlag)

{
  ChatWidget_clearText();
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* cube::ChatWidget::vfunc_3 @ 00439660 */

float * __thiscall cube::ChatWidget::vfunc_3(ChatWidget *this,float *param_1)

{
  AdaptionWidget_getBoundsRect(this,param_1);
  return param_1;
}




/* [AUDIT] proposed: list::clear  (confidence: med)
 * purpose: Clears intrusive list: unlink nodes, reset head self-links, size=0, free node buffer
 * vars: head at *ECX
 */
/* Global::list_clear @ 00439680 */

void __thiscall list_clear(void *this)

{
  int *listHead;
  int firstNode;
  
  listHead = *(int **)this;
  firstNode = *listHead;
  *listHead = (int)listHead;
  *(int *)(*(int *)this + 4) = *(int *)this;
  *(undefined4 *)((int)this + 4) = 0;
  if (firstNode != *(int *)this) {
    listNode_free_ownsString((void *)(firstNode + 8));
    operator_delete(*(void **)(firstNode + 8));
  }
  return;
}




/* cube::ChatWidget::vfunc_1 @ 00439730 */

void __thiscall cube::ChatWidget::vfunc_1(ChatWidget *this)

{
  ChatWidget *pCVar1;
  int iVar2;
  int iVar3;
  int *segNode;
  int *msgNode;
  bool bVar6;
  float extraout_ST0;
  float extraout_ST0_00;
  float extraout_ST0_01;
  float extraout_ST0_02;
  undefined8 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 uVar17;
  int yPos;
  float local_e4 [2];
  float bounds0 [2];
  float bounds1 [2];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_8c;
  uint local_88;
  float colR;
  float colG;
  float colB;
  undefined4 uStack_78;
  void *local_74 [2];
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  float local_5c;
  float fStack_58;
  float local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float xPos;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e2a03;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar16 = *(uint *)(this + 0x164);
  yPos = 0x13;
  while (10 < uVar16) {
    msgNode = (int *)**(int **)(this + 0x160);
    if (msgNode != *(int **)(this + 0x160)) {
      *(int *)msgNode[1] = *msgNode;
      *(int *)(*msgNode + 4) = msgNode[1];
      listNode_free_ownsString(msgNode + 2);
      operator_delete((void *)msgNode[2]);
    }
    uVar16 = *(uint *)(this + 0x164);
  }
  (**(code **)(**(int **)(this + 4) + 0x40))(*(undefined4 *)(this + 0x148),local_14);
  msgNode = (int *)**(int **)(this + 0x160);
  if (msgNode != *(int **)(this + 0x160)) {
    do {
      xPos = 3.0f;
      segNode = *(int **)msgNode[2];
      if (segNode != (int *)msgNode[2]) {
        do {
          uVar7 = u16string_compare(segNode + 2,0,segNode[6],(ushort *)&DAT_006fd844,1);
          if ((int)uVar7 == 0) {
            xPos = xPos + 5.0f;
          }
          else {
            colR = (float)*(byte *)(segNode + 8) / 255.0f;
            colG = (float)*(byte *)((int)segNode + 0x21) / 255.0f;
            colB = (float)*(byte *)((int)segNode + 0x22) / 255.0f;
            uStack_78 = 0x3f800000;
            Font_measureTextScaled(*(void **)(this + 0x184),segNode + 2,*(int *)(this + 0x148) + 0x48,10.0f,
                         0x40000000,0,0,0.0f,bounds0,bounds1,0,1,0xffffffff,0);
            _local_5c = CONCAT44(colG * 0.0f,colR * 0.0f);
            _local_54 = CONCAT44(uStack_78,colB * 0.0f);
            local_6c = 0;
            local_68 = 0;
            local_64 = 0;
            local_60 = 0;
            local_3c = 0;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            Font_drawTextTransformed(*(void **)(this + 0x184),segNode + 2,xPos,(float)yPos,10.0f,
                         0x40000000,0,0,0.0f,&local_3c,&local_5c,&local_6c,0,1);
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            local_2c = 0;
            local_28 = 0;
            local_24 = 0;
            local_20 = 0;
            Font_drawTextTransformed(*(void **)(this + 0x184),segNode + 2,xPos,(float)yPos,10.0f,
                         0x40000000,0,0,0.0f,&colR,&local_2c,&local_4c,0,1);
            xPos = (bounds1[0] - bounds0[0]) + xPos;
          }
          segNode = (int *)*segNode;
        } while (segNode != (int *)msgNode[2]);
      }
      msgNode = (int *)*msgNode;
      yPos = yPos + 0x12;
    } while (msgNode != (int *)*(int *)(this + 0x160));
  }
  uVar17 = 1;
  uVar16 = 0;
  puVar15 = &local_2c;
  puVar14 = &local_4c;
  puVar13 = &local_3c;
  fVar12 = 0.0f;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0x40000000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0x3f800000;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  pCVar1 = this + 0x168;
  fVar8 = 10.0f;
  lib_fn_627ce0((float *)0x41200000);
  Font_drawTextTransformed(*(void **)(this + 0x184),(undefined4 *)pCVar1,0x40400000,(float)extraout_ST0 - 12.0f,
               fVar8,uVar9,uVar10,uVar11,fVar12,puVar13,puVar14,puVar15,uVar16,uVar17);
  uVar17 = 1;
  uVar16 = 0;
  puVar15 = &local_2c;
  puVar14 = &local_4c;
  puVar13 = &local_3c;
  fVar12 = 0.0f;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0x40000000;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0x3f800000;
  local_38 = 0x3f800000;
  local_34 = 0x3f800000;
  local_30 = 0x3f800000;
  fVar8 = 10.0f;
  lib_fn_627ce0((float *)0x41200000);
  Font_drawTextTransformed(*(void **)(this + 0x184),(undefined4 *)pCVar1,0x40400000,
               (float)extraout_ST0_00 - 12.0f,fVar8,uVar9,uVar10,uVar11,fVar12,puVar13,puVar14,
               puVar15,uVar16,uVar17);
  if (this[0x180] != (ChatWidget)0x0) {
    uVar16 = *(int *)(*(int *)(this + 4) + 0xe8) / 500 & 0x80000001;
    bVar6 = uVar16 == 0;
    if ((int)uVar16 < 0) {
      bVar6 = (uVar16 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (!bVar6) {
      if (*(int *)(this + 0x188) < 0) {
        *(undefined4 *)(this + 0x188) = 0;
      }
      iVar2 = *(int *)(this + 0x178);
      if (iVar2 < *(int *)(this + 0x188)) {
        *(int *)(this + 0x188) = iVar2;
      }
      iVar3 = *(int *)(this + 0x188);
      if (*(int *)(this + 0x18c) + iVar3 < 0) {
        *(int *)(this + 0x18c) = -iVar3;
      }
      if (iVar2 < *(int *)(this + 0x18c) + iVar3) {
        *(int *)(this + 0x188) = iVar2 - *(int *)(this + 0x18c);
      }
      ChatWidget_measureChatText(*(void **)(this + 0x184),(undefined4 *)pCVar1,*(undefined4 *)(this + 0x188),
                   *(int *)(this + 0x148) + 0x48,10.0,0x40000000,0,0,0.0,&local_1c,local_e4,0,1);
      local_60 = 7;
      local_64 = 0;
      local_74[0] = (void *)((uint)local_74[0] & 0xffff0000);
      u16string_assignPtrLen(local_74,&DAT_006fd848,1);
      uVar17 = 1;
      uVar16 = 0;
      puVar15 = &local_2c;
      puVar14 = &local_4c;
      puVar13 = &local_3c;
      fVar12 = 0.0f;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0x40000000;
      local_8 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      local_40 = 0x3f800000;
      local_3c = 0;
      local_38 = 0;
      local_34 = 0;
      local_30 = 0;
      fVar8 = 10.0f;
      lib_fn_627ce0((float *)0x41200000);
      Font_drawTextTransformed(*(void **)(this + 0x184),local_74,local_1c + 3.0f,(float)extraout_ST0_01 - 12.0f,
                   fVar8,uVar9,uVar10,uVar11,fVar12,puVar13,puVar14,puVar15,uVar16,uVar17);
      local_8 = 0xffffffff;
      if (7 < local_60) {
        operator_delete(local_74[0]);
      }
      local_88 = 7;
      local_8c = 0;
      local_9c = (void *)((uint)local_9c._2_2_ << 0x10);
      u16string_assignPtrLen(&local_9c,&DAT_006fd848,1);
      uVar17 = 1;
      uVar16 = 0;
      puVar15 = &local_cc;
      puVar14 = &local_bc;
      puVar13 = &local_ac;
      fVar12 = 0.0f;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0x40000000;
      local_8 = 1;
      local_cc = 0;
      local_c8 = 0;
      local_c4 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_b4 = 0;
      local_b0 = 0;
      local_ac = 0x3f800000;
      local_a8 = 0x3f800000;
      local_a4 = 0x3f800000;
      local_a0 = 0x3f800000;
      fVar8 = 10.0f;
      lib_fn_627ce0((float *)0x41200000);
      Font_drawTextTransformed(*(void **)(this + 0x184),&local_9c,local_1c + 3.0f,(float)extraout_ST0_02 - 12.0f,
                   fVar8,uVar9,uVar10,uVar11,fVar12,puVar13,puVar14,puVar15,uVar16,uVar17);
      local_8 = 0xffffffff;
      if (7 < local_88) {
        operator_delete(local_9c);
      }
      local_88 = 7;
      local_8c = 0;
      local_9c = (void *)((uint)local_9c & 0xffff0000);
    }
  }
  (**(code **)(**(int **)(this + 4) + 0x44))(*(undefined4 *)(this + 0x148));
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::ChatWidget::vfunc_4 @ 0043a000 */

undefined1 cube::ChatWidget::vfunc_4(void)

{
  return 1;
}




/* [AUDIT] proposed: ChatWidget::measureChatText  (confidence: med)
 * purpose: Wrapper: under CS measures a text block (Font_measureTextBlock) with optional truncation, scales returned min/max by cell width/height.
 * vars: class ChatWidget; param_8/9=out bounds; +0x10c CS
 */
/* Global::ChatWidget_measureChatText @ 0065e8d0 */

void __thiscall
ChatWidget_measureChatText(void *this,undefined4 *param_1,int param_2,undefined4 arg3,float size,
            undefined4 arg5,undefined4 arg6,undefined4 arg7,float arg8,float *minOut,
            float *maxOut,uint flags,undefined4 param_12)

{
  float fVar1;
  float fVar2;
  void *clippedText [4];
  undefined4 clipStub;
  uint clipCap;
  uint stackCookie;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 ehState;
  
  ehState = 0xffffffff;
  sehHandler = &LAB_006f7008;
  savedExceptionList = ExceptionList;
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &savedExceptionList;
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x10c));
  TextRender_configureSize(this,size,arg5,arg6,arg7,arg3,(char)param_12);
  fVar1 = size / *(float *)((int)this + 0xe4);
  fVar2 = size / *(float *)((int)this + 0xe0);
  if ((char)param_12 != '\0') {
    arg8 = arg8 / fVar2;
  }
  if ((flags & 0x10) == 0) {
    Font_measureTextBlock(this,param_1,param_2,minOut,maxOut,flags);
  }
  else {
    clipCap = 7;
    clipStub = 0;
    clippedText[0] = (void *)((uint)clippedText[0] & 0xffff0000);
    u16string_replaceRange(clippedText,param_1,0,0xffffffff);
    ehState = 0;
    TextRender_layoutAndWrap(this,clippedText,arg8);
    Font_measureTextBlock(this,clippedText,param_2,minOut,maxOut,flags);
    if (7 < clipCap) {
      operator_delete(clippedText[0]);
    }
  }
  *minOut = *minOut * fVar2;
  minOut[1] = minOut[1] * fVar1;
  *maxOut = *maxOut * fVar2;
  maxOut[1] = maxOut[1] * fVar1;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x10c));
  ExceptionList = savedExceptionList;
  __security_check_cookie(stackCookie ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: TextRender::configureSize  (confidence: med)
 * purpose: Chooses fixed vs scaled text sizing: computes scaled size then applies, or falls through to transform path; stores render params
 * vars: self+0xf4=mode flag; +0xe0..0xec size/pos; arg6=scaled flag
 */
/* Global::TextRender_configureSize @ 006605c0 */

void __thiscall
TextRender_configureSize(void *this,float param_1,float param_2,float param_3,float param_4,float *param_5,
            char useKerning)

{
  void *local_1c;
  float local_18;
  float local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint stackCookie;
  
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  if (*(int *)((int)this + 0xf4) == 0) {
    if (useKerning != '\0') {
      TextRender_computeScaledSize(this,param_5,param_1,param_2,param_3,param_4,(float *)&local_10,
                   (float *)&local_1c,&local_14,&local_18);
      Font_setPixelSizeAndCacheGlyphs(this,local_10,local_c,local_1c);
      *(float *)((int)this + 0xec) = local_14;
      param_4 = local_18;
      goto LAB_006606cb;
    }
    TextRender_setTransform(this,param_1,param_2,param_5);
  }
  else {
    *(float *)((int)this + 0xe0) = param_1;
    *(float *)((int)this + 0xe4) = param_1;
    *(float *)((int)this + 0xe8) = param_2;
    *(undefined1 *)((int)this + 0x108) = 0;
  }
  *(float *)((int)this + 0xec) = param_3;
LAB_006606cb:
  *(float *)((int)this + 0xf0) = param_4;
  __security_check_cookie(stackCookie ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: TextRender::setTransform  (confidence: med)
 * purpose: Builds a 16.16 fixed-point 2x2 transform from a matrix, computes sqrt scale, sets FT transform and caches transformed glyphs
 * vars: self+0x78..0x84=16.16 matrix; +0x88..0x9c float matrix; +0xe0/0xe8 scale; map cache
 */
/* Global::TextRender_setTransform @ 006606f0 */

void __thiscall TextRender_setTransform(void *this,float size,float arg2,float *matrix)

{
  void *pvVar1;
  uint stackCookie;
  undefined4 **ppuVar3;
  int *matrixPtr;
  undefined4 *glyphSlot;
  undefined4 uVar6;
  undefined4 *roundedSize;
  double len;
  float dx;
  float dy;
  undefined4 *faceSizeX;
  undefined4 local_4c;
  undefined4 *metric;
  undefined4 *faceSizeY;
  int *charData;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 *matrixField;
  undefined4 *local_30;
  undefined1 vecTmp [8];
  void *allocGuard;
  void *savedExceptionList;
  undefined1 *sehHandler;
  undefined4 ehState;
  
  pvVar1 = ExceptionList;
  ehState = 0xffffffff;
  sehHandler = &LAB_006f71ae;
  savedExceptionList = ExceptionList;
  stackCookie = DAT_0076aa78 ^ (uint)&stack0xffffffa0;
  ExceptionList = &savedExceptionList;
  *(float *)((int)this + 0x88) = *matrix;
  *(float *)((int)this + 0x8c) = matrix[1];
  *(float *)((int)this + 0x9c) = matrix[5];
  *(float *)((int)this + 0x98) = matrix[4];
  matrixPtr = (int *)((int)this + 0x78);
  *matrixPtr = (int)(*matrix * 65536.0);
  *(int *)((int)this + 0x80) = -(int)(matrix[1] * 65536.0);
  *(int *)((int)this + 0x84) = (int)(matrix[5] * 65536.0);
  *(int *)((int)this + 0x7c) = -(int)(matrix[4] * 65536.0);
  if (size <= 0.0) {
    ExceptionList = pvVar1;
    return;
  }
  *(float *)((int)this + 0xe0) = size;
  *(float *)((int)this + 0xe4) = size;
  *(undefined1 *)((int)this + 0x108) = 0;
  faceSizeX = (undefined4 *)(matrix[4] * 0.0 + *matrix);
  dx = *matrix * 0.0 + matrix[4];
  faceSizeY = (undefined4 *)(matrix[5] * 0.0 + matrix[1]);
  dy = matrix[1] * 0.0 + matrix[5];
  len = libm_sse2_sqrt_precise((double)(dy * dy + dx * dx));
  metric = (undefined4 *)(float)len;
  len = libm_sse2_sqrt_precise
                    ((double)((float)faceSizeY * (float)faceSizeY + (float)faceSizeX * (float)faceSizeX)
                    );
  faceSizeX = (undefined4 *)(float)len;
  ppuVar3 = &metric;
  if ((float)len <= (float)metric) {
    ppuVar3 = &faceSizeX;
  }
  *(float *)((int)this + 0xe8) = (float)*ppuVar3 * arg2;
  roundedSize = (undefined4 *)(int)(size * 64.0 + 0.5);
  metric = roundedSize;
  FT_Set_Pixel_Sizes(*(undefined4 *)((int)this + 0xd8),roundedSize,roundedSize,0,0,stackCookie);
  ChatWidget_setBindTransform(*(undefined4 *)((int)this + 0xd8),matrixPtr,0);
  charData = (int *)0x0;
  local_3c = 0;
  local_38 = 0;
  vectorInt_resize(&charData,4);
  ehState._0_1_ = 0;
  ehState._1_3_ = 0;
  *charData = *matrixPtr;
  charData[1] = *(int *)((int)this + 0x7c);
  charData[2] = *(int *)((int)this + 0x80);
  charData[3] = *(int *)((int)this + 0x84);
  local_4c = 0;
  faceSizeX = roundedSize;
  matrixPtr = (int *)Pair_constructMoveKeyString(vecTmp,&faceSizeX,&charData);
  std_map_findVecKeyNode((void *)((int)this + 0x70),(int *)&faceSizeX,matrixPtr);
  if (allocGuard != (void *)0x0) {
    operator_delete(allocGuard);
  }
  if (faceSizeX == *(undefined4 **)((int)this + 0x70)) {
    glyphSlot = operator_new(8);
    ehState._0_1_ = 1;
    if (glyphSlot == (undefined4 *)0x0) {
      glyphSlot = (undefined4 *)0x0;
    }
    else {
      *glyphSlot = 0;
      glyphSlot[1] = 0;
      faceSizeX = glyphSlot;
      uVar6 = rbtree_allocHead24();
      *glyphSlot = uVar6;
    }
    roundedSize = metric;
    *(undefined4 **)((int)this + 200) = glyphSlot;
    ehState._0_1_ = 0;
    faceSizeX = metric;
    local_4c = 0;
    matrixPtr = (int *)Pair_constructMoveKeyString(vecTmp,&faceSizeX,&charData);
    ehState._0_1_ = 2;
    matrixPtr = std_map_insertOrAssignMoveVal((void *)((int)this + 0x70),matrixPtr);
    *matrixPtr = *(int *)((int)this + 200);
    ehState._0_1_ = 0;
    if (allocGuard != (void *)0x0) {
      operator_delete(allocGuard);
    }
  }
  else {
    *(undefined4 *)((int)this + 200) = faceSizeX[9];
  }
  if (arg2 <= 0.0) {
    *(undefined4 *)((int)this + 0xcc) = 0;
  }
  else {
    faceSizeX = (undefined4 *)(int)(arg2 * 64.0 + 0.5);
    matrixField = roundedSize;
    local_30 = faceSizeX;
    matrixPtr = (int *)Pair_constructMoveKeyString(vecTmp,&matrixField,&charData);
    matrixPtr = (int *)std_map_findVecKeyNode((void *)((int)this + 0x70),(int *)&faceSizeY,matrixPtr);
    if (allocGuard != (void *)0x0) {
      operator_delete(allocGuard);
    }
    if (*matrixPtr == *(int *)((int)this + 0x70)) {
      roundedSize = operator_new(8);
      ehState._0_1_ = 3;
      faceSizeY = roundedSize;
      if (roundedSize == (undefined4 *)0x0) {
        roundedSize = (undefined4 *)0x0;
      }
      else {
        *roundedSize = 0;
        roundedSize[1] = 0;
        uVar6 = rbtree_allocHead24();
        *roundedSize = uVar6;
      }
      matrixField = metric;
      local_30 = faceSizeX;
      ehState._0_1_ = 0;
      *(undefined4 **)((int)this + 0xcc) = roundedSize;
      matrixPtr = (int *)Pair_constructMoveKeyString(vecTmp,&matrixField,&charData);
      ehState._0_1_ = 4;
      matrixPtr = std_map_insertOrAssignMoveVal((void *)((int)this + 0x70),matrixPtr);
      *matrixPtr = *(int *)((int)this + 0xcc);
      if (allocGuard != (void *)0x0) {
        operator_delete(allocGuard);
      }
    }
    else {
      *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(*matrixPtr + 0x24);
    }
    ft_stroker_set_params(*(undefined4 *)((int)this + 0xdc),(int)(*(float *)((int)this + 0xe8) * 64.0 + 0.5),
                 1,0,0);
  }
  operator_delete(charData);
}




/* [AUDIT] proposed: TextRender::computeScaledSize  (confidence: high)
 * purpose: Computes clamped scaled glyph width/height (max 1000) and derived spacing from a transform matrix and scale factor
 * vars: size=matrix; param_6/7/8/9=out w-h/spacing; DAT_00768f6c=max spacing clamp
 */
/* Global::TextRender_computeScaledSize @ 00660b60 */

void __thiscall
TextRender_computeScaledSize(void *this,float *matrix,float size,float arg3,float arg4,float arg5,
            float *outSizeVec,float *outAdvance,float *outWidth,float *outHeight)

{
  double lenX;
  double lenY;
  float basisX;
  float basisY;
  float basisX2;
  float basisY2;
  
  if (*(int *)((int)this + 0xf4) != 0) {
    *outSizeVec = size;
    outSizeVec[1] = size;
    *outAdvance = arg3;
    *outWidth = arg4;
    *outHeight = arg5;
    return;
  }
  basisX = matrix[5] * 0.0 + matrix[1];
  basisY = matrix[4] * 0.0 + *matrix;
  basisX2 = matrix[1] * 0.0 + matrix[5];
  basisY2 = *matrix * 0.0 + matrix[4];
  lenX = libm_sse2_sqrt_precise((double)(basisX * basisX + basisY * basisY));
  lenY = libm_sse2_sqrt_precise((double)(basisX2 * basisX2 + basisY2 * basisY2));
  basisY = (float)(int)((float)lenX * size * 64.0 + 0.5) * 0.015625;
  basisX = (float)(int)((float)lenY * size * 64.0 + 0.5) * 0.015625;
  *outSizeVec = basisY;
  outSizeVec[1] = basisX;
  if (1000.0 < basisY) {
    *outSizeVec = 1000.0;
  }
  if (1000.0 < basisX) {
    outSizeVec[1] = 1000.0;
  }
  basisX = outSizeVec[1];
  basisY = *outSizeVec;
  *outAdvance = (basisX / size + basisY / size) * 0.5 * arg3;
  *outWidth = (basisY / size) * arg4;
  *outHeight = (basisX / size) * arg5;
  if (*outSizeVec <= 1.0 && *outSizeVec != 1.0) {
    *outSizeVec = 1.0;
  }
  if (outSizeVec[1] <= 1.0 && outSizeVec[1] != 1.0) {
    outSizeVec[1] = 1.0;
  }
  if (DAT_00768f6c < *outAdvance) {
    *outAdvance = DAT_00768f6c;
  }
  return;
}




/* [AUDIT] proposed: TextRender::layoutAndWrap  (confidence: med)
 * purpose: Walks a UTF-16 string measuring per-glyph advances/kerning, handles space/newline/CR word-wrap by inserting break chars
 * vars: self+0xf4=mode; +0x108=fixed flag; iVar8*2=UTF-16 index; FT_Get_Char_Index=glyph advance/kern
 */
/* Global::TextRender_layoutAndWrap @ 00660d50 */

void __thiscall TextRender_layoutAndWrap(void *this,undefined4 *text,float maxWidth)

{
  ushort uVar1;
  uint uVar2;
  undefined4 *textStr;
  float fVar4;
  undefined4 *charPtr;
  int glyph;
  undefined4 uVar7;
  int charIndex;
  float nextWidth;
  int kernPair [2];
  int lastSpace;
  float scaleY;
  undefined4 *charPtr2;
  int charCount;
  float wordStart;
  float lineWidth;
  
  textStr = text;
  charCount = text[4];
  lineWidth = 0.0f;
  wordStart = 0.0f;
  lastSpace = -1;
  scaleY = 1.0f;
  if (*(int *)((int)this + 0xf4) != 0) {
    scaleY = *(float *)((int)this + 0xe4) /
               (*(float *)((int)this + 0x104) - *(float *)((int)this + 0xfc));
  }
  charIndex = 0;
  if (0 < charCount) {
    do {
      nextWidth = 0.0f;
      uVar2 = textStr[5];
      charPtr = textStr;
      if (7 < uVar2) {
        charPtr = (undefined4 *)*textStr;
      }
      if (*(short *)((int)charPtr + charIndex * 2) == 0x20) {
LAB_00660e03:
        glyph = charIndex;
        fVar4 = lineWidth;
        if (maxWidth <= lineWidth) {
          if (-1 < lastSpace) {
            charPtr = textStr;
            if (7 < uVar2) {
              charPtr = (undefined4 *)*textStr;
            }
            *(undefined2 *)((int)charPtr + lastSpace * 2) = 10;
          }
          lineWidth = lineWidth - wordStart;
          fVar4 = lineWidth;
        }
      }
      else {
        charPtr = textStr;
        if (7 < uVar2) {
          charPtr = (undefined4 *)*textStr;
        }
        if (*(short *)((int)charPtr + charIndex * 2) == 10) goto LAB_00660e03;
        charPtr = textStr;
        if (7 < uVar2) {
          charPtr = (undefined4 *)*textStr;
        }
        if ((*(short *)((int)charPtr + charIndex * 2) == 0xd) ||
           (glyph = lastSpace, fVar4 = wordStart, charIndex == charCount + -1)) goto LAB_00660e03;
      }
      wordStart = fVar4;
      lastSpace = glyph;
      uVar2 = textStr[5];
      charPtr = textStr;
      if (7 < uVar2) {
        charPtr = (undefined4 *)*textStr;
      }
      if (*(short *)((int)charPtr + charIndex * 2) == 10) {
LAB_00661027:
        wordStart = 0.0f;
      }
      else {
        charPtr = textStr;
        if (7 < uVar2) {
          charPtr = (undefined4 *)*textStr;
        }
        if (*(short *)((int)charPtr + charIndex * 2) == 0xd) goto LAB_00661027;
        charPtr = textStr;
        if (7 < uVar2) {
          charPtr = (undefined4 *)*textStr;
        }
        uVar1 = *(ushort *)((int)charPtr + charIndex * 2);
        if (*(int *)((int)this + 0xf4) == 0) {
          if (*(char *)((int)this + 0x108) == '\0') {
            glyph = Font_rasterizeGlyph3D(this,*(int **)((int)this + 200),uVar1,'\0');
          }
          else {
            glyph = Font_rasterizeGlyphBitmap(this,*(int **)((int)this + 200),uVar1,'\0');
          }
        }
        else {
          glyph = Font_findCachedGlyph3D(this,uVar1);
        }
        text = (undefined4 *)0x0;
        if (glyph != 0) {
          text = *(undefined4 **)(glyph + 0x10);
        }
        if (charIndex < charCount + -1) {
          if (*(int *)((int)this + 0xf4) == 0) {
            if (*(char *)((int)this + 0x108) == '\0') {
              if ((uint)textStr[5] < 8) {
                charPtr2 = textStr;
                charPtr = textStr;
              }
              else {
                charPtr2 = (undefined4 *)*textStr;
                charPtr = (undefined4 *)*textStr;
              }
              uVar7 = FT_Get_Char_Index(*(undefined4 *)((int)this + 0xd8),
                                   *(undefined2 *)((int)charPtr + charIndex * 2 + 2),2,kernPair);
              uVar7 = FT_Get_Char_Index(*(undefined4 *)((int)this + 0xd8),
                                   *(undefined2 *)((int)charPtr2 + charIndex * 2),uVar7);
              FT_Get_Kerning(*(undefined4 *)((int)this + 0xd8),uVar7);
              text = (undefined4 *)
                        (((float)kernPair[0] * *(float *)((int)this + 0xe0)) /
                         (float)*(ushort *)(*(int *)((int)this + 0xd8) + 0x44) + (float)text);
            }
            else {
              if ((uint)textStr[5] < 8) {
                charPtr2 = textStr;
                charPtr = textStr;
              }
              else {
                charPtr2 = (undefined4 *)*textStr;
                charPtr = (undefined4 *)*textStr;
              }
              uVar7 = FT_Get_Char_Index(*(undefined4 *)((int)this + 0xd8),
                                   *(undefined2 *)((int)charPtr + charIndex * 2 + 2),0,kernPair);
              uVar7 = FT_Get_Char_Index(*(undefined4 *)((int)this + 0xd8),
                                   *(undefined2 *)((int)charPtr2 + charIndex * 2),uVar7);
              FT_Get_Kerning(*(undefined4 *)((int)this + 0xd8),uVar7);
              text = (undefined4 *)((float)(kernPair[0] >> 6) + (float)text);
            }
          }
          lineWidth = *(float *)((int)this + 0xec) + lineWidth;
        }
        if (*(char *)((int)this + 0x108) == '\0') {
          nextWidth = (float)text * scaleY + lineWidth;
        }
        else {
          nextWidth = (float)(int)((float)text + lineWidth);
        }
      }
      charIndex = charIndex + 1;
      lineWidth = nextWidth;
    } while (charIndex < charCount);
  }
  return;
}




/* [AUDIT] proposed: ChatWidget::setBindTransform  (confidence: high)
 * purpose: Sets bind pos/size (maxWidth, default identity 0x10000) and offset (param_3) into widget layout obj+0x80, sets dirty flags
 * vars: text=widget; +0x80=layout; +0x1c dirty bits 1/2
 */
/* Global::ChatWidget_setBindTransform @ 0068f1b0 */

void ChatWidget_setBindTransform(int glyph,int *matrix,int *offset)

{
  int renderState;
  int offsetY;
  
  offsetY = 0;
  if (glyph != 0) {
    renderState = *(int *)(glyph + 0x80);
    *(undefined4 *)(renderState + 0x1c) = 0;
    if (matrix == (int *)0x0) {
      matrix = (int *)(renderState + 4);
      *matrix = 0x10000;
      *(undefined4 *)(renderState + 8) = 0;
      *(undefined4 *)(renderState + 0xc) = 0;
      *(undefined4 *)(renderState + 0x10) = 0x10000;
    }
    else {
      *(int *)(renderState + 4) = *matrix;
      *(int *)(renderState + 8) = matrix[1];
      *(int *)(renderState + 0xc) = matrix[2];
      *(int *)(renderState + 0x10) = matrix[3];
    }
    if (((matrix[2] != 0 || matrix[1] != 0) || (*matrix != 0x10000)) || (matrix[3] != 0x10000))
    {
      *(undefined4 *)(renderState + 0x1c) = 1;
    }
    if (offset == (int *)0x0) {
      offset = (int *)(renderState + 0x14);
      *offset = 0;
    }
    else {
      *(int *)(renderState + 0x14) = *offset;
      offsetY = offset[1];
    }
    *(int *)(renderState + 0x18) = offsetY;
    if (offset[1] != 0 || *offset != 0) {
      *(uint *)(renderState + 0x1c) = *(uint *)(renderState + 0x1c) | 2;
    }
  }
  return;
}




