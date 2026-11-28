#include "types.h"

f32 lerp(f32 a, f32 b, f32 c)
{
    f32 d = 1.0f;
    f32 e = d - c;
    return a * c + b * e;
}
