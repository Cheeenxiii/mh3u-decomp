#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x68]; u32 flags; } Obj;

void func_001404e0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}

void setOwner(u8 *arg0, u8 *arg1) {
    LDP(void, arg0, 0x80) = arg1;
    if (arg1 != NULL) {
        LD(s32, arg1, 0x84) = (s32) (LD(s32, arg0, 0x84));
    }
}
