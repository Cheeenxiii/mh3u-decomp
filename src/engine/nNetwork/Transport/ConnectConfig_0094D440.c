#include "types.h"

typedef struct Obj { void *vt; } Obj;
extern void *data_00b76a40;
void **MtDTI_allocator(s32 *);
extern s32 nCollision_cAllocaterIntermediate_DTI;



void func_0094d440(Obj *self)
{
    self->vt = &data_00b76a40;
}
