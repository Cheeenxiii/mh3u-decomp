/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b6b5b4;
extern s32 data_00d93f78;
extern s32 data_00d93f98;

void nCollision_cScrCollisionMoveMatrix_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d93f78);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x28, 0x10, (*(s32 *)((u8 *)(&data_00d93f78) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s8 *)((u8 *)(temp_r0_2) + 7)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b6b5b4;
        (*(s8 *)((u8 *)(temp_r0_2) + 8)) = 1;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x24)) = 1;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x25)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 5)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 6)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0xC)) = &data_00d93f98;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x18)) = &data_00d93f98;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x10)) = &data_00d93f98;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x1C)) = &data_00d93f98;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x14)) = &data_00d93f98;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x20)) = &data_00d93f98;
    }
}
