#include "types.h"

void func_00917d0c(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    (*(u8 *)((u8 *)(temp_r0) + 0xAEB)) = (u8) (arg1 | (*(u8 *)((u8 *)(temp_r0) + 0xAEB)));
}
