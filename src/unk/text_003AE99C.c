#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0xec]; u32 flags; } Obj;

void func_003ae99c(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0xF8) = arg1;
}

void func_003ae9a4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}
