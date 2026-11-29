#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; s32 f4; } Obj;
extern P(void) data_00b76144;

void func_00944e70(void) {

}

Obj *func_00944e74(Obj *self)
{
    self->vt = &data_00b76144;
    self->f4 = 0;
    return self;
}
