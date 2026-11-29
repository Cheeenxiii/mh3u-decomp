#include "types.h"
#include "ptr.h"

void func_00a21ce4(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0xA0));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0xA4));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0xA8));
    LD(s32, arg0, 0xC) = (s32) (LD(s32, arg1, 0xAC));
}

void func_00a21d08(s32 *arg0, u8 *arg1) {
    *arg0 = LD(s32, arg1, 0x98);
}

s32 func_00a21d14(u8 *arg0) {
    return (LD(s32, arg0, 0x94)) & 0xF;
}
