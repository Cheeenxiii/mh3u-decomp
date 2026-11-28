/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *initDefaults_0030d158();
extern s32 data_00b589cc;
extern s32 data_00d8c430;

void uSceneCaptureEx_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d8c430);
    temp_r3 = *(s32 *)((u8 *)(&data_00d8c430) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0xE0, 0x10, temp_r3) != 0) {
        temp_r0_2 = initDefaults_0030d158();
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC0)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b589cc;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xD0)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xD4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC8)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xCC)) = 0;
    }
}
