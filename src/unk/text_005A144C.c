#include "types.h"

void func_005a144c(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (((*(s32 *)((u8 *)(arg0) + 8)) & ~2) | (arg1 * 2));
}
