/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initState */
#include "types.h"

typedef struct {
    u8 pad0[0xa0];
    u32 *fieldA0;
    u8 pad1[0x138 - 0xa4];
    u32 *field138;
} S;

typedef struct {
    u8 pad0[0xd5c];
    u32 *fieldD5c;
} T;

typedef struct {
    u8 pad0[0x530];
    u8 field530;
} U;

void func_001ced88(S *self, T *arg)
{
    U *u;
    u32 *p;
    u32 *q;

    p = self->field138;
    *p = 1;
    self->fieldA0[3] = 0x20;
    p = self->field138;
    *(f32 *)((u8 *)p + 0x54) = 0.0f;
    p = self->field138;
    *(f32 *)((u8 *)p + 0x58) = 0.0f;
    self->fieldA0[0x17] = (u32)arg;
    p = self->field138;
    *((u8 *)p + 0x7c) = 4;
    u = (U *)arg->fieldD5c;
    p = self->field138;
    *((u8 *)p + 0x7e) = u->field530;
    q = (u32 *)((u8 *)self->field138 + 0x68);
    *(f32 *)q = 0.0f;
    *(f32 *)((u8 *)q + 4) = 0.0f;
    *(f32 *)((u8 *)q + 8) = 0.0f;
    *(f32 *)((u8 *)q + 0xc) = 0.0f;
}
