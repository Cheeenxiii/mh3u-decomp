#include "types.h"

s32 func_0099c538(s32, s32, s32);
extern s32 data_00c43360;

void func_002e19bc(s32 arg0, s32 arg1, u32 arg2) {
    if ((arg1 != 0) && (arg2 < 4U)) {
        func_0099c538(data_00c43360, arg0 + (arg2 * 0xD0) + 0xC00 + 0x48, arg1);
    }
}
