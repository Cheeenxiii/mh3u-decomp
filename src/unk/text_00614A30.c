#include "types.h"

s32 func_00527a4c(s32, s32, s32);
extern s32 data_00c406a0;

void func_00614a30(s32 arg0) {
    u8 *p;

    p = (u8 *)(arg0 + 0x8C00) + 0x1FC;
    *(s8 *)(p + 3) = 0;
    func_00527a4c(data_00c406a0, 1, 0);
}
