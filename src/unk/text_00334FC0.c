#include "types.h"
typedef struct Obj { u8 pad[0x324]; s32 f30; } Obj;


void func_00334fc0(Obj *self)
{
    self->f30 = 0;
}
