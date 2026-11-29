/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0084f1fc(s32 arg0, u8 arg1, s8 arg2) {
    s32 temp_ip;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r3;

    temp_r0 = (u8 *) (arg0 + 0x1800);
    temp_r3 = LDP(u8, temp_r0, 0x248);
    temp_ip = LD(s32, temp_r3, 0xA44);
    if ((temp_ip != 0) && (*(s32 *)(temp_ip + (arg1 * 4)) != 0)) {
        LD(u8, temp_r3, 0xA4C) = arg1;
        LD(s8, LDP(u8, temp_r0, 0x248), 0xA4D) = arg2;
        temp_r1 = LDP(u8, temp_r0, 0x248);
        LD(s32, temp_r1, 0xA48) = (s32) *(s32 *)(*(s32 *)(LD(s32, temp_r1, 0xA44) + (LD(u8, temp_r1, 0xA4C) * 4)) + (arg2 * 4));
        LD(s8, LDP(u8, temp_r0, 0x248), 0xA54) = 0;
        return 1;
    }
    return 0;
}
