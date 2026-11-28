#include "types.h"
typedef struct Obj { u8 pad[0xa4]; u8 fa4; } Obj;
void func_003b4d4c(Obj *self)
{
    self->fa4 = 0;
}
