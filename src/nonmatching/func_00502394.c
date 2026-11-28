/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_00502394_helper(void *);

void func_00502394(s32 *arg0, s32 arg1, s32 arg2)
{
    s32 sp;
    s32 r0;

    sp = 0;
    if (*(s32 *)0x0 <= 0)
    {
        r0 = 0;
    }
    else if (arg2 > 8)
    {
        r0 = 0;
    }
    else
    {
        r0 = func_00502394_helper(&sp);
        if ((r0 >> 31) + 1 != 0)
        {
            *arg0 = sp;
        }
    }
}
