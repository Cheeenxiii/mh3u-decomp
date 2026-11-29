#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyShoCha2_vftable;

void func_003c11f0(void)
{
}

void init_003c11f4(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyShoCha2_vftable;
    LD(s32, temp_r0, 0x1F0) = 0;
    LD(s32, temp_r0, 0x1F4) = 0;
    LD(s32, temp_r0, 0x1F8) = 0;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1FC) = 0;
}
