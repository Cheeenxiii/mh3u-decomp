/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 MtGeomRayY_DTI;
extern s32 data_00b4cb80;

void MtGeomRayY_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&MtGeomRayY_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x18, 0x10, (*(s32 *)((u8 *)(&MtGeomRayY_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0x15;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4cb80;
    }
}
