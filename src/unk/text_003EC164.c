#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyGuildCard_vftable;

void init_003ec164(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyGuildCard_vftable;
    LD(s8, temp_r0, 0x1EC) = 0;
    LD(s8, temp_r0, 0x1ED) = 0;
    LD(s8, temp_r0, 0x1EE) = 0;
    LD(s8, temp_r0, 0x1EF) = 0;
}
