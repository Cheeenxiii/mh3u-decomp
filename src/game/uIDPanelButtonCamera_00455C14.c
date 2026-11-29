#include "types.h"
#include "ptr.h"

s32 setString_00535ba4(s32, s32, s32);
s32 uIDPanelButton_vf54(s32);

void uIDPanelButtonCamera_vf54(s32 arg0) {
    u32 var_r4;

    var_r4 = 0;
    do {
        setString_00535ba4(arg0, LD(s32, arg0 + (var_r4 * 4), 0x340), 0);
        var_r4 += 1;
    } while (var_r4 < 2U);
    uIDPanelButton_vf54(arg0);
}
