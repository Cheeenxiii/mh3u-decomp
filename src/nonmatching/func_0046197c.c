/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

s32 uIDLobbyGuildCardView_updateGuildCardText_004619fc(u8 *, s32, s32);
s32 func_00464384(u8 *, s32);
extern u8 *data_00c3b978;
extern s32 data_00cc0298;

void func_0046197c(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = *(s32 *)(arg0 + 0x1E8);
    if (temp_r0 == 0) {
        return;
    }
    if ((s32 *)((u8 *)&data_00cc0298 + (*(u8 *)(data_00c3b978 + 0xEB) * 0xE00) + 0x55C00) != (s32 *)temp_r0) {
        return;
    }
    temp_r0_2 = func_00464384(arg0, 0);
    if (temp_r0_2 < 0) {
        return;
    }
    *(s32 *)(arg0 + 0x23C) |= 0x400;
    if (*(u8 *)(arg0 + 0x1EC) == 0) {
        return;
    }
    uIDLobbyGuildCardView_updateGuildCardText_004619fc(arg0, temp_r0_2, 0);
}
