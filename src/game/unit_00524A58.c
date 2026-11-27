#include "types.h"

u8 *func_00529398();
extern s32 data_00b71834;

void func_00524a58(void) {
    u8 *temp_r0;

    temp_r0 = func_00529398();
    (*(s32 *)((u8 *)(temp_r0) + 0x54)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b71834;
}
