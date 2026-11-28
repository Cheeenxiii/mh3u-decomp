/* Not matching yet: equivalent code, a few instructions differ. */
/* name: getMatchupIndex */
#include "types.h"

extern u16 data_00b02276;

s32 calcTypeAdvantage(s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    u16 *var_r0_2;
    u16 *var_r2_2;
    u16 var_r1_2;
    u16 var_r2_3;

    var_r1 = arg1;
    var_r2 = arg2;
    if (var_r2 < var_r1) {
        temp_r0 = var_r2;
        var_r2 = var_r1;
        var_r1 = temp_r0;
    }
    if ((u32) var_r1 >= 0x1EU) {
        var_r0_2 = NULL;
    } else {
        var_r0_2 = &data_00b02276 + (var_r1 * 8);
    }
    if ((u32) var_r2 >= 0x1EU) {
        var_r2_2 = NULL;
    } else {
        var_r2_2 = &data_00b02276 + (var_r2 * 8);
    }
    if (var_r0_2 != NULL) {
        var_r1_2 = *var_r0_2;
    } else {
        var_r1_2 = 6;
    }
    if (var_r2_2 != NULL) {
        var_r2_3 = *var_r2_2;
    } else {
        var_r2_3 = 6;
    }
    var_r0 = -1;
    if (var_r1_2 != 6) {
        if (var_r2_3 != 6) {
            var_r0 = (var_r2_3 + (var_r1_2 * 6)) - ((u32) ((var_r1_2 * var_r1_2) + var_r1_2) >> 1);
        }
        if ((var_r1_2 == 0) && (var_r2_3 == 6)) {
            return 0x15;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return var_r0;
    }
    return var_r0;
}
