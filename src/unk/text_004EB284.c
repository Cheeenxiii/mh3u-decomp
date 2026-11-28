#include "types.h"

typedef struct Obj { u8 pad[0x854]; u8 fa4; } Obj;

void func_004eb284(Obj *self)
{
    self->fa4 = 1;
}

void func_004eb290(Obj *self)
{
    self->fa4 = 0;
}
