#include "types.h"

void func_0095eaf4(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + (arg1 * 4));
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x1C)) + 1);
}

void decrementCount(s32 arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + (arg1 * 4));
    (*(s32 *)((u8 *)(temp_r0) + 0x1C)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x1C)) - 1);
}
