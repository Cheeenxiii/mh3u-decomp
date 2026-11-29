#include "types.h"

s32 func_00665b54(s32, s32, s32);
s32 sAinpc_getActiveNpc(s32, s32);

void func_005b943c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = sAinpc_getActiveNpc(arg0, arg3);
    if (temp_r0 != 0) {
        func_00665b54(temp_r0, arg1, arg2);
    }
}
