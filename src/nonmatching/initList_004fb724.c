/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void initList_004fb724(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = arg0 + 4;
    (*(s32 *)((u8 *)(arg0) + 0)) = 0;
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x14)) = (s32)temp_r1;
    (*(s32 *)((u8 *)(arg0) + 0x18)) = (s32)temp_r1;
}
