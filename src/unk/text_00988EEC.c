#include "types.h"
typedef struct Obj { u8 pad[0x75]; u8 fa4; } Obj;


void func_00988eec(Obj *self)
{
    self->fa4 = 0;
}
