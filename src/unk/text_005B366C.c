#include "types.h"

s32 rAinpc_vf15();
u8 *func_0097e064();
extern s32 rAinpc_vftable;

u8 *func_005b366c(void) {
    u8 *temp_r0;

    temp_r0 = func_0097e064();
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &rAinpc_vftable;
    rAinpc_vf15();
    return temp_r0;
}
