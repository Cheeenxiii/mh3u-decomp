/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_008a2fbc(void);
extern s32 data_00b56fe4;
extern s32 data_00ca0480;
extern s32 data_00d8c3d0;

void uOutlineFilter_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d8c3d0);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x48, 0x10, (*(s32 *)((u8 *)(&data_00d8c3d0) + 0x1C))) != 0) {
        temp_r0_2 = init_008a2fbc();
        temp_r3 = 0x64;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x34)) = temp_r3;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b56fe4;
        temp_r3 = data_00ca0480;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x38)) = temp_r3;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x3C)) = 1;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x40)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x44)) = 0;
    }
}
