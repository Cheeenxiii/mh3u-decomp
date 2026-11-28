/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void updateRange_0099d5bc(u8 *arg0, s32 arg1, u32 arg2) {
    u16 temp_ip;
    u8 *temp_r3;

    if (arg2 == 0) {
        return;
    }
    temp_r3 = (u8 *)(*(s32 *)((u8 *)(arg0) + 0x14)) + (arg1 * 4);
    temp_ip = (*(u16 *)((u8 *)(temp_r3) + 0x58C4));
    if (((u32) temp_ip > arg2) || (temp_ip == 0)) {
        (*(u16 *)((u8 *)(temp_r3) + 0x58C4)) = (u16) arg2;
    }
    if ((u32) (*(u16 *)((u8 *)(temp_r3) + 0x58C6)) < arg2) {
        (*(u16 *)((u8 *)(temp_r3) + 0x58C6)) = (u16) arg2;
    }
}
