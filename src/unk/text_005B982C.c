#include "types.h"

s32 func_0066c298(u8 *arg0, u8 *arg1, u8 *arg2);
u8 * sAinpc_getActiveNpc(u8 *self, s32 arg1);
u16 func_005b982c(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    u16 var_r4;
    u8 *temp_r0;

    var_r4 = 0;
    temp_r0 = sAinpc_getActiveNpc(arg0, arg3);
    if (temp_r0 != NULL) {
        var_r4 = (u16) (u16) func_0066c298(temp_r0, arg1, arg2);
    }
    return var_r4;
}
