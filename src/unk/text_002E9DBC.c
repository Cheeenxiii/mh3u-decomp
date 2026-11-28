#include "types.h"

typedef struct Obj { u8 pad[0x11]; u8 b; } Obj;

void func_002e9dbc(void)
{
}

s32 func_002e9dc0(Obj *self)
{
    return self->b != 0;
}
