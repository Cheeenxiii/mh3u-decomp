#include "types.h"
#include "ptr.h"

extern P(u8) data_00caa4f8;

void func_00ab6504(s32 arg0) {
    LD(s32, data_00caa4f8, 0x58) = (s32) ((arg0 - 0x8000) - 0x4C0);
}
