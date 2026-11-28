/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00999284(s32 arg1, u32 arg2, u8 *arg3) {
    s32 var_r0;
    u16 *temp_r2;
    u16 temp_ip;
    u8 *temp_r1;

    if (arg1 == 0) {
        return;
    }
    if (arg2 >= 6U) {
        return;
    }
    temp_r1 = (u8 *)arg1 + (arg2 * 0xE) + 0x7300 + 0x62;
    if (temp_r1 != NULL) {
        var_r0 = 0;
loop_7:
        temp_r2 = (u16 *)(temp_r1 + (var_r0 * 2));
        temp_ip = *(u16 *)(arg3 + (var_r0 * 2));
        var_r0 += 1;
        *temp_r2 = temp_ip;
        if (var_r0 < 6) {
            goto loop_7;
        }
        (*(u8 *)((u8 *)(temp_r1) + 0xC)) = (u8) (*(u8 *)((u8 *)(arg3) + 0xC));
    }
}
