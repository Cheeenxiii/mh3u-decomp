#include "types.h"
#include "ptr.h"

s32 startRequest_0054335c(s32 arg0, s32 arg1, s32 arg2);
extern s32 data_00ca8960;

void func_005430ac(u8 *arg0, s16 arg1) {
    if (LD(s16, arg0, 0x16) != arg1) {
        LD(s16, arg0, 0x16) = arg1;
        LD(s16, arg0, 0x1A) = 1;
    }
}

void func_005430c8(u8 *arg0, s16 arg1) {
    if (LD(s16, arg0, 0x14) != arg1) {
        LD(s16, arg0, 0x14) = arg1;
        LD(s16, arg0, 0x1A) = 1;
    }
}

void func_005430e4(u8 *arg0, u16 arg1) {
    if (LD(u16, arg0, 0x18) != arg1) {
        LD(u16, arg0, 0x18) = arg1;
        LD(s16, arg0, 0x1A) = 1;
    }
}

void func_00543100(void) {

}

void func_00543104(u8 *arg0) {
    startRequest_0054335c(data_00ca8960, (s32) (LD(s8, arg0, 6)), 8);
}
