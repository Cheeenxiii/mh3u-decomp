#include "types.h"
#include "ptr.h"

s32 findItemIndex(s32);
extern s32 data_00c406c0;
extern s32 data_00c43360;

s32 func_003dfb54(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r0;

    temp_r4 = data_00c43360 + 0x18;
    temp_r0 = findItemIndex(data_00c406c0);
    if ((temp_r0 >= 0) && ((u32) temp_r0 < 0x18U)) {
        var_r0 = LD(s32, temp_r4 + (temp_r0 * 4) + 0x7400, 4);
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    }
    return 0;
}
