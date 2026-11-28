/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00199d00(void *a, s32 b);
extern f32 func_0082d684(void);

void func_007f5538(void *arg0)
{
    u8 *r4;
    f32 *r5;
    f32 s0;
    f32 s16;
    f32 s17;

    r4 = (u8 *)arg0 + 0x1e70;
    func_00199d00((u8 *)arg0 + 0x1eb8, 0x8f);
    s0 = func_0082d684();
    s16 = 0.0f;
    s17 = 0.0f;
    r5 = (f32 *)((u8 *)arg0 + 0x1eb8);
    r5[0] = r5[0] + s16 * s0;
    r5[1] = r5[1] + s16 * s0;
    r5[2] = r5[2] + s17 * s0;
    *(u16 *)(r4 + 0x58) = 0xffff;
}
