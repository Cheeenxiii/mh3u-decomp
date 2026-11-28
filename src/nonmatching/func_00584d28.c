/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void fdiv();

u16 func_00584d28(void *arg0)
{
    f32 s0;
    f32 s1;
    f32 s3;
    f32 s2;

    s1 = *(f32 *)((u8 *)arg0 + 8);
    s0 = *(f32 *)arg0;
    fdiv();
    s3 = 0.0f;
    s2 = 0.0f;
    s1 = 0.0f;
    s0 = s0 * s3;
    s1 = s1 + s0 * s2;
    return (u16)(s32)s1;
}
