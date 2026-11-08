// ChunkBuffer (cube) — reconstructed declarations.
#ifndef CUBE_WORLD_CHUNKBUFFER_H
#define CUBE_WORLD_CHUNKBUFFER_H
#include "../include/cube_types.h"

void * __thiscall vec3i64_scaleFixed(void *this,undefined4 param_1,undefined4 param_2);
ChunkBuffer * __thiscall cube::ChunkBuffer::vfunc_0(ChunkBuffer *this,byte param_1);
void ChunkBuffer_pushQuadFaces(void *param_1,int param_2);
undefined8 __thiscall cube::ChunkBuffer::ctor_0(ChunkBuffer *this,float10 *param_2,int param_3);
float * __thiscall ChunkBuffer_sampleVoxelColorAO(void *this,float *param_1,int param_2,int param_3,int param_4,float *param_5, int *param_6,char param_7);
void __thiscall VoxelChunk_propagateSunlight(void *this,uint param_1,uint param_2,int param_3,int param_4,int param_5,int param_6);
undefined * __thiscall VoxelColumn_at(void *this,int param_1);
int ChunkBuffer_loadAndNotify(undefined4 param_1,undefined4 param_2,undefined4 *param_3);

#endif
