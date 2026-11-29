#include "types.h"
#include "ptr.h"

void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
extern P(u8) data_00c42554;

void func_001a564c(u8 *arg0, s32 arg1) { u8 vv5;
    vv5 = LD(u8, data_00c42554, 0xEE); LD(s32, LDP(void, arg0, 0xA0), 8) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 6;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = (s32) vv5;
    LD(s32, LDP(void, arg0, 0x120), 0) = 0xC;
    LD(s32, LDP(void, arg0, 0x120), 0x68) = 0;
    func_002647ec(arg0, 0, 0);
}
