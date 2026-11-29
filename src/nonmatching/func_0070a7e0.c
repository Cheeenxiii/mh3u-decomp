/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_0082fe88(s32 arg0, s32 arg1);
void func_00832690(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
s32 uEnemy_startRoar();
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32, s32);

void func_0070a7e0(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (u8 *) (arg0 + 0x1800);
    LD(s8, LDP(void, temp_r0, 0x248), 0x770) = 1;
    temp_r0_2 = LDP(void, temp_r0, 0x248);
    temp_r1 = LD(u8, temp_r0_2, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0, arg1);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0_2, 5) = 1U;
        func_0082fe88(arg0, 0);
        func_00832690((u8 *) arg0);
        uEnemy_startRoar(arg0, 0x15, 0x28, 0, 1);
        if (arg1 != 1) {
            updateGauge_008437f4(arg0, 0, 0.0f);
            return;
        }
        updateGauge_008437f4(arg0, 0, -400.0f);
        return;
    }
}
