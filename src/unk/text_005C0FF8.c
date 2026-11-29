#include "types.h"
#include "ptr.h"

u8 func_005c0ff8(u8 *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, arg0, 0x43B);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
