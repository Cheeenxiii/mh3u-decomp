#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; s32 f4; } Obj;
extern P(void) data_00b75a0c;

void func_0093eba4(void) {

}

Obj *func_0093eba8(Obj *self)
{
    self->vt = &data_00b75a0c;
    self->f4 = 0;
    return self;
}
