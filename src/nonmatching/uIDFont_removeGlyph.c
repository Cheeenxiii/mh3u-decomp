/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uIDFont_setupText(s32, s32, s32, s32);

s32 uIDFont_removeGlyph(u8 *r0, s32 r1, s32 r2)
{
    s16 *p;
    s32 v;

    p = (s16 *)(r0 + 0x200 + 0x2a);
    if (*p > 0 && r1 != 0)
    {
        *p = *p - 1;
        v = *(s32 *)(r0 + (*p << 2) + 0x230);
        if (v != 0)
        {
            uIDFont_setupText(v, *(s32 *)v, r1, r2);
            return v;
        }
    }
    return 0;
}
