#include "types.h"
#include "ptr.h"

u8 func_00828590(s32 arg0) {
    u8 var_r0;

    var_r0 = LD(u8, LDP(void, arg0 + 0x1800, 0x248), 0x95A);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
