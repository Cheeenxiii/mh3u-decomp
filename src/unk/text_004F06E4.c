#include "types.h"

s32 **init_004f05cc(s32, s32, s32);
extern s32 data_00b70d44;

void func_004f06e4(s32 arg0, s32 arg1) {
    *init_004f05cc(arg0, arg1, 0) = &data_00b70d44;
}
