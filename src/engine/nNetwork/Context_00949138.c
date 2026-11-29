#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b764b8;
void **MtDTI_allocator(s32 *);
extern s32 nCollision_cAllocaterIntermediate_DTI;



void func_00949138(Obj *self)
{
    self->vt = &data_00b764b8;
}
