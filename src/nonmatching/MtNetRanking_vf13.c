/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00284b20(s32, u8 *);
s32 func_0028512c(s32, u8 *);
s32 updateSequence_00284780(s32, u8 *);
s32 updateState_00284f38(s32, u8 *);

s32 MtNetRanking_vf13(s32 arg0, u8 *arg1) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r4;

    if (arg1 == NULL) {
        return 0;
    }
    var_r4 = 0;
    temp_r0 = (*(s32 *)((u8 *)(arg1) + 0x24)) - 0x901;
    switch (temp_r0) {
    case 0:
        var_r0 = updateSequence_00284780(arg0, arg1);
block_9:
        var_r4 = var_r0;
        break;
    case 1:
        var_r0 = updateState_00284f38(arg0, arg1);
        goto block_9;
    case 2:
        var_r0 = func_0028512c(arg0, arg1);
        goto block_9;
    case 4:
        var_r0 = func_00284b20(arg0, arg1);
        goto block_9;
    }
    return var_r4;
}
