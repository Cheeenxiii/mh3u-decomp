#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x8]; u32 flags; } Obj;

u32 func_0015e71c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 8) & 0x20) >> 5;
}

void func_0015e72c(Obj *self, s32 on)
{
    if (on)
        self->flags |= 32;
    else
        self->flags &= ~32;
}
