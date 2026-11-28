/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 setString_0093a748(u8 *, s32 *);
extern s32 data_00b3badc;
extern s32 data_00b6e6fc;
extern s32 data_00d93298;

u8 *MtCollisionUtil_MtListElement_createInstance(void) {
    void **temp_r0_2;
    u8 *temp_r0;
    s32 arg3;

    temp_r0_2 = MtDTI_allocator(&data_00d93298);
    arg3 = *(s32 *)((u8 *)(&data_00d93298) + 0x1C);
    temp_r0 = (*(u8 *(**)(void **, s32, s32, s32))((u8 *)(*temp_r0_2) + 0x24))(temp_r0_2, 0x18, 0x10, arg3);
    if (temp_r0 != NULL) {
        (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b6e6fc;
        (*(s32 *)((u8 *)(temp_r0) + 4)) = 0;
        setString_0093a748(temp_r0 + 4, &data_00b3badc);
        (*(s32 *)((u8 *)(temp_r0) + 8)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + 0xC)) = 0;
        (*(s32 *)((u8 *)(temp_r0) + 0x10)) = 0;
        (*(s8 *)((u8 *)(temp_r0) + 0x14)) = 1;
    }
    return temp_r0;
}
