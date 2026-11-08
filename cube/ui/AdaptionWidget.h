// AdaptionWidget (cube) — reconstructed declarations.
#ifndef CUBE_UI_ADAPTIONWIDGET_H
#define CUBE_UI_ADAPTIONWIDGET_H
#include "../include/cube_types.h"

AdaptionWidget * __thiscall cube::AdaptionWidget::ctor_0 (AdaptionWidget *this,undefined4 param_1,uint param_2,undefined4 param_3,int param_4, undefined4 param_5);
void __thiscall cube::AdaptionWidget::vfunc_1_0040f8f0(AdaptionWidget *this);
undefined1 cube::AdaptionWidget::vfunc_4(void);
void __thiscall cube::AdaptionWidget::vfunc_10(int edxArg,AdaptionWidget *this);
void cube::AdaptionWidget::vfunc_6(void);
AdaptionWidget * __thiscall cube::AdaptionWidget::vfunc_0_00428a30(AdaptionWidget *this,byte param_1);
void __thiscall Matrix4_Invert(void *this);
NamedObject * __thiscall plasma::NamedObject::ctor_5(NamedObject *this,int param_1,int param_2);
void __thiscall AdaptionWidget_clampScrollToContent(void *this);
NamedObject * __thiscall cube::AdaptionWidget::vfunc_40(AdaptionWidget *this,int param_1);
void __thiscall cube::AdaptionWidget::vfunc_0_00627e40(AdaptionWidget *this,float *param_1,float *param_2,int param_3);
void __thiscall cube::AdaptionWidget::vfunc_41(AdaptionWidget *this,AdaptionWidget param_2);
undefined1 __thiscall AdaptionWidget_layoutRecursive(void *this,int param_1);
void __thiscall AdaptionWidget_applyScrollLayout(void *this,float *param_1,char param_2);
void __thiscall cube::AdaptionWidget::vfunc_35(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_36(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_39(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_7(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_11(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_12(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_21(AdaptionWidget *this);
void __thiscall cube::AdaptionWidget::vfunc_9(AdaptionWidget *this,float *param_1,float *param_2);
void __thiscall cube::AdaptionWidget::vfunc_8(AdaptionWidget *this);
float * __thiscall AdaptionWidget_getScrollFlag(void *this,float *param_1);
undefined4 __thiscall AdaptionWidget_getContentSize(void *this,float *param_1);
void __thiscall AdaptionWidget_setCaption(void *this);
void __thiscall Widget_measureChildrenRecursive(void *this,int param_1,undefined4 param_2,float *param_3,undefined4 param_4);
void __thiscall AdaptionWidget_measureContent(void *this,float *param_1,undefined4 param_2);
undefined4 __thiscall AdaptionWidget_computeBoundsUnion(void *this,float *param_1);
undefined4 __thiscall AdaptionWidget_accumulateChildBounds(void *this,float *param_1);
undefined4 __thiscall AdaptionWidget_computeLayoutBounds(void *this,float *param_1);
void __thiscall cube::AdaptionWidget::vfunc_1_0062e180(AdaptionWidget *this,float *param_1,float *param_2,int param_3);
int __thiscall get_widget_state(void *this,int param_1);
void __thiscall Node_clear_dirty_flag_2e(void *this);
void __thiscall AdaptionWidget_relayout(void *this,undefined4 param_1);
void __thiscall AdaptionWidget_layout_recursive(void *this,undefined4 param_1,undefined4 param_2,char param_3);
int __thiscall AdaptionWidget_compute_max_content_width(void *this,ushort *param_1);
void __thiscall AdaptionWidget_compute_local_transform(void *this);
void __thiscall AdaptionWidget_recompute_transforms_recursive(void *this);
undefined4 * __thiscall Registry_push_node_locked_0x7c(void *this,undefined4 *param_2);
void __thiscall Widget_set_flags_word(void *this,undefined4 param_1);
void Widget_dispatch_event_callback(int param_1,int param_2);
void __thiscall AdaptionWidget_clear_hover(void *this);
undefined4 __thiscall AnimMap_findValueByKey(void *this,ushort *param_1);
void __thiscall Widget_layoutAspectFit(void *this);
void __thiscall Widget_applyAlignmentOffset(void *this,float param_1);
void __thiscall Widget_destroyTailSlot(void *this,undefined4 *param_2);
char __thiscall Widget_updateAnimations(void *this,undefined4 param_1);
void cube::AdaptionWidget::vfunc_24(void);
void cube::AdaptionWidget::vfunc_2(undefined4 *param_1);
undefined1 cube::AdaptionWidget::vfunc_5(void);

#endif
