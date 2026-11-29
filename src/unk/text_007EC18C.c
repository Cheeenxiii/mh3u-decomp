#include "types.h"

void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00850088(u8 *self);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_007ec18c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 var_s0;
    s32 var_r2;
    u8 temp_r1;
    u8 *temp_r0;

    if (arg2 == 3) {
        func_0083d18c(arg0);
    }
    if (arg3 == 1) {
        func_0083db24(arg0);
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_00850088((u8 *) arg0);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        if (arg1 != 1) {
            var_r2 = 0x40;
        } else {
            var_r2 = 0xA0;
        }
        if (uEnemy_calcHomingPos(arg0, 0, var_r2) != 0) {
            func_0082d1cc(arg0);
            return;
        }
        return;
    case 0:                                         /* switch 1 */
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *)0x59, 0xA, NULL);
        func_00844a40(arg0, 0, 0xD, 2);
        switch (arg2) {                             /* switch 2; irregular */
        case 1:                                     /* switch 2 */
            var_s0 = -600.0f;
            break;
        case 2:                                     /* switch 2 */
            var_s0 = 600.0f;
            break;
        default:                                    /* switch 2 */
            var_s0 = 0.0f;
            break;
        case 3:                                     /* switch 2 */
            var_s0 = 400.0f;
            break;
        }
        updateGauge_008437f4(arg0, 0, var_s0);
        return;
    }
}
