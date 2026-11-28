/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void calcSqDistPointSegment(s32 *out, s32 x, s32 *y);

void func_001fcb48(s32 *r0, s32 r1, s32 *r2)
{
    s32 sp;

    sp = 0;
    calcSqDistPointSegment(&sp, r1, r2);
    if (r2 != 0)
    {
        *r2 = sp;
    }
}
