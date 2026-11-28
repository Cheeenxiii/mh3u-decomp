/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void multiply64(u8 *arg0, s32 arg2, s32 arg3) {
    u32 lo;
    u32 hi;
    u32 tmp;

    lo = (u32)arg2 * 0xF4240u;
    hi = MULTU_HI(arg2, 0xF4240);
    tmp = (u32)arg3 * 0xF4240u + hi;
    *(s32 *)(arg0 + 0) = lo;
    *(s32 *)(arg0 + 4) = tmp;
}
