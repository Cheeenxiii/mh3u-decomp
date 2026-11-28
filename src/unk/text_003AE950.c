#include "types.h"
typedef struct Obj { u8 pad[0xec]; u32 flags; } Obj;


void setFlag2(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}
