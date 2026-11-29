#include "types.h"
#include "ptr.h"

void func_003feacc(u8 *arg0);

s32 func_004003c0(u8 *arg0) {
    s32 temp_r1;

    temp_r1 = *LDP(s32, arg0, 0x30);
    if (!(temp_r1 & 0x10000)) {
        return 0;
    }
    if (temp_r1 & 0x400000) {
        func_003feacc(arg0);
    }
    return 1;
}
