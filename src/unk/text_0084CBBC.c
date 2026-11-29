#include "types.h"
#include "ptr.h"

u8 func_0084cbbc(s32 arg0) {
    u8 var_r0;

    var_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0x383);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
