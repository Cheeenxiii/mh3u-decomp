#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uActorModel_Constraint_DTI;

typedef s32 VFnB(void **, s32);
void uActorModel_Constraint_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uActorModel_Constraint_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0025a69c(void)
{
}
