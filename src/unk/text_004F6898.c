#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b71184;
s32 func_004eff00();

void func_004f6898(Obj *self)
{
    self->vt = &data_00b71184;
}

s32 func_004f68a8(void) {
    return func_004eff00() + 0x1A0;
}
