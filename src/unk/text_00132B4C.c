#include "types.h"
#include "ptr.h"

s32 calcElementOffset(u8 *arg0, s32 arg1) {
    return (LD(s32, arg0, 0x18) * LD(s32, LDP(void, arg0, 0), 8)) + arg1;
}

s32 func_00132b60(u8 *arg0, s32 arg1) {
    u32 temp_r0;

    temp_r0 = LD(u32, arg0, 0x18);
    return (temp_r0 * LD(s32, LDP(void, arg0, 0), 8)) + (arg1 + (temp_r0 >> 1));
}
