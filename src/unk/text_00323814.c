#include "types.h"
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;


void func_00323814(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}
