#include "types.h"

s32 func_00527a4c(s32, s32, s32);
extern s32 data_00c406a0;

void func_00609518(s32 arg0) {
    u8 *p = (u8 *)(arg0 + 0x8C00 + 0x1FC);
    p[1] = 0;
    func_00527a4c(data_00c406a0, 0, 0);
}
