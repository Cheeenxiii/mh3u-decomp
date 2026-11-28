/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b5bfbc;

void func_0041498c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 zero;
    s32 *base;

    zero = 0;
    *(s32 *)(arg0 + 4) = zero;
    *(s32 **)(arg0 + 0) = &data_00b5bfbc;
    *(s32 *)(arg0 + 8) = zero;
    *(s32 *)(arg0 + 0x14) = zero;
    *(s32 *)(arg0 + 0x18) = zero;
    *(s32 *)(arg0 + 0x1C) = zero;
    *(s32 *)(arg0 + 0x20) = zero;
    *(s32 *)(arg0 + 0x24) = zero;
    *(s32 *)(arg0 + 0x28) = zero;
    *(s32 *)(arg0 + 0x2C) = zero;
    base = (s32 *)(arg0 + 0xC);
    *(s32 *)(arg0 + 0x30) = zero;
    base[0] = arg1;
    base[1] = arg2;
}
