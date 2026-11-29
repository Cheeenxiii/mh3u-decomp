#include "types.h"
#include "ptr.h"

s32 func_00a416b4(u8 *arg0) {
    return (LD(s32, LDP(void, arg0, 12), 4));
}

u32 func_00a416c0(u8 *arg0) {
    return (u32) (LD(s32, LDP(void, arg0, 0xC), 0x18) << 9) >> 9;
}

s32 func_00a416d4(u8 *arg0) {
    return (LD(s32, LDP(void, LDP(void, arg0, 0xc), 0x10), 0x4));
}
