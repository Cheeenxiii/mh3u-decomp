/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcUvScroll(s32 *, s32);
extern u8 *data_00c1bcb0;

s32 isInArea_00976f88(s32 arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    u16 temp_r4;
    u16 temp_r5;

    temp_r5 = (*(u16 *)((u8 *)(data_00c1bcb0) + 0x102));
    temp_r4 = (*(u16 *)((u8 *)(data_00c1bcb0) + 0x100));
    calcUvScroll(&sp0, arg0 + 0x1E8);
    if (((s32) temp_r4 >= sp0) && (sp8 >= (s32) temp_r4)) {
        if (((s32) temp_r5 >= sp4) && (spC >= (s32) temp_r5)) {
            return 1;
        }
        goto block_7;
    }
block_7:
    return 0;
}
