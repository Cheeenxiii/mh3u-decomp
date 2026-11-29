#include "types.h"
#include "ptr.h"

void func_00a39e58(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(u8, temp_r0, 0x66A) = (u8) (arg1 | LD(u8, temp_r0, 0x66A));
}
