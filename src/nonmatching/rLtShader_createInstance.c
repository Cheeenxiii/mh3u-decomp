/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b698a4;
extern s32 data_00d94b18;

void rLtShader_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d94b18);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x80, 0x10, (*(s32 *)((u8 *)(&data_00d94b18) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x10;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b698a4;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x68)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x6C)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x78)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x74)) = 0;
    }
}
