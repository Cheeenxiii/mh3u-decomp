/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearState_00526184();
s32 func_005d3ba8(s32, s32);
extern u8 *data_00c406a0;

void func_006118f4(s32 arg0, s8 arg1, s32 arg2) {
    u8 *temp_r1;

    *(u8 *)(arg2 + arg0) = arg1;
    func_005d3ba8(arg0, 1);
    temp_r1 = data_00c406a0 + 0x378;
    if (temp_r1 != NULL) {
        *(s8 *)(temp_r1 + 0x1B) = 0;
    }
    clearState_00526184();
    (*(s32 (**)(u8 *, s32))(*data_00c406a0 + 0x90))(data_00c406a0, 0);
}
