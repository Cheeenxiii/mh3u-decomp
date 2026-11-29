#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyShoCha3_vftable;

void func_003c1998(void)
{
}

void func_003c199c(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyShoCha3_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
    LD(s32, temp_r0, 0x1F4) = 0;
    LD(s32, temp_r0, 0x1F8) = 0;
    LD(s32, temp_r0, 0x1FC) = 0;
    LD(s32, temp_r0, 0x200) = 0;
    LD(s32, temp_r0, 0x204) = 0;
    LD(s32, temp_r0, 0x208) = 0;
    LD(s32, temp_r0, 0x20C) = 0;
    LD(s32, temp_r0, 0x210) = 0;
}
