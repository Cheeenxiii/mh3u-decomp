#include "types.h"

typedef struct Obj { u8 pad[0x4d]; u8 fa4; } Obj;

void func_005c9738(Obj *self)
{
    self->fa4 = 0;
}

void func_005c9744(void)
{
}
