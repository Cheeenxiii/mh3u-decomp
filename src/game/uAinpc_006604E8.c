#include "types.h"
#include "ptr.h"

s32 func_00659070(u8 *);

s32 func_006604e8(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 var_r4;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r0_2 = LD(s32, temp_r0, 0xD4);
    var_r4 = LD(s32, temp_r0, 0xD0) + arg1;
    if (var_r4 < 0) {
        var_r4 = 0;
    }
    if (temp_r0_2 < var_r4) {
        var_r4 = temp_r0_2;
    }
    if (func_00659070(arg0) != 0) {
        LD(s32, LDP(void, arg0, 0xD5C), 0xD0) = var_r4;
    }
    return var_r4;
}
