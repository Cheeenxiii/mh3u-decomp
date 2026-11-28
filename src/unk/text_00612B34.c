#include "types.h"

s32 func_00527a4c(s32, s32, s32);
s32 func_0060fb44(s32, s32);
extern s32 data_00c406a0;

void func_00612b34(s32 arg0) {
    u8 *temp_r1;

    temp_r1 = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    (*(s8 *)((u8 *)(temp_r1) + 3)) = 0;
    (*(s32 *)((u8 *)(temp_r1) + 0x9C)) = 0;
    (*(s8 *)((u8 *)(temp_r1) + 0xA0)) = 0;
    func_0060fb44(arg0, 0);
    func_00527a4c(data_00c406a0, 1, 0);
}
