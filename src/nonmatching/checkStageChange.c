/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 canUseItem(s32, u8);

s32 checkStageChange(s32 arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r4;

    temp_r4 = (u8 *)(arg0 + 0x1800);
    temp_r1 = (*(void **)((u8 *)(temp_r4) + 0x248));
    if (((*(u8 *)((u8 *)(temp_r1) + 0xAF8)) & 1) && ((*(u8 *)((u8 *)(temp_r1) + 0xDB)) != (*(u8 *)((u8 *)(temp_r1) + 0xAF9))) && (canUseItem(arg0, (*(u8 *)((u8 *)(temp_r1) + 0xDA))) != 0)) {
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0xF7)) = 1;
        (*(s8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0xF9)) = 6;
        temp_r0 = (*(void **)((u8 *)(temp_r4) + 0x248));
        (*(u8 *)((u8 *)(temp_r0) + 0xFA)) = (u8) (*(u8 *)((u8 *)(temp_r0) + 0xAF9));
        return 1;
    }
    return 0;
}
