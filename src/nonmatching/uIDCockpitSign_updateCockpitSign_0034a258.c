/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0082b1d4(u8 *);
s32 func_00833da8(u8 *);
s32 func_008959c0(s32, s8);
u8 uIDCockpitSign_checkWarning(u8 *, s32);
s32 uPlayer_isMorphWeightPositive(s32, s32);
extern u8 *data_00c3b978;
extern s32 data_00c40738;

s32 uIDCockpitSign_updateCockpitSign_0034a258(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r0;
    s32 var_z;
    u8 temp_r0;
    u8 *temp_r4;

    temp_r4 = (*(void **)((u8 *)(arg0) + 0x464));
    if ((temp_r4 != NULL) && ((*(u8 *)((u8 *)(arg1) + 0xD60)) != 0)) {
        if ((*(s32 *)((u8 *)((arg1 + 0xD60)) + 0x8C)) & 1) {
            if ((arg2 == 0) && (func_00833da8(arg1) == 0)) {
                var_r0 = 1;
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return var_r0;
            }
            temp_r0 = uIDCockpitSign_checkWarning(arg0, func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B))));
            (*(u8 *)((u8 *)(temp_r4) + 0x104)) = temp_r0;
            if (!(temp_r0 & 4)) {
                if (temp_r0 & 2) {
                    temp_r1 = (*(s32 *)((u8 *)(temp_r4) + 0x1E4));
                    var_z = temp_r1 == 0;
                    if (temp_r1 <= 0) {
                        var_z = (temp_r0 & 1) == 0;
                    }
                    if (!var_z || (var_r0 = func_0082b1d4(arg1), (var_r0 != 0))) {
                        goto block_14;
                    }
                    /* Duplicate return node #15. Try simplifying control flow for better match */
                    return var_r0;
                }
                temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x460));
                if (((temp_r0_2 == 0) || (uPlayer_isMorphWeightPositive(temp_r0_2, 6) == 0)) && !((*(u8 *)((u8 *)(temp_r4) + 0x104)) & 1) && (func_0082b1d4(arg1) == 0)) {
                    /* Duplicate return node #23. Try simplifying control flow for better match */
                    return 0;
                }
                /* Duplicate return node #22. Try simplifying control flow for better match */
                return 2;
            }
block_14:
            var_r0 = 3;
            return var_r0;
        }
        if (func_0082b1d4(arg1) != 0) {
            return 2;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
