#include "types.h"

u8 *func_0030d158();
extern s32 uAppSceneCapture_vftable;

void func_003cd810(void) {
    u8 *temp_r0;

    temp_r0 = func_0030d158();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uAppSceneCapture_vftable;
    (*(s8 *)((u8 *)(temp_r0) + 0xC0)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0xC1)) = 0;
}
