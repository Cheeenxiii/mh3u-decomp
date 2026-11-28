/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00306e64(s32, u8 *);
s32 func_00307f80(s32, u8 *);
s32 func_0030877c(s32, u8 *);
extern u8 *data_00c406c0;

void updateState_00305c98(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = data_00c406c0 + 0x8F00;
    temp_r5 = data_00c406c0 + 0x8000;
    temp_r1 = *(u8 *)(temp_r4 + 2);
    temp_r5 = temp_r5 + 0xF10;
    if (temp_r1 == 1) {
        func_00306e64(arg0, temp_r5);
    } else if (temp_r1 == 2) {
        func_00307f80(arg0, temp_r5);
    } else if (temp_r1 == 3) {
        func_0030877c(arg0, temp_r5);
    }
    *temp_r5 = *(u8 *)(temp_r4 + 2);
}
