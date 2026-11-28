#include "types.h"
typedef struct Obj { u8 pad[0x33]; u8 fa4; } Obj;


void func_0058f5f8(Obj *self)
{
    self->fa4 = 1;
}
