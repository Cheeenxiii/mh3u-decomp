#include "types.h"

extern f32 func_001fc924(f32 *a, f32 *b, f32 *c, f32 *d);

s32 func_0022697c(f32 *a, f32 *b, f32 *c, f32 *d)
{
    f32 v;
    v = func_001fc924(a, b, c, d);
    return (*(s32 *)&v) < 0x34000000;
}
