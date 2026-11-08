// ChatWidget (cube) — reconstructed declarations.
#ifndef CUBE_UI_CHATWIDGET_H
#define CUBE_UI_CHATWIDGET_H
#include "../include/cube_types.h"

undefined4 __thiscall cube::ChatWidget::ctor_0(ChatWidget *this,int param_1,int param_2);
void __thiscall ChatWidget_clearText(void *this);
ChatWidget * __thiscall cube::ChatWidget::vfunc_0(ChatWidget *this,byte param_1);
float * __thiscall cube::ChatWidget::vfunc_3(ChatWidget *this,float *param_1);
void __thiscall list_clear(void *this);
void __thiscall cube::ChatWidget::vfunc_1(ChatWidget *this);
undefined1 cube::ChatWidget::vfunc_4(void);
void __thiscall ChatWidget_measureChatText(void *this,undefined4 *param_1,int param_2,undefined4 param_3,float param_4, undefined4 param_5,undefined4 param_6,undefined4 param_7,float param_8,float *param_9, float *param_10,uint param_11,undefined4 param_12);
void __thiscall TextRender_configureSize(void *this,float param_1,float param_2,float param_3,float param_4,float *param_5, char param_6);
void __thiscall TextRender_setTransform(void *this,float param_1,float param_2,float *param_3);
void __thiscall TextRender_computeScaledSize(void *this,float *param_1,float param_2,float param_3,float param_4,float param_5, float *param_6,float *param_7,float *param_8,float *param_9);
void __thiscall TextRender_layoutAndWrap(void *this,undefined4 *param_1,float param_2);
void ChatWidget_setBindTransform(int param_1,int *param_2,int *param_3);

#endif
