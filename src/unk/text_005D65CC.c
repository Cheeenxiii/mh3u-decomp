#include "types.h"

s32 isAllReady();
extern u8 *data_00c1bcb0;

s32 isFlagSet_005d65cc(s32 arg1, s32 arg2) {
    s32 var_r0;

    if (isAllReady() != 0) {
        return 0;
    }
    var_r0 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0xD4)) & arg2;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
