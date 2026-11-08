// ScrollSlider (ui) — cube. 2 functions. Bodies = Ghidra pseudo-C.
#include "ScrollSlider.h"

/* plasma::ScrollSlider::vfunc_21 @ 00662b80 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->plasma_engine. Identity (RE-inferred, high): plasma::ScrollSlider::vfunc_21.
 * RTTI AVScrollSlider@plasma@@. Relayout vfunc: chains cube::AdaptionWidget::vfunc_21, recomputes scroll extent via getBoundsRect/getContentSize, applyScrollLayout + clampScrollToContent, dispatches widget event 0x11. In-house UI widget.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void __thiscall plasma::ScrollSlider::vfunc_21(ScrollSlider *this)

{
  float fVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float local_48 [2];
  float local_40 [2];
  float local_38 [2];
  float local_30 [2];
  float local_28 [2];
  float local_20;
  float local_1c;
  float local_18 [4];
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  cube::AdaptionWidget::vfunc_21((AdaptionWidget *)this);
  iVar2 = AdaptionWidget_onContentResized(this);
  if ((iVar2 != 0) && ((*(byte *)(*(int *)(this + 4) + 0xf4) & 1) != 0)) {
    uVar7 = (uint)(*(int *)(this + 0x238) != 1);
    pfVar8 = local_18 + 2;
    pvVar3 = (void *)AdaptionWidget_onContentResized(this);
    iVar2 = AdaptionWidget_getBoundsRect(pvVar3,pfVar8);
    iVar4 = AdaptionWidget_getBoundsRect(this,&local_20);
    local_1c = *(float *)(iVar2 + uVar7 * 4) - *(float *)(iVar4 + uVar7 * 4);
    AdaptionWidget_getContentSize(this,local_18);
    iVar2 = *(int *)(this + 4);
    local_18[2] = *(float *)(iVar2 + 0xd4) - *(float *)(iVar2 + 0xdc);
    local_18[3] = *(float *)(iVar2 + 0xd8) - *(float *)(iVar2 + 0xe0);
    local_18[uVar7] = local_18[uVar7 + 2] + local_18[uVar7];
    if (local_18[uVar7] <= 0.0f && local_18[uVar7] != 0.0f) {
      local_18[uVar7] = 0.0f;
    }
    if (local_1c < local_18[uVar7]) {
      local_18[uVar7] = local_1c;
    }
    AdaptionWidget_applyScrollLayout(this,local_18,'\x01');
    if ((*(void **)(this + 0x24c) != (void *)0x0) &&
       (iVar2 = AdaptionWidget_onContentResized(*(void **)(this + 0x24c)), iVar2 != 0)) {
      iVar2 = AdaptionWidget_getBoundsRect(this,local_18 + 2);
      pfVar8 = &local_20;
      pvVar3 = (void *)AdaptionWidget_onContentResized(this);
      iVar4 = AdaptionWidget_getBoundsRect(pvVar3,pfVar8);
      fVar1 = *(float *)(iVar4 + uVar7 * 4);
      pfVar8 = (float *)(iVar2 + uVar7 * 4);
      if (*pfVar8 <= fVar1 && fVar1 != *pfVar8) {
        AdaptionWidget_getContentSize(*(void **)(this + 0x24c),local_18 + 2);
        local_1c = (float)AdaptionWidget_getContentSize(this,local_28);
        pfVar8 = local_30;
        pvVar3 = (void *)AdaptionWidget_onContentResized(this);
        iVar2 = AdaptionWidget_getBoundsRect(pvVar3,pfVar8);
        iVar4 = AdaptionWidget_getBoundsRect(this,local_38);
        pfVar8 = local_40;
        pvVar3 = (void *)AdaptionWidget_onContentResized(*(void **)(this + 0x24c));
        iVar5 = AdaptionWidget_getBoundsRect(pvVar3,pfVar8);
        iVar6 = AdaptionWidget_getBoundsRect(*(void **)(this + 0x24c),local_48);
        pvVar3 = *(void **)(this + 0x24c);
        local_18[uVar7 + 2] =
             (*(float *)((int)local_1c + uVar7 * 4) /
             (*(float *)(iVar2 + uVar7 * 4) - *(float *)(iVar4 + uVar7 * 4))) *
             (*(float *)(iVar5 + uVar7 * 4) - *(float *)(iVar6 + uVar7 * 4));
        AdaptionWidget_applyScrollLayout(pvVar3,local_18 + 2,'\x01');
      }
      AdaptionWidget_clampScrollToContent(*(void **)(this + 0x24c));
      (**(code **)(**(int **)(this + 0x24c) + 0xa8))();
      Widget_dispatch_event_callback(*(undefined4 *)(*(int *)(this + 0x24c) + 0x148),0x11);
    }
  }
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}




/* plasma::ScrollSlider::vfunc_9 @ 00662db0 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->plasma_engine. Identity (RE-inferred, high): plasma::ScrollSlider::vfunc_9.
 * RTTI AVScrollSlider@plasma@@ is a real class. Widget layout vfunc override calls base cube::AdaptionWidget::vfunc_9 (62af10, real float geometry) + Widget_layoutAspectFit (662860); both game/AdaptionWidget. Two distinct calls => not an adjustor thunk, not STL glue.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void __thiscall plasma::ScrollSlider::vfunc_9(ScrollSlider *this,float *param_1,float *param_2)

{
  cube::AdaptionWidget::vfunc_9((AdaptionWidget *)this,param_1,param_2);
  Widget_layoutAspectFit(this);
  return;
}




