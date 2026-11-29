#include "types.h"
#include "ptr.h"

u32 func_002ecd20(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xC) << 8) >> 0x18;
}

u32 func_002ecd30(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0xC)) >> 0x18;
}

void func_002ecd3c(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xE) = arg1;
    LD(s8, LDP(void, arg0, 0x68), 0x180) = 1;
}

void func_002ecd50(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xF) = arg1;
}

void func_002ecd58(void) {

}

f32 func_002ecd5c(u8 *arg0) {
    return (LD(f32, arg0, 0xF0));
}
