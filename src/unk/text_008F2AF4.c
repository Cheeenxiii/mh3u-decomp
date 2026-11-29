#include "types.h"
#include "ptr.h"

void func_008f2af4(u8 *arg0, s8 arg1) {
    LD(s8, LD(s32, arg0, 0xD5C) + 0x1400, 0x68) = arg1;
}
