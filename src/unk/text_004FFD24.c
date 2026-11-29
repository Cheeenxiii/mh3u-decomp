#include "types.h"

s32 func_0010b828(void);
s32 func_00500164(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00d97b90;

s32 func_004ffd24(u8 *arg0, s16 arg1) {
    u8 *temp_r0;

    if (func_0010b828() == 0) {
        return 0;
    }
    temp_r0 = *(u8 **)(arg0 + (*(u16 *)(arg0 + 0x131E) * 4) + 0x10A0);
    *(s16 *)(temp_r0 + 0x18) = arg1;
    *(s32 *)(temp_r0 + 0) |= 0x08000000;
    return 1;
}

void func_004ffd6c(s32 arg0, f32 farg0) {
    if (func_0010b828() != 0) {
        (*(s16 *)((u8 *)(&data_00d97b90) + 0xE)) = 0;
        (*(f32 *)((u8 *)(&data_00d97b90) + 0)) = farg0;
        func_00500164(arg0, 1, (s32) &data_00d97b90);
    }
}
