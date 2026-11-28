/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008fd220(u8 *, s32, u8);
s32 func_00a3a900(s32, s32, s32);
extern u8 data_00c43360;

void updateSaveFlag(u8 *arg0) {
    s32 temp_r0_2;
    u8 temp_r5;
    u8 *temp_r0;
    u8 *temp_r4;
    u8 *temp_r7;

    temp_r0 = *(u8 **)(arg0 + 0xA04);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r4 = &data_00c43360 + 0x18;
    temp_r7 = *(u8 **)(temp_r0 + 0xD5C);
    temp_r5 = *(u8 *)(temp_r4 + 2);
    temp_r0_2 = func_00a3a900((s32)temp_r0, 5, 0);
    if (temp_r0_2 == -1) {
        *(u8 *)(temp_r4 + 2) = temp_r5;
    }
    if (temp_r0_2 == -1 || temp_r0_2 == 0) {
        return;
    }
    *(u8 *)(temp_r7 + 0x434) = *(u8 *)(temp_r4 + 2);
    func_008fd220(*(u8 **)(arg0 + 0xA04), 5, *(u8 *)(temp_r4 + 2));
}
