#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

void func_005bec4c(u8 *arg0) {
    LD(s32, data_00c3b978, 0xDC) = 0;
    LD(s32, arg0, 0x138C) = 0;
    LD(s32, arg0, 0x1390) = 0;
    LD(s32, arg0, 0x1394) = 0;
    LD(s32, arg0, 0x139C) = 0;
    LD(s32, arg0, 0x13A0) = 0;
    LD(s32, arg0, 0x13A4) = 0;
    LD(s32, arg0, 0x13A8) = 0;
    LD(s32, arg0, 0x13AC) = 0;
    LD(s32, arg0, 0x13B0) = 0;
    LD(s32, arg0, 0x13B4) = 0;
    LD(s32, arg0, 0x13B8) = 0;
    LD(s8, arg0, 0x13D0) = 0;
}
