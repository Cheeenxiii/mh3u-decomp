/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0019b524(void);
extern void func_0010560c(void *p, s32 n);

void func_009bdb94(void)
{
    u8 *r4;
    u8 *r0;
    u8 *r2;
    f32 s0;

    r4 = func_0019b524();
    s0 = 0.0f;
    *(u32 *)r4 = *(u32 *)0;
    r0 = r4 + 0xd60;
    r2 = r4 + 0xd60;
    *(f32 *)(r0 + 0x1c) = s0;
    *(f32 *)(r0 + 0x2c) = s0;
    *(u8 **)(r4 + 0xd5c) = r2;
    func_0010560c(r2, 0xa0);
    *(s32 *)(r4 + 0xe00) = 0;
}
