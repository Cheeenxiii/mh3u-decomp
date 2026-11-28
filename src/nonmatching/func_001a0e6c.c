/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initState */
#include "types.h"

extern u8 lbl_001a0e6c[];
extern void func_001a0e6c_helper(s32);

void func_001a0e6c(void *self, s32 arg)
{
    u8 *base = (u8 *)self;
    u32 *p;
    f32 f;

    p = *(u32 **)(base + 0xd8);
    *p = lbl_001a0e6c[2];

    p = *(u32 **)(base + 0xa0);
    p[2] = 2;

    p = *(u32 **)(base + 0xa0);
    p[0x14] = 0;

    p = *(u32 **)(base + 0xa0);
    p[0x15] = 0;

    p = *(u32 **)(base + 0xa0);
    p[0x16] = 0;

    f = 0.0f;
    p = *(u32 **)(base + 0xa0);
    *(f32 *)((u8 *)p + 0x28) = f;

    p = *(u32 **)(base + 0xa0);
    *(f32 *)((u8 *)p + 0x24) = f;

    func_001a0e6c_helper(1);

    p = *(u32 **)(base + 0xa0);
    p[3] = 0;

    p = *(u32 **)(base + 0xa0);
    p[0x17] = (u32)arg;
}
