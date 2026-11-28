/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0097e064();
s32 rDemoCamera_vf15();
extern s32 rDemoCamera_vftable;

u8 *func_00254418(void) {
    u8 *temp_r0;

    temp_r0 = func_0097e064();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &rDemoCamera_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    rDemoCamera_vf15();
    return temp_r0;
}
