/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 calcDistance_005858f4(u8 *arg0, u8 *arg1);
s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void uEm066_applyDamage();

extern s32 data_00b0ffb8;

void func_007f9b0c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;

    func_0083d18c(arg0);
    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LD(u8, LDP(void, temp_r4, 0x248), 5);
    switch (temp_r0) {
    case 1:
        if (func_0082d430(arg0, (s32) &data_00b0ffb8) != 0) {
            if (arg1 != 0) {
                setState_0082a06c((u8 *) arg0, 0xD, 7);
                return;
            }
            temp_r0_2 = LDP(void, temp_r4, 0x248);
            calcDistance_005858f4(temp_r0_2 + 0x38, temp_r0_2 + 0x288);
            return;
        }
        return;
    case 0:
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b0ffb8, 0, 1, 0);
        temp_r0_3 = LDP(void, temp_r4, 0x248);
        LD(u8, temp_r0_3, 5) = (u8) (LD(u8, temp_r0_3, 5) + 1);
        break;
    }
}
