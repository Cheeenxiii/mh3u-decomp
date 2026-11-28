/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00beae98;

s32 func_006282ac(u32 arg1) {
    u16 lo;
    u16 hi;
    s32 result;

    result = 0;
    lo = *(u16 *)((u8 *)(&data_00beae98) + 6);
    if (lo < arg1) {
        hi = *(u16 *)((u8 *)(&data_00beae98) + 0xE);
        if (arg1 < hi) {
            result = 1;
        }
    }
    return result;
}
