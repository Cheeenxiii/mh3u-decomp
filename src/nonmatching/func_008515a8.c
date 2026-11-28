/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateValue */
#include "types.h"

void func_008515a8(u8 *self, s32 a, s32 b)
{
    s32 *p;
    s32 *q;
    s32 v;
    s32 t;

    p = (s32 *)(self + 0x1800 + 0x248);
    v = *p;
    q = p + 2;
    t = a + v;
    *q = t;
    if (v > b)
        b = v;
    if (t < 0)
    {
        *q = 0;
    }
    else
    {
        if (b >= t)
            b = t;
        *q = b;
    }
    p = (s32 *)*p;
    v = (s32)((f32)*(s32 *)((u8 *)p + 4) * *(f32 *)((u8 *)p + 8));
    if (*(s32 *)p > v)
        v = *(s32 *)p;
    *p = v;
}
