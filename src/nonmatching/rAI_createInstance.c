/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b630b4;
extern s32 data_00d997ac;

void rAI_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d997ac);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x70, 0x10, (*(s32 *)((u8 *)(&data_00d997ac) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b630b4;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x64)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x12;
    }
}
