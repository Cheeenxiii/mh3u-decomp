/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
void func_00850088(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_006d16f8(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    switch (arg1) {
    case 1:
        func_0083d18c(arg0);
        break;
    case 2:
        func_0083d18c(arg0);
        func_0083db24(arg0);
        func_00850088((u8 *) arg0);
        break;
    }
    temp_r0 = LDP(void, arg0, 0x1A48);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        func_0082a878(arg0, 0x10, 0xA, 0);
        updateGauge_008437f4(arg0, 0, 0.0f);
        return;
    }
}
