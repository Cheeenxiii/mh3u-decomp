#include "types.h"

void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083cbfc(u8 *self, f32 farg0);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_007868a0(s32 arg0, f32 farg0) {
    void **pf1;
    u8 temp_r0_3;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r4 = (u8 *) (arg0 + 0x1800);
    pf1 = (void **)((u8 *)(temp_r4) + 0x248);
    temp_r0 = (*pf1);
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {
    case 1:
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88(arg0, 0);
        func_0082a878(arg0, 4, 2, 0);
        temp_r0_2 = (*pf1);
        if (((*(u8 *)((u8 *)(temp_r0_2) + 0xA)) == 2) && ((temp_r0_3 = (*(u8 *)((u8 *)(temp_r0_2) + 3)), (temp_r0_3 == 0x1B)) || (temp_r0_3 == 0x1C))) {
            func_0083cbfc((u8 *) arg0, 1.5f);
        }
        updateGauge_008437f4(arg0, 0, farg0);
        return;
    }
}
