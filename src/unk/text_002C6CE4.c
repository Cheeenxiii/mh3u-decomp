#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x84]; P(void) p; } Obj;

s8 func_002c6ce4(u8 *arg0) {
    return (LD(s8, arg0, 0x8752));
}

s32 func_002c6cf0(Obj *self)
{
    return self->p != 0;
}
