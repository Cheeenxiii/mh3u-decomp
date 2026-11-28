#include "types.h"

s32 uGUI_vf41(u8 *arg0) {
    s32 temp_r1;
    u8 *temp_r2;
    u8 *temp_r3;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x134));
    temp_r2 = (*(void **)((u8 *)(arg0) + 0));
    if (temp_r1 != 0) {
        temp_r3 = (*(void **)((u8 *)((arg0 + (temp_r1 * 4))) + 0x134));
        temp_r3 = (*(void **)((u8 *)(temp_r3) + 0xC));
        (*(s32 *)((u8 *)(arg0) + 0x134)) = (s32) (temp_r1 - 1);
        (*(s32 (**)(u8 *, s32, s32))((u8 *)(temp_r2) + 0x98))(arg0, (*(s32 *)((u8 *)(temp_r3) + 4)), 1);
    } else {
        (*(s32 (**)(u8 *, s32))((u8 *)(temp_r2) + 0x70))(arg0, 0);
    }
    return 1;
}
