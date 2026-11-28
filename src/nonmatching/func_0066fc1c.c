/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xd5c];
    u32 unkD5C;
} UnkStruct;

void func_0066fc1c(void)
{
    UnkStruct *p;
    u32 *q;
    u16 val;
    u32 base;
    u32 *r;
    s16 s;

    p = (UnkStruct *)0xc00;
    base = *(u32 *)((u8 *)p + 0x15c);
    q = (u32 *)(base + 0x400);
    val = *(u16 *)((u8 *)q + 0x6c);
    *(u16 *)((u8 *)q + 0x6a) = val;
    r = (u32 *)(*(u32 *)((u8 *)p + 0x15c) + 0x400);
    *(u16 *)((u8 *)r + 0x68) = val;
    base = *(u32 *)((u8 *)p + 0x15c);
    s = *(s16 *)((u8 *)base + 0x46e);
    *(f32 *)((u8 *)base + 0x474) = (f32)s;
    *(f32 *)((u8 *)base + 0x470) = (f32)s;
}
