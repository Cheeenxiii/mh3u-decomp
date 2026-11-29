#include "types.h"
#include "ptr.h"
typedef struct { u16 v[5]; } T;
typedef struct P { u8 pad[0x8fc]; P(T) f8fc[1]; } P;
typedef struct E { u8 pad[0x14]; P(T) f14; } E;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern E *func_0084d3d0(void *self);
void func_0084fecc(S *self, s32 a)
{
    E *e = func_0084d3d0(self);
    T *t = &e->f14[a];
    self->p->f8fc[a] = t;
}
