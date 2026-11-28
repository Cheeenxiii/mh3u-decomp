/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001bb0fc(s32, s32, s32, s32);
extern u8 *data_00c3b978;

void func_001b62e0(s32 arg0, s32 arg1) {
    s32 var_r2;
    u8 temp_r2;

    temp_r2 = (*(u8 *)((u8 *)(data_00c3b978) + 0x28));
    if (temp_r2 == 2) {

    }
    if (temp_r2 == 2) {
        var_r2 = 4;
    } else {
        var_r2 = 0;
    }
    func_001bb0fc(arg0, arg1, var_r2, 0);
}
