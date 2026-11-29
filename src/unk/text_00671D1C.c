#include "types.h"
#include "ptr.h"

s32 func_005c0700(s32, u8);
extern s32 data_00c1bff8;

s32 func_00671d1c(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg0, 0xD5C);
    if ((LD(u8, temp_r0, 0) == 0) || (LD(u16, temp_r0, 0xC8) & 2) || (LD(s32, temp_r0, 0xD0) == 0) || ((temp_r0_2 = LDP(void, temp_r0, 0xC), (temp_r0_2 != NULL)) && (func_005c0700(data_00c1bff8, LD(u8, LDP(void, temp_r0_2, 0xD5C), 0x3C)) != 0))) {
        return 1;
    }
    return 0;
}
