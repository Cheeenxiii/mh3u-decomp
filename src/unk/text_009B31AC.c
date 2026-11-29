#include "types.h"
#include "ptr.h"

s32 func_009b31ac(u8 *arg0) {
    s32 var_r0;
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, arg0, 0xD5C), 2);
    var_r0 = 0;
    if (temp_r1 == 20) {
        return var_r0;
    }
    if (temp_r1 == 21) {
        return 1;
    }
    if (temp_r1 == 22) {
        var_r0 = 2;
    }
    return var_r0;
}
