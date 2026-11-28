#include "types.h"

s32 func_0029822c(u8 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    u8 *temp_r1_3;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x64));
    if (temp_r1 == 0) {
        return 0xA;
    }
    temp_r1_2 = temp_r1 - 1;
    (*(s32 *)((u8 *)(arg0) + 0x64)) = temp_r1_2;
    temp_r1_3 = arg0 + (temp_r1_2 * 0x10);
    (*(s32 *)((u8 *)(arg0) + 0x74)) = (s32) (*(s32 *)((u8 *)(temp_r1_3) + 4));
    (*(s32 *)((u8 *)(arg0) + 0x78)) = (s32) (*(s32 *)((u8 *)(temp_r1_3) + 8));
    (*(s32 *)((u8 *)(arg0) + 0x80)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x80)) - (*(s32 *)((u8 *)(temp_r1_3) + 0xC)));
    return 0;
}
