/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
void func_0083d18c(s32, s32 arg0);
s32 func_00844a38(s32 arg0, s32 arg1, s32 arg2);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_007f9d34();

void updateState_007f9bf8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    func_0083d18c(arg0, arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LD(u8, LDP(void, temp_r4, 0x248), 5);
    switch (temp_r0) {
    case 2:
        if (func_0083cbf4((u8 *) arg0) != 0) {
            if (arg1 != 0) {
                setState_0082a06c((u8 *) arg0, 0xD, 7);
                return;
            }
            func_007f9d34();
            return;
        }
        return;
    case 0:
        func_0082fe88(arg0, 0);
        if (arg1 != 0) {
            updateGauge_008437f4(arg0, 0, -1000.0f);
        } else {
            updateGauge_008437f4(arg0, 0, -1800.0f);
        }
        func_0082a878(arg0, 9, 6, 0);
        temp_r0_2 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0_2, 5) = (u8) (LD(u8, temp_r0_2, 5) + 1);
        break;
    case 1:
        if (func_0083336c((u8 *) arg0, 0) != 0) {
            func_00844a38(arg0, 0, 0xF);
        }

        func_007f9d34();
        return;
    }
}
