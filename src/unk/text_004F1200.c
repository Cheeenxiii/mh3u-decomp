#include "types.h"
typedef struct Obj { u8 pad[0x1d]; u8 fa4; } Obj;


void func_004f1200(Obj *self)
{
    self->fa4 = 1;
}
