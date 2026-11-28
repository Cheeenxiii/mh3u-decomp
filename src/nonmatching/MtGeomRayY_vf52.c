/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetObject_dtor_0022d3f8();
void **MtDTI_allocator(s32 *);
extern s32 MtNetObject_DTI;

void MtGeomRayY_vf52(void) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = MtNetObject_dtor_0022d3f8();
    temp_r0 = MtDTI_allocator(&MtNetObject_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
