/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_003e0350(void);

s32 func_003e1a40(void)
{
    s32 r0;

    r0 = func_003e0350();
    if (r0 >= 0)
    {
        r0 = *(s32 *)(r0 * 16 + 0x648);
    }
    else
    {
        r0 = 0;
    }
    return r0;
}
