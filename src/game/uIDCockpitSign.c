#include "types.h"

s32 setFlags_00535d70(u8 *, s32, s32);

void uIDCockpitSign_vf54(u8 *arg0) {
    u32 var_r4;
    u8 *p;

    var_r4 = 0;
    p = arg0 + 0x45E;
    *p = 1;
    do {
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x1F8)), 0);
        var_r4 += 1;
    } while (var_r4 <= 0x1BU);
}
