/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca8948;

void func_00579aa4(u8 *arg0, s32 arg1, s8 arg2) {
    s32 idx;
    s32 *base;
    LD(s8, arg0, 0x14) = arg2;
    idx = (u32)(arg1 << 0x14) >> 0x14;
    base = (s32 *)data_00ca8948;
    LD(s32, arg0, 0x28) = LD(s32, base + idx * 2, 0x2C);
}
