#include "types.h"

s32 func_008a62b4(s32, s32 *, s32);
extern s32 data_00c7e810;

void func_0091ba9c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_008a62b4(arg0, &data_00c7e810, 0);
        return;
    }
    func_008a62b4(arg0, &data_00c7e810, 9);
}
