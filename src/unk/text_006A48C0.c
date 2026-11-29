#include "types.h"
#include "ptr.h"
typedef struct T { f32 cur; f32 prev; P(f32) dt; } T;
typedef struct P { u8 pad[5]; u8 step; u8 pad2[0x28 - 6]; T tm; } P;
typedef struct Self { u8 pad[0x1a48]; P(P) p; } Self;
extern void func_0082d1cc(Self *self);
extern void func_0082fe88(Self *self, s32 a);
extern void func_0082a878(Self *self, s32 a, s32 b, s32 c);
static __inline void tset(T *t, f32 v) { t->prev = v; t->cur = v; }
static __inline s32 tick(T *t)
{
    f32 c = t->cur; f32 n = c - *t->dt; t->prev = c; t->cur = n; return (s32)t->cur;
}
void func_006a48c0(Self *self)
{
    switch (self->p->step) {
    case 0:
        self->p->step = 1;
        func_0082fe88(self, 0);
        tset(&self->p->tm, 150.0f);
        func_0082a878(self, 1, 0xa, 0);
        break;
    case 1:
        if (tick(&self->p->tm) < 0)
            func_0082d1cc(self);
        break;
    }
}
