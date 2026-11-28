/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00863194(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r4;
    u8 *temp_r4_2;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_ip;
    s32 var_r0;
    s32 var_r1;

    temp_r4 = (*(u8 **)((u8 *)((arg0 + (arg1 * 4))) + 0xF8));
    if (temp_r4 == NULL) {
        return 0;
    }
    var_ip = 0;
    temp_r5 = (*(s32 *)((u8 *)(temp_r4) + 0x40));
    temp_r7 = (*(s32 *)((u8 *)(temp_r4) + 0x44));
    var_r1 = 0;
    var_r0 = 0;
    if (temp_r5 > 0) {
        do {
            temp_r4_2 = (u8 *)(temp_r7) + (var_ip * 8);
            var_r1 += (*(s32 *)((u8 *)(temp_r4_2) + 4));
            if (arg2 < var_r1) {
                var_r0 |= (*(s32 *)((u8 *)(temp_r4_2) + 0));
            }
            if (var_r1 <= arg3) {
                var_ip += 1;
                if (var_ip < temp_r5) {
                    continue;
                }
            }
            break;
        } while (1);
    }
    return var_r0;
}
