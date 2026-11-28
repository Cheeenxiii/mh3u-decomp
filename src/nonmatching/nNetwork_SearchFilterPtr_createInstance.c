/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b75a0c;
extern s32 data_00b761cc;
extern s32 data_00d946b8;

void nNetwork_SearchFilterPtr_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = MtDTI_allocator(&data_00d946b8);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x10, 0x10, (*(s32 *)((u8 *)(&data_00d946b8) + 0x1C)));
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b761cc;
        (*(s32 *)((u8 *)(temp_r0_2) + 4)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 8)) = data_00b75a0c;
        (*(s32 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
    }
}
