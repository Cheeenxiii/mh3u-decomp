/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00c9f290;

u32 func_001f2890(u8 *arg0) {
    u32 var_r0;
    s32 *p;
    u32 t;

    if ((data_00c9f290 & 2) != 0) {
        p = (s32 *)(arg0 + 4);
        t = (u32)(*p << 6) >> 0x16;
        var_r0 = 0;
        if (t == 1) {
            var_r0 = 1;
        }
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
