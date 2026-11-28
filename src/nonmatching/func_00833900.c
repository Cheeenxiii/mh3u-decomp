/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_0202A9D0(void);
extern s32 func_0205BD8CC(u8);
extern s32 func_020858714(void *);

void func_00833900(void *arg0)
{
    u8 *r4;
    u8 *r0;

    r4 = (u8 *)arg0 + 0x1A48;
    r0 = *(u8 **)r4;
    if (func_0205BD8CC(r0[3]) == 0x25)
        return;
    if (func_020858714(arg0) != 0)
        return;
    r0 = *(u8 **)r4;
    *(f32 *)(r0 + 0xA30) = 0.0f;
    r0 = *(u8 **)r4;
    r0[0xC26] |= 2;
}
