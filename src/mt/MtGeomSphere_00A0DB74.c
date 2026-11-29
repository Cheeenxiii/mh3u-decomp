#include "types.h"

s32 func_0021bce8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0022a61c(u8 *arg0, u8 *arg1);
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm1/fh_0048F3D8.cpp
void isLengthLessThan(void*);
void func_00a0db90(char* p){ isLengthLessThan(p + 16); }

void func_00a0db74(u8 *self, s32 arg1, s32 arg2) {
    func_0021bce8(self + 0x10, arg1, arg2, 0);
}

void func_00a0db80(u8 *self, u8 *arg1) {
    func_0022a61c(arg1, self + 0x10);
}

