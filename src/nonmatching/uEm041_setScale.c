/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_000A46AD4(f32);

void uEm041_setScale(void *r0)
{
    f32 s0;
    f32 s1;

    s1 = 1.0f;
    s0 = s1;
    *(f32 *)((u8 *)r0 + 0x28) = s0;
    s0 = s0 * s1;
    *(f32 *)((u8 *)r0 + 0x34) = func_000A46AD4(s0);
}
