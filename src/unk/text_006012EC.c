#include "types.h"

void func_006012ec(s32 arg0, u8 *arg1, s32 arg2, s16 arg3) {
    (*(s32 *)((u8 *)(arg1) + 0x38)) = arg2;
    (*(s16 *)((u8 *)(arg1) + 0x10)) = arg3;
}
