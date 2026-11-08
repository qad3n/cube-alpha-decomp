// Speech (entity) — cube. 26 functions. Bodies = Ghidra pseudo-C.
#include "Speech.h"

/* [AUDIT] proposed: xml_memoryPool_ctor  (confidence: med)
 * purpose: Initialize parser memory pool object then allocate first arena (xml_memoryPool_initArena)
 * vars: in_ECX=pool
 */
/* Global::xml_memoryPool_ctor @ 004d6d10 */

void * __thiscall xml_memoryPool_ctor(void *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  xml_memoryPool_initArena(this);
  return this;
}




/* [AUDIT] proposed: xml_iterator_notEqual  (confidence: low)
 * purpose: Compare two 8-byte iterator/cursor pairs for inequality
 * vars: in_ECX,param_1=iters
 */
/* Global::xml_iterator_notEqual @ 004d6d40 */

uint __thiscall xml_iterator_notEqual(void *this,uint *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)this;
  if ((uVar1 == *param_1) && (uVar1 = *(uint *)((int)this + 4), uVar1 == param_1[1])) {
    return uVar1 & 0xffffff00;
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}




/* [AUDIT] proposed: xml_iterator_isValid  (confidence: low)
 * purpose: Return whether iterator/pointer is non-null (0 or -1)
 * vars: in_ECX=iter
 */
/* Global::xml_iterator_isValid @ 004d6d60 */

int __thiscall xml_iterator_isValid(void *this)

{
  return (*(int *)this != 0) - 1;
}




/* [AUDIT] proposed: xml_iterator_deref_advance  (confidence: low)
 * purpose: Load current node into out and advance pool iterator to next (+0x18)
 * vars: in_ECX=iter
 */
/* Global::xml_iterator_deref_advance @ 004d6d70 */

void __thiscall xml_iterator_deref_advance(void *this,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)this;
  param_2[1] = *(undefined4 *)((int)this + 4);
  *(undefined4 *)this = *(undefined4 *)(*(int *)this + 0x18);
  return;
}




/* [AUDIT] proposed: xml_node_findChildByName  (confidence: med)
 * purpose: Search element's child list for a node whose name matches wide-string key
 * vars: param_2=name
 */
/* Global::xml_node_findChildByName @ 004d7020 */

void __thiscall xml_node_findChildByName(void *this,int *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;
  
  if (*(int *)this == 0) {
    *param_1 = 0;
    return;
  }
  iVar2 = *(int *)(*(int *)this + 0x1c);
  do {
    if (iVar2 == 0) {
      *param_1 = 0;
      return;
    }
    puVar3 = *(ushort **)(iVar2 + 4);
    puVar5 = param_2;
    if (puVar3 != (ushort *)0x0) {
      do {
        uVar1 = *puVar5;
        bVar6 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_004d7076:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_004d707b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar6 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_004d7076;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      uVar4 = 0;
LAB_004d707b:
      if (uVar4 == 0) {
        *param_1 = iVar2;
        return;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x10);
  } while( true );
}




/* [AUDIT] proposed: xml_node_firstChild  (confidence: low)
 * purpose: Return first child node of element (or nulls)
 * vars: in_ECX=element
 */
/* Global::xml_node_firstChild @ 004d70a0 */

void __thiscall xml_node_firstChild(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    *param_1 = *(undefined4 *)(iVar1 + 0x10);
    param_1[1] = iVar1;
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}




/* [AUDIT] proposed: xml_node_findAttributeByName  (confidence: med)
 * purpose: Search element's attribute list for attribute whose name matches wide-string key
 * vars: param_2=name
 */
/* Global::xml_node_findAttributeByName @ 004d70d0 */

void __thiscall xml_node_findAttributeByName(void *this,int *param_1,ushort *param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  bool bVar6;
  
  if (*(int *)this == 0) {
    *param_1 = 0;
    return;
  }
  iVar2 = *(int *)(*(int *)this + 0x10);
  do {
    if (iVar2 == 0) {
      *param_1 = 0;
      return;
    }
    puVar3 = *(ushort **)(iVar2 + 8);
    puVar5 = param_2;
    if (puVar3 != (ushort *)0x0) {
      do {
        uVar1 = *puVar5;
        bVar6 = uVar1 < *puVar3;
        if (uVar1 != *puVar3) {
LAB_004d7126:
          uVar4 = -(uint)bVar6 | 1;
          goto LAB_004d712b;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar6 = uVar1 < puVar3[1];
        if (uVar1 != puVar3[1]) goto LAB_004d7126;
        puVar3 = puVar3 + 2;
        puVar5 = puVar5 + 2;
      } while (uVar1 != 0);
      uVar4 = 0;
LAB_004d712b:
      if (uVar4 == 0) {
        *param_1 = iVar2;
        return;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x18);
  } while( true );
}




/* [AUDIT] proposed: xml_document_firstElementNode  (confidence: low)
 * purpose: Return first element/data node in document, else default sentinel PTR
 * vars: in_ECX=document
 */
/* Global::xml_document_firstElementNode @ 004d7150 */

undefined ** __thiscall xml_document_firstElementNode(void *this)

{
  uint *puVar1;
  
  if (*(int *)this != 0) {
    for (puVar1 = *(uint **)(*(int *)this + 0x10); puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[6]
        ) {
      if ((puVar1[3] != 0) && (((*puVar1 & 7) == 3 || ((*puVar1 & 7) == 4)))) {
        return (undefined **)puVar1[3];
      }
    }
  }
  return &PTR_006fccac;
}




/* [AUDIT] proposed: xml_memoryPool_initArena  (confidence: med)
 * purpose: Reset pool and allocate/link the initial 0x8000 arena
 * vars: in_ECX=pool
 */
/* Global::xml_memoryPool_initArena @ 004d72f0 */

void __thiscall xml_memoryPool_initArena(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  xml_memoryPool_freeAll(this);
  puVar5 = (undefined4 *)((int)this + 0x27U & 0xffffffe0);
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
  }
  puVar3 = puVar5 + 6;
  puVar5[4] = 0x8000;
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    *puVar3 = (uint)puVar5 | 1;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
  }
  *(uint **)this = puVar3;
  puVar3[5] = (uint)puVar3;
  iVar1 = *(int *)this;
  uVar2 = puVar5[4];
  puVar4 = (undefined4 *)(iVar1 + 0x20);
  *puVar4 = puVar5;
  *(undefined4 *)(iVar1 + 0x24) = uVar2;
  *puVar5 = puVar4;
  return;
}




/* [AUDIT] proposed: xml_memoryPool_freeAll  (confidence: med)
 * purpose: Free all pool arenas and buffers back to CRT free (PTR_free)
 * vars: in_ECX=pool
 */
/* Global::xml_memoryPool_freeAll @ 004d77d0 */

void __thiscall xml_memoryPool_freeAll(void *this)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    (*(code *)PTR_free_007663b0)(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (*(uint **)this != (uint *)0x0) {
    puVar3 = (undefined4 *)(**(uint **)this & 0xffffffe0);
    iVar2 = puVar3[3];
    while (iVar2 != 0) {
      puVar1 = (undefined4 *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 0xc);
      (*(code *)PTR_free_007663b0)(*puVar1);
    }
    *puVar3 = 0;
    puVar3[3] = 0;
    puVar3[5] = 0;
    puVar3[4] = 0;
    *(undefined4 *)this = 0;
  }
  return;
}




/* [AUDIT] proposed: xml_node_ctor_setParent  (confidence: low)
 * purpose: Init node: value=0, parent=current pool node
 * vars: in_ECX=pool
 */
/* Global::xml_node_ctor_setParent @ 004d7840 */

undefined4 * __thiscall xml_node_ctor_setParent(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)this;
  *param_1 = 0;
  param_1[1] = uVar1;
  return param_1;
}




/* [AUDIT] proposed: xml_document_firstNode  (confidence: low)
 * purpose: Return first node of document root (or null)
 * vars: in_ECX=document
 */
/* Global::xml_document_firstNode @ 004d7860 */

void __thiscall xml_document_firstNode(void *this,undefined4 *param_1)

{
  if (*(int *)this != 0) {
    *param_1 = *(undefined4 *)(*(int *)this + 0x10);
    return;
  }
  *param_1 = 0;
  return;
}




/* [AUDIT] proposed: xml_document_parseWithEncoding  (confidence: med)
 * purpose: Parse XML document: detect encoding, transcode input, run node-tree parser
 * vars: in_ECX=document
 */
/* Global::xml_document_parseWithEncoding @ 004d7b00 */

undefined8 * __thiscall
xml_document_parseWithEncoding(void *this,undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined1 local_10 [12];
  
  xml_memoryPool_initArena(this);
  uVar4 = param_3;
  iVar2 = param_2;
  param_5 = xml_detectEncoding(param_5,param_2,param_3);
  param_2 = 0;
  param_3 = 0;
  cVar5 = xml_transcode_dispatch(&param_2,&param_3,param_5,iVar2,uVar4,0);
  iVar3 = param_2;
  if (cVar5 == '\0') {
    *param_1 = 3;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  puVar6 = (undefined8 *)xml_parse_setjmpWrapper(local_10,param_2,param_3,*(undefined4 *)this,param_4);
  uVar1 = *puVar6;
  if (iVar3 != iVar2) {
    *(int *)((int)this + 4) = iVar3;
  }
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 1) = param_5;
  return param_1;
}




/* [AUDIT] proposed: xml_document_root  (confidence: low)
 * purpose: Return document root node pointer, else default sentinel
 * vars: in_ECX=document
 */
/* Global::xml_document_root @ 004d7bc0 */

undefined ** __thiscall xml_document_root(void *this)

{
  undefined **ppuVar1;
  
  if ((*(int *)this == 0) ||
     (ppuVar1 = *(undefined ***)(*(int *)this + 8), ppuVar1 == (undefined **)0x0)) {
    ppuVar1 = &PTR_006fccac;
  }
  return ppuVar1;
}




/* [AUDIT] proposed: xml_parse_setjmpWrapper  (confidence: med)
 * purpose: setjmp3 error frame around node-tree parse; returns {errcode,offset}
 * vars: param_2=text;param_4=document
 */
/* Global::xml_parse_setjmpWrapper @ 004d8410 */

undefined8
xml_parse_setjmpWrapper(undefined8 *param_1,ushort *param_2,int param_3,undefined4 *param_4,uint param_5)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [64];
  int local_c;
  uint local_8;
  
  local_8 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  param_4[10] = param_2;
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    local_54 = param_4[8];
    local_50 = param_4[9];
    local_c = 0;
    uVar1 = param_2[param_3 + -1];
    param_2[param_3 + -1] = 0;
    iVar2 = setjmp3(local_4c,0);
    if (iVar2 == 0) {
      xml_parseNodeTree(&local_54,param_2,param_4,param_5,(uint)uVar1);
    }
    if (local_c == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = local_c - (int)param_2 >> 1;
    }
    param_4[8] = local_54;
    param_4[9] = local_50;
    if ((iVar2 == 0) && (uVar1 == 0x3c)) {
      uVar4 = CONCAT44(param_3,5);
    }
    else {
      uVar4 = CONCAT44(iVar3,iVar2);
    }
  }
  *param_1 = uVar4;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar4 = __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return uVar4;
}




/* [AUDIT] proposed: QuestText_copyTree_b  (confidence: high)
 * purpose: Copies a QuestText red-black tree (nodes via rbtree_copyTreeNode_b), fixing leftmost/rightmost
 * vars: map header
 */
/* Global::QuestText_copyTree_b @ 004e03c0 */

void __thiscall QuestText_copyTree_b(void *this,int *srcRoot,undefined4 param_2)

{
  char cVar1;
  int dstNode;
  int *root;
  int *child;
  int parent;
  int *leaf;
  undefined4 *puVar7;
  
  dstNode = *(int *)this;
  puVar7 = rbtree_copyTreeNode_b(this,*(undefined4 **)(*srcRoot + 4),dstNode,param_2);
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




/* [AUDIT] proposed: std_list_resize_insert  (confidence: med)
 * purpose: Resize/insert into list with element allocation (std_list_erase_range cleanup)
 * vars: -
 */
/* Global::std_list_resize_insert @ 004e16b0 */

void __thiscall std_list_resize_insert(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uStack_28;
  void *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e9610;
  local_10 = ExceptionList;
  uStack_28 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  local_14 = (undefined1 *)&uStack_28;
  ExceptionList = &local_10;
  piVar3 = *(int **)this;
  local_8 = 0;
  local_18 = this;
  for (; piVar3 = (int *)*piVar3, param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    if (piVar3 == *(int **)this) goto LAB_004e1715;
    if (piVar3 + 2 != param_1 + 2) {
      u16string_replaceRange(piVar3 + 2,param_1 + 2,0,0xffffffff);
    }
  }
LAB_004e176e:
  std_list_erase_range(this,&local_18,piVar3,*(int **)this);
  ExceptionList = local_10;
  return;
LAB_004e1715:
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = *(int *)this;
    iVar2 = map_insertVal_strKey(iVar1,*(undefined4 *)(iVar1 + 4),param_1 + 2);
    if (*(int *)((int)this + 4) == 0x7fffffe) {
      std::_Xlength_error("list<T> too long");
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    *(int *)(iVar1 + 4) = iVar2;
    **(int **)(iVar2 + 4) = iVar2;
  }
  goto LAB_004e176e;
}




/* cube::Speech::ctor_1 @ 004e1970 */
/* NOTE(re) 2026-07-15: RECLASSIFIED game function (was mislabeled
 * std::basic_stringbuf<wchar_t>::ctor_3 and misfiled in _library/crt_stl.cpp). This is the
 * cube::Speech constructor (writes cube::Speech::vftable @ in_ECX), constructed by World (see
 * World.cpp). It opens data4.db (db_openBlobStore), builds dict_<lang>.xml from the `language`
 * option (literal "dict_en.xml" @ .rdata 0x00302B80), fetches the blob (db_getBlobInto),
 * deobfuscates it (blob_deobfuscate 0x4496a0), then parses the <root> of <name>/<speech>/
 * <landscape> entries (via a wchar basic_stringstream) into the localization map. Sibling
 * Speech ctor at 0x4e2b10 (ctor_0). Belongs in a cube::Speech unit, not crt_stl.cpp; kept here
 * pending a reclassified regen. Provenance: scratchpad/re_findings.md, scratchpad/loc/. */

void __thiscall
cube::Speech::ctor_1
          (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this)

{
  short sVar1;
  undefined1 uVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  void *pvVar8;
  undefined **ppuVar9;
  void *this_00;
  void *this_01;
  int iVar10;
  void *this_02;
  undefined4 *****pppppuVar11;
  int *this_03;
  void *this_04;
  void *this_05;
  void *this_06;
  void *this_07;
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *pbVar12;
  undefined4 *puVar13;
  QuestText *pQVar14;
  void *this_08;
  void *this_09;
  void *this_10;
  void *this_11;
  void *this_12;
  void *this_13;
  void *this_14;
  void *this_15;
  void *this_16;
  void *this_17;
  void *this_18;
  void *this_19;
  undefined **ppuVar15;
  uint uVar16;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *pbVar17;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *pbVar18;
  undefined8 uVar19;
  uint local_2c0;
  ushort *puVar20;
  wchar_t *pwVar21;
  int iStack_28c;
  undefined **local_288 [3];
  int iStack_27c;
  undefined *local_278;
  undefined **local_270 [2];
  basic_iostream<wchar_t,std::char_traits<wchar_t>_> local_268 [72];
  basic_ios<wchar_t,std::char_traits<wchar_t>_> local_220 [72];
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_1d8;
  int local_1d4;
  undefined4 local_1d0 [2];
  int local_1c8 [2];
  int local_1c0;
  undefined4 local_1bc [2];
  int local_1b4;
  undefined4 local_1b0 [2];
  int local_1a8;
  int local_1a4;
  int local_1a0;
  uint local_19c;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_198;
  Database local_194 [8];
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_18c;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_188;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_184;
  uint local_180;
  void *local_17c;
  void *local_178;
  undefined4 local_174;
  undefined4 local_170;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_16c;
  undefined4 local_168 [2];
  undefined4 local_160 [2];
  basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *local_158;
  int local_154;
  int local_150;
  undefined4 *local_14c;
  int local_148;
  undefined4 local_144;
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_140;
  undefined4 local_13c [2];
  basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *local_134;
  undefined1 local_130 [200];
  undefined8 local_68;
  void *local_5c [4];
  uint local_4c;
  uint local_48;
  void *local_44 [4];
  int local_34;
  uint local_30;
  undefined4 ****local_2c [4];
  uint local_1c;
  uint local_18;
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e983b;
  local_10 = ExceptionList;
  local_14 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  uVar16 = 0;
  local_180 = 0;
  *(undefined ***)this = cube::Speech::vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  local_1d8 = this;
  local_140 = this;
  uVar4 = node_alloc();
  *(undefined4 *)(this + 4) = uVar4;
  pbVar18 = this + 0xc;
  local_8 = 0;
  *(undefined4 *)pbVar18 = 0;
  *(undefined4 *)(this + 0x10) = 0;
  local_198 = pbVar18;
  uVar4 = object_alloc();
  *(undefined4 *)pbVar18 = uVar4;
  pbVar18 = this + 0x14;
  local_8._0_1_ = 1;
  *(undefined4 *)pbVar18 = 0;
  *(undefined4 *)(this + 0x18) = 0;
  local_184 = pbVar18;
  uVar4 = object_alloc();
  *(undefined4 *)pbVar18 = uVar4;
  pbVar18 = this + 0x1c;
  local_8._0_1_ = 2;
  *(undefined4 *)pbVar18 = 0;
  *(undefined4 *)(this + 0x20) = 0;
  local_18c = pbVar18;
  uVar4 = object_alloc();
  *(undefined4 *)pbVar18 = uVar4;
  pbVar18 = this + 0x24;
  local_8._0_1_ = 3;
  *(undefined4 *)pbVar18 = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_188 = pbVar18;
  uVar4 = object_alloc();
  *(undefined4 *)pbVar18 = uVar4;
  local_8._0_1_ = 4;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  uVar4 = object_alloc();
  *(undefined4 *)(this + 0x2c) = uVar4;
  pbVar18 = this + 0x34;
  local_8._0_1_ = 5;
  *(undefined4 *)pbVar18 = 0;
  *(undefined4 *)(this + 0x38) = 0;
  local_16c = pbVar18;
  uVar4 = object_alloc();
  pbVar17 = local_140;
  *(undefined4 *)pbVar18 = uVar4;
  local_8._0_1_ = 6;
  local_134 = local_140 + 0x3c;
  *(undefined4 *)local_134 = 0;
  *(undefined4 *)(local_140 + 0x40) = 0;
  uVar4 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)(pbVar17 + 0x3c) = uVar4;
  local_8._0_1_ = 7;
  *(undefined4 *)(pbVar17 + 0x44) = 0;
  *(undefined4 *)(pbVar17 + 0x48) = 0;
  uVar4 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)(pbVar17 + 0x44) = uVar4;
  local_8._0_1_ = 8;
  *(undefined4 *)(pbVar17 + 0x4c) = 0;
  *(undefined4 *)(pbVar17 + 0x50) = 0;
  uVar4 = std_list_alloc_sentinel_0x2c();
  *(undefined4 *)(pbVar17 + 0x4c) = uVar4;
  local_8._0_1_ = 9;
  xml_memoryPool_ctor(local_130);
  local_8._0_1_ = 10;
  cube::Database::ctor_1(local_194);
  local_8._0_1_ = 0xb;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"data4.db",8);
  local_8._0_1_ = 0xc;
  db_openBlobStore(local_194,local_2c);
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  local_17c = (void *)0x0;
  local_178 = (void *)0x0;
  local_174 = 0;
  local_170 = 0;
  local_8._0_1_ = 0xd;
  local_18 = 0xf;
  local_1c = 0;
  local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffffff00);
  string_assignPtrLen(local_2c,"dict_en.xml",0xb);
  local_8._0_1_ = 0xe;
  db_getBlobInto(local_194,local_2c,&local_17c);
  local_8 = CONCAT31(local_8._1_3_,0xd);
  if (0xf < local_18) {
    operator_delete(local_2c[0]);
  }
  blob_deobfuscate(&local_17c);
  if (0 < (int)local_178 - (int)local_17c) {
    local_144 = 0;
    pvVar8 = local_17c;
    if (local_17c == local_178) {
      pvVar8 = (void *)0x0;
    }
    local_2c0 = 0x4e1bdb;
    piVar5 = (int *)xml_document_parseWithEncoding(local_130,&local_68,(int)pvVar8,(int)local_178 - (int)local_17c,
                                 0x74,0);
    if (*piVar5 == 0) {
      xml_document_firstNode(local_130,&local_144);
      xml_node_firstChild(&local_144,local_13c);
      puVar6 = (uint *)xml_node_ctor_setParent(&local_144,local_1bc);
      uVar7 = xml_iterator_notEqual(local_13c,puVar6);
      cVar3 = (char)uVar7;
      while (cVar3 != '\0') {
        pvVar8 = (void *)noop();
        ppuVar9 = xml_document_root(pvVar8);
        local_48 = 7;
        local_4c = 0;
        local_5c[0] = (void *)((uint)local_5c[0] & 0xffff0000);
        if (*(short *)ppuVar9 == 0) {
          uVar7 = 0;
        }
        else {
          ppuVar15 = ppuVar9;
          do {
            sVar1 = *(short *)ppuVar15;
            ppuVar15 = (undefined **)((int)ppuVar15 + 2);
          } while (sVar1 != 0);
          uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
        }
        u16string_assignPtrLen(local_5c,ppuVar9,uVar7);
        puVar20 = (ushort *)&DAT_00703b8c;
        piVar5 = &local_1b4;
        local_8._0_1_ = 0xf;
        pvVar8 = (void *)noop();
        xml_node_findChildByName(pvVar8,piVar5,puVar20);
        ppuVar9 = xml_document_root(this_00);
        local_30 = 7;
        local_34 = 0;
        local_44[0] = (void *)((uint)local_44[0] & 0xffff0000);
        if (*(short *)ppuVar9 == 0) {
          uVar7 = 0;
        }
        else {
          ppuVar15 = ppuVar9;
          do {
            sVar1 = *(short *)ppuVar15;
            ppuVar15 = (undefined **)((int)ppuVar15 + 2);
          } while (sVar1 != 0);
          uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
        }
        u16string_assignPtrLen(local_44,ppuVar9,uVar7);
        local_8._0_1_ = 0x10;
        uVar2 = (undefined1)local_8;
        local_8._0_1_ = 0x10;
        pbVar17 = local_140;
        if (local_34 != 0) {
          uVar19 = u16string_compare(local_5c,0,local_4c,(ushort *)L"name",4);
          local_154 = (int)uVar19;
          if (local_154 == 0) {
            local_150 = local_154;
            local_154 = object_alloc();
            local_8._0_1_ = 0x11;
            local_14c = (undefined4 *)0x0;
            local_148 = 0;
            local_14c = (undefined4 *)list_allocNode32();
            puVar13 = local_168;
            local_8 = CONCAT31(local_8._1_3_,0x12);
            pvVar8 = (void *)noop();
            xml_node_firstChild(pvVar8,puVar13);
            puVar13 = local_1b0;
            pvVar8 = (void *)noop();
            puVar6 = (uint *)xml_node_ctor_setParent(pvVar8,puVar13);
            uVar7 = xml_iterator_notEqual(local_168,puVar6);
            cVar3 = (char)uVar7;
            while (cVar3 != '\0') {
              pvVar8 = (void *)noop();
              ppuVar9 = xml_document_root(pvVar8);
              if (ppuVar9 != (undefined **)0x0) {
                pvVar8 = (void *)noop();
                ppuVar9 = xml_document_firstElementNode(pvVar8);
                if (ppuVar9 != (undefined **)0x0) {
                  pvVar8 = (void *)noop();
                  ppuVar9 = xml_document_root(pvVar8);
                  u16string_assignCStr(local_2c,(short *)ppuVar9);
                  local_8._0_1_ = 0x13;
                  pvVar8 = (void *)noop();
                  ppuVar9 = xml_document_firstElementNode(pvVar8);
                  pvVar8 = (void *)rbtree_eraseByStringKey(&local_154,local_2c);
                  if (*(short *)ppuVar9 == 0) {
                    uVar7 = 0;
                  }
                  else {
                    ppuVar15 = ppuVar9;
                    do {
                      sVar1 = *(short *)ppuVar15;
                      ppuVar15 = (undefined **)((int)ppuVar15 + 2);
                    } while (sVar1 != 0);
                    uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
                  }
                  u16string_assignPtrLen(pvVar8,ppuVar9,uVar7);
                  local_8 = CONCAT31(local_8._1_3_,0x12);
                  if (7 < local_18) {
                    operator_delete(local_2c[0]);
                  }
                }
              }
              xml_iterator_deref_advance(local_168);
              puVar13 = local_1b0;
              pvVar8 = (void *)noop();
              puVar6 = (uint *)xml_node_ctor_setParent(pvVar8,puVar13);
              uVar7 = xml_iterator_notEqual(local_168,puVar6);
              cVar3 = (char)uVar7;
            }
            pwVar21 = L"tags";
            piVar5 = local_1c8;
            pvVar8 = (void *)noop();
            xml_node_findChildByName(pvVar8,piVar5,(ushort *)pwVar21);
            iVar10 = xml_iterator_isValid(this_01);
            if (iVar10 != -1) {
              pwVar21 = L"tags";
              piVar5 = &local_1d4;
              pvVar8 = (void *)noop();
              xml_node_findChildByName(pvVar8,piVar5,(ushort *)pwVar21);
              ppuVar9 = xml_document_root(this_02);
              local_18 = 7;
              local_1c = 0;
              local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffff0000);
              if (*(short *)ppuVar9 == 0) {
                uVar7 = 0;
              }
              else {
                ppuVar15 = ppuVar9;
                do {
                  sVar1 = *(short *)ppuVar15;
                  ppuVar15 = (undefined **)((int)ppuVar15 + 2);
                } while (sVar1 != 0);
                uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
              }
              u16string_assignPtrLen(local_2c,ppuVar9,uVar7);
              local_8._0_1_ = 0x14;
              local_288[0] = &PTR_006fcd00;
              local_278 = &DAT_006fcd08;
              std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
              basic_ios<wchar_t,std::char_traits<wchar_t>_>(local_220);
              local_180 = uVar16 | 1;
              local_8 = CONCAT31(local_8._1_3_,0x15);
              std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
              basic_iostream<wchar_t,std::char_traits<wchar_t>_>
                        ((basic_iostream<wchar_t,std::char_traits<wchar_t>_> *)local_288,
                         (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_270);
              local_8 = 0x16;
              *(undefined ***)((int)local_288 + (int)local_288[0][1]) =
                   basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                   vftable;
              *(undefined **)((int)&iStack_28c + (int)local_288[0][1]) = local_288[0][1] + -0x68;
              local_158 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_270;
              std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
              basic_streambuf<wchar_t,std::char_traits<wchar_t>_>(local_158);
              pppppuVar11 = local_2c;
              if (7 < local_18) {
                pppppuVar11 = (undefined4 *****)local_2c[0];
              }
              local_8 = CONCAT31(local_8._1_3_,0x17);
              local_270[0] = vftable;
              strstreambuf_init(local_270,pppppuVar11,local_1c,0);
              if (7 < local_18) {
                operator_delete(local_2c[0]);
              }
              iVar10 = *(int *)((int)&iStack_27c + (int)local_288[0][1]);
              while (local_8._1_3_ = (undefined3)((uint)local_8 >> 8), iVar10 == 0) {
                local_18 = 7;
                local_1c = 0;
                local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffff0000);
                local_8 = CONCAT31(local_8._1_3_,0x1a);
                std_operator_wistream_wstring();
                puVar13 = local_14c;
                if (local_1c != 0) {
                  iVar10 = map_insertVal_strKey();
                  if (local_148 == 0x7fffffe) {
                    std::_Xlength_error("list<T> too long");
                  }
                  local_148 = local_148 + 1;
                  puVar13[1] = iVar10;
                  **(int **)(iVar10 + 4) = iVar10;
                }
                if (7 < local_18) {
                  operator_delete(local_2c[0]);
                }
                iVar10 = *(int *)((int)&iStack_27c + (int)local_288[0][1]);
              }
              local_8 = CONCAT31(local_8._1_3_,0x12);
              *(undefined ***)((int)local_288 + (int)local_288[0][1]) =
                   basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_>::
                   vftable;
              *(undefined **)((int)&iStack_28c + (int)local_288[0][1]) = local_288[0][1] + -0x68;
              local_270[0] = vftable;
              strstreambuf_tidy(local_270);
              std::basic_streambuf<wchar_t,std::char_traits<wchar_t>_>::
              ~basic_streambuf<wchar_t,std::char_traits<wchar_t>_>
                        ((basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)local_270);
              std::basic_iostream<wchar_t,std::char_traits<wchar_t>_>::
              ~basic_iostream<wchar_t,std::char_traits<wchar_t>_>(local_268);
              std::basic_ios<wchar_t,std::char_traits<wchar_t>_>::
              ~basic_ios<wchar_t,std::char_traits<wchar_t>_>(local_220);
            }
            map_insert_string_key2(local_140 + 4,local_44);
            if (this_03 != &local_154) {
              rbtree_destroyRecursive();
              local_19c = local_19c & 0xffffff00;
              *(int *)(*this_03 + 4) = *this_03;
              *(int *)*this_03 = *this_03;
              *(int *)(*this_03 + 8) = *this_03;
              this_03[1] = 0;
              QuestText_copyTree_b(this_03,&local_154,local_19c);
            }
            if ((undefined4 **)(this_03 + 2) != &local_14c) {
              std_list_resize_insert(this_03 + 2,(undefined4 *)*local_14c,local_14c);
            }
            local_8 = CONCAT31(local_8._1_3_,0x10);
            listNode_free_ownsString(&local_14c);
            operator_delete(local_14c);
          }
          uVar19 = u16string_compare(local_5c,0,local_4c,(ushort *)L"sentence",8);
          if ((int)uVar19 == 0) {
            pvVar8 = (void *)noop();
            ppuVar9 = xml_document_firstElementNode(pvVar8);
            pvVar8 = (void *)map_string_operation(pbVar18,local_44);
            if (*(short *)ppuVar9 == 0) {
              uVar7 = 0;
            }
            else {
              ppuVar15 = ppuVar9;
              do {
                sVar1 = *(short *)ppuVar15;
                ppuVar15 = (undefined **)((int)ppuVar15 + 2);
              } while (sVar1 != 0);
              uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
            }
            u16string_assignPtrLen(pvVar8,ppuVar9,uVar7);
          }
          uVar19 = u16string_compare(local_5c,0,local_4c,(ushort *)L"landscape",9);
          if ((int)uVar19 == 0) {
            pwVar21 = L"normal";
            piVar5 = &local_1a4;
            pvVar8 = (void *)noop();
            xml_node_findAttributeByName(pvVar8,piVar5,(ushort *)pwVar21);
            ppuVar9 = xml_document_firstElementNode(this_04);
            pvVar8 = (void *)map_string_operation(local_198,local_44);
            if (*(short *)ppuVar9 == 0) {
              uVar7 = 0;
            }
            else {
              ppuVar15 = ppuVar9;
              do {
                sVar1 = *(short *)ppuVar15;
                ppuVar15 = (undefined **)((int)ppuVar15 + 2);
              } while (sVar1 != 0);
              uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
            }
            u16string_assignPtrLen(pvVar8,ppuVar9,uVar7);
            puVar20 = (ushort *)&DAT_00703bc4;
            piVar5 = &local_1a8;
            pvVar8 = (void *)noop();
            xml_node_findAttributeByName(pvVar8,piVar5,puVar20);
            ppuVar9 = xml_document_firstElementNode(this_05);
            pvVar8 = (void *)map_string_operation(local_184,local_44);
            if (*(short *)ppuVar9 == 0) {
              uVar7 = 0;
            }
            else {
              ppuVar15 = ppuVar9;
              do {
                sVar1 = *(short *)ppuVar15;
                ppuVar15 = (undefined **)((int)ppuVar15 + 2);
              } while (sVar1 != 0);
              uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
            }
            u16string_assignPtrLen(pvVar8,ppuVar9,uVar7);
            puVar20 = (ushort *)&DAT_00703bcc;
            piVar5 = &local_1a0;
            pvVar8 = (void *)noop();
            xml_node_findAttributeByName(pvVar8,piVar5,puVar20);
            ppuVar9 = xml_document_firstElementNode(this_06);
            pvVar8 = (void *)map_string_operation(local_18c,local_44);
            if (*(short *)ppuVar9 == 0) {
              uVar7 = 0;
            }
            else {
              ppuVar15 = ppuVar9;
              do {
                sVar1 = *(short *)ppuVar15;
                ppuVar15 = (undefined **)((int)ppuVar15 + 2);
              } while (sVar1 != 0);
              uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
            }
            u16string_assignPtrLen(pvVar8,ppuVar9,uVar7);
            puVar20 = (ushort *)&DAT_00703bd4;
            piVar5 = &local_1c0;
            pvVar8 = (void *)noop();
            xml_node_findAttributeByName(pvVar8,piVar5,puVar20);
            ppuVar9 = xml_document_firstElementNode(this_07);
            pvVar8 = (void *)map_string_operation(local_188,local_44);
            if (*(short *)ppuVar9 == 0) {
              uVar7 = 0;
            }
            else {
              ppuVar15 = ppuVar9;
              do {
                sVar1 = *(short *)ppuVar15;
                ppuVar15 = (undefined **)((int)ppuVar15 + 2);
              } while (sVar1 != 0);
              uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
            }
            u16string_assignPtrLen(pvVar8,ppuVar9,uVar7);
          }
          uVar19 = u16string_compare(local_5c,0,local_4c,(ushort *)L"quest",5);
          if ((int)uVar19 == 0) {
            pbVar12 = operator_new(8);
            local_8._0_1_ = 0x1b;
            local_158 = pbVar12;
            if (pbVar12 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
              pbVar12 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0;
            }
            else {
              *(undefined4 *)pbVar12 = 0;
              *(undefined4 *)(pbVar12 + 4) = 0;
              uVar4 = node_alloc();
              *(undefined4 *)pbVar12 = uVar4;
            }
            local_8._0_1_ = 0x10;
            puVar13 = (undefined4 *)std_map_getOrInsertByKey(local_134,(ushort *)local_44);
            *puVar13 = pbVar12;
            puVar13 = local_160;
            pvVar8 = (void *)noop();
            xml_node_firstChild(pvVar8,puVar13);
            puVar13 = local_1d0;
            pvVar8 = (void *)noop();
            puVar6 = (uint *)xml_node_ctor_setParent(pvVar8,puVar13);
            uVar7 = xml_iterator_notEqual(local_160,puVar6);
            cVar3 = (char)uVar7;
            while (cVar3 != '\0') {
              pvVar8 = (void *)noop();
              ppuVar9 = xml_document_root(pvVar8);
              if (ppuVar9 != (undefined **)0x0) {
                pvVar8 = (void *)noop();
                ppuVar9 = xml_document_firstElementNode(pvVar8);
                if (ppuVar9 != (undefined **)0x0) {
                  pvVar8 = (void *)noop();
                  ppuVar9 = xml_document_root(pvVar8);
                  local_18 = 7;
                  local_1c = 0;
                  local_2c[0] = (undefined4 ****)((uint)local_2c[0] & 0xffff0000);
                  if (*(short *)ppuVar9 == 0) {
                    uVar16 = 0;
                  }
                  else {
                    ppuVar15 = ppuVar9;
                    do {
                      sVar1 = *(short *)ppuVar15;
                      ppuVar15 = (undefined **)((int)ppuVar15 + 2);
                    } while (sVar1 != 0);
                    uVar16 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
                  }
                  u16string_assignPtrLen(local_2c,ppuVar9,uVar16);
                  local_8._0_1_ = 0x1c;
                  pvVar8 = (void *)noop();
                  ppuVar9 = xml_document_firstElementNode(pvVar8);
                  local_158 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)&local_2c0;
                  local_2c0 = local_2c0 & 0xffff0000;
                  if (*(short *)ppuVar9 == 0) {
                    uVar16 = 0;
                  }
                  else {
                    ppuVar15 = ppuVar9;
                    do {
                      sVar1 = *(short *)ppuVar15;
                      ppuVar15 = (undefined **)((int)ppuVar15 + 2);
                    } while (sVar1 != 0);
                    uVar16 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
                  }
                  u16string_assignPtrLen(&local_2c0,ppuVar9,uVar16);
                  local_8._0_1_ = 0x1d;
                  uVar4 = cube::QuestText::ctor_0((QuestText *)pbVar12,local_2c);
                  local_8._0_1_ = 0x1c;
                  cube::QuestText::parseTemplate(uVar4);
                  local_8._0_1_ = 0x10;
                  if (7 < local_18) {
                    operator_delete(local_2c[0]);
                  }
                }
              }
              xml_iterator_deref_advance(local_160);
              puVar13 = local_1d0;
              pvVar8 = (void *)noop();
              puVar6 = (uint *)xml_node_ctor_setParent(pvVar8,puVar13);
              uVar16 = xml_iterator_notEqual(local_160,puVar6);
              cVar3 = (char)uVar16;
              uVar16 = local_180;
            }
          }
          uVar19 = u16string_compare(local_5c,0,local_4c,(ushort *)L"speech",6);
          pbVar17 = local_140;
          pbVar18 = local_16c;
          uVar2 = (undefined1)local_8;
          if ((int)uVar19 == 0) {
            local_158 = operator_new(0x10);
            local_8._0_1_ = 0x1e;
            if (local_158 == (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)0x0) {
              pQVar14 = (QuestText *)0x0;
            }
            else {
              pQVar14 = cube::QuestText::ctor_1((QuestText *)local_158);
            }
            local_8._0_1_ = 0x10;
            puVar13 = (undefined4 *)std_map_getOrInsertByKey(local_140 + 0x44,(ushort *)local_44);
            *puVar13 = pQVar14;
            pvVar8 = (void *)noop();
            ppuVar9 = xml_document_firstElementNode(pvVar8);
            local_158 = (basic_streambuf<wchar_t,std::char_traits<wchar_t>_> *)&local_2c0;
            local_2c0 = local_2c0 & 0xffff0000;
            if (*(short *)ppuVar9 == 0) {
              uVar7 = 0;
            }
            else {
              ppuVar15 = ppuVar9;
              do {
                sVar1 = *(short *)ppuVar15;
                ppuVar15 = (undefined **)((int)ppuVar15 + 2);
              } while (sVar1 != 0);
              uVar7 = (int)ppuVar15 - ((int)ppuVar9 + 2) >> 1;
            }
            u16string_assignPtrLen(&local_2c0,ppuVar9,uVar7);
            pbVar17 = local_140;
            local_8._0_1_ = 0x1f;
            puVar13 = (undefined4 *)std_map_getOrInsertByKey(local_140 + 0x44,(ushort *)local_44);
            local_8._0_1_ = 0x10;
            cube::QuestText::parseTemplate(*puVar13);
            pbVar18 = local_16c;
            uVar2 = (undefined1)local_8;
          }
        }
        local_8._0_1_ = uVar2;
        if (7 < local_30) {
          operator_delete(local_44[0]);
        }
        local_30 = 7;
        local_34 = 0;
        local_44[0] = (void *)((uint)local_44[0] & 0xffff0000);
        local_8 = CONCAT31(local_8._1_3_,0xd);
        if (7 < local_48) {
          operator_delete(local_5c[0]);
        }
        xml_iterator_deref_advance(local_13c);
        puVar6 = (uint *)xml_node_ctor_setParent(&local_144,local_1bc);
        uVar7 = xml_iterator_notEqual(local_13c,puVar6);
        cVar3 = (char)uVar7;
      }
    }
  }
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x1;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_08,L"talk:test:1",0xb);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x2;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_09,L"talk:test:2",0xb);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x3;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_10,L"talk:test:3",0xb);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x4;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_11,L"talk:test:4",0xb);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x5;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_12,L"kill:test",9);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x6;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_13,L"creature:strong",0xf);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x7;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_14,L"creature:stupid",0xf);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x8;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_15,L"creature:clever",0xf);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0x9;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_16,L"takecare:1",10);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0xa;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_17,L"takecare:2",10);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0xb;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_18,L"takecare:3",10);
  local_134 = (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *)0xc;
  World_map_find_or_insert_int(pbVar17 + 0x4c,(int *)&local_134);
  u16string_assignPtrLen(this_19,L"takecare:4",10);
  local_8 = CONCAT31(local_8._1_3_,0xb);
  if (local_17c != (void *)0x0) {
    std::_Container_base0::_Orphan_all((_Container_base0 *)&local_17c);
    operator_delete(local_17c);
  }
  local_8._0_1_ = 10;
  cube::Database::ctor_0(local_194);
  local_8 = CONCAT31(local_8._1_3_,9);
  thunk_FUN_004d77d0(local_130);
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
  return;
}




/* cube::Speech::ctor_0 @ 004e2b10 */

void __thiscall cube::Speech::ctor_0(Speech *this)

{
  char isLeaf;
  undefined4 *this_00;
  Speech *pSVar2;
  int *parent;
  uint cookie;
  int *cur;
  int *node;
  undefined4 local_18;
  Speech *local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_006e990e;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  local_8 = 9;
  node = *(int **)(this + 0x3c);
  cur = (int *)*node;
  local_14 = this;
  if (cur != node) {
    do {
      this_00 = (undefined4 *)cur[10];
      if (this_00 != (undefined4 *)0x0) {
        Speech_map_erase_range2(this_00,&local_18,*(int **)*this_00,(int *)*this_00);
        operator_delete((void *)*this_00);
      }
      if (*(char *)((int)cur + 0xd) == '\0') {
        node = (int *)cur[2];
        if (*(char *)((int)node + 0xd) == '\0') {
          isLeaf = *(char *)(*node + 0xd);
          cur = node;
          node = (int *)*node;
          while (isLeaf == '\0') {
            isLeaf = *(char *)(*node + 0xd);
            cur = node;
            node = (int *)*node;
          }
        }
        else {
          isLeaf = *(char *)(cur[1] + 0xd);
          parent = (int *)cur[1];
          node = cur;
          while ((cur = parent, isLeaf == '\0' && (node == (int *)cur[2]))) {
            isLeaf = *(char *)(cur[1] + 0xd);
            parent = (int *)cur[1];
            node = cur;
          }
        }
      }
    } while (cur != *(int **)(this + 0x3c));
  }
  node = (int *)**(int **)(this + 0x44);
  if (node != *(int **)(this + 0x44)) {
    do {
      if ((undefined4 *)node[10] != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)node[10])(1,cookie);
      }
      if (*(char *)((int)node + 0xd) == '\0') {
        cur = (int *)node[2];
        if (*(char *)((int)cur + 0xd) == '\0') {
          isLeaf = *(char *)(*cur + 0xd);
          node = cur;
          cur = (int *)*cur;
          while (isLeaf == '\0') {
            isLeaf = *(char *)(*cur + 0xd);
            node = cur;
            cur = (int *)*cur;
          }
        }
        else {
          isLeaf = *(char *)(node[1] + 0xd);
          parent = (int *)node[1];
          cur = node;
          while ((node = parent, isLeaf == '\0' && (cur == (int *)node[2]))) {
            isLeaf = *(char *)(node[1] + 0xd);
            parent = (int *)node[1];
            cur = node;
          }
        }
      }
    } while (node != *(int **)(this + 0x44));
  }
  pSVar2 = local_14;
  local_8 = CONCAT31(local_8._1_3_,8);
  Speech_map_erase_range(local_14 + 0x4c,&local_18,(int *)**(int **)(local_14 + 0x4c),
               *(int **)(local_14 + 0x4c));
  operator_delete(*(void **)(pSVar2 + 0x4c));
}




/* [AUDIT] proposed: map::insert_string_key2  (confidence: med)
 * purpose: Variant of insert_string_key using u16string_replaceRange to build key; inserts node if absent
 * vars: param_1=key record; node built on stack
 */
/* Global::map_insert_string_key2 @ 004e3060 */

void __thiscall map_insert_string_key2(void *this,undefined4 *param_1)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 keyCopy;
  undefined4 local_50;
  void *valueList;
  undefined4 local_48;
  undefined1 local_41;
  undefined1 *local_40;
  undefined2 local_3c [8];
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24 [8];
  undefined1 local_1c [8];
  uint local_14;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9998;
  local_10 = ExceptionList;
  uVar1 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  local_14 = uVar1;
  puVar2 = (ushort *)map_lower_bound_string(this,(ushort *)param_1);
  if (puVar2 != *(ushort **)this) {
    puVar3 = puVar2 + 8;
    if (7 < *(uint *)(puVar2 + 0x12)) {
      puVar3 = *(ushort **)puVar3;
    }
    uVar5 = u16string_compare(param_1,0,param_1[4],puVar3,*(uint *)(puVar2 + 0x10));
    if (-1 < (int)uVar5) {
      ExceptionList = local_10;
      __security_check_cookie(local_14 ^ (uint)&stack0xfffffffc);
      return;
    }
  }
  keyCopy = 0;
  local_50 = 0;
  keyCopy = object_alloc(uVar1);
  local_8 = 0;
  valueList = (void *)0x0;
  local_48 = 0;
  valueList = (void *)list_allocNode32(0,0);
  local_8 = 1;
  local_28 = 7;
  local_2c = 0;
  local_3c[0] = 0;
  u16string_replaceRange(local_3c,param_1,0,0xffffffff);
  local_40 = local_24;
  local_8._0_1_ = 2;
  Container_ctor_default(local_24,&keyCopy,&local_41);
  local_8._0_1_ = 3;
  std_list_copy_ctor(local_1c,&valueList);
  local_8 = CONCAT31(local_8._1_3_,4);
  puVar4 = rbtree_allocNode_strKey(this,(undefined4 *)local_3c);
  rbtree_insertHint_str(this,&local_40,puVar2,(ushort *)(puVar4 + 4),puVar4);
  unwind_delete_member(local_3c);
  local_8 = 0xffffffff;
  listNode_free_ownsString(&valueList);
  operator_delete(valueList);
}




/* cube::Speech::vfunc_0 @ 004e3450 */

Speech * __thiscall cube::Speech::vfunc_0(Speech *this,byte param_1)

{
  ctor_0();
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: node_alloc  (confidence: med)
 * purpose: Allocate a container node (operator new)
 * vars: -
 */
/* Global::node_alloc @ 004e3480 */

void node_alloc(void)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x38);
  if (pvVar1 == (void *)0x0) {
    std::_Xbad_alloc();
    return;
  }
  *(void **)pvVar1 = pvVar1;
  if ((undefined4 *)((int)pvVar1 + 4) != (undefined4 *)0x0) {
    *(undefined4 *)((int)pvVar1 + 4) = pvVar1;
  }
  if ((undefined4 *)((int)pvVar1 + 8) != (undefined4 *)0x0) {
    *(undefined4 *)((int)pvVar1 + 8) = pvVar1;
  }
  *(undefined2 *)((int)pvVar1 + 0xc) = 0x101;
  return;
}




/* [AUDIT] proposed: Speech::map_erase_range  (confidence: med)
 * purpose: Erases all nodes in [param_2,param_3); if whole tree clears to sentinel, else per-node erase
 * vars: in_ECX=map; iterates successor nodes
 */
/* Global::Speech_map_erase_range @ 004e3840 */

undefined4 * __thiscall Speech_map_erase_range(void *this,undefined4 *param_1,int *first,int *last)

{
  char isLeaf;
  int *next;
  int *cur;
  int *parent;
  void *local_8;
  
  next = *(int **)this;
  local_8 = this;
  cur = first;
  if ((first == (int *)*next) && (last == next)) {
    rbtree_destroy_recursive(next[1]);
    *(int *)(*(int *)this + 4) = *(int *)this;
    *(undefined4 *)*(undefined4 *)this = *(undefined4 *)this;
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)((int)this + 4) = 0;
    *param_1 = **(undefined4 **)this;
    return param_1;
  }
  while (cur != last) {
    first = cur;
    if (*(char *)((int)cur + 0xd) == '\0') {
      first = (int *)cur[2];
      if (*(char *)((int)first + 0xd) == '\0') {
        isLeaf = *(char *)(*first + 0xd);
        next = (int *)*first;
        while (isLeaf == '\0') {
          isLeaf = *(char *)(*next + 0xd);
          first = next;
          next = (int *)*next;
        }
      }
      else {
        isLeaf = *(char *)(cur[1] + 0xd);
        parent = (int *)cur[1];
        next = cur;
        while ((first = parent, isLeaf == '\0' && (next == (int *)first[2]))) {
          isLeaf = *(char *)(first[1] + 0xd);
          parent = (int *)first[1];
          next = first;
        }
      }
    }
    Speech_map_erase_node(this,&local_8,cur);
    cur = first;
  }
  *param_1 = cur;
  return param_1;
}




/* [AUDIT] proposed: Speech::map_erase_node  (confidence: high)
 * purpose: Removes one map/set node with red-black rebalance and frees it; throws on invalid iterator
 * vars: first=node; color +3; str +5 cap +10
 */
/* Global::Speech_map_erase_node @ 004e3900 */

void __thiscall Speech_map_erase_node(void *this,undefined4 param_2,int *node)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  
  piVar3 = node;
  if (*(char *)((int)node + 0xd) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  rbtree_iterator_increment(&node);
  piVar6 = (int *)*piVar3;
  if (*(char *)((int)piVar6 + 0xd) == '\0') {
    piVar7 = piVar6;
    if ((*(char *)(piVar3[2] + 0xd) == '\0') && (piVar7 = (int *)node[2], node != piVar3)) {
      piVar6[1] = (int)node;
      *node = *piVar3;
      piVar6 = node;
      if (node != (int *)piVar3[2]) {
        piVar6 = (int *)node[1];
        if (*(char *)((int)piVar7 + 0xd) == '\0') {
          piVar7[1] = (int)piVar6;
        }
        *piVar6 = (int)piVar7;
        node[2] = piVar3[2];
        *(int **)(piVar3[2] + 4) = node;
      }
      if (*(int **)(*(int *)this + 4) == piVar3) {
        *(int **)(*(int *)this + 4) = node;
      }
      else {
        puVar1 = (undefined4 *)piVar3[1];
        if ((int *)*puVar1 == piVar3) {
          *puVar1 = node;
        }
        else {
          puVar1[2] = node;
        }
      }
      node[1] = piVar3[1];
      iVar2 = node[3];
      *(char *)(node + 3) = (char)piVar3[3];
      *(char *)(piVar3 + 3) = (char)iVar2;
      goto LAB_004e3a2c;
    }
  }
  else {
    piVar7 = (int *)piVar3[2];
  }
  piVar6 = (int *)piVar3[1];
  if (*(char *)((int)piVar7 + 0xd) == '\0') {
    piVar7[1] = (int)piVar6;
  }
  if (*(int **)(*(int *)this + 4) == piVar3) {
    *(int **)(*(int *)this + 4) = piVar7;
  }
  else if ((int *)*piVar6 == piVar3) {
    *piVar6 = (int)piVar7;
  }
  else {
    piVar6[2] = (int)piVar7;
  }
  puVar1 = *(undefined4 **)this;
  if ((int *)*puVar1 == piVar3) {
    piVar4 = piVar6;
    if (*(char *)((int)piVar7 + 0xd) == '\0') {
      piVar4 = (int *)rbtree_min_node(piVar7);
    }
    *puVar1 = piVar4;
  }
  iVar2 = *(int *)this;
  if (*(int **)(iVar2 + 8) == piVar3) {
    if (*(char *)((int)piVar7 + 0xd) == '\0') {
      uVar5 = RBTree_next(piVar7);
      *(undefined4 *)(iVar2 + 8) = uVar5;
    }
    else {
      *(int **)(iVar2 + 8) = piVar6;
    }
  }
LAB_004e3a2c:
  if ((char)piVar3[3] == '\x01') {
    if (piVar7 != *(int **)(*(int *)this + 4)) {
      do {
        piVar4 = piVar6;
        if ((char)piVar7[3] != '\x01') break;
        piVar6 = (int *)*piVar4;
        if (piVar7 == piVar6) {
          piVar6 = (int *)piVar4[2];
          if ((char)piVar6[3] == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            rbtree_rotate_left(this,(int)piVar4);
            piVar6 = (int *)piVar4[2];
          }
          if (*(char *)((int)piVar6 + 0xd) == '\0') {
            if ((*(char *)(*piVar6 + 0xc) != '\x01') || (*(char *)(piVar6[2] + 0xc) != '\x01')) {
              if (*(char *)(piVar6[2] + 0xc) == '\x01') {
                *(undefined1 *)(*piVar6 + 0xc) = 1;
                *(undefined1 *)(piVar6 + 3) = 0;
                rbtree_rotate(this,piVar6);
                piVar6 = (int *)piVar4[2];
              }
              *(char *)(piVar6 + 3) = (char)piVar4[3];
              *(undefined1 *)(piVar4 + 3) = 1;
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              rbtree_rotate_left(this,(int)piVar4);
              *(undefined1 *)(piVar7 + 3) = 1;
              goto LAB_004e3b5e;
            }
LAB_004e3b00:
            *(undefined1 *)(piVar6 + 3) = 0;
          }
        }
        else {
          if ((char)piVar6[3] == '\0') {
            *(undefined1 *)(piVar6 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            rbtree_rotate(this,piVar4);
            piVar6 = (int *)*piVar4;
          }
          if (*(char *)((int)piVar6 + 0xd) == '\0') {
            if ((*(char *)(piVar6[2] + 0xc) == '\x01') && (*(char *)(*piVar6 + 0xc) == '\x01'))
            goto LAB_004e3b00;
            if (*(char *)(*piVar6 + 0xc) == '\x01') {
              *(undefined1 *)(piVar6[2] + 0xc) = 1;
              *(undefined1 *)(piVar6 + 3) = 0;
              rbtree_rotate_left(this,(int)piVar6);
              piVar6 = (int *)*piVar4;
            }
            *(char *)(piVar6 + 3) = (char)piVar4[3];
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(*piVar6 + 0xc) = 1;
            rbtree_rotate(this,piVar4);
            *(undefined1 *)(piVar7 + 3) = 1;
            goto LAB_004e3b5e;
          }
        }
        piVar6 = (int *)piVar4[1];
        piVar7 = piVar4;
      } while (piVar4 != *(int **)(*(int *)this + 4));
    }
    *(undefined1 *)(piVar7 + 3) = 1;
  }
LAB_004e3b5e:
  if ((uint)piVar3[10] < 8) {
    piVar3[10] = 7;
    piVar3[9] = 0;
    *(undefined2 *)(piVar3 + 5) = 0;
    operator_delete(piVar3);
  }
  operator_delete((void *)piVar3[5]);
}




/* [AUDIT] proposed: Speech::map_erase_range2  (confidence: med)
 * purpose: Erase range variant using Speech_map_erase_node_qt node-erase with QuestText dtor
 * vars: in_ECX=map; range param_2..node
 */
/* Global::Speech_map_erase_range2 @ 004e3f40 */

undefined4 * __thiscall Speech_map_erase_range2(void *this,undefined4 *param_1,int *first,int *last)

{
  char isLeaf;
  int *next;
  int *cur;
  int *parent;
  void *local_8;
  
  next = *(int **)this;
  local_8 = this;
  cur = first;
  if ((first == (int *)*next) && (last == next)) {
    rbtree_destroy_recursive_qt(next[1]);
    *(int *)(*(int *)this + 4) = *(int *)this;
    *(undefined4 *)*(undefined4 *)this = *(undefined4 *)this;
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)((int)this + 4) = 0;
    *param_1 = **(undefined4 **)this;
    return param_1;
  }
  while (cur != last) {
    first = cur;
    if (*(char *)((int)cur + 0xd) == '\0') {
      first = (int *)cur[2];
      if (*(char *)((int)first + 0xd) == '\0') {
        isLeaf = *(char *)(*first + 0xd);
        next = (int *)*first;
        while (isLeaf == '\0') {
          isLeaf = *(char *)(*next + 0xd);
          first = next;
          next = (int *)*next;
        }
      }
      else {
        isLeaf = *(char *)(cur[1] + 0xd);
        parent = (int *)cur[1];
        next = cur;
        while ((first = parent, isLeaf == '\0' && (next == (int *)first[2]))) {
          isLeaf = *(char *)(first[1] + 0xd);
          parent = (int *)first[1];
          next = first;
        }
      }
    }
    Speech_map_erase_node_qt(this,&local_8,cur);
    cur = first;
  }
  *param_1 = cur;
  return param_1;
}




/* [AUDIT] proposed: Speech::map_erase_node_qt  (confidence: high)
 * purpose: Erase single map node with RB rebalance, runs QuestText::ctor_2, frees string(+4/+9) and node
 * vars: first=node; color +3
 */
/* Global::Speech_map_erase_node_qt @ 004e4000 */

void __thiscall Speech_map_erase_node_qt(void *this,undefined4 param_2,int *node)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  piVar2 = node;
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9ab8;
  local_10 = ExceptionList;
  uVar3 = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  if (*(char *)((int)node + 0xd) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  rbtree_iterator_increment(&node);
  piVar7 = (int *)*piVar2;
  if (*(char *)((int)piVar7 + 0xd) == '\0') {
    piVar8 = piVar7;
    if ((*(char *)(piVar2[2] + 0xd) == '\0') && (piVar8 = (int *)node[2], node != piVar2)) {
      piVar7[1] = (int)node;
      *node = *piVar2;
      piVar7 = node;
      if (node != (int *)piVar2[2]) {
        piVar7 = (int *)node[1];
        if (*(char *)((int)piVar8 + 0xd) == '\0') {
          piVar8[1] = (int)piVar7;
        }
        *piVar7 = (int)piVar8;
        node[2] = piVar2[2];
        *(int **)(piVar2[2] + 4) = node;
      }
      if (*(int **)(*(int *)this + 4) == piVar2) {
        *(int **)(*(int *)this + 4) = node;
      }
      else {
        puVar5 = (undefined4 *)piVar2[1];
        if ((int *)*puVar5 == piVar2) {
          *puVar5 = node;
        }
        else {
          puVar5[2] = node;
        }
      }
      node[1] = piVar2[1];
      iVar1 = node[3];
      *(char *)(node + 3) = (char)piVar2[3];
      *(char *)(piVar2 + 3) = (char)iVar1;
      goto LAB_004e413d;
    }
  }
  else {
    piVar8 = (int *)piVar2[2];
  }
  piVar7 = (int *)piVar2[1];
  if (*(char *)((int)piVar8 + 0xd) == '\0') {
    piVar8[1] = (int)piVar7;
  }
  if (*(int **)(*(int *)this + 4) == piVar2) {
    *(int **)(*(int *)this + 4) = piVar8;
  }
  else if ((int *)*piVar7 == piVar2) {
    *piVar7 = (int)piVar8;
  }
  else {
    piVar7[2] = (int)piVar8;
  }
  puVar5 = *(undefined4 **)this;
  if ((int *)*puVar5 == piVar2) {
    piVar4 = piVar7;
    if (*(char *)((int)piVar8 + 0xd) == '\0') {
      piVar4 = (int *)rbtree_min_node(piVar8,uVar3);
      puVar5 = *(undefined4 **)this;
    }
    *puVar5 = piVar4;
  }
  if (*(int **)(*(int *)this + 8) == piVar2) {
    if (*(char *)((int)piVar8 + 0xd) == '\0') {
      uVar6 = RBTree_next(piVar8);
      *(undefined4 *)(*(int *)this + 8) = uVar6;
    }
    else {
      *(int **)(*(int *)this + 8) = piVar7;
    }
  }
LAB_004e413d:
  if ((char)piVar2[3] == '\x01') {
    if (piVar8 != *(int **)(*(int *)this + 4)) {
      do {
        piVar4 = piVar7;
        if ((char)piVar8[3] != '\x01') break;
        piVar7 = (int *)*piVar4;
        if (piVar8 == piVar7) {
          piVar7 = (int *)piVar4[2];
          if ((char)piVar7[3] == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            rbtree_rotate_left(this,(int)piVar4);
            piVar7 = (int *)piVar4[2];
          }
          if (*(char *)((int)piVar7 + 0xd) == '\0') {
            if ((*(char *)(*piVar7 + 0xc) != '\x01') || (*(char *)(piVar7[2] + 0xc) != '\x01')) {
              if (*(char *)(piVar7[2] + 0xc) == '\x01') {
                *(undefined1 *)(*piVar7 + 0xc) = 1;
                *(undefined1 *)(piVar7 + 3) = 0;
                rbtree_rotate(this,piVar7);
                piVar7 = (int *)piVar4[2];
              }
              *(char *)(piVar7 + 3) = (char)piVar4[3];
              *(undefined1 *)(piVar4 + 3) = 1;
              *(undefined1 *)(piVar7[2] + 0xc) = 1;
              rbtree_rotate_left(this,(int)piVar4);
              break;
            }
LAB_004e4201:
            *(undefined1 *)(piVar7 + 3) = 0;
          }
        }
        else {
          if ((char)piVar7[3] == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar4 + 3) = 0;
            rbtree_rotate(this,piVar4);
            piVar7 = (int *)*piVar4;
          }
          if (*(char *)((int)piVar7 + 0xd) == '\0') {
            if ((*(char *)(piVar7[2] + 0xc) == '\x01') && (*(char *)(*piVar7 + 0xc) == '\x01'))
            goto LAB_004e4201;
            if (*(char *)(*piVar7 + 0xc) == '\x01') {
              *(undefined1 *)(piVar7[2] + 0xc) = 1;
              *(undefined1 *)(piVar7 + 3) = 0;
              rbtree_rotate_left(this,(int)piVar7);
              piVar7 = (int *)*piVar4;
            }
            *(char *)(piVar7 + 3) = (char)piVar4[3];
            *(undefined1 *)(piVar4 + 3) = 1;
            *(undefined1 *)(*piVar7 + 0xc) = 1;
            rbtree_rotate(this,piVar4);
            break;
          }
        }
        piVar7 = (int *)piVar4[1];
        piVar8 = piVar4;
      } while (piVar4 != *(int **)(*(int *)this + 4));
    }
    *(undefined1 *)(piVar8 + 3) = 1;
  }
  local_8 = 0;
  cube::QuestText::ctor_2((QuestText *)(piVar2 + 10));
  if ((uint)piVar2[9] < 8) {
    piVar2[9] = 7;
    piVar2[8] = 0;
    *(undefined2 *)(piVar2 + 4) = 0;
    operator_delete(piVar2);
  }
  operator_delete((void *)piVar2[4]);
}




