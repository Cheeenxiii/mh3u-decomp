#include "types.h"
typedef struct Obj { u8 pad[0xc31]; u8 fa4; } Obj;


void func_0085fdd8(Obj *self)
{
    self->fa4 = 1;
}
