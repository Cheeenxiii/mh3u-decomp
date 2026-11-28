/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isAllReady(u8 *);
s32 isButtonPressed(s32, s32);
extern u8 *data_00c1bcb0;

s32 func_005cfdb4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((isAllReady(data_00c1bcb0) != 0) || (isButtonPressed(arg0, arg1) != 0)) {
        return 0;
    }
    var_r0 = (*(s32 *)((u8 *)(data_00c1bcb0) + 0x2C)) & arg1;
    if (var_r0 != 0) {
        return 1;
    }
    return var_r0;
}
