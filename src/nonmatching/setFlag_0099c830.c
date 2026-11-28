/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *func_0099c830_helper;
extern s32 func_0099c830_29858c(void);

void setFlag_0099c830(void)
{
    u32 *p;
    s32 r;
    s32 q;
    u32 bit;
    s32 word;

    p = func_0099c830_helper;
    r = (s32)p;
    q = *(u32 *)r;
    p = (u32 *)(q + 0x138);
    r = func_0099c830_29858c();
    if (r < 0)
    {
        return;
    }
    q = r >> 0x1f;
    word = r + ((u32)q >> 27);
    q = word >> 5;
    bit = word & ~0x1f;
    r = r - bit;
    word = 1;
    p = (u32 *)((s32)p + (q << 2));
    r = word << r;
    p[0x24] |= r;
}
