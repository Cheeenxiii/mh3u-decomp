#include "types.h"
#include "ptr.h"
typedef struct T { f32 cur; f32 prev; P(f32) dt; } T;
typedef struct P { u8 pad[5]; u8 step; u8 pad2[0x28 - 6]; T tm; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern void func_00833af4(S *self);
extern void func_0082d1cc(S *self);
extern void func_0082fe88(S *self, s32 a);
extern void func_0082a878(S *self, s32 a, s32 b, s32 c);
static __inline void tset(T *t, f32 v) { t->prev = v; t->cur = v; }
static __inline void tick(T *t)
{
    f32 c = t->cur; f32 n = c - *t->dt; t->prev = c; t->cur = n;
}
void func_006dc544(S *self, s32 a)
{
    func_00833af4(self);
    switch (self->p->step) {
    case 0:
        self->p->step = 1;
        func_0082fe88(self, 0);
        if (a == 0) func_0082a878(self, 1, 0xa, 0);
        else func_0082a878(self, 0xe, 6, 0);
        tset(&self->p->tm, 20.0f);
        break;
    case 1:
        tick(&self->p->tm);
        if (self->p->tm.cur < 0.0f)
            func_0082d1cc(self);
        break;
    }
}
