#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { f32 cur, prev; } T;
typedef struct { u8 pad[0x98]; f32 f98, f9c; u8 p2[0x2c]; T tm; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
static __inline void tset(T *t, f32 v) { t->prev = v; t->cur = v; }

static __inline void s9c(P **pp, f32 v) { (*pp)->f9c = v; }
static __inline void stm(P **pp, f32 v) { tset(&(*pp)->tm, v); }
static __inline void cp(P **pp) { (*pp)->f98 = (*pp)->f9c; }
void func_0082bb34(Self *self, s32 n, f32 v) {
    s9c(&self->p, v);
    stm(&self->p, (f32)n);
    if (n == 0) cp(&self->p);
}
