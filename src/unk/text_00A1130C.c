#include "types.h"

s32 memcpy(s32, s32);

void func_00a1130c(s32 arg0, s32 arg1, u32 arg2) {
    if ((arg1 != 0) && (arg2 <= 0x3CU)) {
        memcpy(arg1, arg0 + 0x34);
    }
}
