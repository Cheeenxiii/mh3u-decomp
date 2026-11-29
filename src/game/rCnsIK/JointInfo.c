#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 rCnsIK_JointInfo_DTI;

typedef s32 VFnB(void **, s32);
void rCnsIK_JointInfo_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&rCnsIK_JointInfo_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_005b43b4(void)
{
}
