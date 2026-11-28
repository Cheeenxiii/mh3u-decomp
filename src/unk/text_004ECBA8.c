#include "types.h"
typedef struct Obj { u8 pad[0x49]; u8 fa4; } Obj;


void func_004ecba8(Obj *self)
{
    self->fa4 = 0;
}
