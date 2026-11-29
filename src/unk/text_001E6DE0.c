#include "types.h"
#include "ptr.h"

s32 func_001e6a28();
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
extern P(u8) data_00c42554;

typedef s32 VFn10(u8 *);
void func_001e6de0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = LDP(u8, arg0, 0x12C);
    if (func_001e6a28(temp_r1 + 0x24, temp_r1) != 0) {
        LD(s32, LDP(void, arg0, 0xA0), 0x5C) = 0;
        LD(s32, LDP(void, arg0, 0xA0), 0x60) = (s32) (LD(u8, data_00c42554, 0xEE));
        LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x35;
        func_002647ec(arg0, 8, 0);
        return;
    }
    VCALL(arg0, 0x10, VFn10)(arg0);
}
