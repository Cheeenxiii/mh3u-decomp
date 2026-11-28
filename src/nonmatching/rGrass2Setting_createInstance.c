/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 forEach(s32 **, s32 *, s32, s32);
s32 **init_0097e064();
extern s32 data_00b552f8;
extern s32 data_00d8b0e8;
extern s32 func_005b6d14;

void rGrass2Setting_createInstance(void) {
    s32 **temp_r0_2;
    void **temp_r0;

    temp_r0 = MtDTI_allocator(&data_00d8b0e8);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x2968, 0x10, (*(s32 *)((u8 *)(&data_00d8b0e8) + 0x1C))) != 0) {
        temp_r0_2 = init_0097e064();
        *temp_r0_2 = &data_00b552f8;
        (*(s32 *)((u8 *)((forEach(temp_r0_2 + 0x68, &func_005b6d14, 0x520, 8) - 0x68)) + 0x4C)) = 0x16;
    }
}
