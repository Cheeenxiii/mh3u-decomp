#include "types.h"
#include "ptr.h"

s32 getItem_0052fe7c(s32, s32, s32, s32);
extern s32 data_00c406a0;

void uIDPanelScrollTradeSel_vf57(s32 arg0) {
    s32 var_r4;
    s32 *temp_r1;
    s32 temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = getItem_0052fe7c(data_00c406a0, 6, 0x67, 0);
        temp_r1 = (s32 *)(arg0 + (var_r4 * 4));
        var_r4 += 1;
        LD(s32, temp_r1, 0x3AC) = temp_r0;
    } while (var_r4 < 4);
}
