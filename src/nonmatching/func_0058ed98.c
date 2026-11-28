/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d25e8();
s32 updateBgmVolume();
extern u8 data_00c3b988;

void func_0058ed98(s32 arg0, u32 arg1, u32 arg2) {
    u32 var_r0;
    u8 temp_r3;

    if (arg1 >= 0x1EU) {
        var_r0 = 0;
    } else {
        var_r0 = arg2;
        temp_r3 = *(&data_00c3b988 + arg1);
        if (var_r0 > temp_r3) {
            var_r0 = temp_r3;
        }
    }
    (*(s8 *)((u8 *)((arg0 + arg1)) + 0x230)) = (s8) var_r0;
    if (arg1 == 0x11) {
        updateBgmVolume();
    } else if (arg1 == 0x10) {
        func_002d25e8();
    }
}
