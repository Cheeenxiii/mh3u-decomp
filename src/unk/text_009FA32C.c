#include "types.h"

u8 *func_0086f18c();
extern s32 uShell056_vftable;

void func_009fa32c(void) {
    u8 *temp_r0;

    temp_r0 = func_0086f18c();
    (*(s32 *)((u8 *)(temp_r0) + 0x42C)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uShell056_vftable;
}
