#include "types.h"

void func_00537258(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 4));
    if (((temp_r1 & 7) == 2) && (temp_r1 & 0x400)) {
        (*(s8 *)((u8 *)(arg0) + 0x1E4)) = 1;
        return;
    }
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 0);
}
