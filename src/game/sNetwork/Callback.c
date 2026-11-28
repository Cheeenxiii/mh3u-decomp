#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 sNetwork_Callback_DTI;

void sNetwork_Callback_vf1(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sNetwork_Callback_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_00973474(void)
{
}
