/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_0072fac0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void **pf1;
    s32 *pf2;
    u8 *var_r1;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    pf1 = (void **)((u8 *)(temp_r4) + 0x248);
    temp_r0 = (*pf1);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x40) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88(arg0, 0);
        if (arg1 != 1) {
            var_r1 = (u8 *)2;
        } else {
            var_r1 = (u8 *)9;
        }
        func_00828828(arg0, var_r1, 4, NULL);
        if (arg2 != 1) {
            if (arg2 != 2) {
                updateGauge_008437f4(arg0, 0, -200.0f);
                return;
            }
            updateGauge_008437f4(arg0, 0, -700.0f);
            return;
        }
        updateGauge_008437f4(arg0, 0, 0.0f);
        temp_r0_2 = (*pf1);
        pf2 = (s32 *)((u8 *)(temp_r0_2) + 0x2A8);
        if ((s32) (*pf2) > 0x442F0000) {
            (*pf2) = 0x442F0000;
        }
        break;
    }
}
