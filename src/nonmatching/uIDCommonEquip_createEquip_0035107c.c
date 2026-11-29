/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00353b14(s32, s32, s32 *, s32, s32, s16 *);
s32 func_0057e268(s32, s32, s32, u8 *, s32 *);
s32 func_0057efac(s32, s32 *, u8);
s32 func_00580784(s32, s32 *, u8);
s32 resetStatus(s32, u8);
s32 uIDCommonEquip_initEquipText();
s32 uIDCommonEquip_initEquip_0034dde0();

s32 uIDCommonEquip_createEquip_0035107c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp18;
    s16 sp1C;
    s16 sp1E;
    s32 sp28;
    s32 var_r0;

    sp18 = (u8) arg4;
    var_r0 = func_0057e268(arg1, arg2, 0, &sp18, &sp28);
    if (var_r0 != 1) {
        sp1E = 0;
        sp1C = 0;
        if (arg3 != 0) {
            sp1E = 0x64;
        }
        var_r0 = func_00580784(arg1, &sp28, sp18);
        if ((var_r0 != 1) && (var_r0 != 2)) {
            func_0057efac(arg1, &sp28, sp18);
            if (arg3 != 0) {
                uIDCommonEquip_initEquipText();
            } else {
                uIDCommonEquip_initEquip_0034dde0();
            }
            func_00353b14(arg0, arg1, &sp28, arg3, (s32) sp18, &sp1C);
            resetStatus(arg1, sp18);
            var_r0 = 0;
        }
    }
    return var_r0;
}
