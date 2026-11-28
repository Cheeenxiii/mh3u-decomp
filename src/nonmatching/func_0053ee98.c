/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *addEntry_0053f7d8(s32, s32, s32, s32, s32, s32, s32, s32);

void func_0053ee98(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11)
{
    s32 sp[3];
    s32 sp2[2];
    void *r;

    sp[0] = a8;
    sp[1] = a9;
    sp[2] = a10;
    sp2[0] = a4;
    sp2[1] = a5;

    r = addEntry_0053f7d8(1, a1, a2, a3, a4, a5, a6, a7);
    if (r != 0)
    {
        *(s32 *)((u8 *)r + 0x58) = a11;
        *(s32 *)((u8 *)r + 0x40) = sp2[0];
        *(s32 *)((u8 *)r + 0x44) = sp2[1];
    }
}
