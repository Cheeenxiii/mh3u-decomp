#include "types.h"
#include "ptr.h"

void func_0097db9c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x50) = (s32) ((0x700 & (arg1 << 8)) | (LD(s32, arg0, 0x50) & ~0x700));
}
