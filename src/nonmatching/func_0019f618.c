/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 D_001A0F00;
extern f32 D_001A0F04;
extern void func_002647ec();

void func_0019f618(void *arg0, s32 arg1)
{
    u32 *p;
    u8 *q;
    f32 f;

    q = (u8 *)arg0;
    p = *(u32 **)(q + 0xd8);
    f = D_001A0F04;
    *p = D_001A0F00;
    p = *(u32 **)(q + 0xa0);
    p[2] = 0;
    p = *(u32 **)(q + 0xa0);
    p[0x14] = 0;
    p = *(u32 **)(q + 0xa0);
    p[0x15] = 0;
    p = *(u32 **)(q + 0xa0);
    p[0x16] = 0;
    p = *(u32 **)(q + 0xa0);
    *(f32 *)((u8 *)p + 0x28) = f;
    p = *(u32 **)(q + 0xa0);
    *(f32 *)((u8 *)p + 0x24) = f;
    func_002647ec(arg0, 1);
    p = *(u32 **)(q + 0xa0);
    p[3] = 0;
    p = *(u32 **)(q + 0xa0);
    p[0x17] = arg1;
}
