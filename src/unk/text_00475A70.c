#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyQuestBoardRoot_vftable;

void func_00475a70(void)
{
}

void func_00475a74(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1F0) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyQuestBoardRoot_vftable;
    LD(s32, temp_r0, 0x1E8) = 0;
    LD(s32, temp_r0, 0x1EC) = 0;
}
