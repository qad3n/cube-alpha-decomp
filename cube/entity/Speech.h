// Speech (cube) — reconstructed declarations.
#ifndef CUBE_ENTITY_SPEECH_H
#define CUBE_ENTITY_SPEECH_H
#include "../include/cube_types.h"

void * __thiscall xml_memoryPool_ctor(void *this);
uint __thiscall xml_iterator_notEqual(void *this,uint *param_1);
int __thiscall xml_iterator_isValid(void *this);
void __thiscall xml_iterator_deref_advance(void *this,undefined4 *param_2);
void __thiscall xml_node_findChildByName(void *this,int *param_1,ushort *param_2);
void __thiscall xml_node_firstChild(void *this,undefined4 *param_1);
void __thiscall xml_node_findAttributeByName(void *this,int *param_1,ushort *param_2);
undefined ** __thiscall xml_document_firstElementNode(void *this);
void __thiscall xml_memoryPool_initArena(void *this);
void __thiscall xml_memoryPool_freeAll(void *this);
undefined4 * __thiscall xml_node_ctor_setParent(void *this,undefined4 *param_1);
void __thiscall xml_document_firstNode(void *this,undefined4 *param_1);
undefined8 * __thiscall xml_document_parseWithEncoding(void *this,undefined8 *param_1,int param_2,undefined4 param_3,undefined4 param_4, undefined4 param_5);
undefined ** __thiscall xml_document_root(void *this);
undefined8 xml_parse_setjmpWrapper(undefined8 *param_1,ushort *param_2,int param_3,undefined4 *param_4,uint param_5);
void __thiscall QuestText_copyTree_b(void *this,int *param_1,undefined4 param_2);
void __thiscall std_list_resize_insert(void *this,undefined4 *param_1,undefined4 *param_2);
void __thiscall cube::Speech::ctor_1 (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this);
void __thiscall cube::Speech::ctor_0(Speech *this);
void __thiscall map_insert_string_key2(void *this,undefined4 *param_1);
Speech * __thiscall cube::Speech::vfunc_0(Speech *this,byte param_1);
void node_alloc(void);
undefined4 * __thiscall Speech_map_erase_range(void *this,undefined4 *param_1,int *param_2,int *param_3);
void __thiscall Speech_map_erase_node(void *this,undefined4 param_2,int *param_3);
undefined4 * __thiscall Speech_map_erase_range2(void *this,undefined4 *param_1,int *param_2,int *param_3);
void __thiscall Speech_map_erase_node_qt(void *this,undefined4 param_2,int *param_3);

#endif
