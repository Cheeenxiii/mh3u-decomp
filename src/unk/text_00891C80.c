#include "types.h"
#include "ptr.h"

typedef struct T { P(void) vt; volatile s32 id; } T;
typedef struct A { s32 f0; s32 f4; } A;
extern u8 data_00b52fb8[];
extern void lock_00872e5c(void *);
extern void release_00872edc(void *);
extern s32 func_003214b0(void *list, T *key);
static T *f(T *t, s32 id, void *v) { t->id = id; t->vt = v; return t; }
void func_00891a20(s32 arg0, s32 arg1, s32 arg2);

s32 func_00891c80(u8 *self, A *a)
{
    T t; s32 r;
    lock_00872e5c(self);
    r = func_003214b0(self + 0x50, f(&t, a->f4, data_00b52fb8));
    release_00872edc(self);
    return r;
}

void func_00891ccc(s32 arg0, s32 arg1) {
    func_00891a20(arg0, 0, arg1);
}
