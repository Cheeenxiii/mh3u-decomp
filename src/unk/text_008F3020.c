#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 cur, prev; } T;
typedef struct { char pad[0x5c]; T tm; } D;
typedef struct { char pad[0xd5c]; P(D) d; } S;
static __inline void tset(T *t, f32 v) { t->prev = v; t->cur = v; }
void func_008f3020(S *self, u32 n)
{
    tset(&self->d->tm, (f32)n);
}
