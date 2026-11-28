#include "types.h"

void func_00196484(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x104));
    if (temp_r1 & 0x10000000) {
        (*(s32 *)((u8 *)(arg0) + 0x104)) = (s32) (temp_r1 | 0x20000000);
    }
}
