/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 func_0058e258(u8 *);
u8 func_0058fe00(u8 *);
extern u8 *data_00c3b978;

u8 func_005c878c(u8 *arg0) {
    u8 var_r0;
    s32 temp_r1;

    var_r0 = *(u8 *)(arg0 + 0x13D0);
    if (var_r0 != 0) {
        if (*(u8 *)(data_00c3b978 + 0x18E) == 0) {
            temp_r1 = *(s32 *)(data_00c3b978 + 0x384);
            if ((temp_r1 == 2) || (temp_r1 == 4)) {
                if ((func_0058e258(data_00c3b978) == 0) && (func_0058fe00(data_00c3b978) == 0)) {
                    return 1;
                }
            }
        }
        return 0;
    }
    return var_r0;
}
