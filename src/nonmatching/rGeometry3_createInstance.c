/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b4d078;
extern s32 data_00b67cf0;
extern s32 rGeometry3_DTI;

void rGeometry3_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&rGeometry3_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x80, 0x10, (*(s32 *)((u8 *)(&rGeometry3_DTI) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b4d078;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0x60)) = &data_00b67cf0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x68)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x16;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x6C)) = 1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x78)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x74)) = 0;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x7C)) = 0;
    }
}
