#include "types.h"

void setTargetPosition(u8 *arg0, u8 *arg1);
void func_0025b1ec(u8 *arg0_in, s32 arg1) { u8 * arg0 = arg0_in;
    s32 temp_r1;

    temp_r1 = (0x0F000000 & (arg1 << 0x18)) | ((*(s32 *)((u8 *)(arg0) + 0x114)) & ~0x0F000000);
    (*(s32 *)((u8 *)(arg0) + 0x114)) = temp_r1;
    if (((u32) (temp_r1 * 0x10) >> 0x1C) != 6) {
        setTargetPosition(arg0, arg0 + 0x170);
    }
}
