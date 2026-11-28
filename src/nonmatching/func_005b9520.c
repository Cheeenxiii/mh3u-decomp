/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_005b99f4(s32, s32, s32);
extern s32 func_006682e4(s32, s32);

s32 func_005b9520(s32 a0, s32 a1, s32 a2)
{
    s32 r4;
    s32 r0;

    r4 = a1;
    r0 = func_005b99f4(a0, a2, 0);
    if (r0 != 0)
    {
        r0 = func_006682e4(r0, r4);
    }
    return r0;
}
