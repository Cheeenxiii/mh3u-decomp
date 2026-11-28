#include "types.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 uID_vf54(u8 *);

void uIDLobbyKakoShoubi6_vf54(u8 *arg0) {
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r6;

    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x250)), 0);
    var_r4 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x268)), 0);
        var_r4 += 1;
    } while (var_r4 < 8U);
    var_r4_2 = 0;
    do {
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r4_2 * 4))) + 0x294)), 0);
        var_r4_2 += 1;
    } while (var_r4_2 < 0x25U);
    var_r6 = 0;
    do {
        var_r4_3 = 0;
loop_6:
        setString_00535ba4(arg0, (*(s32 *)((u8 *)((arg0 + (var_r6 * 0xC) + (var_r4_3 * 4))) + 0x330)), 0);
        var_r4_3 += 1;
        if (var_r4_3 < 3U) {
            goto loop_6;
        }
        var_r6 += 1;
    } while (var_r6 < 8U);
    uID_vf54(arg0);
}
