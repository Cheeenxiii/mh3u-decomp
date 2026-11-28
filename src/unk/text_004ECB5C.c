#include "types.h"

typedef struct Obj { u8 pad[0x48]; u8 fa4; } Obj;

void func_004ecb5c(Obj *self)
{
    self->fa4 = 1;
}

void func_004ecb68(Obj *self)
{
    self->fa4 = 0;
}
