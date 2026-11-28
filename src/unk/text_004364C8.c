#include "types.h"

s32 func_00324680();

void func_004364c8(s32 arg0, s32 arg1, u32 arg2) {
    if ((arg2 < 0x1CU) && ((*(s32 *)((u8 *)((arg0 + (arg2 * 4))) + 0x440)) != 0)) {
        func_00324680();
    }
}
