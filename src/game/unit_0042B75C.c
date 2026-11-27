#include "types.h"

u8 *func_009a6318();
extern s32 data_00b5d470;

void func_0042b75c(void) {
    u8 *temp_r0;

    temp_r0 = func_009a6318();
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5d470;
    (*(s8 *)((u8 *)(temp_r0) + 0x205)) = 0;
}
