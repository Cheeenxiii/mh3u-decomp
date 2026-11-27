#include "types.h"

u8 *func_0032e374();
extern s32 data_00b4d42c;
extern u8 *data_00c40718;

void func_00193384(void) {
    u8 *temp_r0;

    temp_r0 = func_0032e374();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b4d42c;
    data_00c40718 = temp_r0;
    (*(s32 *)((u8 *)(temp_r0) + 0x14)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x18)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1C)) = 0;
}
