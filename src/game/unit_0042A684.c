#include "types.h"

u8 *func_009a6318();
extern s32 data_00b5d360;

void func_0042a684(void) {
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    (*(s32 *)((u8 *)(temp_r0) + 0x208)) = 0;
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5d360;
    (*(s32 *)((u8 *)(temp_r0) + 0x20C)) = 0;
}
