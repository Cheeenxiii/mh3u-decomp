/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005c5dbc(void)
{
    u8 *p;
    u8 a;
    u8 b;
    f32 v;

    p = (u8 *)0x0;
    a = p[0x13];
    b = p[0x14];
    v = 0.0f;
    p[0x13] = a;
    p[0x14] = b;
    *(f32 *)(p + 0x20) = v;
    p[0x15] = a;
    p[0x16] = b;
}
