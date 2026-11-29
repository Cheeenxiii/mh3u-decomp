#include "types.h"
#include "ptr.h"

s32 func_002647ec(u8 *, s32, s32);
extern P(u8) data_00c42554;

void func_001e9d80(u8 *arg0) {
    *LDP(s32, arg0, 0x164) = 7;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = (s32) (LD(u8, data_00c42554, 0xEE));
    LD(s32, LDP(void, arg0, 0xA0), 0x5C) = 0;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x36;
    func_002647ec(arg0, 8, 0);
}
