#include "types.h"
typedef struct { u8 pad[0x28]; u32 flags; s32 state; } T;
extern void func_0029fbd8(T *);
extern s32 updateState_002a17f4(T *);
extern void func_002a1760(T *);
s32 func_002a01a0(T *self)
{
    s32 r;
    if (self->state == 0xc) func_0029fbd8(self);
    r = updateState_002a17f4(self);
    if (r) {
        self->flags |= 0x10000;
        func_002a1760(self);
    }
    return r;
}
