/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

f32 func_00611250(void *r1)
{
    u16 v;

    if (r1 == 0) return 0.75f;
    v = *(u16 *)((u8 *)r1 + 0x3c);
    if (v == 2) return 0.75f;
    if (v > 5) {
        return 0.25f;
    }
    return 0.125f;
}
