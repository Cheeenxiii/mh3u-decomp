#include "types.h"

typedef struct P { u8 pad[0x4c]; s32 f4c; } P;
typedef struct E { u8 pad[0x1a48]; u8 *p; } E;
extern P *func_0084d3d0(E *);
extern void func_00844cfc(E *, s32, s32, s32, void *, void *, s32);

s32 func_0082b1d4(s32 arg0) {
    if ((*(f32 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x884)) > 0.0f) {
        return 1;
    }
    return 0;
}

void func_0082b204(E *self, s32 a)
{
    P *p = func_0084d3d0(self);
    s32 v = p->f4c;
    func_00844cfc(self, a, v, 0x10, self->p + 0xa14, self->p + 0xa18, *(s16 *)(self->p + 0xa16));
}
