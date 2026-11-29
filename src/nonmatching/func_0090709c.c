/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008f2878(s32 arg0, s32 arg1, s32 arg2);
s8 func_0090709c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 var_r6;
    s8 temp_r7;
    s8 var_r4;

    temp_r5 = func_008f2878(arg0, arg1 + 0x40, arg2);
    temp_r5_2 = temp_r5 + func_008f2878(arg0, arg1 + 0x10, arg2);
    temp_r5_3 = temp_r5_2 + func_008f2878(arg0, arg1 + 0x20, arg2);
    temp_r5_4 = temp_r5_3 + func_008f2878(arg0, arg1 + 0x30, arg2);
    temp_r5_5 = temp_r5_4 + func_008f2878(arg0, arg1 + 0x50, arg2);
    temp_r7 = (s8) (func_008f2878(arg0, arg1 + 0x60, arg2) + temp_r5_5);
    var_r6 = func_008f2878(arg0, arg1, arg2);
    if (var_r6 != 0) {
        var_r4 = 1;
        if (func_008f2878(arg0, arg1 + 0x40, 1) != 0) {
            var_r4 = 2;
        }
        if (func_008f2878(arg0, arg1, 1) != 0) {
            var_r4 = (s8) (var_r4 + 1);
        }
        if (func_008f2878(arg0, arg1 + 0x10, 1) != 0) {
            var_r4 = (s8) (var_r4 + 1);
        }
        if (func_008f2878(arg0, arg1 + 0x20, 1) != 0) {
            var_r4 = (s8) (var_r4 + 1);
        }
        if (func_008f2878(arg0, arg1 + 0x30, 1) != 0) {
            var_r4 = (s8) (var_r4 + 1);
        }
        if (func_008f2878(arg0, arg1 + 0x50, 1) != 0) {
            var_r4 = (s8) (var_r4 + 1);
        }
        if (func_008f2878(arg0, arg1 + 0x60, 1) != 0) {
            var_r4 = (s8) (var_r4 + 1);
        }
        var_r6 = (s32) (s8) (var_r6 * var_r4);
    }
    return (s8) (var_r6 + temp_r7);
}
