// Button (ui) — cube. 1 functions. Bodies = Ghidra pseudo-C.
#include "Button.h"

/* plasma::Button::vfunc_7 @ 006655d0 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->plasma_engine. Identity (RE-inferred, high): plasma::Button::vfunc_7.
 * RTTI AVButton@plasma@@=plasma::Button (base AVAdaptionWidget@cube@@). Body calls base cube::AdaptionWidget::vfunc_7, rebuilds child list@+0x220, relayouts after onContentResized, filters children +0x38==1 & +0x22c==2. Callers=derived PopUp/ScrollButton vfunc_7. Engine UI, not CRT/STL.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */

void __thiscall plasma::Button::vfunc_7(Button *this)

{
  Button *pBVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  Button *pBVar7;
  int *local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  Button *local_1c;
  Button *local_18;
  Button *local_14;
  void *local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006f76e0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  cube::AdaptionWidget::vfunc_7((AdaptionWidget *)this);
  puVar2 = *(undefined4 **)(this + 0x220);
  pBVar1 = this + 0x220;
  pvVar3 = (void *)*puVar2;
  *puVar2 = puVar2;
  *(int *)(*(int *)pBVar1 + 4) = *(int *)pBVar1;
  *(undefined4 *)(this + 0x224) = 0;
  if (pvVar3 != *(void **)pBVar1) {
    operator_delete(pvVar3);
  }
  pvVar3 = (void *)AdaptionWidget_onContentResized(this);
  if ((*(uint *)(*(int *)(this + 0x148) + 200) >> 4 & 1) != 0) {
    if (pvVar3 == (void *)0x0) goto LAB_0066580d;
    pvVar3 = (void *)AdaptionWidget_onContentResized(pvVar3);
  }
  if (pvVar3 != (void *)0x0) {
    tree_clear(pvVar3,&local_24);
    local_8._0_1_ = 0;
    local_8._1_3_ = 0;
    piVar6 = (int *)*local_24;
    piVar5 = local_24;
    if (piVar6 != local_24) {
      do {
        if ((*(uint *)(*(int *)(this + 0x148) + 200) >> 4 & 1) != 0) {
          tree_clear((void *)piVar6[2],&local_2c);
          local_8._0_1_ = 1;
          piVar6 = (int *)*local_2c;
          piVar5 = local_2c;
          if (piVar6 != local_2c) {
            do {
              local_18 = (Button *)piVar6[2];
              if ((local_18 == (Button *)0x0) || (*(int *)(local_18 + 0x38) != 1)) {
                local_18 = (Button *)0x0;
              }
              if (((local_18 != (Button *)0x0) && (local_18 != local_14)) &&
                 (*(int *)(local_18 + 0x22c) == 2)) {
                local_1c = *(Button **)pBVar1;
                iVar4 = IntMap_SetScalar(local_1c,*(undefined4 *)(local_1c + 4),&local_18);
                if (*(int *)(this + 0x224) == 0x15555554) {
LAB_00665836:
                  std::_Xlength_error("list<T> too long");
                }
                *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
                *(int *)(local_1c + 4) = iVar4;
                **(int **)(iVar4 + 4) = iVar4;
                piVar5 = local_2c;
              }
              piVar6 = (int *)*piVar6;
            } while (piVar6 != piVar5);
          }
          piVar6 = (int *)*piVar5;
          *piVar5 = (int)piVar5;
          local_8 = (uint)local_8._1_3_ << 8;
          local_2c[1] = (int)local_2c;
          local_28 = 0;
          if (piVar6 == local_2c) {
            operator_delete(local_2c);
          }
          operator_delete(piVar6);
        }
        local_1c = (Button *)piVar6[2];
        if ((local_1c == (Button *)0x0) || (*(int *)(local_1c + 0x38) != 1)) {
          local_1c = (Button *)0x0;
        }
        if (((local_1c != (Button *)0x0) && (local_1c != this)) && (*(int *)(local_1c + 0x22c) == 2)
           ) {
          local_18 = *(Button **)pBVar1;
          iVar4 = IntMap_SetScalar(local_18,*(undefined4 *)(local_18 + 4),&local_1c);
          if (*(int *)(this + 0x224) == 0x15555554) goto LAB_00665836;
          *(int *)(this + 0x224) = *(int *)(this + 0x224) + 1;
          *(int *)(local_18 + 4) = iVar4;
          **(int **)(iVar4 + 4) = iVar4;
          piVar5 = local_24;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != piVar5);
    }
    piVar6 = (int *)*piVar5;
    *piVar5 = (int)piVar5;
    local_8 = 0xffffffff;
    local_24[1] = (int)local_24;
    local_20 = 0;
    if (piVar6 == local_24) {
      operator_delete(local_24);
    }
    operator_delete(piVar6);
  }
LAB_0066580d:
  pBVar1 = local_14;
  if (local_14[0x15c] != (Button)0x0) {
    pvVar3 = *(void **)(local_14 + 0x148);
    if (*(int *)(local_14 + 0x22c) == 0) {
      pBVar7 = local_14 + 0x178;
    }
    else {
      pBVar7 = local_14 + 0x1c0;
      AdaptionWidget_apply_to_attributes(pvVar3,pBVar7,0);
      pvVar3 = *(void **)(pBVar1 + 0x148);
      iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar7);
      AdaptionWidget_relayout(pvVar3,iVar4);
      AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
      pvVar3 = *(void **)(pBVar1 + 0x148);
      pBVar7 = pBVar1 + 0x1d8;
    }
    AdaptionWidget_apply_to_attributes(pvVar3,pBVar7,0);
    pvVar3 = *(void **)(pBVar1 + 0x148);
    iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar7);
    AdaptionWidget_relayout(pvVar3,iVar4);
    AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
    AdaptionWidget_apply_to_attributes(*(void **)(pBVar1 + 0x148),pBVar1 + 0x178,0);
    pvVar3 = *(void **)(pBVar1 + 0x148);
    iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar1 + 0x178);
    AdaptionWidget_relayout(pvVar3,iVar4);
    AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
    AdaptionWidget_apply_to_attributes(*(void **)(pBVar1 + 0x148),pBVar1 + 0x1a8,0);
    pvVar3 = *(void **)(pBVar1 + 0x148);
    iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar1 + 0x1a8);
    AdaptionWidget_relayout(pvVar3,iVar4);
    AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
    if (pBVar1[0x229] != (Button)0x0) {
      AdaptionWidget_apply_to_attributes(*(void **)(pBVar1 + 0x148),pBVar1 + 0x160,0);
      pvVar3 = *(void **)(pBVar1 + 0x148);
      iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar1 + 0x160);
      AdaptionWidget_relayout(pvVar3,iVar4);
      AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
      AdaptionWidget_apply_to_attributes(*(void **)(pBVar1 + 0x148),pBVar1 + 0x1d8,0);
      pvVar3 = *(void **)(pBVar1 + 0x148);
      iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar1 + 0x1d8);
      AdaptionWidget_relayout(pvVar3,iVar4);
      AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
      AdaptionWidget_apply_to_attributes(*(void **)(pBVar1 + 0x148),pBVar1 + 0x208,0);
      pvVar3 = *(void **)(pBVar1 + 0x148);
      iVar4 = AdaptionWidget_compute_max_content_width(pvVar3,pBVar1 + 0x208);
      AdaptionWidget_relayout(pvVar3,iVar4);
      AdaptionWidget_apply_attributes_v2(*(void **)(pBVar1 + 0x148));
    }
  }
  ExceptionList = local_10;
  return;
}




