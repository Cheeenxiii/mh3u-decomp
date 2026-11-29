/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEquipFromData */
#include "game/uIDCommonEquip.h"
#include "types.h"

s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
void uIDCommonEquip_initEquipText(s32);
void uIDCommonEquip_initEquip_0034dde0(s32);
void uIDCommonEquip_setupEquipSlots(s32, s32, s32 *, s32, s32);

void func_00350198(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp8[6];
    s32 result;

    result = func_0057e268(arg1, arg2, 0, &arg4, sp8);
    if (result != 1) {
        if (arg3 != 0) {
            uIDCommonEquip_initEquipText(arg0);
        } else {
            uIDCommonEquip_initEquip_0034dde0(arg0);
        }
        uIDCommonEquip_setupEquipSlots(arg0, arg1, sp8, arg3, (s32)arg4);
    }
}
