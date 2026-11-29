#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u32 a, b; s32 c; } Obj;
extern P(void) data_00b4f5fc;
Obj *MtNetObject_dtor_0022d3f8(Obj *self)
{
    void *v = &data_00b4f5fc; s32 m = -1;
    self->vt = v;
    self->c = m;
    return self;
}
