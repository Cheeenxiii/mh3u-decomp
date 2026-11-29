/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_006a7af4(u8 *self, s32 arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00833b0c(u8 *self);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_006ade5c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;

    switch (arg1) {
    case 3:
        func_0083d18c(arg0);
        break;
    case 2:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        func_00833b0c((u8 *) arg0);
        break;
    }
    temp_r6 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(void, temp_r6, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x40) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *) func_006a7af4((u8 *) arg0, 7), 6, NULL);
        if (arg1 != 1) {
            updateGauge_008437f4(arg0, 0, -100.0f);
            return;
        }
        updateGauge_008437f4(arg0, 0, 0.0f);
        temp_r0_2 = LDP(void, temp_r6, 0x248);
        if ((s32) (LD(s32, temp_r0_2, 0x2A8)) > 0x442F0000) {
            LD(s32, temp_r0_2, 0x2A8) = 0x442F0000;
        }
        break;
    }
}
