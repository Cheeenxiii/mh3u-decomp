#include "types.h"

typedef struct Obj { u8 pad[0xf0]; u32 flags; } Obj;
// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_0025b4f4(void *self) { return 1; }

void func_0025b4dc(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}

void func_0025b4fc(u8 *self) {

}
