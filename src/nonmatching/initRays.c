/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void initRays(void)
{
    u8 *p;
    s32 i;
    s32 *q;

    p = (u8 *)0;
    for (i = 0; i < 8; i++) {
        s32 *r0 = *(s32 **)(p + 4);
        if (r0 == 0)
            continue;
        if (*(s32 *)(p + (i * 0x20) + 0x20) < 0)
            continue;
        {
            s32 (*fn)(s32 *) = *(s32 (**)(s32 *))r0;
            fn = *(s32 (**)(s32 *))((u8 *)fn + 0x38);
            fn(r0);
        }
        q = (s32 *)(p + (i * 0x20) + 0x18);
        *q = 0;
        *(s32 *)((u8 *)q + 4) = 0;
        *(s32 *)((u8 *)q + 8) = -1;
        func_0094afac((u8 *)q + 0xc);
    }
}
