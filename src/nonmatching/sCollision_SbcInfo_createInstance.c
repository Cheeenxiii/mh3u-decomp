/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6c0dc;
extern s32 data_00d69568;
extern s32 data_00d8b750;

void sCollision_SbcInfo_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d8b750);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x5C, 0x10, (*(s32 *)((u8 *)(&data_00d8b750) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6c0dc;
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = -1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
        (*(s32 *)((u8 *)((temp_r0_2 + 0x18)) + 4)) = -1;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x32)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x40)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x48)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x49)) = 1;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x4C)) = &data_00d69568;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x50)) = &data_00d69568;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x54)) = &data_00d69568;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x58)) = &data_00d69568;
    }
}
