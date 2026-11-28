/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00ca8948;

void func_00579aa4(u8 *arg0, s32 arg1, s8 arg2) {
    u32 idx;
    s32 base;

    (*(s8 *)((u8 *)(arg0) + 0x14)) = arg2;
    idx = ((u32) (arg1 << 0x14)) >> 0x14;
    base = *(s32 *)((u8 *)(data_00ca8948 + (idx * 8)));
    (*(s32 *)((u8 *)(arg0) + 0x28)) = (s32) (*(s32 *)((u8 *)(base) + 0x2C));
}
