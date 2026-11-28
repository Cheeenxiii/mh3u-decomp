#include "types.h"
typedef struct Obj { u8 pad[0x34]; u8 fa4; } Obj;


void func_0058f1cc(Obj *self)
{
    self->fa4 = 1;
}
