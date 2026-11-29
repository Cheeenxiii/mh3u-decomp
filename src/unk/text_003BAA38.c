#include "types.h"
#include "ptr.h"

u8 *func_00974308();
extern s32 uIDLobbyCatRoot_vftable;

void init_003baa38(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDLobbyCatRoot_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
}
