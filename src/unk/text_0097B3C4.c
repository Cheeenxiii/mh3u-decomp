#include "types.h"

extern void convertUtf16ToUtf8(u32 a, u32 b, u32 c, u32 d, u32 e);
extern void convertUtf8ToUtf16_0097b1b0(u32 a, u32 b, u32 c, u32 d, u32 e);

s32 calcSizeClass(u32 arg0) {
    s32 var_r0;

    var_r0 = 0;
    if (arg0 <= 0x7FU) {
        var_r0 = 1;
    }
    if ((u32) (arg0 - 0xC0) <= 0x1FU) {
        var_r0 = 2;
    } else if ((u32) (arg0 - 0xE0) <= 0xFU) {
        var_r0 = 3;
    } else if ((u32) (arg0 - 0xF0) <= 7U) {
        var_r0 = 4;
    } else if ((u32) (arg0 - 0xF8) <= 3U) {
        var_r0 = 5;
    } else if ((u32) (arg0 - 0xFC) <= 1U) {
        var_r0 = 6;
    }
    return var_r0;
}

void func_0097b424(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    convertUtf16ToUtf8(a, b, c, d, e);
}

void func_0097b438(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    convertUtf8ToUtf16_0097b1b0(a, b, c, d, e);
}
