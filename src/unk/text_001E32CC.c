#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32, s32);
extern P(u8) data_00c42554;

void setState_001e32cc(u8 *arg0, u8 *arg1, s8 arg2) {
    LD(s32, LDP(void, arg0, 0xC0), 0) = 1;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = (s32) (LD(u8, data_00c42554, 0xEE));
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x31;
    LD(s8, LDP(void, arg0, 0xC0), 8) = (s8) (LD(u16, LDP(void, arg1, 0xD5C), 0x190));
    LD(s8, LDP(void, arg0, 0xC0), 9) = arg2;
    func_002647ec(arg0, 8, 0);
}
