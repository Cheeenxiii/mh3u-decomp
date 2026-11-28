/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateMotionTransform */
#include "types.h"

typedef struct {
    u8 pad0[0x40];
    f32 x40;
    f32 x44;
    f32 x48;
    f32 x4c;
    u8 pad1[0xc90 - 0x50];
    f32 xc90;
    u8 pad2[0xd5c - 0xc94];
    void *mpMotion;
} uPlayer;

typedef struct {
    u8 pad0[0x2ec];
    u32 *x2ec;
} Motion;

void func_008a65d0(uPlayer *self)
{
    Motion *m;
    u8 *sub;
    u32 *p;
    u32 a, b;
    f32 zero;
    u8 *q;

    m = (Motion *)self->mpMotion;
    sub = (u8 *)m->x2ec;
    p = (u32 *)(sub + 0x8);
    a = *(u32 *)((u8 *)m + 0x114);
    b = *(u32 *)((u8 *)m + 0x118);
    self->xc90 = (f32)*(u32 *)((u8 *)m + 0x11c);
    *(u32 *)((u8 *)p + 0xc88) = a;
    *(u32 *)((u8 *)p + 0xc8c) = b;

    zero = 0.0f;

    q = *(u8 **)((u8 *)self + 0xc00 + 0x15c);
    self->x40 = *(f32 *)(q + 0xd8);
    self->x44 = *(f32 *)(q + 0xdc);
    self->x48 = *(f32 *)(q + 0xe0);
    self->x4c = zero;

    q = *(u8 **)((u8 *)self + 0xc00 + 0x15c);
    *(u32 *)((u8 *)self + 0xc00 + 0x78) = *(u32 *)(q + 0x128);
    *(u32 *)((u8 *)self + 0xc00 + 0x7c) = *(u32 *)(q + 0x12c);
    *(u32 *)((u8 *)self + 0xc00 + 0x80) = *(u32 *)(q + 0x130);
    *(f32 *)((u8 *)self + 0xc00 + 0x84) = zero;
}
