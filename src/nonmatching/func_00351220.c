/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0035226c(s32, s32, s32, s32 *, s32, s32);
s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
s32 func_0057efac(s32, s32 *, u8);
s32 resetStatus(s32, u8);
s32 uIDCommonEquip_initEquipText();
s32 uIDCommonEquip_initEquip_0034dde0();

s32 func_00351220(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp14;
    s32 sp20;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;

    temp_r4 = (*(s32 *)((u8 *)(&arg4) + 0));
    sp14 = (u8) (*(s32 *)((u8 *)(&arg4) + 4));
    var_r0 = func_0057e268(arg2, arg3, 0, &sp14, &sp20);
    if (var_r0 != 1) {
        if (temp_r4 != 0) {
            uIDCommonEquip_initEquipText();
        } else {
            uIDCommonEquip_initEquip_0034dde0();
        }
        func_0057efac(arg2, &sp20, sp14);
        temp_r5 = func_0035226c(arg0, arg1, arg2, &sp20, temp_r4, (s32) sp14);
        resetStatus(arg2, sp14);
        var_r0 = temp_r5;
    }
    return var_r0;
}
