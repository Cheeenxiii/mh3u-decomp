#include "types.h"
#include "ptr.h"

u8 func_008d57fc(u8 *arg0) {
    u8 var_r0;

    var_r0 = LD(u8, LDP(void, arg0, 0xD5C), 0x568);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
