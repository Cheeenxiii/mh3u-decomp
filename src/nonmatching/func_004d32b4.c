/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 **func_004355cc();
u8 *nID_cTouchManager_ctor(s32 **);
extern s32 data_00b6278c;

u8 *func_004d32b4(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = func_004355cc();
    *temp_r0 = &data_00b6278c;
    temp_r0 = (s32 **)((u8 *)temp_r0 + 0x4D8);
    temp_r0_2 = nID_cTouchManager_ctor(temp_r0);
    temp_r4 = temp_r0_2 - 0x400 - 0xD8;
    *(u8 **)(temp_r0_2 + 4) = temp_r4;
    *(s32 *)(temp_r4 + 0x4E0) |= 0x20;
    *(s32 *)(temp_r4 + 0x4E8) |= 0x800;
    *(s32 *)(temp_r4 + 0x520) = 0;
    return temp_r4;
}
