/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083336c(u8 *self, s32 arg1);
s32 func_008357b0(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
s32 uEnemy_startRoar();
void updateInterpolate(u8 *self, f32 farg0);
s32 func_00828e24(u8 *);

void updateState_00718d70(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r1;
    u8 *temp_r4;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    temp_r0 = LDP(void, temp_r4, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            func_00828e24(arg0);
            return;
        }
        if (func_0083336c(arg0, 2) != 0) {
            func_008357b0((s32) arg0, 0x180);
        }
        if (LD(u8, LDP(void, temp_r4, 0x248), 0x3F6) != 0) {
            updateInterpolate(arg0, 5.0f);
            return;
        }
        updateInterpolate(arg0, 10.0f);
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 2);
        if (arg1 != 1) {
            var_r1 = 0x29;
        } else {
            var_r1 = 0x2C;
        }
        uEnemy_startRoar((s32) arg0, var_r1, 0x18, 0, 1);
        return;
    }
}
