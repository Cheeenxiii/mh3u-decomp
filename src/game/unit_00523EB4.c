#include "types.h"

u8 *func_00529398();
extern s32 data_00b717e8;

void func_00523eb4(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b717e8;
    (*(s32 *)((u8 *)(temp_r0) + 0x58)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x5C)) = 0;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = 0;
}
