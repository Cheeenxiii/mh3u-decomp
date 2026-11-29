#include "types.h"
#include "ptr.h"

u8 *func_001f36f0();
extern s32 uIDCockpitFilter_vftable;

void func_003cf830(void)
{
}

void func_003cf834(void) {
    u8 *temp_r0;

    temp_r0 = func_001f36f0();
    LD(s32, temp_r0, 0x1F8) = 0;
    LDP(s32, temp_r0, 0) = &uIDCockpitFilter_vftable;
    LD(s32, temp_r0, 0x1FC) = 0;
}
