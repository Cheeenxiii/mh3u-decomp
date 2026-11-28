/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
extern s32 data_00b5e8d0;
extern s32 data_00d8999c;

void MtMemoryCachedStream_createInstance(void) {
    void **temp_r0;
    u8 *temp_r0_2;
    s32 temp_r3;

    temp_r0 = MtDTI_allocator(&data_00d8999c);
    temp_r3 = *(s32 *)((u8 *)(&data_00d8999c) + 0x1C);
    temp_r0_2 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x20, 0x10, temp_r3);
    if (temp_r0_2 != NULL) {
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5e8d0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x18)) = 0;
    }
}
