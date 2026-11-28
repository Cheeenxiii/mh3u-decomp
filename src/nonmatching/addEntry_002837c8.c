/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void addEntry_002837c8(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    s32 (*temp_fn)(u8 *);

    temp_r0 = arg0 + ((*(s32 *)(arg0 + 0x31C)) * 0xC);
    temp_r1 = temp_r0 + 0x18;
    *(s32 *)(temp_r0 + 0x24) = *(s32 *)(temp_r0 + 0x18);
    *(s32 *)(temp_r0 + 0x28) = *(s32 *)(temp_r1 + 4);
    *(s32 *)(temp_r0 + 0x2C) = *(s32 *)(temp_r1 + 8);
    temp_r0_3 = (*(s32 *)(arg0 + 0x31C)) + 1;
    *(s32 *)(arg0 + 0x31C) = temp_r0_3;
    temp_r0_4 = arg0 + (temp_r0_3 * 0xC);
    temp_r0_5 = temp_r0_4 + 0x18;
    *(u8 **)(arg0 + 0x318) = temp_r0_5;
    *(s32 *)(temp_r0_4 + 0x18) = *(s32 *)(temp_r0_5 + 4);
    temp_fn = *(s32 (**)(u8 *))((*(u8 **)(arg0)) + 0x34);
    *(s32 *)((*(u8 **)(arg0 + 0x318)) + 8) = temp_fn(arg0);
}
