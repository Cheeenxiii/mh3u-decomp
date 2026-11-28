/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_001fcb48(f32 x, s32 y);

s32 isInRange_0022aa04(void *p, s32 a)
{
    f32 v;
    f32 sq;

    v = *(f32 *)((u8 *)p + 0xc);
    sq = v * v;
    if (func_001fcb48(v, 0) <= sq)
        return 1;
    return 0;
}
