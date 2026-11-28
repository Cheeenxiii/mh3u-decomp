/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 clamp(f32 x, f32 lo, f32 hi)
{
    x = x + lo;
    if (x < hi)
    {
        x = hi;
    }
    if (x > hi)
    {
        x = hi;
    }
    return x;
}
