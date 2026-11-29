#include "types.h"
#include "ptr.h"
typedef struct V2 { f32 x; f32 y; } V2;
typedef struct D { u8 p[0x5e0]; V2 v; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
void func_00902c00(P *self, s32 v) {
    D *d = self->d;
    if (d) {
        V2 *q = &d->v;
        q->x = q->y = (f32)v;
    }
}
