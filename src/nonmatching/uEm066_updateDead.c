/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateDead */
#include "types.h"

s32 func_006fa28c(s32, s32, s32, s32);
s32 func_00829620(s32, u8 *, s32);
s32 func_0082d1cc(s32);
s32 func_0082fe88(s32, s32);
s32 func_00833b0c();
s32 func_0083d18c(s32);
s32 func_0083db24(s32);
s32 uEnemy_calcHomingPos(s32, s32, s32);
s32 uEm066_resetScale(s32);
s32 updateGauge_008437f4(s32, s32);

void uEm066_updateDead(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 != 1) {
        if (arg1 != 2) {
            goto block_4;
        }
        func_00833b0c();
    }
    func_0083d18c(arg0);
    uEm066_resetScale(arg0);
    func_0083db24(arg0);
block_4:
    temp_r0 = *(u8 **)(arg0 + 0x1a48);
    temp_r1 = *(u8 *)(temp_r0 + 5);
    if (temp_r1 == 0) {
        *(u8 *)(temp_r0 + 5) = 1;
        func_0082fe88(arg0, 0);
        func_006fa28c(arg0, 0x10, 0, 0);
        updateGauge_008437f4(arg0, 0);
        if (arg1 == 2) {
            func_00829620(arg0, *(u8 **)(arg0 + 0x1a48) + 0x38, 0x21);
            return;
        }
    }
    if (temp_r1 == 1) {
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0);
        }
    }
}
