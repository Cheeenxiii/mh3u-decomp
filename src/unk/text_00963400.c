#include "types.h"

void func_00963400(void **arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = *arg0;
    if (((*(u8 *)((u8 *)(temp_r0) + 4)) == 0) && !((*(s32 *)((u8 *)(temp_r0) + 0xFC)) & 1)) {
        (*(s32 *)((u8 *)(temp_r0) + 0xF8)) = arg1;
    }
}

void func_00963420(u32 r0, u32 r1)
{
    u32 *p;
    u32 r2;
    u32 r3;

    p = *(u32 **)r0;
    if (*(u8 *)((u8 *)p + 4) != 0) {
        return;
    }
    r2 = *(u32 *)((u8 *)p + 0x120);
    r3 = 0x18;
    r1 = r3 & (r1 << 3);
    r2 = r2 & ~0x18;
    r1 = r1 | r2;
    *(u32 *)((u8 *)p + 0x120) = r1;
}

void func_0096344c(void **arg0, s32 arg1) {
    (*(s32 *)((u8 *)(*arg0) + 0x8C)) = arg1;
}
