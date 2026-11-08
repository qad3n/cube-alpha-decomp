// QuestText (cube) — reconstructed declarations.
#ifndef CUBE_ENTITY_QUESTTEXT_H
#define CUBE_ENTITY_QUESTTEXT_H
#include "../include/cube_types.h"

void __thiscall QuestText_copyTree(void *this,int *param_1,undefined4 param_2);
undefined4 * __thiscall QuestText_copyTreeNode(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3);
void __thiscall std_map_insert_unique(void *this,undefined4 *param_1,undefined4 *param_2,ushort *param_3,undefined4 param_4);
QuestText * __thiscall cube::QuestText::ctor_1(QuestText *this);
void __thiscall cube::QuestText::ctor_2(QuestText *this);
void __thiscall cube::QuestText::vfunc_0(QuestText *this);
void __thiscall cube_QuestTextNode_destroyTree(void *this,uint param_1);
longlong QuestText_isPunctuation(undefined4 eaxArg,undefined4 edxArg,short param_3);
void __thiscall cube::QuestText::parseTemplate(void *this,undefined4 *param_2);
undefined4 * __thiscall cube::QuestText::ctor_3(QuestText *this,undefined4 *param_1);
undefined4 * __thiscall QuestText_insertHint_str(void *this,undefined4 *param_1,ushort *param_2,ushort *param_3,int *param_4);
undefined4 * __thiscall QuestText_insertUnique_str(void *this,undefined4 *param_1,undefined4 *param_2,ushort *param_3,int *param_4);
void * __thiscall QuestText_member_ctor(void *this,int *param_2);
undefined4 __thiscall cube::QuestText::ctor_0(QuestText *this,undefined4 *param_1);
void QuestText_delete_node(void *param_1);

#endif
