#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 nCollision_cObjectBase_DTI;

void func_0014154c(u8 *self, s8 arg1) {
    (*(s8 *)((u8 *)(self) + 4)) = arg1;
}

void nCollision_cObjectBase_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&nCollision_cObjectBase_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
