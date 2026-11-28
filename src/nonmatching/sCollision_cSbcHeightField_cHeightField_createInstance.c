/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00147a88(u8 *);
extern s32 data_00b6bc70;
extern s32 data_00d8b628;

void sCollision_cSbcHeightField_cHeightField_createInstance(void) {
    s32 **temp_r0_2;
    void **temp_r0;
    u8 *temp_r0_3;

    temp_r0 = MtDTI_allocator(&data_00d8b628);
    temp_r0_2 = (*(s32 **(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x1C, 0x10, (*(s32 *)((u8 *)(&data_00d8b628) + 0x1C)));
    if (temp_r0_2 != NULL) {
        *temp_r0_2 = &data_00b6bc70;
        temp_r0_3 = func_00147a88((u8 *)temp_r0_2 + 8) - 8;
        (*(s8 *)((u8 *)(temp_r0_3) + 4)) = 1;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x18)) = 0;
    }
}
