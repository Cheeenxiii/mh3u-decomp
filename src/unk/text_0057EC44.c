#include "types.h"
#include "ptr.h"

s32 rGUI_zeroMemory(u8 *, s32);

void resetStatus(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(s32, temp_r0, 0xE34) = 0;
    LD(s32, temp_r0, 0xE38) = 0;
    LD(s32, temp_r0, 0xE3C) = 0;
    LD(s32, temp_r0, 0xE40) = 0;
    LD(s32, temp_r0, 0xE44) = 0;
    rGUI_zeroMemory(temp_r0 + 0xC00 + 0x248, 0xA);
}
