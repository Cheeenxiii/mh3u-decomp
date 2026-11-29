#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 func_00668ac4(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;

    temp_r0 = LDP(void, arg0, 0xD5C);
    temp_r1 = LDP(void, temp_r0, 0xC);
    if (temp_r1 != NULL) {
        temp_r1_2 = LDP(void, temp_r1, 0xD5C);
        temp_r2 = data_00c3b978;
        if ((LD(u8, temp_r1_2, 0x3C) == LD(s8, temp_r2, 0x2B)) && (LD(u8, temp_r1_2, 0x56) != LD(u8, temp_r0, 0x54))) {
            if (LD(u8, temp_r0, 0x62D) != 1) {
                return 1;
            }
            if (((u32) (LD(u8, temp_r0, 0x62F)) >= 2U) && ((u32) (LD(u8, temp_r0, 0x62E)) >= 4U)) {
                return 1;
            }
            return 0;
        }
    }
    return 0;
}
