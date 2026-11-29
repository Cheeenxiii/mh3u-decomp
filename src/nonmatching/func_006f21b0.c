/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082d430(s32 arg0, s32 arg1);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
void func_0083d18c(s32 arg0);
void uEm066_applyDamage();
void uEm066_resetScale(u8 *self);

s32 func_0082d1cc(s32);
extern s32 data_00b0c914;

void func_006f21b0(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg1 == 2) {
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
    }
    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 2:
        if (func_0083cbf4((u8 *) arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, (s32) &data_00b0c914, 0, 0, 0);
        break;
    case 1:
        if (func_0082d430(arg0, (s32) &data_00b0c914) != 0) {
            if ((arg1 != 0) && (arg1 != 2)) {

                func_0082d1cc(arg0);
                return;
            }
            return;
        }
        break;
    }
}
