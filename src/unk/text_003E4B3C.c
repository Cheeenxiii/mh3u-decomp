#include "types.h"
#include "ptr.h"

void func_003e4b3c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xE4) = (s32) ((arg1 & 0xF) | (LD(s32, arg0, 0xE4) & ~0xF));
}
