#include "types.h"
typedef struct Obj { u8 pad[0x856]; u8 fa4; } Obj;


void func_004eb2b4(Obj *self)
{
    self->fa4 = 0;
}
