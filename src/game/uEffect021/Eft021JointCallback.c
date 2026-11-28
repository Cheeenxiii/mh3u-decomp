#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 uEffect021_Eft021JointCallback_DTI;

void uEffect021_Eft021JointCallback_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&uEffect021_Eft021JointCallback_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_001c272c(void)
{
}
