#include "types.h"

void func_0028355c(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x31C)) - 1;
    (*(s32 *)((u8 *)(arg0) + 0x31C)) = temp_r1;
    (*(void **)((u8 *)(arg0) + 0x318)) = (u8 *) (arg0 + (temp_r1 * 0xC) + 0x18);
}
