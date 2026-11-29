#include "types.h"

s32 func_00197af8(void);
void func_00a441f8(u8 *arg0);
extern s32 data_00b4eeb8;

u8 *func_001f08fc(void) {
    u8 *temp_r5;
    u8 *temp_r0;

    temp_r0 = (u8 *) func_00197af8();
    temp_r5 = temp_r0 + 0x100 + 0xE6;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4eeb8;
    func_00a441f8(temp_r5);
    (*(s32 *)((u8 *)(temp_r0) + 8)) = 1;
    (*(u8 **)((u8 *)(temp_r0) + 0x1F0)) = temp_r5;
    (*(s32 *)((u8 *)(temp_r0) + 4)) = (s32) (((*(s32 *)((u8 *)(temp_r0) + 4)) & ~0x03000000 & ~0xFF0000) | 0x10000);
    return temp_r0;
}
