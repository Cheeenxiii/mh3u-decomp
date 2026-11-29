#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
extern s32 nYuv_EncodeParam_DTI;

typedef s32 VFnB(void **, s32);
void nYuv_EncodeParam_vf1(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nYuv_EncodeParam_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, arg0);
}

void func_0053d0bc(void)
{
}
