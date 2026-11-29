#include "types.h"
#include "ptr.h"

s32 func_002a1390(u8 *, s32);

s32 func_002a1744(u8 *arg0, s8 arg1) {
    s32 var_r0;

    LD(s8, arg0, 0x265) = arg1;
    var_r0 = func_002a1390(arg0, arg1 + 8);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
