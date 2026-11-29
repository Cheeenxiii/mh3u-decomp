#include "types.h"
#include "ptr.h"
typedef struct T { P(void) vt; volatile s32 id; } T;
typedef struct A { s32 f0; s32 f4; } A;
extern u8 data_00b52fb8[];
extern void lock_00872e5c(void *);
extern void release_00872edc(void *);
extern s32 func_0032060c(void *list, T *key);
static T *f(T *t, s32 id, void *v) { t->id = id; t->vt = v; return t; }
s32 func_00888f8c(u8 *self, A *a)
{
    T t; s32 r;
    lock_00872e5c(self);
    r = func_0032060c(self + 0x50, f(&t, a->f4, data_00b52fb8));
    release_00872edc(self);
    return r;
}
