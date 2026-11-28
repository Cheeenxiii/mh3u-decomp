/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6b330;
extern s32 nCollision_cScrGeometryParam_DTI;

void nCollision_cScrGeometryParam_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&nCollision_cScrGeometryParam_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x28, 0x10, (*(s32 *)((u8 *)(&nCollision_cScrGeometryParam_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0x3FFFFFFF;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6b330;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x14)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
    }
}
