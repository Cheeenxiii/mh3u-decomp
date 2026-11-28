#include "types.h"

s32 func_00a39894();

void func_008a7374(u8 *arg0) {
    if (func_00a39894() != 0) {
        (*(s8 *)((u8 *)(((*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x1400)) + 0x68)) = 2;
    }
}
