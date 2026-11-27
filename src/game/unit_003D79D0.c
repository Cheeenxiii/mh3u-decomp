#include "types.h"

void func_003d79d0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x5D8));
    if ((temp_r1 != 0) && (temp_r1 != 1)) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x5D0)) = temp_r1;
}
