/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_001fcca8(s32 *out, s32 x, s32 *y);

void func_001fcb48(s32 *r0, s32 r1, s32 *r2)
{
    s32 sp;

    sp = 0;
    func_001fcca8(&sp, r1, r2);
    if (r2 != 0)
    {
        *r2 = sp;
    }
}
