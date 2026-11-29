#include "types.h"

typedef struct Obj { u8 pad[0x50]; s32 f30; } Obj;
extern void setPosition_00270700(u32 a, u32 *b);

void func_005926e8(Obj *self)
{
    self->f30 = 2;
}

void func_005926f4(void) {

}
