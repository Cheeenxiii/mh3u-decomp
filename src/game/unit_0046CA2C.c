#include "types.h"

s32 func_0022d080();
s32 func_0022d104(s32);

s32 func_0046ca2c(s32 arg0) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 0;
    func_0022d080();
    var_r0 = 0;
loop_1:
    if ((*(s32 *)((u8 *)((arg0 + (var_r0 * 4))) + 0x28)) != 0) {
        var_r5 = 1;
    } else {
        var_r0 += 1;
        if (var_r0 < 8) {
            goto loop_1;
        }
    }
    func_0022d104(arg0);
    return var_r5;
}
