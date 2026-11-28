/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 updateNodeTree(s32, s32, s32);
void func_0097e030(s32);

void func_003b1f40(s32 arg0, s32 arg1) {
    s32 temp_r1;
    u32 var_r4;
    u8 *temp_r7;

    var_r4 = 0;
    while (var_r4 < 4U) {
        temp_r7 = (u8 *)arg0 + (var_r4 * 4);
        temp_r1 = (*(s32 *)((u8 *)(temp_r7) + 0x840));
        if (temp_r1 != 0) {
            if ((arg1 == 0) || (updateNodeTree(arg0, temp_r1, 0), ((*(s32 *)((u8 *)(temp_r7) + 0x840)) != 0))) {
                func_0097e030((*(s32 *)((u8 *)(temp_r7) + 0x840)));
                (*(s32 *)((u8 *)(temp_r7) + 0x840)) = 0;
            }
        }
        (*(s8 *)((u8 *)((arg0 + var_r4)) + 0x850)) = 0;
        var_r4 += 1;
    }
}
