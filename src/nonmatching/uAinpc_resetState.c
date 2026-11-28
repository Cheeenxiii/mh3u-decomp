/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uAinpc_resetState(void)
{
    u8 *base;
    u8 *p;
    f32 zero;

    base = (u8 *)0;
    p = *(u8 **)(base + 0xd5c);
    p[0x18c] = 0;
    p = *(u8 **)(base + 0xc00 + 0x15c);
    zero = 0.0f;
    *(f32 *)(p + 0x190) = zero;
    *(f32 *)(p + 0x194) = zero;
    p = *(u8 **)(base + 0xc00 + 0x15c);
    p[0x19c] = 0;
    p = *(u8 **)(base + 0xc00 + 0x15c);
    p[0x19d] = 0;
    p = *(u8 **)(base + 0xc00 + 0x15c);
    p[0x448] = 0;
}
