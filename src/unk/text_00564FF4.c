#include "types.h"

void func_00564ff4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((arg1 & 7) | ((*(s32 *)((u8 *)(arg0) + 4)) & ~7));
}
