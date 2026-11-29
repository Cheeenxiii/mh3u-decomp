#include "types.h"

s32 func_00455398(s32, s32);
u8 *init_00537520();
extern s32 uIDOptLanguageSelect_vftable;

void func_00a27afc(void) {
    u8 *temp_r0;

    if (func_00455398(0x1f8, 0x10) == 0) {
        return;
    }
    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1e8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDOptLanguageSelect_vftable;
}
