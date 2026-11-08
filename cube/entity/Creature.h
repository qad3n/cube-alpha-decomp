// Creature (cube) — reconstructed declarations.
#ifndef CUBE_ENTITY_CREATURE_H
#define CUBE_ENTITY_CREATURE_H
#include "../include/cube_types.h"

void * __thiscall Creature_init(void *this,undefined4 param_1);
Creature * __thiscall cube::Creature::ctor_0(Creature *this,undefined4 *param_1);
void __thiscall cube::Creature::ctor_1(Creature *this);
void __thiscall Creature_partialDtor(void *this);
Creature * __thiscall cube::Creature::vfunc_0(Creature *this,byte param_1);
void list_allocNode0x134(undefined4 *param_1,undefined4 *param_2);
void __thiscall Player_resetFull(void *this);
void __thiscall Player_resetState(void *this);
int list_makeNodeWrapper(undefined4 param_1,undefined4 param_2,undefined1 *param_3);
void __thiscall cube::Creature::deserializeState(void *this,void *param_1);

#endif
