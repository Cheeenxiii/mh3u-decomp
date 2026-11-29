/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void addVelocityToPosition_0082cee4(s32 arg0, s32 arg1, f32 farg0);
void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00839968(u8 *self);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void func_008436d4(s32 arg0);
void func_008441c8(s32 arg0);
f32 func_00858b6c(s32 arg0);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
void uEm066_updateHomingPos_007f915c(s32 arg0) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;

    func_0083d18c(arg0);
    uEm066_resetScale((u8 *) arg0);
    func_008441c8(arg0);
    func_0083db24(arg0);
    func_008436d4(arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(void, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        addVelocityToPosition_0082cee4(arg0, (s32) (temp_r0 + 0x80), 1.0f);
        if (uEnemy_calcHomingPos(arg0, 0, 0) != 0) {
            temp_r0_2 = LDP(void, temp_r4, 0x248);
            LD(s32, temp_r0_2, 0x38) = (s32) (LD(s32, temp_r0_2, 0x288));
            temp_r0_3 = LDP(void, temp_r4, 0x248);
            LD(s32, temp_r0_3, 0x40) = (s32) (LD(s32, temp_r0_3, 0x290));
            func_00858b6c(arg0);
            return;
        }
        return;
    case 0:
        func_0082fe88(arg0, 1);
        func_0082a878(arg0, 0x2E, 0, 0);
        updateGauge_008437f4(arg0, 0, 0.0f);
        func_00839968((u8 *) arg0);
        LD(f32, LDP(void, temp_r4, 0x248), 0x268) = 20.0f;
        temp_r0_4 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0_4, 5) = (u8) (LD(u8, temp_r0_4, 5) + 1);
        break;
    }
}
