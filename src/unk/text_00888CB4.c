#include "ptr.h"
typedef int s32;
typedef float f32;
typedef union { f32 f; s32 u; } FU;
typedef struct { P(void) vt; s32 v; } Fn;
typedef struct { s32 a[8]; } Tmp;
typedef struct { s32 a, b; } E;
typedef struct { char pad[0x78c0]; E e[1]; } S;
typedef struct { f32 a, b; P(Tmp) t; f32 c; } A;
extern P(void) data_00b52fb8;
extern void init_003e488c(Tmp *);
extern void func_00888a14(void *, S *, Fn *, s32, FU, A);
static __inline Fn *mk(Fn *fn, E *e) { s32 v = e->b; fn->vt = &data_00b52fb8; fn->v = v; return fn; }
void func_00888cb4(void *out, S *self, s32 i, s32 a, FU x, FU y, FU z, FU w)
{
    Tmp t;
    Fn fn;
    A arg;
    Fn *f;
    init_003e488c(&t);
    f = mk(&fn, &self->e[i]);
    arg.a = y.f;
    arg.b = z.f;
    arg.t = &t;
    arg.c = w.f;
    func_00888a14(out, self, f, a, x, arg);
}
