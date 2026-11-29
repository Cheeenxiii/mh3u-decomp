#include "types.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_007179b4(s32 arg0, s32 arg1, s32 arg2) {
    f32 var_s0;
    s32 var_r2;
    u8 temp_r2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)((arg0 + 0x1800)) + 0x248));
    temp_r2 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r2) {
    case 1:
        if (arg1 != 1) {
            var_r2 = 0x40;
        } else {
            var_r2 = 0xC0;
        }
        if (uEnemy_calcHomingPos(arg0, 0, var_r2) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *)0x59, 0xA, NULL);
        func_00844a40(arg0, 0, 0xD, 2);
        if (arg2 == 1) {
            var_s0 = -600.0f;
        } else if (arg2 != 2) {
            var_s0 = 0.0f;
        } else {
            var_s0 = 600.0f;
        }
        updateGauge_008437f4(arg0, 0, var_s0);
        return;
    }
}
