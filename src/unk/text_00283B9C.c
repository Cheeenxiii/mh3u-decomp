#include "types.h"
#include "ptr.h"
typedef struct Obj { P(void) vt; s32 f4; } Obj;
extern P(void) MtFileStream_vftable;
Obj *func_00283b9c(Obj *self)
{
    self->vt = &MtFileStream_vftable;
    self->f4 = 0;
    return self;
}
