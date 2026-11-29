#include "types.h"
extern u8 data_00b70d74[];

s32 func_004ef0b0();
s32 func_004f56c0();

void func_004f0898(s32 *arg0) {
    *arg0 = (s32)data_00b70d74;
    func_004f56c0();
    func_004ef0b0();
}
