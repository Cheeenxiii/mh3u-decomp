#include "types.h"
#include "ptr.h"

void func_00af18cc(u8 *arg0, s32 *arg1, s8 arg2) {
    LD(s8, arg0, 4) = 4;
    LD(s8, arg0, 6) = arg2;
    LD(s32, arg0, 0) = (s32) *arg1;
}

void func_00af18e4(u8 *arg0, s32 *arg1, s32 arg2) {
    LD(s8, arg0, 4) = 3;
    LD(s32, arg0, 0x10) = arg2;
    LD(s32, arg0, 0) = (s32) *arg1;
}

void func_00af18fc(u8 *arg0, s32 *arg1, s16 arg2) {
    LD(s8, arg0, 4) = 2;
    LD(s16, arg0, 6) = arg2;
    LD(s32, arg0, 0) = (s32) *arg1;
}
