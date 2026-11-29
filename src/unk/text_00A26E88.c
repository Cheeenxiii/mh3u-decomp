#include "types.h"
#include "ptr.h"

s32 func_00a26e88(u8 *arg0) {
    return (LD(s32, arg0, 0xC)) & 0xF;
}

void func_00a26e94(s32 *arg0, u8 *arg1) {
    *arg0 = LD(s32, arg1, 0x10);
}

u32 func_00a26ea0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xC) << 0x14) >> 0x14;
}

u32 func_00a26eb0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xC) << 0xA) >> 0x16;
}
