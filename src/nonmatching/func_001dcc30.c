/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initCamera */
#include "types.h"

extern void func_0006a5c0();

void func_001dcc30(void *self, void *a1, s32 a2, s32 a3)
{
    u8 *p;
    u8 *base;
    s32 *ip;
    f32 f;

    base = (u8 *)self;
    p = (u8 *)a1;

    ip = *(s32 **)(base + 0xd8);
    *ip = 1;

    ip = *(s32 **)(base + 0xa0);
    *(s32 *)((u8 *)ip + 8) = a2;

    ip = *(s32 **)(base + 0xa0);
    *(s32 *)((u8 *)ip + 0xc) = 0x2a;

    ip = *(s32 **)(base + 0xa0);
    *(s32 *)((u8 *)ip + 0x60) = p[0xe3b];

    ip = *(s32 **)(base + 0xa0);
    *(s32 *)((u8 *)ip + 4) = 1;

    ip = *(s32 **)(base + 0xa0);
    *(f32 *)((u8 *)ip + 0x28) = 0.0f;

    func_0006a5c0(0, 0);

    f = (f32)a3;
    ip = *(s32 **)(base + 0xa0);
    *(void **)((u8 *)ip + 0x5c) = a1;
    *(f32 *)((u8 *)ip + 0x24) = f;
}
