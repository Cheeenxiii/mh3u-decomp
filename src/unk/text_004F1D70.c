#include "types.h"

s32 func_004ef0b0(s32 **);
s32 func_004f5950();
extern s32 data_00b70e90;

void func_004f1d70(s32 **arg0) {
    *arg0 = &data_00b70e90;
    func_004f5950();
    func_004ef0b0(arg0);
}
