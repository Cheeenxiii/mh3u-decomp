#include "types.h"
typedef struct Obj { u8 pad[0xe0]; u8 fa4; } Obj;


void func_008861c0(Obj *self)
{
    self->fa4 = 0;
}
