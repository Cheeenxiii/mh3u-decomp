#include "types.h"

s32 func_00371858();
s32 uIDCommonPauch_initPouch(s32);
s32 func_005242e0(s32);
extern s32 data_00c406a0;

void func_0044f440(void) {
    s32 temp_r0;

    temp_r0 = func_005242e0(data_00c406a0);
    if (temp_r0 != 0) {
        func_00371858();
        uIDCommonPauch_initPouch(temp_r0);
    }
}
