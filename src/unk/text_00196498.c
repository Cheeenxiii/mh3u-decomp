#include "types.h"
#include "ptr.h"

void func_0010fcfc(s32 arg0, s32 arg1, s32 arg2);

void func_00196498(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x150) = arg1;
}

void func_001964a0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0010fcfc((s32) (arg0 + 0x108), 0x40, 0xFF);
        return;
    }
    LD(s32, arg0, 0x108) = 0;
    LD(s32, arg0, 0x10C) = 0;
    LD(s32, arg0, 0x110) = 0;
    LD(s32, arg0, 0x114) = 0;
    LD(s32, arg0, 0x118) = 0;
    LD(s32, arg0, 0x11C) = 0;
    LD(s32, arg0, 0x120) = 0;
    LD(s32, arg0, 0x124) = 0;
    LD(s32, arg0, 0x128) = 0;
    LD(s32, arg0, 0x12C) = 0;
    LD(s32, arg0, 0x130) = 0;
    LD(s32, arg0, 0x134) = 0;
    LD(s32, arg0, 0x138) = 0;
    LD(s32, arg0, 0x13C) = 0;
    LD(s32, arg0, 0x140) = 0;
    LD(s32, arg0, 0x144) = 0;
}
