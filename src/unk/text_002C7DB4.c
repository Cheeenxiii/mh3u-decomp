#include "types.h"
#include "ptr.h"

u16 func_002c7db4(u8 *arg0) {
    return (LD(u16, arg0, 0x210));
}

s8 func_002c7dc0(u8 *arg0) {
    return (LD(s8, arg0, 0x85F0));
}

s32 func_002c7dcc(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x518);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
