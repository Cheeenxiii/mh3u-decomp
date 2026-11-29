/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm066.h"

void func_0083d18c(s32 arg0);
s32 uEm066_resetScale(s32);
s32 func_0082d430(s32, s32 *);
s32 func_0082fe88(s32, s32);
s32 func_0082d1cc(s32);
void uEm066_applyDamage(s32, s32 *, s32, s32, s32);
void func_0083cbfc(s32, f32);
extern s32 data_00b0ca64;

/* name: updateBattleState */
void func_006fe524(s32 arg0, s32 arg1) {
    u8 **temp_r0;
    u8 temp_r1;

    if (arg1 == 1) {
        func_0083d18c(arg0);
        uEm066_resetScale(arg0);
    } else if (arg1 == 2) {
        func_0083d18c(arg0);
    }

    temp_r0 = (u8 **)((u8 *)arg0 + 0x1A48);
    temp_r1 = (*temp_r0)[5];

    if (temp_r1 == 0) {
        (*temp_r0)[5] = 1;
        func_0082fe88(arg0, 0);
        uEm066_applyDamage(arg0, &data_00b0ca64, 0, 1, 0);

        if ((*temp_r0)[0x3F6] == 1) {
            func_0083cbfc(arg0, 1.2f);
        }
        return;
    }

    if ((temp_r1 == 1) && (func_0082d430((s32)temp_r0, &data_00b0ca64) != 0)) {
        func_0082d1cc(arg0);
    }
}
