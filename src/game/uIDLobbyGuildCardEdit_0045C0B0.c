#include "types.h"

s32 isFlagSet_00998820(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c43360;

s32 func_0045c0b0(s32 arg0, s32 arg1) {
    if (arg1 != 0xE) {
        return 1;
    }
    return isFlagSet_00998820(data_00c43360, data_00c43360 + 0x7400 + 0x134, 1, 0);
}
