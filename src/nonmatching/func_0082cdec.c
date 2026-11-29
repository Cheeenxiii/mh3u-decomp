/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef struct P { u8 pad[0x44]; s32 f4c; } P;
typedef struct E { u8 pad[0x1a48]; P(u8) p; } E;
extern P *func_0084d3d0(E *);
extern void func_00844cfc(E *, s32, s32, s32, void *, void *, s32);

s32 func_0082b1d4(s32 arg0);

void func_0082cdec(E *self, s32 a)
{
    P *p = func_0084d3d0(self);
    s32 v = p->f4c;
    func_00844cfc(self, a, v, 0x1, self->p + 0x806, self->p + 0xa08, *(s16 *)(self->p + 0xa04));
}
