#include "types.h"
typedef struct Obj { u8 pad[0xe0]; u32 flags; } Obj;


void func_00323834(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}
