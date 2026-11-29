/* Not matching yet: equivalent code, a few instructions differ. */
/* name: changeBattleMode */
#include "types.h"
#include "game/uEm025.h"

s32 func_007bf7b0(s32, s32);
void func_00828828(int param_1, int *param_2, u32 param_3, int *param_4);
s32 func_0083336c(void *self, s32 a);
s32 setState_0082a06c(s32, s32, s32);
s32 uEm066_calcHomingRate(s32);

void func_007c3e60(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r6;

    temp_r6 = (u8 *)((u8 *)arg0 + 0x1800);
    temp_r0 = *(u8 *)((u8 *)((*(void **)((u8 *)(temp_r6) + 0x248))) + 5);
    switch (temp_r0) {
    case 1:
        if ((arg1 == 0) || (arg1 == 1)) {
            func_007bf7b0(arg0, 0);
            *(s8 *)((u8 *)((arg0 + 0x1000)) + 0xE70) = 0;
        }
        if (func_0083336c((void *)arg0, 1) != 0) {
            switch (arg3) {
            case 1:
                setState_0082a06c(arg0, 2, 0x1E);
                return;
            case 0:
                if (arg2 != 0) {
                    setState_0082a06c(arg0, 2, 0x31);
                    return;
                }
                setState_0082a06c(arg0, 2, 0x1D);
                return;
            }
        } else {
            return;
        }
        break;
    case 0:
        uEm066_calcHomingRate(arg0);
        if (arg1 != 0) {
            if (arg1 == 1) {
                func_00828828(arg0, (int *)0x59, 4, (int *)0);
            }
        } else {
            func_00828828(arg0, (int *)0x3E, 4, (int *)0);
        }
        temp_r0_2 = (u8 *)(*(void **)((u8 *)(temp_r6) + 0x248));
        *(u8 *)((u8 *)temp_r0_2 + 5) = (u8)(*(u8 *)((u8 *)temp_r0_2 + 5) + 1);
        break;
    }
}
