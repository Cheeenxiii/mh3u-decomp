#include "types.h"

s32 getItem_0052fe7c(s32, s32, s32, s32);
extern s32 data_00c406a0;

void uIDPanelScrollTradeIO_vf57(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        *(s32 *)(arg0 + var_r4 * 4 + 0x354) = getItem_0052fe7c(data_00c406a0, 6, 0x6A, 0);
        var_r4 += 1;
    } while (var_r4 < 2);
}

void func_0046a56c(void)
{
}
