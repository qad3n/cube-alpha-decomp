// World (cube) — reconstructed declarations.
#ifndef CUBE_WORLD_WORLD_H
#define CUBE_WORLD_WORLD_H
#include "../include/cube_types.h"

void std_Sort(int param_1,int param_2,int param_3,undefined4 param_4);
undefined8 std_Sort_heap(undefined4 *param_1,int param_2,undefined4 param_3);
undefined8 std_Unguarded_partition(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4);
void * __thiscall std_list_list_const_458df0(void *this,undefined4 *param_1);
void * __thiscall std_list_list_const_458f30(void *this,undefined4 *param_1);
void * __thiscall std_list_list_const_458fd0(void *this,undefined4 *param_1);
void __thiscall cube::World::updateNearbyEntities(void *this);
void __thiscall cube::World::updateActiveChunks(void *this);
void __thiscall std_vector_reserve(void *this,uint param_1);
undefined4 __thiscall GameController_check_tile_walkable(void *this,int param_1,int param_2);
int * __thiscall std_list_Erase_node(void *this,int *param_1,int *param_2);
void __thiscall cube::World::updateObjectLabels (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this);
void EntityState_serializeToBuffer(int *param_1,int param_2,int param_3,undefined4 param_4);
void __thiscall format_object_singular_name(void *this,void *param_1,void *param_2,char *param_3,uint param_4,int param_5);
void * __thiscall Pair_CopyFromRefs(void *this,undefined4 *param_2,undefined4 *param_3);
undefined4 Identity_ReturnArg(undefined4 param_1);
undefined8 __thiscall cube::World::ctor_1(World *this,undefined4 param_2,World param_3);
void __thiscall cube::World::ctor_0(World *this);
void __thiscall World_MapInsertChunk(void *this,int *param_1);
void __thiscall World_MapInsertKeyed(void *this,undefined4 *param_1);
World * __thiscall cube::World::vfunc_0(World *this,byte param_1);
undefined2 * __thiscall Terrain_sampleBlockAt_fwd(void *this,undefined2 *param_1,undefined1 *param_2);
undefined2 * __thiscall WorldMap_lookupTileValue2(void *this,undefined2 *param_1,undefined4 *param_2,int param_3);
undefined4 __thiscall NameGen_generateRegionName(void *this,undefined2 *param_1,uint param_2,int param_3);
int __thiscall FUN_006023b0(void *this,uint param_1,uint param_2);

#endif
