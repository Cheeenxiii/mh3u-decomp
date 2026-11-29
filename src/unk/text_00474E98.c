#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyGuildCardUpper_vftable;

void func_00474e98(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyGuildCardUpper_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
    LD(s32, temp_r0, 0x1F4) = 0;
    LD(s8, temp_r0, 0x1F8) = 0;
    LD(s8, temp_r0, 0x1F9) = 0x31;
}
