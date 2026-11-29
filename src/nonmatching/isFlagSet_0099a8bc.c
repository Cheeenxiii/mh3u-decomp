/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00c43a00;

s32 isFlagSet_0099a8bc(u8 *arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    if ((arg1 == 0) || (arg1 >= 0x14U)) {
        return 0;
    }
    var_r0 = LD(u8, (s16) (*(&data_00c43a00 + (arg1 * 2)) + arg2) + LD(s32, arg0, 0x14), 0x617C) & (1 << arg3);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
