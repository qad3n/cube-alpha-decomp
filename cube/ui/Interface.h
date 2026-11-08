// Interface (cube) — reconstructed declarations.
#ifndef CUBE_UI_INTERFACE_H
#define CUBE_UI_INTERFACE_H
#include "../include/cube_types.h"

void __thiscall std_wstring_Tidy(void *this,char param_1,int param_2);
void __thiscall cube::Interface::drawCharacterCreation (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this);
undefined8 __thiscall cube::Interface::drawCharacterStatsPanel (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this);
float __thiscall stat_calcArmor(void *this);
float __thiscall Creature_compute_scale_factor(void *this);
float __thiscall stat_calcManaRegen(void *this);
float __thiscall Equipment_sum_slot_values(void *this);
float __thiscall stat_calcSpirit(void *this);
void __thiscall cube::Interface::drawMerchantDialog (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this);
undefined8 __thiscall cube::Interface::drawOptionsMenu (basic_stringbuf<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>_> *this);

#endif
