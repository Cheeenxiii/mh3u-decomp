#include "types.h"
#include "ptr.h"
typedef struct V2 { f32 x; f32 y; } V2;
typedef struct D { u8 p[0x930]; V2 v; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
void func_008f9574(P *self, s32 v) {
    V2 *q = &self->d->v;
    q->x = q->y = (f32)v;
}
