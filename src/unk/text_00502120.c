#include "types.h"
#include "ptr.h"

void func_00502120(u8 *arg0, u8 *arg1) {
    LD(u16, arg0, 0x10) = (u16) (LD(u16, arg1, 0));
    LD(u16, arg0, 0x12) = (u16) (LD(u16, arg1, 2));
    LD(u16, arg0, 0x6C) = (u16) (LD(u16, arg0, 0x6C) | 8);
}
