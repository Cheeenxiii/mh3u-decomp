#include "types.h"
typedef struct Obj { u8 pad[0x4c]; u8 fa4; } Obj;


void func_001492c8(Obj *self)
{
    self->fa4 = 0;
}
