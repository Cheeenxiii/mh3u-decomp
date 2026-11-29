#include "types.h"
#include "ptr.h"

typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b6b518;
void **MtDTI_allocator(s32 *);
extern s32 nCollision_cAllocaterIntermediate_DTI;

void func_0014a3dc(void)
{
}

void func_0014a3e0(Obj *self)
{
    self->vt = &data_00b6b518;
}

typedef s32 VFnB(void **, s32);
void func_0014a3f0(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollision_cAllocaterIntermediate_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0014a418(void)
{
}
