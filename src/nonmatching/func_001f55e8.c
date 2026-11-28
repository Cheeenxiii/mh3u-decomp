/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001f55e8(void *arg0, s32 arg1)
{
    s8 *p = (s8 *)arg0;
    if (p[0x40] != arg1)
    {
        f32 a = *(f32 *)((u8 *)arg0 + 0x34);
        f32 b = *(f32 *)((u8 *)arg0 + 0x38);
        p[0x40] = arg1;
        *(f32 *)((u8 *)arg0 + 0x38) = a - b;
    }
}
