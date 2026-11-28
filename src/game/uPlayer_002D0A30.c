#include "types.h"

s32 uPlayer_requestEffect(s32, s32, s32, s32, s32);

void func_002d0a30(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg2 != 0) {
        var_r1 = 0x1E;
    } else {
        var_r1 = 0xA;
    }
    uPlayer_requestEffect(arg0, var_r1, 0, arg1, 0);
}
