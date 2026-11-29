/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083cbfc(u8 *self, f32 farg0);
f32 uEm066_calcHomingPos(s32 arg0, s32 arg1);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_007e25d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0 + 0x1800, 0x248);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        uEm066_calcHomingPos(arg0, 0);
        if (uEnemy_calcHomingPos(arg0, 0, 0x100) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *)8, 4, NULL);
        func_0083cbfc((u8 *) arg0, 1.4f);
        if ((arg1 != 1) && (arg1 != 2)) {
            updateGauge_008437f4(arg0, 0, -500.0f);
            return;
        }
        updateGauge_008437f4(arg0, 0, 0.0f);
        return;
    }
}
