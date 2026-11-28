#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtGeomLineSegment_DTI;

void MtGeomLineSegment_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&MtGeomLineSegment_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}

void func_003e44a8(void)
{
}
