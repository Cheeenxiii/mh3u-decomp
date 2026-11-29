#include "types.h"
#include "ptr.h"

s32 func_00535f7c(u8 *, u8 *, s32);

void uIDCommonPauch_setFlag(u8 *arg0, s32 arg1, s16 arg2_in) { s16 arg2 = arg2_in;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;

    if (arg1 & 2) {
        temp_r0 = LDP(void, arg0, 0x380);
        if (temp_r0 != NULL) {
            LD(s16, temp_r0, 0x78) = arg2;
        }
        func_00535f7c(arg0, LDP(void, arg0, 0x380), 1);
    }
    if (arg1 & 4) {
        temp_r0_2 = LDP(void, arg0, 0x380);
        if (temp_r0_2 != NULL) {
            LD(s16, temp_r0_2, 0x78) = arg2;
        }
        func_00535f7c(arg0, LDP(void, arg0, 0x380), 1);
    }
    if (arg1 & 8) {
        temp_r0_3 = LDP(void, arg0, 0x37C);
        if (temp_r0_3 != NULL) {
            LD(s16, temp_r0_3, 0x78) = arg2;
        }
        func_00535f7c(arg0, LDP(void, arg0, 0x37C), 1);
    }
    if (arg1 & 0x10) {
        temp_r0_4 = LDP(void, arg0, 0x37C);
        if (temp_r0_4 != NULL) {
            LD(s16, temp_r0_4, 0x78) = arg2;
        }
        func_00535f7c(arg0, LDP(void, arg0, 0x37C), 1);
    }
    if (arg1 & 0x20) {
        temp_r0_5 = LDP(void, arg0, 0x37C);
        if (temp_r0_5 != NULL) {
            LD(s16, temp_r0_5, 0x78) = arg2;
        }
        func_00535f7c(arg0, LDP(void, arg0, 0x37C), 1);
    }
    if (arg1 & 0x800) {
        temp_r0_6 = LDP(void, arg0, 0x388);
        if (temp_r0_6 != NULL) {
            LD(s16, temp_r0_6, 0x78) = arg2;
        }
        func_00535f7c(arg0, LDP(void, arg0, 0x388), 1);
    }
}
