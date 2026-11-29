/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEquip */
#include "game/uIDCommonEquip.h"
#include "types.h"

s32 func_0057efac(s32, s32, s32);
s32 func_00580784(s32, s32, s32);
void resetStatus(u8 *);
void uIDCommonEquip_initEquipText(s32);
void uIDCommonEquip_initEquip_0034dde0(s32);
void uIDCommonEquip_setupEquip_0035efe4(s32, s32, s32, s32, s32, s16 *);

s32 func_00358334(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 sp8;
    s16 spA;
    s32 var_r0;

    sp8 = 0;
    spA = 0;
    var_r0 = func_00580784(arg1, arg2, arg4);
    if (var_r0 != 1 && var_r0 != 2) {
        func_0057efac(arg1, arg2, arg4);
        if (arg3 != 0) {
            spA = 100;
            uIDCommonEquip_initEquipText(arg0);
        } else {
            uIDCommonEquip_initEquip_0034dde0(arg0);
        }
        uIDCommonEquip_setupEquip_0035efe4(arg0, arg1, arg2, arg3, arg4, &sp8);
        resetStatus((u8 *)arg1);
        var_r0 = 0;
    }
    return var_r0;
}
