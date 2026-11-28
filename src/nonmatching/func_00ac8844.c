/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_00a45ab4(void);

void func_00ac8844(void *arg0)
{
    f32 s16;
    f32 s17;
    f32 s18;
    f32 s19;
    u8 *r0;

    s16 = *(f32 *)0x0;
    r0 = *(u8 **)((u8 *)arg0 + 0x30);
    r0 += 0x140;
    s16 = s16 * *(f32 *)0x0;
    s17 = *(f32 *)r0;
    r0 += 8;
    s18 = *(f32 *)r0;
    s19 = *(f32 *)(r0 + 4);
    func_00a45ab4();
    s16 = s16 - s16 * *(f32 *)0x0;
    r0 = *(u8 **)((u8 *)arg0 + 0x30);
    r0 += 0x140;
    *(f32 *)r0 = s17;
    *(f32 *)(r0 + 4) = s16 * *(f32 *)0x0 * *(f32 *)0x0;
    r0 += 8;
    *(f32 *)r0 = s18;
    *(f32 *)(r0 + 4) = s19;
}
