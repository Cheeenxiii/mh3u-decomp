/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[4];
    u8 *unk4;
    u8 *unk8;
    u8 padC[0x40 - 0xC];
    f32 unk40;
} S;

void func_00297ff4(S *s, u8 *out)
{
    f32 a, b;
    f32 c, d;
    f32 e, f;
    s32 x, y;
    f32 g, h;

    a = *(f32 *)0;
    b = *(f32 *)((u8 *)0 + 4);

    if (s->unk4 != 0) {
        a = *(f32 *)(s->unk4 + 0xa8);
        b = *(f32 *)(s->unk4 + 0xac);
    }
    x = (s32)a;
    y = (s32)b;

    c = *(f32 *)(s->unk8 + 0xcc);
    d = *(f32 *)(s->unk8 + 0xd0);
    e = s->unk40;

    g = (f32)x;
    h = (f32)y;

    g = g + c * e;
    h = h + d * e;

    *(s32 *)out = (s32)g;
    *(s32 *)(out + 4) = (s32)h;
}
