/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008f34ec(void *arg0, s32 arg1, s32 arg2)
{
    u8 *p;
    f32 *f;
    f32 v;

    p = *(u8 **)((u8 *)arg0 + 0xd5c);
    p[0x909] = arg1;
    f = (f32 *)(*(u8 **)((u8 *)arg0 + 0xd5c + 0xc00) + 0x800 + 0x118);
    v = (f32)arg2;
    if (f[0] < v)
    {
        f[1] = (f32)arg2;
        f[0] = (f32)arg2;
    }
}
