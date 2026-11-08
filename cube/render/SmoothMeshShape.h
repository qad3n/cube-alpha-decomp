// SmoothMeshShape (cube) — reconstructed declarations.
#ifndef CUBE_RENDER_SMOOTHMESHSHAPE_H
#define CUBE_RENDER_SMOOTHMESHSHAPE_H
#include "../include/cube_types.h"

float * __thiscall math_mat3_transform_point2d(void *this,float *param_1,float *param_2);
void __thiscall vectorReserve8(void *this,uint param_1);
void __thiscall vectorReserve16(void *this,uint param_1);
void __thiscall FUN_0062de10(void *this,undefined1 param_1);
void FUN_0063a980(int *param_1,int *param_2,uint param_3,int param_4,char param_5,float param_6, int param_7);
undefined8 FUN_0063ad70(int *param_1,int *param_2,uint param_3,int param_4,char param_5,float param_6, int param_7);
undefined8 FUN_0063b360(int *param_1,int *param_2,uint param_3,int param_4,char param_5,float param_6, int param_7);
undefined8 FUN_0063bba0(int *param_1,uint param_2,int param_3,char param_4,float param_5);
void __thiscall plasma::SmoothMeshShape::destroyLevelBuffers(void *this);
int __thiscall FUN_0063d6f0(void *this,uint param_1);
void FUN_0063d9c0(undefined4 *param_1,uint param_2,uint param_3);
int __thiscall FUN_0063deb0(void *this);
void __thiscall plasma::SmoothMeshShape::clear(SmoothMeshShape *this);
uint __thiscall FUN_00641b60(void *this);
uint __thiscall FUN_006423f0(void *this);
uint __thiscall FUN_00642400(void *this);
void __thiscall FUN_00642570(void *this);
void __thiscall FUN_00642590(void *this,undefined4 *param_1);
float FUN_006426d0(float param_1,float param_2,float param_3);
uint __thiscall FUN_00642a90(void *this);
void __thiscall FUN_00642ad0(void *this,int param_1,int param_2,int param_3);
undefined8 __thiscall plasma::SmoothMeshShape::rebuild(SmoothMeshShape *this,char param_2);
void __thiscall FUN_00648d60(void *this);
void Object_release_if_nonnull(undefined4 *param_1);
void __thiscall FUN_0066b9c0(void *this);
void __thiscall plasma::SmoothMeshShape::vfunc_19(SmoothMeshShape *this);
void __thiscall FUN_0066c050(void *this);
void __thiscall plasma::SmoothMeshShape::clearLevelBuffers(void *this);
void __thiscall FUN_00671f80(void *this,float param_1);
void __thiscall FUN_00673090(void *this,float *param_1);
void __thiscall FUN_00674160(void *this);
void __thiscall FUN_00675690(void *this);

#endif
