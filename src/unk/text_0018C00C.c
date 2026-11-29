#include "types.h"
#include "ptr.h"

void MtArray_release();
void createNode(s32 arg0, s32 arg1);
extern P(u8) data_00ca87d8;

void func_0018c00c(s32 arg0) {
    s8 var_r0;

    MtArray_release(arg0 + 4, 1);
    createNode(arg0, 8);
    if (LD(s32, data_00ca87d8, 0x80) == 1) {
        var_r0 = 0;
    } else {
        var_r0 = 1;
    }
    LD(s8, arg0, 0x2C) = var_r0;
    LD(s8, arg0, 0x2D) = var_r0;
    LD(s8, arg0, 0x2E) = var_r0;
}
