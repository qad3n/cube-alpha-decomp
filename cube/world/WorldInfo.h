// WorldInfo (cube) — reconstructed declarations.
#ifndef CUBE_WORLD_WORLDINFO_H
#define CUBE_WORLD_WORLDINFO_H
#include "../include/cube_types.h"

undefined4 * __thiscall WorldInfo_mapLowerBound(void *this,int *param_1);
WorldInfo * __thiscall cube::WorldInfo::ctor_1(WorldInfo *this);
void __thiscall cube::WorldInfo::ctor_0(WorldInfo *this);
WorldInfo * __thiscall cube::WorldInfo::vfunc_0(WorldInfo *this,byte param_1);
void __thiscall WorldGrid_freeCellPtr(void *this,int param_1,int param_2);
void __thiscall WorldGrid_destroyCellObject(void *this,int param_1,int param_2);
void __thiscall WorldGrid_destroyBlockObjectAt(void *this,uint param_1,uint param_2);
undefined8 __thiscall WorldInfo_generateBiomeContent(void *this,float param_2,uint param_3);
undefined8 __thiscall WorldInfo_placeStructure(void *this,void *param_1,uint *param_2,uint param_3,undefined4 param_4,int param_5, int param_6,char param_7,int *param_8,int param_9);
void __thiscall WorldInfo_mapInsertEntry(void *this,undefined4 param_1);
void __thiscall WorldInfo_lookupCell(void *this,uint param_1);
void * __thiscall WorldInfo_scatterObjectsInArea(void *this,float10 *param_1,float param_2,int param_3,undefined4 param_4);
int WorldInfo_vectorElementAt(int param_1,char param_2);
uint WorldInfo_vectorAppend(void);
float __thiscall WorldInfo_sampleTerrainHeight(void *this,float *param_2,float param_3,int param_4);
undefined8 __thiscall WorldInfo_rotateAndPlace(void *this,float10 *param_2,uint param_3);

#endif
