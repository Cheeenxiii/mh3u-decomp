/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 getQualityLevel(void)
{
    f32 x = *(f32 *)0x0;

    if (x == 1.0f)
    {
        return 0;
    }
    if (x == 2.0f)
    {
        return 1;
    }
    if (x == 3.0f)
    {
        return 2;
    }
    return 0;
}
