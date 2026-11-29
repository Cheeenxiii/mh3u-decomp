#include "types.h"
#include "ptr.h"

void func_00940e50(s32 arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if (LD(u8, arg0 + var_r2, 0x914) != 0) {
        var_r2 += 1;
        if (var_r2 >= 0x10) {
            return;
        }
        goto loop_1;
    }
    LD(s32, arg0 + (var_r2 * 4), 0x8D4) = arg1;
    LD(s8, arg0 + var_r2, 0x914) = 1;
}
