/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c3b978;

u8 func_0062fc2c(s32 arg0) {
    u8 *var_r0;

    if ((data_00c3b978 + 0x138) == 0) {
        return 0U;
    }
    var_r0 = LDP(void, arg0 + 0xAC00, 0x398);
    if (var_r0 != NULL) {
        var_r0 = (u8 *) (LD(u8, var_r0, 0x867E));
        if (var_r0 != NULL) {
            var_r0 = (u8 *)1;
        }
    }
    return (u8) var_r0;
}
