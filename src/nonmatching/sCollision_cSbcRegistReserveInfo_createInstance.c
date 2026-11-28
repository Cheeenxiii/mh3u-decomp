/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6be30;
extern s32 sCollision_cSbcRegistReserveInfo_DTI;

void sCollision_cSbcRegistReserveInfo_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&sCollision_cSbcRegistReserveInfo_DTI);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x14, 0x10, (*(s32 *)((u8 *)(&sCollision_cSbcRegistReserveInfo_DTI) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6be30;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = 0;
        (*(s32 *)((u8 *)((temp_r0_2 + 8)) + 4)) = -1;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x10)) = 0;
    }
}
