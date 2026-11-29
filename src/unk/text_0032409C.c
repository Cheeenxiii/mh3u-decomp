#include "types.h"
#include "ptr.h"

void func_0032409c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xF0) = arg1;
}

void func_003240a4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xF4) = arg1;
}

void func_003240ac(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0xEE) = arg1;
}

void func_003240b4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xE8) = (s32) ((0x300 & (arg1 << 8)) | (LD(s32, arg0, 0xE8) & ~0x300));
}

void func_003240d0(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xE8) = (s32) ((0xC00 & (arg1 << 0xA)) | (LD(s32, arg0, 0xE8) & ~0xC00));
}

void func_003240ec(u8 *r0, u32 r1)
{
    u32 r2;
    u32 r3;

    r2 = *(u32 *)(r0 + 0xe8);
    r3 = r2 << 0x10;
    if (r1 == (r3 >> 0x1c)) {
        return;
    }
    r3 = 0xf000;
    r2 = r2 & ~0xf000;
    r1 = r3 & (r1 << 0xc);
    r1 = r1 | r2;
    *(u32 *)(r0 + 0xe8) = r1;
}

void func_00324114(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xE8) = (s32) ((0x30000 & (arg1 << 0x10)) | (LD(s32, arg0, 0xE8) & ~0x30000));
}
