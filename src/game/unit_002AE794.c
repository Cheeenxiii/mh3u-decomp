#include "types.h"

s32 func_00535ba4(s32, s32, s32);
s32 func_00536d7c(s32);

void func_002ae794(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        func_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x22C)), 0);
        var_r4 += 1;
    } while (var_r4 < 0xCU);
    func_00536d7c(arg0);
}
