#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 uEffect021_Eft021JointCallback_DTI;

typedef s32 VFnB(void **, s32);
void uEffect021_Eft021JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEffect021_Eft021JointCallback_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_001c272c(void)
{
}
