/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000a46360(f32 x);

void func_009633b8(u32 *r0, s32 r1, f32 s0)
{
    if (r1 != 0) {
        if (!(s0 == -0.0f)) {
            f32 t = s0 * 0.5f;
            f32 r = func_000a46360(t);
            *(f32 *)(*r0 + 0x70) = r;
        }
    }
}
