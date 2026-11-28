#include "types.h"

s32 uAinpc_requestAction(s32, s32, s32, s32, s32, s32, s32);

void func_003c6614(s32 arg0, s32 arg1) {
    uAinpc_requestAction(arg0, 0x11, -1, 1, 2, -1, arg1);
}

void func_003c6644(s32 arg0, s32 arg1) {
    uAinpc_requestAction(arg0, 0x10, -1, 1, 2, -1, arg1);
}
