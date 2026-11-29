#include "ptr.h"
typedef int s32;
typedef float f32;
typedef union { f32 f; s32 u; } FU;
typedef struct { P(void) vt; s32 v; } Fn;
typedef struct { s32 a[8]; } Tmp;
typedef struct { s32 a, b; } E;
typedef struct { char pad[0x78c0]; E e[1]; } S;
typedef struct { f32 x; P(Tmp) t; f32 y; } A;
extern P(void) data_00b52fb8;
extern void init_003e488c(Tmp *);
extern void createEffect_00888b08(void *, S *, Fn *, s32, A);
static __inline Fn *mk(Fn *fn, E *e) { s32 v = e->b; fn->vt = &data_00b52fb8; fn->v = v; return fn; }
void func_00888db4(void *out, S *self, s32 i, s32 a, FU x, FU y)
{
    Tmp t;
    Fn fn;
    A arg;
    Fn *f;
    init_003e488c(&t);
    f = mk(&fn, &self->e[i]);
    arg.x = x.f;
    arg.t = &t;
    arg.y = y.f;
    createEffect_00888b08(out, self, f, a, arg);
}
