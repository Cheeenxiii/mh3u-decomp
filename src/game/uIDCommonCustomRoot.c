#include "types.h"

s32 func_0052571c(s32);
s32 func_00527000(s32);
s32 func_00a2c0ac(s32, s32);
extern s32 data_00c406a0;

void uIDCommonCustomRoot_vf59(u8 *arg0) {
    s32 temp_r1_2;
    s32 temp_r1_4;
    u8 *temp_r1;
    u8 *temp_r1_3;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x208));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x208)) = NULL;
        }
    }
    temp_r1_3 = (*(void **)((u8 *)(arg0) + 0x20C));
    if (temp_r1_3 != NULL) {
        temp_r1_4 = (*(s32 *)((u8 *)(temp_r1_3) + 4)) & 7;
        if ((temp_r1_4 != 2) && (temp_r1_4 != 1)) {
            (*(void **)((u8 *)(arg0) + 0x20C)) = NULL;
        }
    }
    if (func_00a2c0ac(data_00c406a0 + 0x300, 6) != 0) {
        func_00527000(data_00c406a0);
        func_0052571c(data_00c406a0);
    }
}
