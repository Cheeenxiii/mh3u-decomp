#include "types.h"
#include "ptr.h"

void func_009a02e8(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x138) = (s32) ((0xF00000 & (arg1 << 0x14)) | (LD(s32, arg0, 0x138) & ~0xF00000));
}
