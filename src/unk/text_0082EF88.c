#include "types.h"
#include "ptr.h"

void func_008326e0(s32 arg0, s32 arg1, s32 arg2);

void func_0082ef88(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_008326e0(arg0, arg1, arg2);
}

void func_0082ef8c(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x959) = 0;
}

void func_0082efa4(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x959) = 1;
}

void func_0082efbc(s32 arg0) {
    LD(s8, LDP(void, arg0 + 0x1800, 0x248), 0x11) = 2;
}
