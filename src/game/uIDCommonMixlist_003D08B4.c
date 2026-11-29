#include "types.h"
#include "ptr.h"

s32 setString_00535ba4(s32, s32, s32);
s32 uID_vf54(s32);

void uIDCommonMixlist_vf54(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    do {
        setString_00535ba4(arg0, LD(s32, arg0 + (var_r4 * 4), 0x220), 0);
        var_r4 += 1;
    } while (var_r4 < 0xD);
    uID_vf54(arg0);
}
