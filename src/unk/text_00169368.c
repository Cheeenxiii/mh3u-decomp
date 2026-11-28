#include "types.h"

s32 func_0043dc24(s32);

void func_00169368(s32 arg0) {
    s32 temp_r5;
    u32 var_r4;

    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 0x50);
        func_0043dc24(temp_r5 + 0x20);
        func_0043dc24(temp_r5 + 0x1000 + 0xE20);
        func_0043dc24(temp_r5 + 0x2000 + 0x820);
        var_r4 += 1;
    } while (var_r4 < 0x20U);
}
