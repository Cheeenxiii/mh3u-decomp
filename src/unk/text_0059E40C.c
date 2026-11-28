#include "types.h"

s32 func_001624cc(s32, s32);
s32 func_008959c0(s32, s8);
extern u8 *data_00c3b978;
extern s32 data_00c40738;
extern s32 data_00ca8920;

s32 func_0059e40c(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x4E0));
    if (var_r0 != 0) {
        var_r0 = func_008959c0(data_00c40738, (*(s8 *)((u8 *)(data_00c3b978) + 0x2B)));
        if (var_r0 != 0) {
            if ((func_001624cc(data_00ca8920, 0) != 1) && (func_001624cc(data_00ca8920, 0) != 2) && (func_001624cc(data_00ca8920, 1) != 1) && (func_001624cc(data_00ca8920, 1) != 2) && (func_001624cc(data_00ca8920, 2) != 1) && (func_001624cc(data_00ca8920, 2) != 2) && (func_001624cc(data_00ca8920, 3) != 1) && (func_001624cc(data_00ca8920, 3) != 2)) {
                return 1;
            }
            var_r0 = 0;
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return var_r0;
        }
    }
    return var_r0;
}
