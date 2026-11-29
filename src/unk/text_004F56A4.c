#include "types.h"
extern u8 data_00b7108c[];

s32 func_004ef0b0();
s32 func_004f1ae8();

void func_004f56a8(s32 *arg0) {
    *arg0 = (s32)data_00b7108c;
    func_004f1ae8();
    func_004ef0b0();
}
