#include "types.h"

s32 func_009979c0(s32, s32);
extern s32 data_00c42f28;

s32 func_00791be8(u8 *arg0) {
    if ((*(u8 *)((u8 *)(*(void **)(arg0 + 0x1A48)) + 0xA)) == 1) {
        func_009979c0(data_00c42f28, 0x14);
    }
    return 0;
}

void func_00791c18(u8 *self) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = self + 0x1000;
    temp_r0_2 = temp_r0 + 0xE70;
    (*(s8 *)((u8 *)(temp_r0) + 0xE70)) = 0;
    (*(s8 *)((u8 *)(temp_r0_2) + 0x1A)) = 0;
    (*(s8 *)((u8 *)(temp_r0_2) + 1)) = 0;
}
