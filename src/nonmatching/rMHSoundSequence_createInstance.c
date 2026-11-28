/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b58d94;
extern s32 data_00cba1f0;

void rMHSoundSequence_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00cba1f0);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x70, 0x10, (*(s32 *)((u8 *)(&data_00cba1f0) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        temp_r3 = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = temp_r3;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b58d94;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x10;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = temp_r3;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x68)) = temp_r3;
    }
}
