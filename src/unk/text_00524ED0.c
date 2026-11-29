#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x2c]; P(void) f3f4; } Obj;
extern void func_00530784(void *p);
extern s32 data_00b916c0;

void func_00524ed0(Obj *self)
{
    if (self->f3f4)
        func_00530784(self->f3f4);
}

void clearFlagBit7(s32 arg0) {
    data_00b916c0 &= ~0x80;
}
