#include "types.h"
#include "ptr.h"

s32 func_005053dc();
s32 func_00621278(u8 *);
s32 func_0062276c();
s32 sLtHID_shutdown();
extern P(u8) data_00ca87d8;

void func_00621f70(u8 *arg0) {
    u8 *temp_r0;

    if (LD(s32, arg0, 0x414) != 2) {
        return;
    }
    if (LD(s32, arg0, 0x290) != 0) {
        func_005053dc();
    }
    temp_r0 = LDP(void, arg0, 0x28C);
    if ((temp_r0 != NULL) && (LD(u8, temp_r0, 0xB8) != 0)) {
        LD(s8, temp_r0, 0xBB) = 1;
    }
}

void func_00621fb0(u8 *arg0) {
    if (LD(s32, arg0, 0x414) != 2) {
        return;
    }
    if (LD(u8, data_00ca87d8, 0x55) != 0) {
        sLtHID_shutdown(arg0);
        return;
    }
    func_0062276c(arg0);
    func_00621278(arg0);
}
