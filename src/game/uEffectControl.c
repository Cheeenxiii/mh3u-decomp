#include "types.h"

s32 func_0025d040(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r1;

    temp_r2 = (*(s32 *)((u8 *)(arg0) + 0xF0)) & ~0x20;
    temp_r1 = (*(void **)((u8 *)(arg0) + 0));
    (*(s32 *)((u8 *)(arg0) + 0xF0)) = temp_r2;
    if (temp_r2 & 4) {
        (*(s32 (**)(u8 *, s32))((u8 *)(temp_r1) + 0x60))(arg0, 1);
        return 0;
    }
    (*(s32 (**)(u8 *))((u8 *)(temp_r1) + 0x40))(arg0);
    return 1;
}
