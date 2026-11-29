#include "types.h"
#include "ptr.h"

void func_001965e4(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x104) = (s32) ((0xE00000 & (arg1 << 0x15)) | (LD(s32, arg0, 0x104) & ~0xE00000));
}
