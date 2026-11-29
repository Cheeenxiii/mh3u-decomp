#include "types.h"
#include "ptr.h"

s32 func_00a37b3c(s32);

void func_009b9de0(u8 *arg0) {
    func_00a37b3c(LD(s32, LDP(void, LDP(void, arg0, 0xD5C), 0x6C), 8) + 0x228);
}

void func_009b9df4(u8 *arg0, s8 arg1) {
    LD(s8, LDP(void, arg0, 0xD5C), 0x126) = arg1;
}
