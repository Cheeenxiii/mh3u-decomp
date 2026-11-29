#include "types.h"
typedef struct Obj { u8 pad[0x4]; u8 fa4; } Obj;


void func_0022e484(Obj *self)
{
    self->fa4 = 1;
}
