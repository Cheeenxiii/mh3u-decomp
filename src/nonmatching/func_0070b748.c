/* Not matching yet: equivalent code, a few instructions differ. */
/* name: changeBattleMode */
#include "types.h"
#include "game/uEm066.h"

void func_0083d18c(s32 arg0);
s32 func_00828e24(s32);
s32 func_0082d430(s32, s32 *);
s32 func_0082fe88(s32, s32);
s32 uEm066_applyDamage(s32, s32 *, s32, s32, s32);
s32 uEm066_resetScale(s32);
s32 updateInterpolate(s32);
extern s32 data_00b0cbe8;

void func_0070b748(s32 arg0, s32 arg1) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r4;

    if (arg1 == 1) {
        func_0083d18c(arg0);
        uEm066_resetScale(arg0);
    }
    temp_r4 = (u8 *)(arg0 + 0x1800);
    temp_r0 = (*(void **)((u8 *)(temp_r4) + 0x248));
    temp_r1 = (*(u8 *)((u8 *)(temp_r0) + 5));
    switch (temp_r1) {
    case 1:
        if (func_0082d430(arg0, &data_00b0cbe8) != 0) {
            func_00828e24(arg0);
            return;
        }
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(temp_r4) + 0x248))) + 0x3F6)) != 0) {
            updateInterpolate(arg0);
            return;
        }
        updateInterpolate(arg0);
        return;
    case 0:
        (*(u8 *)((u8 *)(temp_r0) + 5)) = 1U;
        func_0082fe88(arg0, 2);
        uEm066_applyDamage(arg0, &data_00b0cbe8, 0, 1, 0);
        return;
    }
}
