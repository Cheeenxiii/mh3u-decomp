#include "types.h"

s32 func_0097e030();

void uEm036_vf46(u8 *arg0) {
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    s32 zero = 0;

    if ((*(s32 *)((u8 *)(arg0) + 0x1E80)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x1E80)) = 0;
    }
    temp_r5 = arg0 + 0x1C00;
    temp_r5 = temp_r5 + 0x284;
    if ((*(s32 *)(temp_r5)) != 0) {
        func_0097e030();
        (*(s32 *)(temp_r5)) = 0;
    }
    temp_r5_2 = arg0 + 0x1C00;
    temp_r5_2 = temp_r5_2 + 0x288;
    if ((*(s32 *)(temp_r5_2)) != 0) {
        func_0097e030();
        (*(s32 *)(temp_r5_2)) = 0;
    }
    temp_r4 = arg0 + 0x1C00;
    temp_r4 = temp_r4 + 0x28C;
    if ((*(s32 *)(temp_r4)) != 0) {
        func_0097e030();
        (*(s32 *)(temp_r4)) = 0;
    }
}
