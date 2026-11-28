/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_000a39894(void);
extern void func_00089146c(s32, s32);

void uPlayer_setShowJointNo_0091d110(void *r0, s32 r1)
{
    u8 *p;
    f32 f;

    if (func_000a39894() == 0)
        return;

    p = *(u8 **)((u8 *)r0 + 0xd5c);
    f = 0.0f;
    p[0x77] = r1;

    *(f32 *)(*(u8 **)((u8 *)r0 + 0xd5c) + 0x67c) = f;
    *(f32 *)(*(u8 **)((u8 *)r0 + 0xd5c) + 0x678) = f;

    if (r1 == 0)
        return;

    func_00089146c(*(s32 *)0, 0x12c);
}
