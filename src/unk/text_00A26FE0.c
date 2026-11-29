#include "types.h"
#include "ptr.h"

void func_00a26fe0(s32 *arg0, u8 *arg1) {
    *arg0 = LD(s32, arg1, 0x18);
}

s32 func_00a26fec(u8 *arg0) {
    return (LD(s32, arg0, 0xFC));
}
