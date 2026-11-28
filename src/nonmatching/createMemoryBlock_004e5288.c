/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 svcCreateMemoryBlock(s32 *, s32, s32, s32, s32);

void createMemoryBlock_004e5288(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp4;
    u8 *temp_r4;

    sp4 = 0;
    if ((svcCreateMemoryBlock(&sp4, arg1, arg2, arg3, arg4) >> 0x1F) == 0) {
        temp_r4 = arg0 + 8;
        (*(s32 *)((u8 *)(arg0) + 8)) = arg1;
        (*(s32 *)((u8 *)(temp_r4) + 4)) = arg2;
        (*(s32 *)((u8 *)((temp_r4 + 4)) + 8)) = sp4;
    }
}
