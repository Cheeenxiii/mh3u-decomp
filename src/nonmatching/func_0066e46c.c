/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00c42554;

s32 func_0066e46c(u8 *arg0) {
    s32 var_r0;
    u8 temp_r2;

    var_r0 = 0;
    temp_r2 = (*(u8 *)((u8 *)(data_00c42554) + 0xED));
    if ((temp_r2 != 6) && (temp_r2 != 0x14)) {
        return 0;
    }
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x54)) == 1) {
        var_r0 = 1;
    }
    return var_r0;
}
