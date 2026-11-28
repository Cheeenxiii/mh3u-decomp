#include "types.h"
typedef struct Obj { u8 pad[0x30]; s32 f30; } Obj;
void func_004857e0(Obj *self)
{
    self->f30 = 0;
}
