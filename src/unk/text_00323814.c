#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;

void func_00323814(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}

void func_0032382c(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0xEC) = arg1;
}

void func_00323834(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}
