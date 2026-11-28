#include "types.h"
typedef struct Obj { u8 pad[0x24]; u8 fa4; } Obj;


void func_00887db8(Obj *self)
{
    self->fa4 = 1;
}
