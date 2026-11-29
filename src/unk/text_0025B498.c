#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;

void func_0025b498(Obj *self, s32 on)
{
    if (on)
        self->flags |= 8;
    else
        self->flags &= ~8;
}

void func_0025b4b0(u8 *arg0, s16 arg1) {
    if ((u32) (arg1 - 1) < 0x258U) {
        LD(s16, arg0, 0x112) = arg1;
    }
}

void func_0025b4c4(Obj *self, s32 on)
{
    if (on)
        self->flags |= 512;
    else
        self->flags &= ~512;
}
