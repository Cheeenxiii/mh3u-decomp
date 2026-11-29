#include "types.h"

u8 * func_00974308(u8 *self);
extern s32 data_00b5825c;

void func_003c2900(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = func_00974308(arg0);
    (*(s32 **)((u8 *)(temp_r0) + 0)) = &data_00b5825c;
    (*(s32 *)((u8 *)(temp_r0) + 0x1E8)) = 0;
}
