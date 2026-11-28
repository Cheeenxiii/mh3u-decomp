/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setSpeed_0097d38c(void *arg0)
{
    f32 s0;
    f32 s1;
    f32 s2;
    u32 r1;

    s1 = *(f32 *)0x0;
    s2 = *(f32 *)((u8 *)arg0 + 0xb0);
    s0 = s0 * s1;
    if (s2 != s0)
    {
        *(f32 *)((u8 *)arg0 + 0xb0) = s0;
        r1 = *(u32 *)((u8 *)arg0 + 0x68);
        r1 = r1 | 0x20000;
        *(u32 *)((u8 *)arg0 + 0x68) = r1;
    }
}
