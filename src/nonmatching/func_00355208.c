/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleEquipAction */
#include "game/uIDCommonEquip.h"
#include "types.h"

extern s32 func_00352908(s32, s32, s32 *, s32, s32, s32);
extern s32 func_0057efac(s32, s32 *, u8);
extern s32 func_005831c8(s32, s32, s32, s32, s32, s32, s32, u8 *, s32 *);
extern void resetStatus(s32, u8);
extern void uIDCommonEquip_initEquipText(s32);
extern void uIDCommonEquip_initEquip_0034dde0(s32);
extern void uIDCommonEquip_setupEquipText(s32, s32, u8);

s32 func_00355208(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, u8 arg7) {
    s32 sp8[7];
    s32 temp_r4;
    s32 temp_r0;

    temp_r4 = arg6;
    sp8[0] = arg5;
    sp8[1] = (s32)&arg7;
    sp8[2] = (s32)&sp8[3];
    temp_r0 = func_005831c8(arg1, arg2, arg3, arg4, sp8[0], sp8[1], sp8[2], &arg7, &sp8[3]);
    if (temp_r0 == 1) {
        return 0;
    }
    if (temp_r0 != 2) {
        func_0057efac(arg1, &sp8[3], arg7);
        temp_r0 = func_00352908(arg0, arg1, &sp8[3], temp_r4, (s32)arg7, 0);
        resetStatus(arg1, arg7);
        return temp_r0;
    }
    if (temp_r4 != 0) {
        uIDCommonEquip_initEquipText(arg0);
    } else {
        uIDCommonEquip_initEquip_0034dde0(arg0);
    }
    uIDCommonEquip_setupEquipText(arg0, arg2, (u8)temp_r4);
    return 0;
}
