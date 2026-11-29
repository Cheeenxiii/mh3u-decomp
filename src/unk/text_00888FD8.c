#include "types.h"
#include "ptr.h"
typedef struct T { P(void) vt; volatile s32 id; } T;
typedef struct A { s32 f0; s32 f4; } A;
extern u8 data_00b52fb8[];
extern void lock_00872e5c(void *);
extern __weak void release_00872edc(void *);
extern void func_00320678(void *list, T *key);
static T *f(T *t, s32 id, void *v) { t->id = id; t->vt = v; return t; }
void func_00888fd8(u8 *self, A *a)
{
    T t;
    lock_00872e5c(self);
    func_00320678(self + 0x50, f(&t, a->f4, data_00b52fb8));
    release_00872edc(self);
}
