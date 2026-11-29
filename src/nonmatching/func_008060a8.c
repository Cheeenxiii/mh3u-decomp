/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00832690(u8 *self);
s32 func_0083336c(u8 *self, s32 arg1);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
s32 uEnemy_startRoar();
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(u8 *);

void func_008060a8(u8 *arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083336c(arg0, 0) != 0) {
            func_00844a40((s32) arg0, 0, 0x1B, 8);
        }
        if (func_0083336c(arg0, 0) != 0) {
            func_00844a40((s32) arg0, 1, 0x1C, 0x18);
        }
        if (func_0083336c(arg0, 0) != 0) {
            func_00844a40((s32) arg0, 0, 0x1D, 0x18);
        }
        if (uEnemy_calcHomingPos((s32) arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        func_00832690(arg0);
        uEnemy_startRoar((s32) arg0, 0x15, 0x28, 0, 1);
        func_00844a40((s32) arg0, 0, 0x1B, 8);
        if (arg1 != 1) {
            updateGauge_008437f4((s32) arg0, 0, 0.0f);
            return;
        }
        updateGauge_008437f4((s32) arg0, 0, -400.0f);
        return;
    }
}
