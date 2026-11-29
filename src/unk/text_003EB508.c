#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyEShopRoot_vftable;

void func_003eb508(void)
{
}

void func_003eb50c(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyEShopRoot_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
}
