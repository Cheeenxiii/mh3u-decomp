/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_003a294c();

void func_003b5d38(void *a0, s32 a1, s32 a2)
{
    u32 *p;
    u32 v;

    p = func_003a294c();
    p[0x3e] = 0;
    p[0] = 0x003b5d38;
    *(s32 *)((u8 *)p + 0xf0) = a2;
    *(s32 *)((u8 *)p + 0xf4) = a1;
    v = p[1];
    v &= ~0x3000000;
    v &= ~0xff0000;
    v |= 0x10000;
    p[1] = v;
    p[0xd] = 0;
    p[2] = 1;
}
