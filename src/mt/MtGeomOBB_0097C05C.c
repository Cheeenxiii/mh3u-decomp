#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtGeomOBB_DTI;

void MtGeomOBB_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtGeomOBB_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_0097c084(void)
{
}
