/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initEffect */
#include "types.h"

typedef struct {
    u8 pad0[0x40];
    f32 unk40;
    u8 pad44[0x1c];
    f32 unk60;
    u8 pad64[0x3c];
    u32 unkA0;
    u8 padA4[0x14];
    u32 unkB8;
} Effect;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
} Sub;

void func_001c3208(Effect *self, u32 a, u32 *b);

void func_001c3208(Effect *self, u32 a, u32 *b)
{
    u32 *p;
    Sub *s;
    u32 *q;
    f32 zero;

    zero = 0.0f;
    *(u32 *)self->unkB8 = 1;
    p = (u32 *)self->unkA0;
    p[3] = 0x16;
    p = (u32 *)self->unkA0;
    p[0x18] = a;
    s = (Sub *)((u8 *)self->unkA0 + 0x40);
    s->unk0 = b[0];
    s->unk4 = b[1];
    s->unk8 = b[2];
    *(f32 *)&s->unkC = zero;
    p = (u32 *)self->unkA0;
    p[2] = 1;
    p = (u32 *)self->unkA0;
    *(f32 *)&p[9] = zero;
    p = (u32 *)self->unkA0;
    p[1] = 1;
    p = (u32 *)self->unkA0;
    p[0x17] = a;
    func_001c3208(self, 0, 0);
}
