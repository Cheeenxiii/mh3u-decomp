#include "types.h"
#include "ptr.h"

void func_0025b7d8(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x118) = (s32) ((0xF000 & (arg1 << 0xC)) | (LD(s32, arg0, 0x118) & ~0xF000));
}

void func_0025b7f4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x114) = (s32) ((LD(s32, arg0, 0x114) & ~0xF0000000) | (arg1 << 0x1C));
}
