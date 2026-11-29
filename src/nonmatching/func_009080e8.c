/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_009080e8(s32 arg0, u8 *arg1) {
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = LD(u8, arg1, 0);
    switch (temp_r0) {
    case 11:
    case 13:
        /* fallthrough */
    case 12:
        var_r0 = LD(u8, arg1, 1) & 0x10;
        if (var_r0 != 0) {
            var_r0 = 1;
        }
        return var_r0;
    default:
        return 0;
    }
}
