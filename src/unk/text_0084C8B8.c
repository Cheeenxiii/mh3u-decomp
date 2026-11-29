#include "types.h"
#include "ptr.h"
typedef struct { u16 v[5]; } T;
typedef struct P { u8 pad[0x8fc]; P(T) f8fc[1]; } P;
typedef struct E { u8 pad[0x18]; P(T) f18; } E;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern E *func_0084d3d0(void *self);
void func_0084c8b8(S *self, s32 a, s32 b)
{
    E *e = func_0084d3d0(self);
    if (e->f18) {

        T *t = &e->f18[b]; self->p->f8fc[a] = t;
    }
}
