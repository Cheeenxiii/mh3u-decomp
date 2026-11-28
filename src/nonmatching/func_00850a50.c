/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void addVelocityToPosition_0082cee4(void *, void *);

void func_00850a50(void *arg0)
{
    u8 *r4;
    u32 r1;
    f32 s0;
    f32 s1;

    r4 = (u8 *)arg0 + 0x1A48;
    addVelocityToPosition_0082cee4(arg0, (u8 *)*(u32 *)r4 + 0x80);
    s0 = *(f32 *)(*(u32 *)r4 + 0x264);
    r1 = 0xC1200000;
    if (*(u32 *)&s0 > r1) {
        s1 = *(f32 *)((u8 *)arg0 + 0x14);
        s0 = s1 * 10.0f + s0;
        *(f32 *)(*(u32 *)r4 + 0x264) = s0;
        if (*(u32 *)&s0 <= r1) {
            return;
        }
        s0 = -10.0f;
        *(f32 *)(*(u32 *)r4 + 0x264) = s0;
    }
}
