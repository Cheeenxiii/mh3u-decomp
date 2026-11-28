/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

void func_00828828(int param_1, int *param_2, u32 param_3, int *param_4);
u8 uEm041_getStaminaTblIdx(s32 arg0);
s32 func_008357b0(u8 *r0, u8 *r1);
s32 func_0083336c(void *self, s32 a);
u16 func_0083cbf4(u8 *p);
s32 func_0082d1cc(s32);
s32 uEm066_calcHomingPos(s32, s32);
s32 uEm066_updateRate_007ac218(s32, s32);

void func_007a56d4(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 temp_r2;

    temp_r0 = *(u8 **)((u8 *)(arg0 + 0x1800) + 0x248);
    temp_r2 = *(u8 *)(temp_r0 + 5);
    if (temp_r2 == 0) {
        *(u8 *)(temp_r0 + 5) = 1;
        if (arg1 == 0) {
            func_00828828(arg0, (int *)0xC8, 0, (int *)0x18);
            if (uEm041_getStaminaTblIdx(arg0) == 0) {
                func_00844a38(arg0, 0, 7);
                return;
            }
            func_00844a38(arg0, 0, 0x23);
            return;
        }
        func_00828828(arg0, (int *)0xFD, 0, (int *)0x18);
        if (uEm041_getStaminaTblIdx(arg0) == 0) {
            func_00844a38(arg0, 0, 4);
            return;
        }
        func_00844a38(arg0, 0, 0x22);
        return;
    }
    if (temp_r2 == 1) {
        uEm066_calcHomingPos(arg0, 0);
        if (func_0083336c((void *)arg0, 3) != 0) {
            func_008357b0((u8 *)arg0, (u8 *)0x222);
        }
        uEm066_updateRate_007ac218(arg0, 2);
        if (func_0083cbf4((u8 *)arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
    }
}
