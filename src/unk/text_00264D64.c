#include "types.h"
typedef struct Obj { u8 pad[0x30]; s32 f30; } Obj;
void func_00264d64(Obj *self)
{
    self->f30 = 0;
}
