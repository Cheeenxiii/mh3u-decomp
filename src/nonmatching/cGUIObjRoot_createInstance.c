/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initDefault();
extern s32 data_00b4f7b0;
extern s32 data_00d89cc8;

void cGUIObjRoot_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d89cc8);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xB8, 0x10, (*(s32 *)((u8 *)(&data_00d89cc8) + 0x1C))) != 0) {
        temp_r0_2 = initDefault();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x9C)) = 1;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4f7b0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x94)) = 0;
        (*(s32 *)((u8 *)((temp_r0_2 + 0x94)) + 4)) = -1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xA0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xA4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xA8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xAC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xB4)) = 0;
    }
}
