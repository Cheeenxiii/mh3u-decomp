#include "types.h"

typedef struct Sub { u8 pad[0x18]; s32 f18; u8 f1c, f1d; } Sub;
typedef struct S { s32 a; Sub s; } S;
extern Sub *func_003198ac(Sub *s, s32 a, s32 b, s32 c);
s32 MtMemoryStream_dtor_00319990(s32);

S *func_00949340(S *self, s32 v)
{
    self->a = v;
    self = (S *)((u8 *)func_003198ac(&self->s, 0, 0, 1) - 4);
    self->s.f18 = 8;
    self->s.f1c = 0;
    self->s.f1d = 0;
    return self;
}

s32 dtor_00949374(s32 arg0) {
    return MtMemoryStream_dtor_00319990(arg0 + 4) - 4;
}
