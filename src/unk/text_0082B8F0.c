#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u8 pad[0x3c]; f32 cur; u8 p2[0x28c-0x40]; f32 tgt; } P;
typedef struct { u8 pad[0x14]; f32 dt; u8 p2[0x1a48-0x18]; P(P) p; } Self;
void updateInterpolate(Self *self, f32 step) {
    P **pp = &self->p;
    P *p = self->p;
    f32 d = p->tgt - p->cur;
    if (__fabsf(d) < step) { p->cur = p->tgt; return; }
    if (d < 0.0f) {
        p->cur -= self->dt * (step * 0.5f);
        d = (*pp)->tgt - (*pp)->cur;
        if (d >= 0.0f && __fabsf(d) >= step) (*pp)->cur = (*pp)->tgt;
    } else {
        p->cur += self->dt * (step * 0.5f);
        d = (*pp)->tgt - (*pp)->cur;
        if (0.0f > d && step <= __fabsf(d)) (*pp)->cur = (*pp)->tgt;
    }
}
