/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *func_0097e064();
extern s32 rVramLoadList_vftable;

void func_002db730(void) {
    u8 *temp_r0;

    temp_r0 = func_0097e064();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &rVramLoadList_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x4C)) = 0x10;
}
