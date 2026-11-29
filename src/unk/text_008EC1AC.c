#include "types.h"
#include "ptr.h"
typedef struct V2 { f32 x; f32 y; } V2;
typedef struct D { u8 p[0x908]; u8 f908; u8 q[3]; V2 v; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
void func_008ec1ac(P *self, u8 a, s32 v) {
    V2 *q;
    self->d->f908 = a;
    q = &self->d->v;
    if (q->x < (f32)v) {
        q->x = q->y = (f32)v;
    }
}
