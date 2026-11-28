/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_006715d8(void)
{
    u8 *base;
    s32 *q;
    s32 v;
    s16 *p;

    base = (u8 *)0x0;
    q = (s32 *)(base + 0xd5c);
    v = *(s32 *)(base + 0xd5c);
    p = (s16 *)(v + 0x400 + 0x6a);
    if (*p < 0x96)
    {
        *p = (s16)(*p + 1);
        v = *q;
        v = v + 0x400;
        p = (s16 *)(v + 0x6a);
        if (*p >= 0x96)
        {
            *p = 0x96;
        }
    }
}
