#include "types.h"
#include "ptr.h"

u8 func_00655960(u8 *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x2C1);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
