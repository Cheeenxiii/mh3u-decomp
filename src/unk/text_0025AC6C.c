#include "types.h"
#include "ptr.h"

void func_0025ac6c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x118) = (s32) ((arg1 & 0xF) | (LD(s32, arg0, 0x118) & ~0xF));
}
