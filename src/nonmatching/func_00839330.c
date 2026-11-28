/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateEnemyTarget */
#include "types.h"

s32 func_0095777c(s32, s32, u8 *, u8 *, s32 *, u8 *, u8 *, u8 *, s32);
extern s32 data_00c40648;

void func_00839330(s32 arg0) {
    s32 sp14;
    s32 temp_r0;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r1 = *(u8 **)(temp_r4 + 0x248);
    if (*(u8 *)(temp_r1 + 0xDC) == 0) {
        *(s32 *)(temp_r1 + 0x124) = *(s32 *)(temp_r1 + 0x3C);
    }
    temp_r2 = *(u8 **)(temp_r4 + 0x248);
    temp_r0 = func_0095777c(data_00c40648, arg0, temp_r2 + 0x38, temp_r2 + 0x140, &sp14, temp_r2 + 0x124, temp_r2 + 0x128, temp_r2 + 0x160, 0xFFFF);
    *(s32 *)(*(u8 **)(temp_r4 + 0x248) + 0x11C) = temp_r0;
    if (temp_r0 == 1) {
        *(s32 *)(*(u8 **)(temp_r4 + 0x248) + 0x120) = sp14;
    }
}
