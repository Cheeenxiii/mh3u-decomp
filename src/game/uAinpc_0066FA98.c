#include "types.h"

s32 uPlayer_startMotion_006486c0(s32, s32, s32, s32);
s32 func_00659070(u8 *arg0);

void func_0066fa98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_00659070((u8 *)arg0) != 0) {
        uPlayer_startMotion_006486c0(arg0, arg1, arg2, arg3);
    }
}
