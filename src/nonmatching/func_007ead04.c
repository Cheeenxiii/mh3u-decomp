/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_008357b0(s32 arg0, s32 arg1);
void func_0083db24(s32 arg0);
f32 uEm066_calcHomingPos(s32 arg0, s32 arg1);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_007ead04(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r1;
    u8 *temp_r0;

    if (arg3 == 1) {
        func_0083db24(arg0);
    }
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        uEm066_calcHomingPos(arg0, 0);
        func_008357b0(arg0, 0x48);
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        if ((arg2 != 0) && (arg2 != 1)) {
            func_00828828(arg0, (u8 *)0x14, 8, (u8 *)0x70);
        } else {
            func_00828828(arg0, (u8 *)0x14, 8, NULL);
        }
        switch (arg1) {
        case 2:
            updateGauge_008437f4(arg0, 0, -500.0f);
            return;
        case 0:
            updateGauge_008437f4(arg0, 0, 0.0f);
            return;
        case 1:
            updateGauge_008437f4(arg0, 0, -200.0f);
            return;
        }
        break;
    }
}
