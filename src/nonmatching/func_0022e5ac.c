/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c3b978;

s32 func_0022e5ac(u32 arg0) {
    s32 var_r0;
    s32 *ptr;

    ptr = (s32 *)((u8 *)data_00c3b978 + 0x14);
    ptr = (s32 *)((u8 *)ptr + ((arg0 >> 5) * 4));
    var_r0 = ptr[0x44] & (1 << (arg0 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
