#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyArmWrestle_vftable;

void func_00418bbc(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyArmWrestle_vftable;
    LD(s8, temp_r0, 0x1EC) = 0;
}
