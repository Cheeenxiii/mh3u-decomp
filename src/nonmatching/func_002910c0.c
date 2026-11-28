/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initCamera */
#include "types.h"

void func_002910c0(u32 *a, u32 *b, s32 c, s32 d)
{
    u32 *p;
    u32 ip;
    u32 v;

    *(u32 **)((char *)a + 0x100) = b;
    p = *(u32 **)((char *)b + 0xf4) + 0x19;
    ip = p[0];
    v = p[4];
    v = (v >> 16) + ((u32)c << 2);
    v = v + ip;
    ip = ip + *(u32 *)v;
    *(u32 *)((char *)a + 0x104) = ip;
    *(u16 *)((char *)a + 0x108) = (u16)c;
    *(u16 *)((char *)a + 0x10a) = (u16)d;
    *(u32 *)((char *)a + 0x120) = 0;
    *(u32 *)((char *)a + 0x124) = 0;
    *(u32 *)((char *)a + 0x128) = 0;
    *(u32 *)((char *)a + 0x12c) = 0;
    *(u8 *)((char *)a + 0x10c) = 1;
    if ((*(u32 *)(ip + 4) & 4) != 0) {
        *(u8 *)((char *)a + 0x10c) = (u8)(*(u32 *)((char *)a + 0x10c) | 2);
        *(u32 *)((char *)a + 0x110) &= ~0xfU;
    }
}
