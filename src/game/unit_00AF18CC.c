#include "types.h"

void func_00af18cc(u8 *arg0, s32 *arg1, s8 arg2) {
    (*(s8 *)((u8 *)(arg0) + 4)) = 4;
    (*(s8 *)((u8 *)(arg0) + 6)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) *arg1;
}
