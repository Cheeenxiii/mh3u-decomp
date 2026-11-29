#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; char dtpad1_4[4]; u32 a, b; s32 c; } Obj;
extern P(void) data_00b63784;
Obj *cArea_dtor_0055b004(Obj *self)
{
    void *v = &data_00b63784; s32 m = -1;
    self->vt = v;
    self->c = m;
    return self;
}
