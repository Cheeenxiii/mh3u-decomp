#include "types.h"
typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;


void func_0089fe68(Obj *self, s32 on)
{
    if (on)
        self->flags |= 32768;
    else
        self->flags &= ~32768;
}
