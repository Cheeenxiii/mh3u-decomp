#include "types.h"

void func_00526104(void *, s32, s32);
extern s32 data_00c406a0;

void func_00606d28(s32 arg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    (*(s8 *)((u8 *)(temp_r0) + 2)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 6)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
    func_00526104((void *)data_00c406a0, -1, 1);
}
