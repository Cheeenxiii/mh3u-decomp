#include "types.h"
#include "ptr.h"

s32 rAinpc_vf15();
u8 *init_0097e064();
extern s32 rAinpc_vftable;

u8 *func_005b366c(void) {
    u8 *temp_r0;

    temp_r0 = init_0097e064();
    LD(s32, temp_r0, 0x4C) = 0x16;
    LDP(s32, temp_r0, 0) = &rAinpc_vftable;
    rAinpc_vf15();
    return temp_r0;
}
