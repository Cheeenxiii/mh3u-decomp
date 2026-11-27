#include "types.h"

u8 *func_00974308();
extern s32 data_00b5ab78;

void func_003ec164(void) {
    u8 *temp_r0;

    temp_r0 = func_00974308();
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5ab78;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EC)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1ED)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EE)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x1EF)) = 0;
}
