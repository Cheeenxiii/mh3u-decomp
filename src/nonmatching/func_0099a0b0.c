/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c3b978;

void func_0099a0b0(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_lr;
    u32 var_r0;
    u8 *temp_r3;

    var_r0 = 0;
    do {
        temp_r3 = (u8 *) (data_00c3b978 + 0x14 + (var_r0 * 4));
        temp_ip = *(s32 *)(arg1 + (var_r0 * 4));
        temp_lr = LD(s32, temp_r3, 0xB0);
        var_r0 += 1;
        LD(s32, temp_r3, 0xB0) = (s32) (temp_ip | temp_lr);
    } while (var_r0 < 2U);
}
