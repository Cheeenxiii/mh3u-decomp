#include "types.h"

extern f32 func_001fdad8(f32 *a, f32 *b, f32 *c, f32 *d);

s32 func_00229958(f32 *a, f32 *b, f32 *c, f32 *d)
{
    f32 v;
    v = func_001fdad8(a, b, c, d);
    return (*(s32 *)&v) < 0x34000000;
}
