#include "types.h"

void func_002bf3e4(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x250));
    if ((temp_r1 != 0) && (temp_r1 != 1) && (temp_r1 != 2)) {
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0x24C)) = temp_r1;
}
