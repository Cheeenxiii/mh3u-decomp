#include "types.h"
#include "ptr.h"

void func_00501a50(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xF) = arg1;
    LD(u16, arg0, 0x6C) = (u16) (LD(u16, arg0, 0x6C) | 4);
}
