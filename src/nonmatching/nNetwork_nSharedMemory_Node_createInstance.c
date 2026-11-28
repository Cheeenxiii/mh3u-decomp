/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b67cf0;
extern s32 data_00b75d54;
extern s32 data_00d8aaec;

u8 *nNetwork_nSharedMemory_Node_createInstance(void) {
    void **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;

    temp_r0_2 = MtDTI_allocator(&data_00d8aaec);
    temp_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0_2) + 0x24))(temp_r0_2, 0x120, 0x10, (*(s32 *)((u8 *)(&data_00d8aaec) + 0x1C)));
    if (temp_r0 != NULL) {
        (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b75d54;
        temp_r0_3 = temp_r0 + 4;
        (*(s32 *)((u8 *)(temp_r0_3) + 4)) = 0;
        (*(s32 **)((u8 *)(temp_r0) + 4)) = &data_00b67cf0;
        (*(s32 *)((u8 *)(temp_r0_3) + 8)) = 0;
        (*(s8 *)((u8 *)(temp_r0_3) + 0xC)) = 0;
        (*(s32 *)((u8 *)(temp_r0_3) + 0x10)) = 0;
    }
    return temp_r0;
}
