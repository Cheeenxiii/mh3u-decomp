#include "types.h"
typedef struct Obj { u8 pad[0x84]; void *p; } Obj;
s32 func_002c6cf0(Obj *self)
{
    return self->p != 0;
}
