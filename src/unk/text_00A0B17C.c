#include "types.h"

typedef struct Obj { u8 pad[0x18]; void *p; } Obj;



s32 func_00a0b17c(Obj *self)
{
    return self->p != 0;
}
