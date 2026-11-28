/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initState */
#include "types.h"

void func_001ce504(void *a, void *b)
{
    u8 *self = (u8 *)a;
    u8 *arg = (u8 *)b;
    u32 *p;
    u32 *q;

    p = *(u32 **)(self + 0x138);
    *p = 1;
    q = *(u32 **)(self + 0xa0);
    *(u32 *)((u8 *)q + 0xc) = 0x20;
    p = *(u32 **)(self + 0x138);
    *(f32 *)((u8 *)p + 0x54) = 0.0f;
    p = *(u32 **)(self + 0x138);
    *(f32 *)((u8 *)p + 0x58) = 0.0f;
    q = *(u32 **)(self + 0xa0);
    *(u32 *)((u8 *)q + 0x5c) = (u32)b;
    p = *(u32 **)(self + 0x138);
    *(u8 *)((u8 *)p + 0x7c) = 0;
    arg = *(u8 **)(arg + 0xd5c);
    p = *(u32 **)(self + 0x138);
    *(u8 *)((u8 *)p + 0x7e) = *(u8 *)(arg + 0x530);
    p = *(u32 **)(self + 0x138);
    *(f32 *)((u8 *)p + 0x68) = 1.0f;
    *(f32 *)((u8 *)p + 0x6c) = 0.0f;
    *(f32 *)((u8 *)p + 0x70) = 0.0f;
    *(f32 *)((u8 *)p + 0x74) = 0.0f;
}
