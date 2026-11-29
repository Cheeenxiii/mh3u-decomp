/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEquip */
#include "game/uIDCommonEquip.h"

s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
void uIDCommonEquip_initEquipText(s32);
void uIDCommonEquip_initEquip_0034dde0(s32);
void uIDCommonEquip_setupEquipSlots(s32, s32, s32 *, s32, s32);

void func_0035010c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp[6];
    s32 r0;

    r0 = func_0057e268(arg1, arg2, arg3, &arg5, sp);
    if (r0 != 1) {
        if (arg4 != 0) {
            uIDCommonEquip_initEquipText(arg0);
        } else {
            uIDCommonEquip_initEquip_0034dde0(arg0);
        }
        uIDCommonEquip_setupEquipSlots(arg0, arg1, sp, arg4, (s32)arg5);
    }
}
