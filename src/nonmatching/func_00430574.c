/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 nID_cTouchManager_ctor(s32 **);
s32 **func_00974308();
extern s32 data_00b5dbe0;

void func_00430574(void) {
    s32 **temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_00974308();
    *temp_r0 = &data_00b5dbe0;
    temp_r0_2 = (u8 *)nID_cTouchManager_ctor(temp_r0 + 0x7A) - 0x1E8;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x230)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x234)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x240)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x244)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x248)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x24C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x238)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x250)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x254)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x258)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x25C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x23C)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x260)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x264)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x268)) = 0;
    (*(s32 *)((u8 *)(temp_r0_2) + 0x26C)) = 0;
}
