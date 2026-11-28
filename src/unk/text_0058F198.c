#include "types.h"
typedef struct Obj { u8 pad[0xb9]; u8 fa4; } Obj;


void func_0058f198(Obj *self)
{
    self->fa4 = 1;
}
