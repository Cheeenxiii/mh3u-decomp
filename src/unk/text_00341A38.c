#include "types.h"
#include "ptr.h"

u8 func_00341a38(u8 *arg0) {
    u8 var_r0;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x320);
    if ((temp_r0 == NULL) || (var_r0 = LD(u8, temp_r0, 0x50), (var_r0 != 1))) {
        var_r0 = 0;
    }
    return var_r0;
}
