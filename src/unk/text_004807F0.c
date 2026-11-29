#include "types.h"
#include "ptr.h"

u8 *init_00537520();
extern s32 uIDStartMenuSelectTitle_vftable;

void func_004807f0(void)
{
}

void func_004807f4(void) {
    u8 *temp_r0;

    temp_r0 = init_00537520();
    LD(s32, temp_r0, 0x1E8) = 0;
    LDP(s32, temp_r0, 0) = &uIDStartMenuSelectTitle_vftable;
}
