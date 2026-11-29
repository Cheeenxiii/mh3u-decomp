/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00352908(s32, s32, s32 *, u8, s32, s32);
s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
s32 func_0057efac(s32, s32 *, u8);
s32 resetStatus(s32, u8);
s32 uIDCommonEquip_initEquipText();
s32 uIDCommonEquip_initEquip_0034dde0();
s32 uIDCommonEquip_setupEquipText(s32, s32, u8);

s32 uIDCommonEquip_setFromText(s32 arg0, s32 arg1, s32 arg2, u8 arg3, s32 arg4) {
    u8 sp18;
    s32 sp28;
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    sp18 = (u8) arg4;
    temp_r0 = func_0057e268(arg1, arg2, 0, &sp18, &sp28);
    if (temp_r0 == 1) {
        var_r0 = 0;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return var_r0;
    }
    if (temp_r0 != 2) {
        func_0057efac(arg1, &sp28, sp18);
        temp_r4 = func_00352908(arg0, arg1, &sp28, arg3, (s32) sp18, 0);
        resetStatus(arg1, sp18);
        var_r0 = temp_r4;
        return var_r0;
    }
    if (arg3 != 0) {
        uIDCommonEquip_initEquipText();
    } else {
        uIDCommonEquip_initEquip_0034dde0();
    }
    uIDCommonEquip_setupEquipText(arg0, arg2, arg3);
    return 0;
}
