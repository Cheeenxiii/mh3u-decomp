/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003e52ec(f32 s0, u8 *r1)
{
    u8 *r0;
    u32 *p;
    u32 v;

    r0 = r1;
    p = *(u32 **)(r0 + 0xf8);
    if (p != 0) {
        if (*(f32 *)(r0 + 0xdc) == s0) {
            return;
        }
    }
    *(f32 *)(r0 + 0xdc) = s0;
    v = *(u32 *)(p + 0x68);
    v |= 0x20000;
    *(u32 *)(p + 0x68) = v;
}
