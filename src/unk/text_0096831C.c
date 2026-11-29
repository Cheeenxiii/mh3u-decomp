#include "types.h"

typedef struct Obj { u8 pad[0x2c]; s32 f30; } Obj;
extern void setPosition_00270700(u32 a, u32 *b);



void func_0096831c(Obj *self)
{
    self->f30 = 0;
}
