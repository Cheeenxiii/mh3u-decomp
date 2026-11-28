#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 sCollision_Param_DTI;



void func_0018b9c0(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&sCollision_Param_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
