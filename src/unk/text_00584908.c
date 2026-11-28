#include "types.h"

s32 isInRange_00584908(s32 a, f32 s0, f32 s1)
{
    if (s1 < (f32)a)
    {
        if (s0 >= (f32)a)
            return 1;
    }
    return 0;
}
