/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
void uEm066_applyDamage();
void updateInterpolate(u8 *self, f32 farg0);
s32 func_00828e24(s32);
extern s32 data_00b0cea0;

void func_00717bbc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    temp_r0 = LDP(void, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0082d430(arg0, (s32) &data_00b0cea0) != 0) {
            func_00828e24(arg0);
            return;
        }
        if (LD(u8, LDP(void, temp_r4, 0x248), 0x3F6) != 0) {
            updateInterpolate((u8 *) arg0, 5.0f);
            return;
        }
        updateInterpolate((u8 *) arg0, 10.0f);
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 2);
        uEm066_applyDamage(arg0, (s32) &data_00b0cea0, 0, 1, 0);
        return;
    }
}
