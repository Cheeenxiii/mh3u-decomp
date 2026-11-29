/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void addWeightedValues(u8 *arg0, f32 farg0);
s32 calcAngle_00584cd8(u8 *arg0, u8 *arg1);
s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
void func_00839968(u8 *self);
f32 func_0083c6cc(u8 *self);
void func_0083d18c(s32 arg0);
f32 func_0083db3c(u8 *self);
void uEm041_rotatePos(u8 *arg0, s32 arg1);
void uEm066_applyDamage();
s32 func_0082d1cc(s32);
extern s32 data_00b10390;

void func_0081419c(s32 arg0, s32 arg1) {
    f32 temp_s16;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r1_2;
    u8 *temp_r4;

    if (arg1 == 1) {
        func_0083d18c(arg0);
    }
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(u8, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c((u8 *) arg0, 3) != 0) {
            addWeightedValues((u8 *) arg0, 1.0f);
        }
        if (func_0082d430(arg0, (s32) &data_00b10390) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b10390, 0, 1, 0);
        func_00839968((u8 *) arg0);
        temp_s16 = func_0083c6cc((u8 *) arg0) * -4.375f;
        LD(f32, LDP(u8, temp_r4, 0x248), 0x268) = (f32) (temp_s16 * func_0083db3c((u8 *) arg0));
        temp_r1_2 = LDP(u8, temp_r4, 0x248);
        uEm041_rotatePos(LDP(u8, temp_r4, 0x248) + 0x260, calcAngle_00584cd8(temp_r1_2 + 0x38, temp_r1_2 + 0x288));
        return;
    }
}
