/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00352908(s32, s32, s32 *, s32, s32, s32);
s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
s32 func_0057efac(s32, s32 *, u8);
s32 resetStatus(s32, u8);
s32 uIDCommonEquip_initEquipText();
s32 uIDCommonEquip_initEquip_0034dde0();
s32 uIDCommonEquip_setupEquipText(s32, s32, u8);

s32 func_003553d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r0 = func_0057e268(arg1, arg2, arg3, &arg5, &sp8);
    if (temp_r0 == 1) {
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    if (temp_r0 != 2) {
        func_0057efac(arg1, &sp8, arg5);
        temp_r4 = func_00352908(arg0, arg1, &sp8, arg4, (s32) arg5, 0);
        resetStatus(arg1, arg5);
        var_r0 = temp_r4;
        return var_r0;
    }
    if (arg4 != 0) {
        uIDCommonEquip_initEquipText();
    } else {
        uIDCommonEquip_initEquip_0034dde0();
    }
    uIDCommonEquip_setupEquipText(arg0, arg2, (u8) arg4);
    return 0;
}
