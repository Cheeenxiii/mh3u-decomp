/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void requestEffect(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_003c65c8(u8 *arg0, s32 arg1, s32 arg2) {
    s32 spbuf[2];
    s32 var_r2;
    s32 var_r3;
    u8 temp_r4;

    var_r2 = arg2;
    if (var_r2 != 0) {
        var_r2 = 1;
    }
    temp_r4 = LD(u8, LDP(u8, arg0, 0xD5C), 0x87B);
    if (temp_r4 == 0) {
        var_r3 = 0;
    } else {
        var_r3 = 5;
    }
    spbuf[0] = arg1;
    spbuf[1] = var_r3 + 0x37;
    requestEffect(LD(s32, arg0 + 0x1400, 0x2B4), (s32) temp_r4, var_r2, 0xF);
}
