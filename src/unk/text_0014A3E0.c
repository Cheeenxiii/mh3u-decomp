#include "types.h"

extern u32 data_00b6b518;
void **MtDTI_allocator(s32 *);
extern s32 nCollision_cAllocaterIntermediate_DTI;

void func_0014a3e0(u32 *p)
{
    *p = (u32)&data_00b6b518;
}

void func_0014a3f0(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollision_cAllocaterIntermediate_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
