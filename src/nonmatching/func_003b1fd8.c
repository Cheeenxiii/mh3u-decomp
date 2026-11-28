/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateNodeTree(s32, s32, s32);

void func_003b1fd8(s32 arg0, s32 arg1) {
    s32 temp_r1;
    u32 var_r4;

    var_r4 = 0;
    do {
        if (var_r4 < 4U) {
            (*(s8 *)((u8 *)((arg0 + var_r4)) + 0x854)) = 1;
            if (arg1 != 0) {
                temp_r1 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x840));
                if (temp_r1 != 0) {
                    updateNodeTree(arg0, temp_r1, 0);
                }
            }
        }
        var_r4 += 1;
    } while (var_r4 < 4U);
}
