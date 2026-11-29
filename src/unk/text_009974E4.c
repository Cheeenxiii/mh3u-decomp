#include "types.h"
#include "ptr.h"

u8 func_009974e4(u8 *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, arg0, 0x18);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
