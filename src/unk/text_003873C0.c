#include "types.h"

void *func_00537520();
extern s32 uIDOptSoundBGM_vftable;

void func_003873c0(void) {
    void *temp_r0;

    temp_r0 = func_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptSoundBGM_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
