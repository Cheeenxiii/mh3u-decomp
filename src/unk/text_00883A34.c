#include "types.h"
#include "ptr.h"

void func_00883a34(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0x10C) = (f32) (LD(f32, arg1, 0));
    LD(f32, arg0, 0x110) = (f32) (LD(f32, arg1, 0) + LD(f32, arg1, 4));
}

void func_00883a4c(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0xFC) = (f32) (LD(f32, arg1, 0));
    LD(f32, arg0, 0x100) = (f32) (LD(f32, arg1, 0) + LD(f32, arg1, 4));
}

void func_00883a64(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0x104) = (f32) (LD(f32, arg1, 0));
    LD(f32, arg0, 0x108) = (f32) (LD(f32, arg1, 0) + LD(f32, arg1, 4));
}

void func_00883a7c(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0x114) = (f32) (LD(f32, arg1, 0));
    LD(f32, arg0, 0x118) = (f32) (LD(f32, arg1, 0) + LD(f32, arg1, 4));
}

void func_00883a94(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0x124) = (f32) (LD(f32, arg1, 0));
    LD(f32, arg0, 0x128) = (f32) (LD(f32, arg1, 0) + LD(f32, arg1, 4));
}

void func_00883aac(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0x11C) = (f32) (LD(f32, arg1, 0));
    LD(f32, arg0, 0x120) = (f32) (LD(f32, arg1, 0) + LD(f32, arg1, 4));
}
