#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x54]; u8 fa4; } Obj;

s32 func_00592098(u8 *arg0) {
    return (LD(s32, arg0, 0x84));
}

void func_005920a0(Obj *self)
{
    self->fa4 = 1;
}
