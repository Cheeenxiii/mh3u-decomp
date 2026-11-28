/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_001988c0(void);

void uPlayer_setShowJointNo(void *arg0, s32 arg1, f32 arg2)
{
    u8 *base;
    u8 *p;
    u8 *q;
    s32 r;

    base = (u8 *)arg0;
    p = *(u8 **)(base + 0xd5c);
    q = base + 0xc00 + 0x15c;
    p = p + 0xeb0;
    *(f32 *)(p + 4) = arg2;
    *(f32 *)p = arg2;
    p = *(u8 **)(base + 0xd5c);
    *(u8 *)(p + 0xe9f) = arg1;
    r = func_001988c0();
    p = *(u8 **)q;
    p = p + 0xe00;
    *(u16 *)(p + 0xbc) = r;
    p = *(u8 **)q;
    p = p + 0xe00;
    *(u16 *)(p + 0xbe) = 0xffff;
}
