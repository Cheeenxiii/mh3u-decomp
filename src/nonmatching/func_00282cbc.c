/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_00282cfc(void *);

u32 func_00282cbc(void *arg0)
{
    u32 a;
    u32 b;
    u8 c;

    a = *(u32 *)((u8 *)arg0 + 0xc);
    b = *(u32 *)((u8 *)arg0 + 0x10);
    if (b > a)
    {
        if (func_00282cfc(arg0) == 0)
        {
            return 0;
        }
    }
    a = *(u32 *)((u8 *)arg0 + 0xc);
    b = *(u32 *)((u8 *)arg0 + 8);
    c = *(u8 *)(b + a);
    *(u32 *)((u8 *)arg0 + 0xc) = a + 1;
    return c;
}
