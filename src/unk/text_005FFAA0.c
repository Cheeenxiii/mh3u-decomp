#include "types.h"
typedef struct Obj { u8 pad[0x3c]; u8 fa4; } Obj;


void func_005ffaa0(Obj *self)
{
    self->fa4 = 0;
}
