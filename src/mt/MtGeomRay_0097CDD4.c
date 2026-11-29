#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; u32 a, b; s32 c; } Obj;
extern P(void) data_00b696b0;


Obj *func_0097cdd4(Obj *self)
{
    void *v = &data_00b696b0; s32 m = -1;
    self->vt = v;
    self->c = m;
    return self;
}
