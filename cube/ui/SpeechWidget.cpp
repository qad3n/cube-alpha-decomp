// SpeechWidget (ui) — cube. 6 functions. Bodies = Ghidra pseudo-C.
#include "SpeechWidget.h"

/* cube::SpeechWidget::ctor_0 @ 004e5c90 */

undefined4 __thiscall
cube::SpeechWidget::ctor_0(SpeechWidget *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined8 uVar1;
  void *local_8c [4];
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74 [16];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9e39;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_78 = 7;
  local_7c = 0;
  local_8c[0] = (void *)((uint)local_8c[0] & 0xffff0000);
  u16string_assignPtrLen(local_8c,&PTR_006fccac,0);
  local_8 = 0;
  plasma::NamedObject::ctor_4((NamedObject *)this,param_1,param_2,local_8c);
  if (7 < local_78) {
    operator_delete(local_8c[0]);
  }
  *(undefined ***)this = vftable;
  *(undefined ***)(this + 0x24) = vftable;
  *(undefined4 *)(this + 0x160) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  *(undefined4 *)(this + 0x168) = 0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x178) = 0;
  *(undefined4 *)(this + 0x17c) = 0;
  *(undefined4 *)(this + 0x180) = 0;
  *(undefined4 *)(this + 0x184) = 0;
  *(undefined4 *)(this + 0x188) = 0;
  *(undefined4 *)(this + 0x1bc) = 7;
  *(undefined4 *)(this + 0x1b8) = 0;
  *(undefined2 *)(this + 0x1a8) = 0;
  local_8 = CONCAT31(local_8._1_3_,5);
  *(undefined4 *)(this + 0x1d4) = 0x28;
  *(undefined4 *)(this + 0x1d8) = param_3;
  mat4_identity(local_74);
  local_24 = 0x43660000;
  local_20 = 0x43340000;
  local_34 = 0x41200000;
  local_30 = 0x41200000;
  local_1c = 0x437a0000;
  local_18 = 0x43480000;
  local_2c = 0;
  local_28 = 0;
  SpeechWidget_setBounds(this,&local_2c,&local_1c,&local_34,&local_24,local_74);
  u16string_assignPtrLen(this + 0x1a8,L"resource1.dat",0xd);
  *(undefined4 *)(this + 0x1c0) = 0xe;
  *(undefined4 *)(this + 0x1c4) = 3;
  ExceptionList = local_10;
  uVar1 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return (int)uVar1;
}




/* [AUDIT] proposed: SpeechWidget::dtor  (confidence: high)
 * purpose: SpeechWidget destructor (vfunc_0): frees text string at +0x1a8, sub-widget at +0x178, calls Widget base dtor
 * vars: self=this; str +0x1a8 cap +0x1bc
 */
/* Global::SpeechWidget_dtor @ 004e5ec0 */

void __thiscall SpeechWidget_dtor(void *this)

{
  undefined1 dummy;
  
  if (7 < *(uint *)((int)this + 0x1bc)) {
    operator_delete(*(void **)((int)this + 0x1a8));
  }
  *(undefined4 *)((int)this + 0x1bc) = 7;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined2 *)((int)this + 0x1a8) = 0;
  if (*(int *)((int)this + 0x178) != 0) {
    dtor_stringRange_0x18(*(int *)((int)this + 0x178),*(undefined4 *)((int)this + 0x17c),&dummy);
    operator_delete(*(void **)((int)this + 0x178));
  }
  vector_destroy_stringElems((void *)((int)this + 0x160));
  plasma::Widget::ctor_0(this);
  return;
}




/* cube::SpeechWidget::vfunc_0 @ 004e5f60 */

SpeechWidget * __thiscall cube::SpeechWidget::vfunc_0(SpeechWidget *this,byte param_1)

{
  SpeechWidget_dtor(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* cube::SpeechWidget::vfunc_1 @ 004e5f90 */

void __thiscall cube::SpeechWidget::vfunc_1(SpeechWidget *this)

{
  float fVar1;
  char cVar2;
  int iVar3;
  int *lineNode;
  void *this_00;
  undefined4 *puVar5;
  int iVar6;
  int charIndex;
  float extraout_ST0;
  float fVar8;
  float fVar9;
  float *__return_storage_ptr__;
  int cursorX;
  char local_ed;
  undefined1 local_ec [64];
  float local_ac [2];
  float local_a4 [2];
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  void *local_2c [4];
  undefined4 local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9e78;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if ((-1 < *(int *)(this + 0x170)) &&
     (*(int *)(this + 0x170) < *(int *)(this + 0x164) - *(int *)(this + 0x160) >> 3)) {
    *(undefined4 *)(this + 0x1c8) = 0;
    *(undefined4 *)(this + 0x1cc) = 0;
    __return_storage_ptr__ = *(float **)(this + 0x148);
    *(undefined4 *)(this + 0x1d0) = 0;
    (**(code **)(**(int **)(this + 4) + 0x40))(__return_storage_ptr__,local_14);
    local_ed = '\x01';
    lineNode = (int *)**(int **)(*(int *)(this + 0x160) + *(int *)(this + 0x170) * 8);
    if (lineNode != *(int **)(*(int *)(this + 0x160) + *(int *)(this + 0x170) * 8)) {
      do {
        cVar2 = SpeechWidget_render_text(this,lineNode + 2,lineNode + 8,&local_ed);
        if (cVar2 == '\0') break;
        lineNode = (int *)*lineNode;
      } while (lineNode != (int *)*(int *)(*(int *)(this + 0x160) + *(int *)(this + 0x170) * 8));
    }
    if (*(int *)(this + 0x174) / 3 != *(int *)(this + 0x1d0) / 3) {
      charIndex = *(int *)(*(int *)(this + 0x1d8) + 0x8006d0);
      iVar3 = rand();
      playHitSoundAtPos(*(void **)(this + 0x1d8),0x32,(uint *)(charIndex + 0x10),1.0f,
                   ((float)iVar3 * 0.5f) / 32767.0f + 1.0f);
    }
    charIndex = *(int *)(this + 0x170);
    *(undefined4 *)(this + 0x174) = *(undefined4 *)(this + 0x1d0);
    if ((charIndex < 0) ||
       (iVar3 = *(int *)(this + 0x160), *(int *)(this + 0x164) - iVar3 >> 3 <= charIndex)) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      lineNode = (int *)**(int **)(iVar3 + charIndex * 8);
      if (lineNode != *(int **)(iVar3 + charIndex * 8)) {
        do {
          iVar6 = iVar6 + 1 + lineNode[6];
          lineNode = (int *)*lineNode;
        } while (lineNode != (int *)*(int *)(iVar3 + charIndex * 8));
      }
      iVar6 = *(int *)(this + 0x1d4) * iVar6;
    }
    if ((iVar6 <= *(int *)(this + 0x16c)) && (*(int *)(this + 0x178) != *(int *)(this + 0x17c))) {
      lib_fn_627ce0(__return_storage_ptr__);
      cursorX = 0xf;
      this_00 = (void *)FontCache_find_or_create_scalable(*(void **)(*(int *)(this + 4) + 0x34),this + 0x1a8);
      if (this_00 != (void *)0x0) {
        (**(code **)(**(int **)(this + 4) + 0x38))(local_ec);
        charIndex = *(int *)(*(int *)(*(int *)(this + 0x148) + 0x38) + 0x170);
        iVar3 = *(int *)(*(int *)(*(int *)(this + 0x148) + 0x38) + 0x19c);
        fVar1 = *(float *)(iVar3 + charIndex * 8);
        iVar6 = 0;
        if (0 < (*(int *)(this + 0x17c) - *(int *)(this + 0x178)) / 0x18) {
          fVar8 = (float)(int)((float)extraout_ST0 - 75.0f) + *(float *)(iVar3 + 4 + charIndex * 8);
          charIndex = 0;
          do {
            local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
            local_18 = 7;
            local_1c = 0;
            u16string_replaceRange(local_2c,(undefined4 *)(*(int *)(this + 0x178) + charIndex),0,0xffffffff);
            fVar9 = (float)cursorX + fVar1;
            local_8 = 0;
            local_3c = 0;
            local_38 = 0;
            local_34 = 0;
            local_30 = 0;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0x3f800000;
            local_7c = 0x3f800000;
            local_78 = 0x3f800000;
            local_74 = 0x3f800000;
            local_70 = 0x3f800000;
            Font_drawTextTransformed(this_00,local_2c,fVar9,fVar8,(float)*(int *)(this + 0x1c0),
                         (float)*(int *)(this + 0x1c4),0,0,0.0f,&local_7c,&local_4c,&local_3c,0,1);
            if (iVar6 == *(int *)(this + 0x184)) {
              local_9c = 0;
              local_98 = 0x3f800000;
              local_94 = 0x3f800000;
              local_90 = 0x3f800000;
              puVar5 = &local_9c;
            }
            else {
              local_8c = 0x3f800000;
              local_88 = 0x3f800000;
              local_84 = 0x3f800000;
              local_80 = 0x3f800000;
              puVar5 = &local_8c;
            }
            local_6c = 0;
            local_68 = 0;
            local_64 = 0;
            local_60 = 0;
            local_5c = 0;
            local_58 = 0;
            local_54 = 0;
            local_50 = 0x3f800000;
            Font_drawTextTransformed(this_00,local_2c,fVar9,fVar8,(float)*(int *)(this + 0x1c0),0,0,0,0.0f,puVar5
                         ,&local_5c,&local_6c,0,1);
            Font_measureTextScaled(this_00,local_2c,local_ec,(float)*(int *)(this + 0x1c0),0,0,0,0.0f,local_a4,
                         local_ac,0,1,0xffffffff,0);
            local_8 = 0xffffffff;
            cursorX = cursorX + 0x14 + (int)(local_ac[0] - local_a4[0]);
            if (7 < local_18) {
              operator_delete(local_2c[0]);
            }
            local_2c[0] = (void *)((uint)local_2c[0] & 0xffff0000);
            iVar6 = iVar6 + 1;
            charIndex = charIndex + 0x18;
            local_18 = 7;
            local_1c = 0;
          } while (iVar6 < (*(int *)(this + 0x17c) - *(int *)(this + 0x178)) / 0x18);
        }
      }
    }
    (**(code **)(**(int **)(this + 4) + 0x44))(*(undefined4 *)(this + 0x148));
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* [AUDIT] proposed: SpeechWidget::render_text  (confidence: high)
 * purpose: Renders speech-bubble text with typewriter reveal: measures glyphs, advances counters, draws lines via Font_drawTextTransformed
 * vars: param_1=text; in_ECX=widget; +0x1c8/+0x1cc scroll offsets
 */
/* Global::SpeechWidget_render_text @ 004e65a0 */

undefined1 __thiscall SpeechWidget_render_text(void *this,undefined4 *param_1,undefined4 param_2,char *isSpace)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  bool isPunct;
  uint uVar6;
  int maxChars;
  void *this_00;
  undefined4 *puVar8;
  int iVar9;
  float extraout_ST0;
  undefined8 uVar10;
  undefined1 local_a4 [64];
  float advance [2];
  float startX [2];
  undefined4 local_54;
  undefined4 local_44;
  uint local_40;
  undefined2 local_3c [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9ea8;
  local_10 = ExceptionList;
  uVar6 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar6;
  if (((param_1[4] == 0) ||
      (maxChars = *(int *)((int)this + 0x16c) / *(int *)((int)this + 0x1d4),
      maxChars < *(int *)((int)this + 0x1d0))) ||
     (this_00 = (void *)FontCache_find_or_create_scalable(*(void **)(*(int *)((int)this + 4) + 0x34),
                                     (void *)((int)this + 0x1a8)), this_00 == (void *)0x0))
  goto LAB_004e69f8;
  (**(code **)(**(int **)((int)this + 4) + 0x38))(local_a4);
  Font_measureTextScaled(this_00,param_1,local_a4,(float)*(int *)((int)this + 0x1c0),0,0,0,0.0f,startX,
               advance,0,1,0xffffffff,0);
  uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020b8);
  if (((((char)uVar10 == '\0') &&
       (uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020bc), (char)uVar10 == '\0')) &&
      ((uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020c0), (char)uVar10 == '\0' &&
       ((uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020c4), (char)uVar10 == '\0' &&
        (uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020c8), (char)uVar10 == '\0')))))) &&
     (uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020cc), (char)uVar10 == '\0')) {
    uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_00701ba8);
    isPunct = false;
    if ((char)uVar10 != '\0') goto LAB_004e6722;
  }
  else {
LAB_004e6722:
    isPunct = true;
  }
  if (*isSpace == '\0') {
    if (isPunct) {
      *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + 3;
    }
    else {
      *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + 0xe;
    }
  }
  uVar10 = wstring_equalsCI(param_1,(ushort *)&DAT_007020bc);
  *isSpace = (char)uVar10 != '\0';
  if ((!isPunct) &&
     (iVar9 = *(int *)((int)this + 0x1c8), lib_fn_627d50(this,(int)((ulonglong)uVar10 >> 0x20),uVar6)
     , (float)extraout_ST0 - 30.0f < (float)(iVar9 + (int)(advance[0] - startX[0])))) {
    *(undefined4 *)((int)this + 0x1c8) = 0;
    *(int *)((int)this + 0x1cc) = *(int *)((int)this + 0x1cc) + 0x12;
  }
  iVar9 = param_1[4];
  iVar3 = *(int *)(*(int *)((int)this + 0x148) + 0x38);
  iVar4 = *(int *)(iVar3 + 0x170);
  iVar3 = *(int *)(iVar3 + 0x19c);
  fVar1 = *(float *)(iVar3 + iVar4 * 8);
  fVar2 = *(float *)(iVar3 + 4 + iVar4 * 8);
  local_40 = 7;
  local_44 = 0;
  local_54 = (void *)((uint)local_54._2_2_ << 0x10);
  u16string_replaceRange(&local_54,param_1,0,0xffffffff);
  local_8 = 0;
  if (maxChars < *(int *)((int)this + 0x1d0) + iVar9) {
    iVar9 = maxChars - *(int *)((int)this + 0x1d0);
    puVar8 = (undefined4 *)wstring_ctorFromRange(param_1,local_3c,0,iVar9);
    u16string_moveClear(&local_54,puVar8);
    std_string_FreeMember(local_3c);
  }
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0x3f800000;
  Font_drawTextTransformed(this_00,&local_54,(float)(*(int *)((int)this + 0x1c8) + 10) + fVar1,
               (float)(*(int *)((int)this + 0x1cc) + 0x19) + fVar2,
               (float)*(int *)((int)this + 0x1c0),(float)*(int *)((int)this + 0x1c4),0,0,0.0f,param_2
               ,&local_34,&local_24,0,1);
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  Font_drawTextTransformed(this_00,&local_54,(float)(*(int *)((int)this + 0x1c8) + 10) + fVar1,
               (float)(*(int *)((int)this + 0x1cc) + 0x19) + fVar2,
               (float)*(int *)((int)this + 0x1c0),0,0,0,0.0f,param_2,&local_24,&local_34,0,1);
  *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + (int)(advance[0] - startX[0]);
  *(int *)((int)this + 0x1d0) = *(int *)((int)this + 0x1d0) + iVar9 + 1;
  if (7 < local_40) {
    operator_delete(local_54);
  }
LAB_004e69f8:
  ExceptionList = local_10;
  uVar10 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return (char)uVar10;
}




/* [AUDIT] proposed: SpeechWidget_setBounds  (confidence: med)
 * purpose: Sets widget bounds/anchors (offsets 0x48..0x54) from isSpace/param_4 rects
 * vars: in_ECX+0x48..0x54 rect; Matrix4_Invert
 */
/* Global::SpeechWidget_setBounds @ 00627c00 */

void __thiscall
SpeechWidget_setBounds(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4,undefined4 *matrix)

{
  int i;
  undefined4 *src;
  undefined4 *dst;
  
  *(undefined4 *)((int)this + 0x48) = *param_3;
  *(undefined4 *)((int)this + 0x4c) = param_3[1];
  *(undefined4 *)((int)this + 0x50) = *param_4;
  *(undefined4 *)((int)this + 0x54) = param_4[1];
  *(undefined4 *)((int)this + 0x58) = *param_1;
  *(undefined4 *)((int)this + 0x5c) = param_1[1];
  *(undefined4 *)((int)this + 0x60) = *param_2;
  *(undefined4 *)((int)this + 100) = param_2[1];
  *(undefined4 *)((int)this + 0x68) = *param_1;
  *(undefined4 *)((int)this + 0x6c) = param_1[1];
  *(undefined4 *)((int)this + 0x70) = *param_2;
  *(undefined4 *)((int)this + 0x74) = param_2[1];
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x60) - *(float *)((int)this + 0x50);
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 100) - *(float *)((int)this + 0x54);
  src = matrix;
  dst = (undefined4 *)((int)this + 0xa8);
  for (i = 0x10; i != 0; i = i + -1) {
    *dst = *src;
    src = src + 1;
    dst = dst + 1;
  }
  src = (undefined4 *)((int)this + 0xe8);
  for (i = 0x10; i != 0; i = i + -1) {
    *src = *matrix;
    matrix = matrix + 1;
    src = src + 1;
  }
  Matrix4_Invert((void *)((int)this + 0xe8));
  return;
}




