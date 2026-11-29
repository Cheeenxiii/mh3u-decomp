/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEquipMessage */
#include "game/uIDCommonEquip.h"

s32 func_00352908(s32, s32, s32 *, s32, s32, s32);
s32 func_0057efac(s32, s32 *, s32);
s32 func_00582a04(s32, s32, s32, s32, s32, s32 *);
void uIDCommonEquip_initEquipText(s32);
void uIDCommonEquip_initEquip_0034dde0(s32);
void uIDCommonEquip_setupEquipText(s32, s32, u8);
void resetStatus(s32, s32);

s32 func_003552fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp[7];
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;

    temp_r4 = arg5;
    temp_r5 = arg6;
    temp_r0 = func_00582a04(arg1, arg2, arg3, arg4, temp_r5, sp);
    if (temp_r0 == 1) {
        var_r0 = 0;
        return var_r0;
    }
    if (temp_r0 != 2) {
        func_0057efac(arg1, sp, temp_r5);
        temp_r4 = func_00352908(arg0, arg1, sp, temp_r4, temp_r5, 0);
        resetStatus(arg1, temp_r5);
        var_r0 = temp_r4;
        return var_r0;
    }
    if (temp_r4 != 0) {
        uIDCommonEquip_initEquipText(arg0);
    } else {
        uIDCommonEquip_initEquip_0034dde0(arg0);
    }
    uIDCommonEquip_setupEquipText(arg0, arg2, (u8)temp_r4);
    return 0;
}
