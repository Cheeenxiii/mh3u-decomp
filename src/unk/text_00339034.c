#include "types.h"
#include "ptr.h"

void func_00339034(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x6A) = arg1;
}

void func_0033903c(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x68) = arg1;
}

void func_00339044(u8 *arg0, s16 arg1) {
    LD(s16, arg0, 0x6C) = arg1;
}

s32 func_0033904c(u8 *arg0) {
    return (LD(s32, arg0, 0x40));
}
