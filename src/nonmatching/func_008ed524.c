/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008ed524(void)
{
    u8 *p;
    f32 v;
    p = *(u8 **)0xd5c;
    p = p + 0x800;
    p = p + 0xd8;
    v = *(f32 *)p;
    if (v > 3.1415927f) {
        return 1;
    }
    return 0;
}
