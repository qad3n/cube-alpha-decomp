// QuestText (entity) — cube. 15 functions. Bodies = Ghidra pseudo-C.
#include "QuestText.h"

/* [AUDIT] proposed: QuestText_copyTree  (confidence: high)
 * purpose: Copies a QuestText std::map red-black tree, then fixes leftmost/rightmost pointers
 * vars: in_ECX map header
 */
/* Global::QuestText_copyTree @ 004d9b10 */

void __thiscall QuestText_copyTree(void *this,int *srcRoot,undefined4 param_2)

{
  char cVar1;
  int dstNode;
  int *root;
  int *child;
  int parent;
  int *leaf;
  undefined4 *puVar7;
  
  dstNode = *(int *)this;
  puVar7 = QuestText_copyTreeNode(this,*(undefined4 **)(*srcRoot + 4),dstNode,param_2);
  *(undefined4 **)(dstNode + 4) = puVar7;
  root = *(int **)this;
  *(int *)((int)this + 4) = srcRoot[1];
  child = (int *)root[1];
  if (*(char *)((int)child + 0xd) != '\0') {
    *root = (int)root;
    *(int *)(*(int *)this + 8) = *(int *)this;
    return;
  }
  cVar1 = *(char *)(*child + 0xd);
  leaf = (int *)*child;
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*leaf + 0xd);
    child = leaf;
    leaf = (int *)*leaf;
  }
  *root = (int)child;
  dstNode = *(int *)(*(int *)this + 4);
  parent = *(int *)(dstNode + 8);
  cVar1 = *(char *)(parent + 0xd);
  while (cVar1 == '\0') {
    cVar1 = *(char *)(*(int *)(parent + 8) + 0xd);
    dstNode = parent;
    parent = *(int *)(parent + 8);
  }
  *(int *)(*(int *)this + 8) = dstNode;
  return;
}




/* [AUDIT] proposed: QuestText_copyTreeNode  (confidence: high)
 * purpose: Recursively copies a red-black tree subtree (left/right) into destination map
 * vars: recursion via 004d9b90
 */
/* Global::QuestText_copyTreeNode @ 004d9b90 */

undefined4 * __thiscall
QuestText_copyTreeNode(void *this,undefined4 *srcNode,undefined4 parent,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e8e30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)this;
  if (*(char *)((int)srcNode + 0xd) == '\0') {
    puVar1 = QuestText_cloneNode(this,srcNode + 4);
    puVar1[1] = parent;
    *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(srcNode + 3);
    if (*(char *)((int)puVar3 + 0xd) != '\0') {
      puVar3 = puVar1;
    }
    local_8 = 0;
    puVar2 = QuestText_copyTreeNode(this,(undefined4 *)*srcNode,puVar1,param_3);
    *puVar1 = puVar2;
    puVar2 = QuestText_copyTreeNode(this,(undefined4 *)srcNode[2],puVar1,param_3);
    puVar1[2] = puVar2;
  }
  ExceptionList = local_10;
  return puVar3;
}




/* [AUDIT] proposed: std_map_insert_unique  (confidence: med)
 * purpose: std::map lower_bound + insert-unique using wide-string comparator (u16string_compare)
 * vars: param_3=key;in_ECX=tree
 */
/* Global::std_map_insert_unique @ 004da050 */

void __thiscall
std_map_insert_unique(void *this,undefined4 *param_1,undefined4 *param_2,ushort *param_3,undefined4 param_4)

{
  ushort *this_00;
  ushort **ppuVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined8 uVar6;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  this_00 = param_3;
  puStack_c = &LAB_006e8e50;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  bVar5 = true;
  local_8 = 0;
  puVar2 = *(undefined4 **)this;
  puVar4 = (undefined4 *)(*(undefined4 **)this)[1];
  while (*(char *)((int)puVar4 + 0xd) == '\0') {
    if ((char)param_2 == '\0') {
      puVar3 = (ushort *)(puVar4 + 4);
      if (7 < (uint)puVar4[9]) {
        puVar3 = *(ushort **)puVar3;
      }
      uVar6 = u16string_compare(this_00,0,*(uint *)(this_00 + 8),puVar3,puVar4[8]);
      bVar5 = (int)uVar6 < 0;
    }
    else {
      puVar3 = this_00;
      if (7 < *(uint *)(this_00 + 10)) {
        puVar3 = *(ushort **)this_00;
      }
      uVar6 = u16string_compare(puVar4 + 4,0,puVar4[8],puVar3,*(uint *)(this_00 + 8));
      bVar5 = -1 < (int)uVar6;
    }
    puVar2 = puVar4;
    if (bVar5 == false) {
      puVar4 = (undefined4 *)puVar4[2];
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  param_2 = puVar2;
  if (bVar5 != false) {
    if (puVar2 == (undefined4 *)**(int **)this) {
      ppuVar1 = (ushort **)&param_2;
      bVar5 = true;
      goto LAB_004da111;
    }
    rbtree_iteratorIncrement(&param_2);
  }
  puVar4 = param_2;
  puVar3 = this_00;
  if (7 < *(uint *)(this_00 + 10)) {
    puVar3 = *(ushort **)this_00;
  }
  uVar6 = u16string_compare(param_2 + 4,0,param_2[8],puVar3,*(uint *)(this_00 + 8));
  if (-1 < (int)uVar6) {
    *param_1 = puVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return;
  }
  ppuVar1 = &param_3;
LAB_004da111:
  puVar2 = (undefined4 *)std_Tree_insert_rebalance(this,ppuVar1,bVar5,puVar2,this_00,param_4);
  *param_1 = *puVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return;
}




/* cube::QuestText::ctor_1 @ 004da380 */

QuestText * __thiscall cube::QuestText::ctor_1(QuestText *this)

{
  undefined4 list;
  
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  list = rbtree_allocHeaderNode_28();
  *(undefined4 *)(this + 8) = list;
  return this;
}




/* cube::QuestText::ctor_2 @ 004da4c0 */

void __thiscall cube::QuestText::ctor_2(QuestText *this)

{
  uint cookie;
  QuestText *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8eeb;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_8 = 0;
  local_14 = this;
  if (*(undefined4 **)(this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 4))(1,cookie);
  }
  local_8 = 0xffffffff;
  std_map_eraseRange_661a20(this + 8,&local_14,(int *)**(int **)(this + 8),*(int **)(this + 8));
  operator_delete(*(void **)(this + 8));
}




/* cube::QuestText::vfunc_0 @ 004da670 */

void __thiscall cube::QuestText::vfunc_0(QuestText *this)

{
  uint cookie;
  QuestText *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e8f7b;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_8 = 0;
  local_14 = this;
  if (*(undefined4 **)(this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(this + 4))(1,cookie);
  }
  local_8 = 0xffffffff;
  std_map_eraseRange_661a20(this + 8,&local_14,(int *)**(int **)(this + 8),*(int **)(this + 8));
  operator_delete(*(void **)(this + 8));
}




/* [AUDIT] proposed: cube_QuestTextNode_destroyTree  (confidence: med)
 * purpose: Recursively destroy QuestTextNode tree: free child maps and node lists
 * vars: param_1=node
 */
/* Global::cube_QuestTextNode_destroyTree @ 004da770 */

void __thiscall cube_QuestTextNode_destroyTree(void *this,uint param_1)

{
  int *this_00;
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_1;
  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 4);
    std_Tree_destroy_subtree((void *)((int)this + 8),(int *)**(int **)(param_1 + 4),*(int **)(param_1 + 4));
    this_00 = (int *)(param_1 + 0xc);
    if (this_00 != piVar2) {
      std_map_eraseTreeRec(*(undefined4 *)(*this_00 + 4));
      param_1 = param_1 & 0xffffff00;
      *(int *)(*this_00 + 4) = *this_00;
      *(int *)*this_00 = *this_00;
      *(int *)(*this_00 + 8) = *this_00;
      *(undefined4 *)(uVar1 + 0x10) = 0;
      QuestText_copyTree(this_00,piVar2,param_1);
    }
    piVar2 = (int *)**(int **)(uVar1 + 0x38);
    if (piVar2 != *(int **)(uVar1 + 0x38)) {
      do {
        cube_QuestTextNode_destroyTree(this,piVar2[2]);
        std_Tree_destroy_subtree(this_00,(int *)**(int **)(piVar2[2] + 0xc),*(int **)(piVar2[2] + 0xc));
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)*(int *)(uVar1 + 0x38));
    }
  }
  return;
}




/* [AUDIT] proposed: QuestText_isPunctuation  (confidence: med)
 * purpose: Return 1 if wide char is punctuation (. : - , ; ! ? / ( ))
 * vars: param_1=ch
 */
/* Global::QuestText_isPunctuation @ 004da800 */

longlong QuestText_isPunctuation(undefined4 eaxArg,undefined4 edxArg,short param_3)

{
  undefined3 uVar1;
  
  uVar1 = (undefined3)(CONCAT22((short)((uint)eaxArg >> 0x10),param_3) >> 8);
  if ((((((param_3 != 0x2e) && (param_3 != 0x3a)) && (param_3 != 0x2d)) &&
       ((param_3 != 0x2c && (param_3 != 0x3b)))) &&
      ((param_3 != 0x21 && ((param_3 != 0x3f && (param_3 != 0x2f)))))) &&
     ((param_3 != 0x28 && (param_3 != 0x29)))) {
    return (ulonglong)CONCAT43(edxArg,uVar1) << 8;
  }
  return CONCAT44(edxArg,CONCAT31(uVar1,1));
}




/* [AUDIT] proposed: cube::QuestText::parseTemplate  (confidence: med)
 * purpose: Parse quest-text template string into QuestTextNode tree, splitting {..}/[..]/word tokens
 * vars: param_1=out;in_ECX=QuestText
 */
/* cube::QuestText::parseTemplate @ 004da850 */
/* NOTE(re) 2026-07-15 audit: RECLASSIFIED lib->game. Identity (RE-inferred, high): cube::QuestText::parseTemplate.
 * operator_new(0x44)+cube::QuestTextNode::ctor_0 (twice), scans wide chars for 0x20(space)/0x7b('{') building an IntMap node tree (IntMap_SetScalar). Caller 004e1970=cube::Speech::ctor_1. RTTI AUQuestTextNode@cube@@. Quest-text templating, not string code.
 * Routed to its true class unit by curated_override.tsv (reconstruct2). See scratchpad/audit/verdicts.json. */


void __thiscall cube::QuestText::parseTemplate(void *this,undefined4 *param_2)

{
  ushort uVar1;
  short sVar2;
  int *piVar3;
  QuestTextNode *pQVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  short *******pppppppsVar9;
  uint extraout_ECX;
  uint uVar10;
  short *psVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined8 uVar14;
  int in_stack_00000014;
  uint in_stack_00000018;
  undefined4 local_68 [2];
  undefined4 local_60 [2];
  void *local_58;
  QuestTextNode *local_54;
  int local_50;
  short local_4c [2];
  undefined4 *local_48;
  int *local_44;
  uint local_40;
  QuestTextNode *local_3c;
  QuestTextNode *local_38;
  int local_34;
  QuestTextNode *local_30;
  short *******local_2c [5];
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9005;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  puVar12 = (undefined4 *)((int)this + 4);
  local_8 = 0;
  local_58 = this;
  if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 4))(1,local_14);
    *puVar12 = 0;
  }
  local_54 = operator_new(0x44);
  local_8._0_1_ = 1;
  if (local_54 == (QuestTextNode *)0x0) {
    pQVar4 = (QuestTextNode *)0x0;
  }
  else {
    pQVar4 = cube::QuestTextNode::ctor_0(local_54);
  }
  *puVar12 = pQVar4;
  local_8._0_1_ = 0;
  std_map_eraseTreeRec(*(undefined4 *)(*(int *)((int)this + 8) + 4));
  *(int *)(*(int *)((int)this + 8) + 4) = *(int *)((int)this + 8);
  *(undefined4 *)*(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 8);
  *(int *)(*(int *)((int)this + 8) + 8) = *(int *)((int)this + 8);
  *(undefined4 *)((int)this + 0xc) = 0;
  local_40 = 0;
  piVar5 = (int *)list_buyNode_0c(0,0);
  local_8._0_1_ = 2;
  local_44 = piVar5;
  iVar6 = IntMap_SetScalar(piVar5,piVar5[1],puVar12);
  piVar5[1] = iVar6;
  **(int **)(iVar6 + 4) = iVar6;
  uVar13 = 1;
  local_40 = 1;
  local_54 = (QuestTextNode *)in_stack_00000014;
  local_50 = -1;
  local_34 = 0;
  uVar10 = in_stack_00000018;
  puVar12 = param_2;
  if (-1 < in_stack_00000014) {
    do {
      iVar6 = local_34;
      puVar7 = &param_2;
      if (7 < uVar10) {
        puVar7 = puVar12;
      }
      if (*(short *)((int)puVar7 + local_34 * 2) == 0x20) {
LAB_004da9f8:
        puVar7 = &param_2;
        if (7 < uVar10) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x7b) {
          local_30 = operator_new(0x44);
          local_8._0_1_ = 3;
          if (local_30 == (QuestTextNode *)0x0) {
            pQVar4 = (QuestTextNode *)0x0;
          }
          else {
            pQVar4 = cube::QuestTextNode::ctor_0(local_30);
          }
          *(int *)(pQVar4 + 0x40) = 2;
          local_38 = (QuestTextNode *)(*(int *)(piVar5[1] + 8) + 0x38);
          local_48 = *(undefined4 **)local_38;
          local_8._0_1_ = 2;
          local_3c = pQVar4;
          local_30 = (QuestTextNode *)IntMap_SetScalar(local_48,local_48[1],&local_3c);
          if (*(int *)(local_38 + 4) == 0x15555554) goto LAB_004db0eb;
          *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
          local_48[1] = local_30;
          **(undefined4 **)(local_30 + 4) = local_30;
          *(int *)(pQVar4 + 0x34) = *(int *)(piVar5[1] + 8);
          iVar6 = IntMap_SetScalar(piVar5,piVar5[1],&local_3c);
          if (uVar13 == 0x15555554) goto LAB_004db0eb;
          piVar5[1] = iVar6;
          **(int **)(iVar6 + 4) = iVar6;
          local_40 = uVar13 + 1;
          local_30 = operator_new(0x44);
          local_8._0_1_ = 4;
          if (local_30 == (QuestTextNode *)0x0) {
            local_3c = (QuestTextNode *)0x0;
          }
          else {
            local_3c = cube::QuestTextNode::ctor_0(local_30);
          }
          iVar6 = *(int *)(piVar5[1] + 8);
          local_30 = *(QuestTextNode **)(iVar6 + 0x38);
          local_8._0_1_ = 2;
          local_38 = local_3c;
          iVar8 = IntMap_SetScalar(local_30,*(undefined4 *)(local_30 + 4),&local_38);
          if (*(int *)(iVar6 + 0x3c) == 0x15555554) goto LAB_004db0eb;
          *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x3c) + 1;
          *(int *)(local_30 + 4) = iVar8;
          **(int **)(iVar8 + 4) = iVar8;
          *(int *)(local_3c + 0x34) = *(int *)(piVar5[1] + 8);
          iVar6 = IntMap_SetScalar(piVar5,piVar5[1],&local_38);
          if (uVar13 + 1 == 0x15555554) goto LAB_004db0eb;
          piVar5[1] = iVar6;
          uVar13 = uVar13 + 2;
          **(int **)(iVar6 + 4) = iVar6;
          local_40 = uVar13;
          uVar10 = in_stack_00000018;
          puVar12 = param_2;
          iVar6 = local_34;
        }
        puVar7 = &param_2;
        if (7 < uVar10) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x5b) {
          local_30 = operator_new(0x44);
          local_8._0_1_ = 5;
          if (local_30 == (QuestTextNode *)0x0) {
            pQVar4 = (QuestTextNode *)0x0;
          }
          else {
            pQVar4 = cube::QuestTextNode::ctor_0(local_30);
          }
          *(int *)(pQVar4 + 0x40) = 3;
          local_30 = (QuestTextNode *)(*(int *)(piVar5[1] + 8) + 0x38);
          local_48 = *(undefined4 **)local_30;
          local_8._0_1_ = 2;
          local_38 = pQVar4;
          local_3c = (QuestTextNode *)IntMap_SetScalar(local_48,local_48[1],&local_38);
          if (*(int *)(local_30 + 4) == 0x15555554) goto LAB_004db0eb;
          *(int *)(local_30 + 4) = *(int *)(local_30 + 4) + 1;
          local_48[1] = local_3c;
          **(undefined4 **)(local_3c + 4) = local_3c;
          *(int *)(pQVar4 + 0x34) = *(int *)(piVar5[1] + 8);
          iVar6 = IntMap_SetScalar(piVar5,piVar5[1],&local_38);
          if (uVar13 == 0x15555554) goto LAB_004db0eb;
          piVar5[1] = iVar6;
          uVar13 = uVar13 + 1;
          **(int **)(iVar6 + 4) = iVar6;
          local_40 = uVar13;
          uVar10 = in_stack_00000018;
          puVar12 = param_2;
        }
        if (local_50 + 1 < local_34) {
LAB_004dac89:
          wstring_ctorFromRange(&param_2,(undefined2 *)local_2c,local_50 + 1,(local_34 - local_50) + -1);
          pppppppsVar9 = (short *******)local_2c;
          if (7 < local_18) {
            pppppppsVar9 = local_2c[0];
          }
          local_8._0_1_ = 6;
          if (*(short *)pppppppsVar9 == 0x23) {
            std_map_insert_unique((void *)(*(int *)(piVar5[1] + 8) + 4),local_68,(undefined4 *)0x0,
                         (ushort *)local_2c,(uint)DAT_0076b2a6);
          }
          else {
            pppppppsVar9 = (short *******)local_2c;
            if (7 < local_18) {
              pppppppsVar9 = local_2c[0];
            }
            if (*(short *)pppppppsVar9 == 0x24) {
              std_map_insert_unique((void *)(*(int *)(piVar5[1] + 8) + 0x14),local_60,(undefined4 *)0x0,
                           (ushort *)local_2c,(uint)DAT_0076b2a6);
            }
            else {
              local_30 = operator_new(0x44);
              local_8._0_1_ = 7;
              if (local_30 == (QuestTextNode *)0x0) {
                pQVar4 = (QuestTextNode *)0x0;
              }
              else {
                pQVar4 = cube::QuestTextNode::ctor_0(local_30);
              }
              local_8._0_1_ = 6;
              local_30 = pQVar4;
              if (pQVar4 + 0x1c != (QuestTextNode *)local_2c) {
                u16string_replaceRange(pQVar4 + 0x1c,(undefined4 *)local_2c,0,0xffffffff);
              }
              local_48 = (undefined4 *)(*(int *)(piVar5[1] + 8) + 0x38);
              local_38 = (QuestTextNode *)*local_48;
              local_30 = (QuestTextNode *)IntMap_SetScalar(local_38,*(int *)(local_38 + 4),&local_30);
              if (local_48[1] == 0x15555554) goto LAB_004db0eb;
              local_48[1] = local_48[1] + 1;
              *(QuestTextNode **)(local_38 + 4) = local_30;
              **(undefined4 **)(local_30 + 4) = local_30;
              *(undefined4 *)(pQVar4 + 0x34) = *(undefined4 *)(piVar5[1] + 8);
              puVar12 = &param_2;
              if (7 < in_stack_00000018) {
                puVar12 = param_2;
              }
              sVar2 = *(short *)((int)puVar12 + local_34 * 2);
              if (((((sVar2 == 0x2e) || (sVar2 == 0x3a)) || (sVar2 == 0x2d)) ||
                  (((sVar2 == 0x2c || (sVar2 == 0x3b)) ||
                   ((sVar2 == 0x21 || ((sVar2 == 0x3f || (sVar2 == 0x2f)))))))) ||
                 ((sVar2 == 0x28 || (sVar2 == 0x29)))) {
                puVar12 = &param_2;
                if (7 < in_stack_00000018) {
                  puVar12 = param_2;
                }
                local_4c[0] = *(short *)((int)puVar12 + local_34 * 2);
                local_4c[1] = 0;
                local_30 = operator_new(0x44);
                local_8._0_1_ = 8;
                if (local_30 == (QuestTextNode *)0x0) {
                  pQVar4 = (QuestTextNode *)0x0;
                }
                else {
                  pQVar4 = cube::QuestTextNode::ctor_0(local_30);
                }
                local_8._0_1_ = 6;
                local_30 = pQVar4;
                if (local_4c[0] == 0) {
                  uVar10 = 0;
                }
                else {
                  psVar11 = local_4c;
                  do {
                    sVar2 = *psVar11;
                    psVar11 = psVar11 + 1;
                  } while (sVar2 != 0);
                  uVar10 = (int)psVar11 - (int)(local_4c + 1) >> 1;
                }
                u16string_assignPtrLen(pQVar4 + 0x1c,local_4c,uVar10);
                *(undefined4 *)(pQVar4 + 0x40) = 1;
                *(undefined4 *)(pQVar4 + 0x34) = *(undefined4 *)(piVar5[1] + 8);
                iVar6 = *(int *)(piVar5[1] + 8);
                local_48 = *(undefined4 **)(iVar6 + 0x38);
                iVar8 = IntMap_SetScalar(local_48,local_48[1],&local_30);
                if (*(int *)(iVar6 + 0x3c) == 0x15555554) goto LAB_004db0eb;
                *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x3c) + 1;
                local_48[1] = iVar8;
                **(int **)(iVar8 + 4) = iVar8;
              }
            }
          }
          local_8._0_1_ = 2;
          puVar12 = param_2;
          if (7 < local_18) {
            operator_delete(local_2c[0]);
          }
        }
        else {
          puVar7 = &param_2;
          if (7 < uVar10) {
            puVar7 = puVar12;
          }
          sVar2 = *(short *)((int)puVar7 + local_34 * 2);
          if (((((((sVar2 == 0x2e) || (sVar2 == 0x3a)) || (sVar2 == 0x2d)) ||
                ((sVar2 == 0x2c || (sVar2 == 0x3b)))) ||
               ((sVar2 == 0x21 || ((sVar2 == 0x3f || (sVar2 == 0x2f)))))) || (sVar2 == 0x28)) ||
             (sVar2 == 0x29)) goto LAB_004dac89;
        }
        puVar7 = &param_2;
        if (7 < in_stack_00000018) {
          puVar7 = puVar12;
        }
        local_50 = local_34;
        if (*(short *)((int)puVar7 + local_34 * 2) == 0x7c) {
          if (uVar13 < 2) goto LAB_004db094;
          piVar3 = (int *)piVar5[1];
          if (piVar3 != piVar5) {
            *(int *)piVar3[1] = *piVar3;
            *(int *)(*piVar3 + 4) = piVar3[1];
            operator_delete(piVar3);
          }
          local_30 = operator_new(0x44);
          local_8._0_1_ = 9;
          if (local_30 == (QuestTextNode *)0x0) {
            local_3c = (QuestTextNode *)0x0;
          }
          else {
            local_3c = cube::QuestTextNode::ctor_0(local_30);
          }
          iVar6 = *(int *)(piVar5[1] + 8);
          local_30 = *(QuestTextNode **)(iVar6 + 0x38);
          local_8._0_1_ = 2;
          local_38 = local_3c;
          iVar8 = IntMap_SetScalar(local_30,*(undefined4 *)(local_30 + 4),&local_3c);
          if (*(int *)(iVar6 + 0x3c) == 0x15555554) {
LAB_004db0eb:
            std::_Xlength_error("list<T> too long");
          }
          *(int *)(iVar6 + 0x3c) = *(int *)(iVar6 + 0x3c) + 1;
          *(int *)(local_30 + 4) = iVar8;
          **(int **)(iVar8 + 4) = iVar8;
          *(int *)(local_38 + 0x34) = *(int *)(piVar5[1] + 8);
          iVar6 = IntMap_SetScalar(piVar5,piVar5[1],&local_3c);
          if (uVar13 == 0x15555554) goto LAB_004db0eb;
          piVar5[1] = iVar6;
          uVar13 = uVar13 + 1;
          **(int **)(iVar6 + 4) = iVar6;
          local_40 = uVar13;
          puVar12 = param_2;
        }
        puVar7 = &param_2;
        if (7 < in_stack_00000018) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + local_34 * 2) == 0x7d) {
          if (uVar13 < 3) goto LAB_004db094;
          piVar3 = (int *)piVar5[1];
          if (piVar3 != piVar5) {
            *(int *)piVar3[1] = *piVar3;
            *(int *)(*piVar3 + 4) = piVar3[1];
            operator_delete(piVar3);
          }
          piVar3 = (int *)piVar5[1];
          if (piVar3 != piVar5) {
            *(int *)piVar3[1] = *piVar3;
            *(int *)(*piVar3 + 4) = piVar3[1];
            operator_delete(piVar3);
          }
        }
        puVar7 = &param_2;
        if (7 < in_stack_00000018) {
          puVar7 = puVar12;
        }
        uVar10 = in_stack_00000018;
        iVar6 = local_34;
        if (*(short *)((int)puVar7 + local_34 * 2) == 0x5d) {
          if (uVar13 < 2) goto LAB_004db094;
          piVar3 = (int *)piVar5[1];
          if (piVar3 != piVar5) {
            *(int *)piVar3[1] = *piVar3;
            *(int *)(*piVar3 + 4) = piVar3[1];
            operator_delete(piVar3);
          }
        }
      }
      else {
        puVar7 = &param_2;
        if (7 < uVar10) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + local_34 * 2) == 10) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < uVar10) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + local_34 * 2) == 9) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < uVar10) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + local_34 * 2) == 0) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < uVar10) {
          puVar7 = puVar12;
        }
        uVar1 = *(ushort *)((int)puVar7 + local_34 * 2);
        uVar14 = QuestText_isPunctuation((uint)uVar1,puVar12,uVar1);
        puVar12 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
        uVar10 = extraout_ECX;
        if ((char)uVar14 != '\0') goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < extraout_ECX) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x7b) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < extraout_ECX) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x7d) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < extraout_ECX) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x5b) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < extraout_ECX) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x5d) goto LAB_004da9f8;
        puVar7 = &param_2;
        if (7 < extraout_ECX) {
          puVar7 = puVar12;
        }
        if (*(short *)((int)puVar7 + iVar6 * 2) == 0x7c) goto LAB_004da9f8;
      }
      local_34 = iVar6 + 1;
    } while (iVar6 + 1 <= (int)local_54);
  }
  cube_QuestTextNode_destroyTree(local_58,*(uint *)((int)local_58 + 4));
LAB_004db094:
  piVar3 = (int *)*piVar5;
  *piVar5 = (int)piVar5;
  piVar5[1] = (int)piVar5;
  if (piVar3 == piVar5) {
    operator_delete(piVar5);
  }
  operator_delete(piVar3);
}




/* cube::QuestText::ctor_3 @ 004e0250 */

undefined4 * __thiscall cube::QuestText::ctor_3(QuestText *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9489;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar2 = rbtree_alloc_node(this);
  puVar1 = param_1;
  *(undefined2 *)(puVar2 + 3) = 0;
  local_8._0_1_ = 1;
  local_8._1_3_ = 0;
  if (puVar2 + 4 != (undefined4 *)0x0) {
    u16string_moveConstruct(puVar2 + 4,param_1);
    puVar2[10] = vftable;
    puVar2[0xb] = puVar1[7];
    local_8 = CONCAT31(local_8._1_3_,2);
    QuestText_member_ctor(puVar2 + 0xc,puVar1 + 8,(int)&param_1 + 3);
  }
  ExceptionList = local_10;
  return puVar2;
}




/* [AUDIT] proposed: QuestText_insertHint_str  (confidence: high)
 * purpose: QuestText std::map insert-with-hint for string key; compares and rebalances via QuestText_insertRebalance
 * vars: param_3 key; +8 node str
 */
/* Global::QuestText_insertHint_str @ 004e0fe0 */

undefined4 * __thiscall
QuestText_insertHint_str(void *this,undefined4 *param_1,ushort *param_2,ushort *param_3,int *param_4)

{
  ushort *puVar1;
  char cVar2;
  ushort *puVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  uint uStack_2c;
  undefined4 local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puVar1 = param_3;
  puStack_c = &LAB_006e9570;
  local_10 = ExceptionList;
  uStack_2c = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_2c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = this;
  if (*(int *)((int)this + 4) == 0) {
    puVar3 = *(ushort **)this;
    local_14 = (undefined1 *)&uStack_2c;
  }
  else {
    puVar4 = *(ushort **)this;
    puVar3 = param_2;
    if (param_2 != *(ushort **)puVar4) {
      if (param_2 == puVar4) {
        puVar3 = param_3;
        if (7 < *(uint *)(param_3 + 10)) {
          puVar3 = *(ushort **)param_3;
        }
        local_14 = (undefined1 *)&uStack_2c;
        uVar6 = u16string_compare((void *)(*(int *)(puVar4 + 4) + 0x10),0,
                             *(uint *)(*(int *)(puVar4 + 4) + 0x20),puVar3,*(uint *)(param_3 + 8));
        if (-1 < (int)uVar6) goto LAB_004e1181;
        puVar3 = *(ushort **)(*(int *)this + 8);
        cVar2 = '\0';
        goto LAB_004e1029;
      }
      puVar4 = param_2 + 8;
      if (7 < *(uint *)(param_2 + 0x12)) {
        puVar4 = *(ushort **)puVar4;
      }
      uVar6 = u16string_compare(param_3,0,*(uint *)(param_3 + 8),puVar4,*(uint *)(param_2 + 0x10));
      if ((int)uVar6 < 0) {
        param_3 = param_2;
        rbtree_iteratorIncrement(&param_3);
        puVar4 = param_3;
        cVar2 = less_stringKey_map(param_3 + 8,puVar1);
        if (cVar2 == '\0') goto LAB_004e1126;
        if (*(char *)(*(int *)(puVar4 + 4) + 0xd) == '\0') {
          cVar2 = '\x01';
          goto LAB_004e1029;
        }
      }
      else {
LAB_004e1126:
        cVar2 = less_stringKey_map(param_2 + 8,puVar1);
        if (cVar2 == '\0') {
LAB_004e1181:
          local_8 = 0xffffffff;
          puVar5 = (undefined4 *)QuestText_insertUnique_str(this,&local_1c,(undefined4 *)0x0,puVar1,param_4);
          *param_1 = *puVar5;
          ExceptionList = local_10;
          return param_1;
        }
        param_3 = param_2;
        rbtree_iterator_increment(&param_3);
        puVar3 = param_3;
        if ((param_3 != (ushort *)*local_18) &&
           (cVar2 = less_stringKey_map(puVar1,param_3 + 8), this = local_18, cVar2 == '\0'))
        goto LAB_004e1181;
        this = local_18;
        puVar4 = param_2;
        if (*(char *)(*(int *)(param_2 + 4) + 0xd) == '\0') {
          cVar2 = '\x01';
          goto LAB_004e1029;
        }
      }
      cVar2 = '\0';
      puVar3 = puVar4;
      goto LAB_004e1029;
    }
    puVar4 = param_2 + 8;
    if (7 < *(uint *)(param_2 + 0x12)) {
      puVar4 = *(ushort **)puVar4;
    }
    local_14 = (undefined1 *)&uStack_2c;
    uVar6 = u16string_compare(param_3,0,*(uint *)(param_3 + 8),puVar4,*(uint *)(param_2 + 0x10));
    if (-1 < (int)uVar6) goto LAB_004e1181;
  }
  cVar2 = '\x01';
LAB_004e1029:
  QuestText_insertRebalance(this,param_1,cVar2,(undefined4 *)puVar3,puVar1,param_4);
  ExceptionList = local_10;
  return param_1;
}




/* [AUDIT] proposed: QuestText_insertUnique_str  (confidence: high)
 * purpose: QuestText std::map insert-unique for string key; finds slot, checks duplicate, rebalances via QuestText_insertRebalance
 * vars: param_3 key; +8 str
 */
/* Global::QuestText_insertUnique_str @ 004e1480 */

undefined4 * __thiscall
QuestText_insertUnique_str(void *this,undefined4 *param_1,undefined4 *insertLeft,ushort *param_3,int *param_4)

{
  ushort *this_00;
  ushort **ppuVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  bool local_1c;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  this_00 = param_3;
  puStack_c = &LAB_006e95d0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  local_1c = true;
  puVar2 = *(undefined4 **)this;
  puVar4 = (undefined4 *)(*(undefined4 **)this)[1];
  while (*(char *)((int)puVar4 + 0xd) == '\0') {
    if ((char)insertLeft == '\0') {
      puVar3 = (ushort *)(puVar4 + 4);
      if (7 < (uint)puVar4[9]) {
        puVar3 = *(ushort **)puVar3;
      }
      uVar5 = u16string_compare(this_00,0,*(uint *)(this_00 + 8),puVar3,puVar4[8]);
      local_1c = (int)uVar5 < 0;
    }
    else {
      puVar3 = this_00;
      if (7 < *(uint *)(this_00 + 10)) {
        puVar3 = *(ushort **)this_00;
      }
      uVar5 = u16string_compare(puVar4 + 4,0,puVar4[8],puVar3,*(uint *)(this_00 + 8));
      local_1c = -1 < (int)uVar5;
    }
    puVar2 = puVar4;
    if (local_1c == false) {
      puVar4 = (undefined4 *)puVar4[2];
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
  }
  insertLeft = puVar2;
  if (local_1c != false) {
    if (puVar2 == (undefined4 *)**(int **)this) {
      ppuVar1 = (ushort **)&insertLeft;
      local_1c = true;
      goto LAB_004e1541;
    }
    rbtree_iteratorIncrement(&insertLeft);
  }
  puVar4 = insertLeft;
  puVar3 = this_00;
  if (7 < *(uint *)(this_00 + 10)) {
    puVar3 = *(ushort **)this_00;
  }
  uVar5 = u16string_compare(insertLeft + 4,0,insertLeft[8],puVar3,*(uint *)(this_00 + 8));
  if (-1 < (int)uVar5) {
    QuestText_delete_node();
    *param_1 = puVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    ExceptionList = local_10;
    return param_1;
  }
  ppuVar1 = &param_3;
LAB_004e1541:
  puVar2 = (undefined4 *)QuestText_insertRebalance(this,ppuVar1,local_1c,puVar2,this_00,param_4);
  *param_1 = *puVar2;
  *(undefined1 *)(param_1 + 1) = 1;
  ExceptionList = local_10;
  return param_1;
}




/* [AUDIT] proposed: QuestText::member_ctor  (confidence: med)
 * purpose: Constructs a QuestText container member: allocs sentinel via rbtree_allocHeaderNode_28, then QuestText_copyTree init
 * vars: in_ECX=this; QuestText string node
 */
/* Global::QuestText_member_ctor @ 004e1830 */

void * __thiscall QuestText_member_ctor(void *this,int *param_2)

{
  undefined4 list;
  uint flag;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9668;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  list = rbtree_allocHeaderNode_28();
  *(undefined4 *)this = list;
  flag = flag & 0xffffff00;
  local_8 = 1;
  QuestText_copyTree(this,param_2,flag);
  ExceptionList = local_10;
  return this;
}




/* cube::QuestText::ctor_0 @ 004e3320 */

undefined4 __thiscall cube::QuestText::ctor_0(QuestText *this,undefined4 *param_1)

{
  ushort *puVar1;
  ushort *puVar2;
  QuestText *pQVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  QuestText local_54 [19];
  undefined1 local_41;
  QuestText *local_40;
  void *local_3c [4];
  undefined4 local_2c;
  uint local_28;
  undefined **vftablePtr;
  undefined4 local_20;
  undefined1 local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9a20;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_40 = this;
  puVar1 = (ushort *)map_lower_bound_string(this,(ushort *)param_1);
  if (puVar1 != *(ushort **)this) {
    puVar2 = puVar1 + 8;
    if (7 < *(uint *)(puVar1 + 0x12)) {
      puVar2 = *(ushort **)puVar2;
    }
    uVar5 = u16string_compare(param_1,0,param_1[4],puVar2,*(uint *)(puVar1 + 0x10));
    if (-1 < (int)uVar5) goto LAB_004e3423;
  }
  pQVar3 = ctor_1(local_54);
  local_8 = 0;
  u16string_moveConstruct(local_3c,param_1);
  vftablePtr = vftable;
  local_20 = *(undefined4 *)(pQVar3 + 4);
  local_8._0_1_ = 1;
  QuestText_member_ctor(local_1c,pQVar3 + 8,&local_41);
  local_8._0_1_ = 2;
  puVar4 = ctor_3(local_40,local_3c);
  QuestText_insertHint_str(local_40,&local_40,puVar1,(ushort *)(puVar4 + 4),puVar4);
  local_8 = CONCAT31(local_8._1_3_,3);
  ctor_2((QuestText *)&vftablePtr);
  if (7 < local_28) {
    operator_delete(local_3c[0]);
  }
  local_28 = 7;
  local_2c = 0;
  local_3c[0] = (void *)((uint)local_3c[0] & 0xffff0000);
  local_8 = 0xffffffff;
  ctor_2(local_54);
LAB_004e3423:
  ExceptionList = local_10;
  uVar5 = __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return (int)uVar5;
}




/* [AUDIT] proposed: QuestText::delete_node  (confidence: med)
 * purpose: Destroys one QuestText tree node: runs dtor, frees string if cap>7, operator_delete node
 * vars: param_1=node; string ptr +0x10 cap +0x24
 */
/* Global::QuestText_delete_node @ 004e3550 */

void QuestText_delete_node(void *param_1)

{
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9a58;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  cube::QuestText::ctor_2((QuestText *)((int)param_1 + 0x28),DAT_0076aa78 ^ (uint)&stack0xfffffffc);
  if (7 < *(uint *)((int)param_1 + 0x24)) {
    operator_delete(*(void **)((int)param_1 + 0x10));
  }
  *(undefined4 *)((int)param_1 + 0x24) = 7;
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined2 *)((int)param_1 + 0x10) = 0;
  operator_delete(param_1);
}




