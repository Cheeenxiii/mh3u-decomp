#include "types.h"
#include "ptr.h"

void func_00501f2c(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xE) = arg1;
    LD(u16, arg0, 0x6C) = (u16) (LD(u16, arg0, 0x6C) | 0x20);
}
