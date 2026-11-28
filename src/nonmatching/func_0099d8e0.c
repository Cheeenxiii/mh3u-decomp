/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u16 func_0099d8e0_unk;

void func_0099d8e0(void)
{
    s32 i;
    u16 *p;
    u16 *q;
    u16 v;

    p = (u16 *)0;
    q = (u16 *)0;
    for (i = 0; i < 0x56; i++) {
        v = *p++;
        q = (u16 *)((u8 *)0 + 0x5800 + i * 2);
        v = v + q[0x18];
        q[0x18] = v;
        if (v > func_0099d8e0_unk) {
            q[0x18] = func_0099d8e0_unk;
        }
    }
}
