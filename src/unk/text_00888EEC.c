#include "types.h"
typedef struct T { void *volatile vt;  s32 id; } T;
typedef struct A { s32 f0; s32 f4; } A;
extern u8 data_00b52fb8[];
extern void lock_00872e5c(void *);
extern __weak void release_00872edc(void *);
extern void removeFromList(void *list, T *key, s32 c);
static T *f(s32 id, T *t, void *v) { t->vt = v; t->id = id; return t; }
void func_00888eec(u8 *self, A *a, s32 c)
{
    T t;
    lock_00872e5c(self);
    removeFromList(self + 0x50, f(a->f4, &t, data_00b52fb8), c);
    release_00872edc(self);
}
