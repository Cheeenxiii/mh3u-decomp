#include "types.h"

void *func_00974308();
extern s32 uIDLobbyShoTrade4_vftable;

void func_003f18e4(void) {
    void *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &uIDLobbyShoTrade4_vftable;
    (*(s32 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
}
