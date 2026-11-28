#include "types.h"

void *init_00537520();
extern s32 uIDStartMenuAttention_vftable;

void func_0046b604(void) {
    void *temp_r0;

    temp_r0 = init_00537520();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDStartMenuAttention_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
