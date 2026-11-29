#include "types.h"
#include "ptr.h"

u8 *init_00537520();
extern s32 uIDOptPanelMode_vftable;

void func_003c3bcc(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDOptPanelMode_vftable;
    LD(s32, temp_r0, 0x1EC) = 0;
    LD(s32, temp_r0, 0x1F0) = 0;
}
