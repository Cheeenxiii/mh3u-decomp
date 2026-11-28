#include "types.h"
typedef struct Obj { u8 pad[0x21c]; s32 f30; } Obj;


void func_0034fe68(Obj *self)
{
    self->f30 = 1;
}
