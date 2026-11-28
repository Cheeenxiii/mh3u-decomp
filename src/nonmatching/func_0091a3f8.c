/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_0008f2ea0(void);
extern u8 *func_00000000(void);

void func_0091a3f8(void)
{
    u32 *r3;
    u8 *ip;
    f32 s0;
    f32 s1;

    ip = *(u8 **)0x0;
    r3 = (u32 *)((u8 *)ip + 0xd5c);
    s0 = *(f32 *)0x0;
    s1 = *(f32 *)((u8 *)ip + 0x5e0);
    if (s1 > s0)
    {
        r3 = *(u32 **)0x0;
        if (*(u8 *)((u8 *)r3 + 0x2e) == 0)
        {
            if (*(u8 *)(ip + 0x9a3) == 0)
            {
                func_0008f2ea0();
                return;
            }
        }
    }
    return;
}
