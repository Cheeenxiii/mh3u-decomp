#include "types.h"

typedef struct { f32 y, z; } V2;
typedef struct { s32 f0, f4; f32 f8; u16 hc, he; u8 b10, b11; u16 h12, h14, h16; s32 f18; V2 v; s32 f24; } E;
typedef struct { s32 f0, f4, f8, fc, f10, f14, f18, f1c, f20, f24; } Z;

void func_005d8068(u8 *arg1, u8 *arg2, s32 arg3, s32 arg4, s32 arg5) {
    (*(s32 *)((u8 *)arg2 + 0x0)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x4)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x8)) = 0;
    (*(s32 *)((u8 *)arg2 + 0xC)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x10)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x14)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x18)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x1C)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x20)) = 0;
    (*(s32 *)((u8 *)arg2 + 0x24)) = 0;
    (*(u16 *)((u8 *)arg2 + 0xE)) = (u16)(*(u16 *)((u8 *)arg3 + 0));
    (*(u8 *)((u8 *)arg2 + 0x10)) = (u8)(*(u8 *)((u8 *)arg3 + 2));
    (*(u16 *)((u8 *)arg2 + 0x12)) = (u16)(*(u16 *)((u8 *)arg3 + 4));
    (*(u16 *)((u8 *)arg2 + 0x14)) = (u16)(*(u16 *)((u8 *)arg3 + 6));
    (*(s32 *)((u8 *)arg2 + 0x18)) = (s32)(*(s32 *)((u8 *)arg3 + 8));
    (*(s32 *)((u8 *)arg2 + 0x8)) = arg4;
    (*(u16 *)((u8 *)arg2 + 0xC)) = (u16)arg5;
    (*(s32 *)((u8 *)arg2 + 0x1C)) = (s32)(*(s32 *)((u8 *)arg3 + 0xC));
    (*(s32 *)((u8 *)arg2 + 0x20)) = (s32)(*(s32 *)((u8 *)arg3 + 0x10));
}

__softfp void func_005d80dc(void *self, E *e, u16 a, u8 b, u16 c, u16 d, f32 x, f32 y, f32 z, u16 g)
{
    Z *q = (Z *)e;
    e->f8 = x;
    q->f0 = 0; q->f4 = 0; q->fc = 0; q->f10 = 0; q->f14 = 0; q->f18 = 0; q->f24 = 0;
    e->he = a;
    e->b10 = b;
    e->h12 = c;
    e->h14 = d;
    e->hc = g;
    { V2 t; t.y = y; t.z = z; e->v = t; }
}
