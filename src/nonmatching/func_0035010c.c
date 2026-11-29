/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEquip */
#include "types.h"
#include "game/uIDCommonEquip.h"

s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
void uIDCommonEquip_initEquipText(s32 arg0);
void uIDCommonEquip_initEquip_0034dde0(s32 arg0);
s32 uIDCommonEquip_setupEquipSlots(s32, s32, s32 *, s32, s32);

void func_0035010c(uIDCommonEquip *this, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp8[6];
    u8 local;

    local = arg5;
    if (func_0057e268(arg1, arg2, arg3, &local, sp8) != 1) {
        if (arg4 == 0) {
            uIDCommonEquip_initEquip_0034dde0((s32) this);
        } else {
            uIDCommonEquip_initEquipText((s32) this);
        }
        uIDCommonEquip_setupEquipSlots((s32) this, arg1, sp8, arg4, (s32) local);
    }
}
