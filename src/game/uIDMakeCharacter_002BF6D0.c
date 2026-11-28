#include "types.h"

void func_002bf6d0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x26C));
    if ((temp_r1 != 0) && (temp_r1 != 1) && (temp_r1 != 2)) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x268)) = temp_r1;
}
