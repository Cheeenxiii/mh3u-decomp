#include "types.h"
typedef struct T { void * volatile vt; s32 id; } T;
typedef struct A { s32 f0; s32 f4; } A;
extern u8 data_00b52fb8[];
extern void lock_00872e5c(void *);
extern void release_00872edc(void *);
extern s32 func_00321174(void *, T *, s32, s32);
static T *f(s32 id, T *t, void *v) { t->vt = v; t->id = id; return t; }
s32 func_0088bb7c(u8 *self, A *a, s32 b, s32 c)
{
    T t;
    s32 r;
    lock_00872e5c(self);
    r = func_00321174(self + 0x50, f(a->f4, &t, data_00b52fb8), b, c);
    release_00872edc(self);
    return r;
}
