#include "types.h"
#include "ptr.h"

f32 func_00a0bd14(u8 *arg0) {
    return (LD(f32, arg0, 0x60));
}

u16 func_00a0bd1c(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0x70));
}

u32 func_00a0bd28(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x70)) >> 0x10;
}
