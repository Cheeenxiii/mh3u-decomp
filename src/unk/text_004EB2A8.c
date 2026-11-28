#include "types.h"
typedef struct Obj { u8 pad[0x855]; u8 fa4; } Obj;


void func_004eb2a8(Obj *self)
{
    self->fa4 = 1;
}
