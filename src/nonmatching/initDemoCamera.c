/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *init_0097e064();
s32 rDemoCamera_vf15();
extern s32 rDemoCamera_vftable;

u8 *initDemoCamera(void) {
    u8 *temp_r0;

    temp_r0 = init_0097e064();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &rDemoCamera_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x16;
    rDemoCamera_vf15();
    return temp_r0;
}
