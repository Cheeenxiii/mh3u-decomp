#include "types.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00a1130c(s32 arg0, s32 arg1, u32 arg2) {
    if ((arg1 != 0) && (arg2 <= 0x3CU)) {
        memcpy_0010ad38(arg1, arg0 + 0x34, (s32) arg2, arg0);
    }
}
