/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083cbfc(u8 *self);
void uEm066_applyDamage();

extern s32 data_00b0f0c0;

void func_00798f7c(u8 *arg0, s32 arg1) {
    u8 temp_r2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r2 = LD(u8, temp_r0, 5);
    switch (temp_r2) {
    case 1:
        if (arg1 != 0) {
            if (arg1 == 2) {
                func_0083cbfc(arg0);
            }
        } else {
            func_0083cbfc(arg0);
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        uEm066_applyDamage((s32) arg0, (s32) &data_00b0f0c0, 0, 1, 0);
        return;
    }
}
