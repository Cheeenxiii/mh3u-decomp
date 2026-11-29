#include "types.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 nNetwork_SimpleQueue_vf19(u8 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_r0;
    u8 *var_r0;

    temp_r0 = &self[arg3];
    if (arg4 != 0) {
        var_r0 = temp_r0 + 0x400 + 0x14C;
    } else {
        var_r0 = temp_r0 + 0x4C;
    }
    memcpy_0010ad38((s32) var_r0, arg1, arg2, arg3);
    return 1;
}
