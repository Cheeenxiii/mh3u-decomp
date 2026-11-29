#include "types.h"
#include "ptr.h"

typedef struct P { u8 pad[0x40]; s32 f4c; } P;
typedef struct E { u8 pad[0x1a48]; P(u8) p; } E;
extern P *func_0084d3d0(E *);
extern void func_00844cfc(E *, s32, s32, s32, void *, void *, s32);

s32 func_0082b1d4(s32 arg0);

void func_0082fa0c(E *self, s32 a)
{
    P *p = func_0084d3d0(self);
    s32 v = p->f4c;
    func_00844cfc(self, a, v, 0x2, self->p + 0x9e4, self->p + 0x9f8, *(s16 *)(self->p + 0x9e2));
}
