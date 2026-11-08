// CombatBehavior (cube) — reconstructed declarations.
#ifndef CUBE_AI_COMBATBEHAVIOR_H
#define CUBE_AI_COMBATBEHAVIOR_H
#include "../include/cube_types.h"

void * __thiscall struct_clearFields(void *this);
CombatBehavior * __thiscall cube::CombatBehavior::ctor_0(CombatBehavior *this,undefined4 param_1);
undefined8 __thiscall cube::CombatBehavior::vfunc_0 (CombatBehavior *this,void *param_2,void *param_3,int param_4,undefined4 param_5);
undefined4 * __thiscall cube::CombatBehavior::vfunc_1(CombatBehavior *this);
undefined8 __thiscall combat_findTopThreat(void *this);
undefined4 __thiscall CombatBehavior_chooseAttack(void *this);
void CombatBehavior_pushHitEntry(void *param_1,char *param_2,int param_3);
undefined4 CombatBehavior_isHostileTo(void *param_1,void *param_2);
undefined8 CombatController_acquireNearbyTargets(int param_1,int param_2,int param_3);

#endif
