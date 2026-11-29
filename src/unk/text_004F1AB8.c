#include "types.h"
#include "ptr.h"

extern s32 data_00b70e28;
void func_004ef0b0(s32 arg0);

s32 func_004f1ab8(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b70e28;
    LD(s16, arg0, 4) = 1;
    return (s32) arg0;
}

void func_004f1ad0(u8 *self) {
    LDP(s32, self, 0) = &data_00b70e28;
    LD(s16, self, 4) = 0;
    func_004ef0b0((s32) self);
}

s32 func_004f1ae8(u8 *self) {
    LDP(s32, self, 0) = &data_00b70e28;
    LD(s16, self, 4) = 0;
    return (s32) self;
}
