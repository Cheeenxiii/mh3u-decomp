/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *init_0097e064();
extern s32 data_00b516c4;
extern s32 data_00d89a88;

void rMovieOnDisk_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d89a88);
    temp_r3 = *(s32 *)((u8 *)(&data_00d89a88) + 0x1C);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x68, 0x10, temp_r3) != 0) {
        temp_r0_2 = init_0097e064();
        (*(s32 *)((u8 *)(temp_r0_2) + 0x4C)) = 0x810;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b516c4;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x60)) = 0;
    }
}
