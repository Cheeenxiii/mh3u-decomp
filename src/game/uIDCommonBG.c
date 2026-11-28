#include "types.h"

s32 func_00535864(s32);
s32 uID_vf12(s32, s32);
extern u8 *data_00c3b978;

void uIDCommonBG_vf12(s32 arg0, s32 arg1) {
    if (((*(u8 *)((u8 *)(data_00c3b978) + 0x28)) != 1) || (func_00535864(arg0) == 0)) {
        uID_vf12(arg0, arg1);
    }
}
