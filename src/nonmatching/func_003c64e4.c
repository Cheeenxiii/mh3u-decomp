/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uAinpc_requestAction(s32, s32, s32, s32, s32, s32, s32);

void func_003c64e4(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_ip;

    if (arg2 != 0) {
        var_ip = 0xA;
    } else {
        var_ip = 0xD;
    }
    uAinpc_requestAction(arg0, var_ip, -1, 1, 2, -1, arg1);
}
