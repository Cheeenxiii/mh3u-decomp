#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u32 a, b; s32 c; } Obj;
extern P(void) data_00b67e14;
Obj *cSystem_dtor(Obj *self)
{
    void *v = &data_00b67e14; s32 m = -1;
    self->vt = v;
    self->c = m;
    return self;
}
