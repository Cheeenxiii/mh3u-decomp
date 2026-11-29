#include "types.h"
#include "ptr.h"

s32 func_00111e8c(u8 *arg0);
void func_00111f04(u8 *arg0) {
    s32 temp_r0;

    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg0, 0xC) & ~0x20);
    if (LD(s32, arg0, 0x18) != LD(s32, arg0, 0x28)) {
        func_00111e8c(arg0);
        LD(s32, arg0, 0xC) = (s32) ((LD(s32, arg0, 0xC) & ~0x3000) | 0x10);
        LD(s32, arg0, 0x18) = (s32) (LD(s32, arg0, 0x28));
        temp_r0 = LD(s32, arg0, 0x10);
        LD(s32, arg0, 0x2C) = temp_r0;
        LD(s32, arg0, 4) = temp_r0;
    }
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg0, 0xC) & ~0x4000 & ~0x40);
}
