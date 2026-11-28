/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *func_0010c300(void);

void getButtonState(u16 *arg0, s32 arg1, s32 arg2)
{
    u8 *r3;
    u8 *r0;
    u32 off;

    r3 = func_0010c300();
    r0 = *(u8 **)r3;
    if (r0[0x101] == 1)
    {
        off = *(u32 *)(r3 + 0x103);
        ((void (*)(u16 *, s32, s32))(r3 + off + 0x103))(arg0, arg1, arg2);
        return;
    }
    if (r3[arg1] != 0)
    {
        *arg0 = arg1;
    }
}
