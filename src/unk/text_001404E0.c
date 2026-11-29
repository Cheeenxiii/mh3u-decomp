#include "types.h"

typedef struct Obj { u8 pad[0x68]; u32 flags; } Obj;

void func_001404e0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 4;
    else
        self->flags &= ~4;
}

void setOwner(u8 *arg0, u8 *arg1) {
    (*(void **)((u8 *)(arg0) + 0x80)) = arg1;
    if (arg1 != NULL) {
        (*(s32 *)((u8 *)(arg1) + 0x84)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x84));
    }
}
