/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xC];
    f32 f0C;
    u8 pad10[0x10];
    f32 f1C;
    u8 pad20[0x10];
    f32 f2C;
    u8 pad30[0xC];
    f32 f3C;
} Unk;

void initParams_00587ddc(Unk *dst, Unk *src)
{
    f32 z;
    f32 *p;
    z = 0.0f;
    p = (f32 *)((u8 *)dst + 0x30);
    dst->f0C = z;
    dst->f1C = z;
    dst->f2C = z;
    dst->f3C = z;
    *(u32 *)((u8 *)dst + 0x0) = *(u32 *)((u8 *)src + 0x0);
    *(u32 *)((u8 *)dst + 0x4) = *(u32 *)((u8 *)src + 0x4);
    *(u32 *)((u8 *)dst + 0x8) = *(u32 *)((u8 *)src + 0x8);
    *(u32 *)((u8 *)dst + 0x10) = *(u32 *)((u8 *)src + 0x10);
    *(u32 *)((u8 *)dst + 0x14) = *(u32 *)((u8 *)src + 0x14);
    *(u32 *)((u8 *)dst + 0x18) = *(u32 *)((u8 *)src + 0x18);
    *(u32 *)((u8 *)dst + 0x20) = *(u32 *)((u8 *)src + 0x20);
    *(u32 *)((u8 *)dst + 0x24) = *(u32 *)((u8 *)src + 0x24);
    *(u32 *)((u8 *)dst + 0x28) = *(u32 *)((u8 *)src + 0x28);
    p[0] = z;
    p[1] = z;
    p[2] = z;
}
