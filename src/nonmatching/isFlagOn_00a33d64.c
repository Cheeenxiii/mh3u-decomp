/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 calcTypeAdvantage(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00c43360;

s32 isFlagOn_00a33d64(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r7;
    s32 var_r0;
    s32 var_r4;
    s32 var_r5;
    u32 temp_r0;

    var_r4 = arg2;
    var_r5 = arg1;
    if ((arg1 != -1) && (var_r4 != -1)) {
        if (var_r4 < var_r5) {
            var_r4 = arg1;
            var_r5 = arg2;
        }
        temp_r7 = calcTypeAdvantage(arg0, 0, 0x1E);
        temp_r0 = (temp_r7 * arg3) + calcTypeAdvantage(arg0, var_r5, var_r4);
        var_r0 = LD(u8, (temp_r0 >> 3) + (data_00c43360 + 0x18) + 0x6C00, 0x2B4) & (1 << (temp_r0 & 7));
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
