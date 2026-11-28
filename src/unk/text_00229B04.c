#include "types.h"

extern f32 calcCollision_001fe098(f32 *a, f32 *b, f32 *c, f32 *d);

s32 func_00229b04(f32 *a, f32 *b, f32 *c, f32 *d)
{
    f32 v;
    v = calcCollision_001fe098(a, b, c, d);
    return (*(s32 *)&v) < 0x34000000;
}
