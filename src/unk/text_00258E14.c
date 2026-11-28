#include "types.h"

s32 func_0022e4c0(s32, s32);
s32 func_0058e8f4(s32, s32);
extern s32 data_00b85538;
extern s32 data_00c3b978;
extern s32 data_00cb9328;

void func_00258e14(s32 arg0) {
    func_0058e8f4(data_00c3b978, arg0);
    if (data_00b85538 != 0) {
        func_0022e4c0(data_00b85538, arg0);
    }
}

void func_00258e54(s32 arg0) {
    func_0058e8f4(data_00c3b978, arg0);
    if ((data_00b85538 != 0) && !(data_00cb9328 & 0x40000)) {
        func_0022e4c0(data_00b85538, arg0);
    }
}
