/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 startRequest();

void func_00257844(u8 *arg0) {
    s32 temp_ip;
    u8 *temp_r4;

    temp_ip = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_ip == 0) {
        return;
    }
    temp_r4 = (u8 *)temp_ip + 0x1D8;
    if ((temp_r4 != 0) && ((*(u8 *)((u8 *)(temp_r4) + 0x3B0)) == 1)) {
        (*(s8 *)((u8 *)(temp_r4) + 0x3B2)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x3B3)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x41E)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x41F)) = 0;
        (*(s32 *)((u8 *)(temp_r4) + 0x420)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x3B1)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x491)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x496)) = 0;
        startRequest();
    }
}
