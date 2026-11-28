/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00535f7c(s32 r2, u32 *p)
{
    if (p == 0) {
        return;
    }
    if (r2 != 0) {
        p[0x1C] |= 1;
    } else {
        p[0x1C] &= ~1;
    }
}
