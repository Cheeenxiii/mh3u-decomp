#include "types.h"
#include "ptr.h"

extern P(u8) data_00caa4f8;

void func_00ab7314(s32 arg0) {
    LD(s32, data_00caa4f8, 0x5A8) = arg0;
}
