#include "types.h"

u8 *func_0022d354();
extern s32 data_00b4f59c;

void func_0022ccd8(void) {
    u8 *temp_r0;

    temp_r0 = func_0022d354();
    (*(s32 *)((u8 *)(temp_r0) + 0x24)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4f59c;
    (*(s32 *)((u8 *)(temp_r0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x2C)) = 0;
}
