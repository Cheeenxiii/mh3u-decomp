/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isFlagSet_00998820(s32, s32, s32, s32);
extern s32 data_00c43360;

s32 func_0045c0b0(s32 arg1) {
    if (arg1 != 0xE) {
        return 1;
    }
    return isFlagSet_00998820(data_00c43360, data_00c43360 + 0x7400 + 0x134, 1, 0);
}
