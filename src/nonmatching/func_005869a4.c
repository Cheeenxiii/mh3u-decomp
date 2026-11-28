/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005869a4(void *a0, void *a1)
{
    u32 *src = (u32 *)a0;
    f32 *dst = (f32 *)a1;
    f32 scale = 1.0f / 65535.0f;
    f32 range = 1.0f;

    dst[0] = (f32)(src[0] & 0xFFFF) * scale * range;
    dst[1] = (f32)(src[1] & 0xFFFF) * scale * range;
    dst[2] = (f32)(src[2] & 0xFFFF) * scale * range;
}
