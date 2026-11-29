#include "types.h"
typedef struct Obj { u8 pad[0x54]; u8 fa4; } Obj;


void func_005920a0(Obj *self)
{
    self->fa4 = 1;
}
