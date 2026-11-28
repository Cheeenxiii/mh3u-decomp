/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00947da0(void)
{
    u8 *p;
    s32 m1;
    s32 z;

    p = (u8 *)0;
    *(u32 *)p = 0;
    p += 0x10;
    initBuffer_002ca600();
    p -= 0x10;
    clear_002860a0(p - 4);
    m1 = -1;
    z = 0;
    *(s32 *)(p + 0xa4) = m1;
    *(s32 *)(p + 0xa8) = z;
    *(f32 *)(p + 0xac) = 0.0f;
    *(s32 *)(p + 0xb0) = z;
    *(s32 *)(p + 4) = m1;
    *(s32 *)(p + 8) = (s32)(p + 0x80);
}
