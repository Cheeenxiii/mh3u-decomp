/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_005282dc(u8 *arg0, s32 arg1) {
    u32 count;
    u32 i;
    u8 *p;
    s32 *base;

    count = *(u32 *)(arg0 + 0x3D8);
    if (count == 0) {
        return 0;
    }
    base = *(s32 **)(arg0 + 0x3E4);
    for (i = 0; i < count; i++) {
        p = (u8 *)base[i];
        if (p != NULL && p != (u8 *)arg1) {
            if ((*(u32 *)(p + 0x13C) & 0x2000) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
