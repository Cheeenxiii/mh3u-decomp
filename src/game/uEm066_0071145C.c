#include "types.h"

void clearFlag_0082c1c4(s32 arg0, s32 arg1);
void func_00828828(s32 arg0, u8 *arg1, s32 arg2, u8 *arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
void func_0083d18c(s32 arg0);
void func_0083db24(s32 arg0);
f32 func_00844a40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_0084c1ac(s32 arg0);
void setState_0082a06c(u8 *self, s32 arg1, s32 arg2);
void uEm033_setTarget(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void uEm066_resetScale(u8 *self);
s32 uEnemy_calcHomingPos(s32 arg0, s32 arg1, s32 arg2);
f32 updateGauge_008437f4(s32 arg0, s32 arg1, f32 farg0);
s32 func_0082d1cc(s32);

void func_0071145c(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;

    if ((arg1 != 3) && (arg1 != 4)) {

    } else {
        func_0083d18c(arg0);
        uEm066_resetScale((u8 *) arg0);
        func_0083db24(arg0);
    }
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1A48));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {                              /* switch 1; irregular */
    case 1:                                         /* switch 1 */
        if (uEnemy_calcHomingPos(arg0, 0, 0x80) != 0) goto vg1; vg1b:;
        return;
    case 0:                                         /* switch 1 */
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88(arg0, 0);
        func_00828828(arg0, (u8 *)0x59, 6, NULL);
        func_00844a40(arg0, 0, 0x1B, 2);
        switch (arg1) {                             /* switch 2; irregular */
        case 3:                                     /* switch 2 */
        case 4:                                     /* switch 2 */
        case 1:                                     /* switch 2 */
            updateGauge_008437f4(arg0, 0, 0.0f);
            return;
        default:                                    /* switch 2 */
            updateGauge_008437f4(arg0, 0, -600.0f);
            return;
        case 2:                                     /* switch 2 */
            updateGauge_008437f4(arg0, 0, 100.0f);
            return;
        }
        break;
    }
 return; vg1: { {
            clearFlag_0082c1c4(arg0, 0);
            if (arg1 != 4) {
                func_0082d1cc(arg0);
                return;
            }
            uEm033_setTarget(arg0, 0xB, 9, 0x1B);
            setState_0082a06c((u8 *) arg0, 0xD, 0xE);
            func_0084c1ac(arg0);
            return;
        } } goto vg1b; }
