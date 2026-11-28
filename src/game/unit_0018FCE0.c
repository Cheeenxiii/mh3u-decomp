#include "types.h"

s32 func_0043bc40(s32);

void func_0018fce0(u8 *arg0) {
    s32 temp_r5;
    u32 var_r4;

    var_r4 = 0;
    do {
        temp_r5 = (s32)(arg0 + (var_r4 * 0x50));
        func_0043bc40(temp_r5 + 0x60);
        func_0043bc40(temp_r5 + 0xA60);
        var_r4 += 1;
    } while (var_r4 < 0x20U);
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
}
