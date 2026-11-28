/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_006230c0(u8 *, s32);

void func_00622eec(u8 *arg0) {
    s32 temp_ip;
    s32 temp_ip_2;
    u32 var_r0;
    u32 var_r1;
    u32 var_r1_2;

    if ((*(s32 *)((u8 *)(arg0) + 0x418)) == 2) {
        func_006230c0(arg0, 3);
    }
    var_r0 = 0;
    do {
        var_r1 = 0;
loop_4:
        temp_ip = var_r1 * 9;
        var_r1 += 1;
        (*(s8 *)((u8 *)((arg0 + (var_r0 * 0x48) + (temp_ip * 4))) + 0x2B5)) = 1;
        if (var_r1 < 2U) {
            goto loop_4;
        }
        var_r1_2 = 0;
loop_7:
        temp_ip_2 = var_r1_2 * 5;
        var_r1_2 += 1;
        (*(s8 *)((u8 *)((arg0 + (var_r0 * 0x3C) + (temp_ip_2 * 4))) + 0x336)) = 1;
        if (var_r1_2 < 3U) {
            goto loop_7;
        }
        var_r0 += 1;
    } while (var_r0 < 2U);
}
