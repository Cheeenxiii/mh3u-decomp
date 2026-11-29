#include "types.h"
#include "ptr.h"

void func_002ee9b8(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x1C) = (s32) ((arg1 & 0xFF00) | (LD(s32, arg0, 0x1C) & ~0xFF00));
}
