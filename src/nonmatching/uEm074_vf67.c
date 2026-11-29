/* Not matching yet: equivalent code, a few instructions differ. */
/* name: handleBattleModeChange */
#include "game/uEm074.h"
#include "types.h"

extern u32 func_00a347bc(void *self, u32 i);
extern s32 checkStageChange(s32);
extern s32 func_00852450(s32, s32);
extern s32 func_0082c4c8(s32);
extern s32 func_00854b10(s32, s32, s32, s32, u32 *, u16 *, u8 *);
extern s32 func_0085554c(s32, s32);
extern s32 func_008507e0(s32);
extern u32 data_00b10450;
extern u32 data_00c42554;

s32 uEm074_vf67(uEm074 *this, u8 *param_1)
{
    u8 spC;
    s32 var_r1;
    s32 var_r2;
    s32 var_r4;
    s32 var_r5;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u8 *temp_r6;

    temp_r6 = (u8 *)this + 0x1800;
    temp_r0 = func_00a347bc((void *)data_00c42554, (u32)*(u8 *)(*(u32 *)(temp_r6 + 0x248) + 0xDA));
    if ((temp_r0 != 1) && (temp_r0 != 4) && (temp_r0 != 5)) {
        return 0;
    }
    if (checkStageChange((s32)this) != 0) {
        return 1;
    }
    if (temp_r0 == 5) {
        var_r1 = 5;
    } else {
        var_r1 = 9;
    }
    temp_r0_2 = func_00852450((s32)this, var_r1);
    if ((temp_r0_2 != 1) && (temp_r0_2 == 2)) {
        return 1;
    }
    var_r5 = 0;
    if ((func_0082c4c8((s32)this) == 0) && (*(s32 *)(*(u32 *)(temp_r6 + 0x248) + 0x3B0) >= 0x44610000)) {
        switch (temp_r0) {
        case 1:
            var_r2 = 3;
            var_r4 = 9;
            var_r5 = 0x1B;
            break;
        case 4:
            var_r2 = 2;
            var_r4 = 5;
            var_r5 = 0x1C;
            break;
        case 5:
            var_r2 = 5;
            var_r4 = 8;
            var_r5 = 0x1D;
            break;
        default:
            var_r2 = 0xFF;
            var_r4 = 0xFF;
            break;
        }
        spC = 0;
        if (func_00854b10((s32)this, var_r5, var_r2, (s32)param_1, &data_00b10450, NULL, &spC) != 0) {
            return 1;
        }
        if ((spC != 1) && (func_00854b10((s32)this, 0, var_r4, (s32)param_1, NULL, (u16 *)&data_00b10450, NULL) != 0)) {
            return 1;
        }
    }
    if ((func_0085554c((s32)this, (s32)param_1) != 0) || (func_008507e0((s32)this) != 0)) {
        return 1;
    }
    return 0;
}
