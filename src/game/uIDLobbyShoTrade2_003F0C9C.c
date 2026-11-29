#include "types.h"
#include "ptr.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 uID_vf54(u8 *);

typedef s32 VFn16(void *);
void uIDLobbyShoTrade2_vf54(u8 *arg0) {
    s32 var_r4;
    u8 *temp_r5;
    void *temp_r1;

    setString_00535ba4(arg0, LD(s32, arg0, 0x1F8), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x200), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x1FC), 0);
    setString_00535ba4(arg0, LD(s32, arg0, 0x204), 0);
    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        temp_r1 = LDP(void, temp_r5, 0x208);
        if (temp_r1 != NULL) {
            VCALL(temp_r1, 0x16, VFn16)(temp_r1);
        }
        temp_r1 = LDP(void, temp_r5, 0x230);
        if (temp_r1 != NULL) {
            VCALL(temp_r1, 0x16, VFn16)(temp_r1);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA);
    uID_vf54(arg0);
}
