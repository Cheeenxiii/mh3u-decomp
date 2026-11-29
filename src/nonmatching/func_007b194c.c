/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00839968(u8 *self);
void func_0083cbfc(u8 *self, f32 farg0);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void func_008441c8(s32 arg0);
void func_00850088(u8 *self);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
s32 uEm041_getStaminaTblIdx(s32 arg0);
void uEm041_rotatePos(u8 *arg0, s32 arg1);
void uEm066_applyDamage();
void uEm066_resetScale(u8 *self);
s32 func_0082d1cc(s32);
extern s32 data_00b0f238;

void func_007b194c(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;

    switch (arg1) {
    case 1:
    case 3:
    case 4:
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
        func_008441c8(arg0);
        func_00850088((u8 *) arg0);
        break;
    case 2:
        func_0083d18c(arg0);
        break;
    }
    temp_r5 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(void, temp_r5, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0082d430(arg0, (s32) &data_00b0f238) != 0) {
            if (arg1 != 3) {
                if (arg1 != 4) {
                    func_0082d1cc(arg0);
                    return;
                }
                setState_0082a06c((u8 *) arg0, 2, 0x1E);
                return;
            }
            setState_0082a06c((u8 *) arg0, 2, 0x1D);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b0f238, 0, 1, 0);
        if (uEm041_getStaminaTblIdx(arg0) != 0) {
            func_0083cbfc((u8 *) arg0, 1.35f);
        } else {
            func_0083cbfc((u8 *) arg0, 1.3f);
        }
        func_00839968((u8 *) arg0);
        temp_r0_2 = LDP(void, temp_r5, 0x248);
        uEm041_rotatePos(temp_r0_2 + 0x260, LD(s32, temp_r0_2, 0x2AC));
        return;
    }
}
