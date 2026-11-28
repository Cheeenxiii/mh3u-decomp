#include "types.h"

s32 setString_00535ba4(u8 *, s32, s32);
s32 uID_vf54(u8 *);

void uIDLobbyShoTrade2_vf54(u8 *arg0) {
    s32 var_r4;
    u8 *temp_r5;
    void *temp_r1;

    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 0);
    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 0);
    var_r4 = 0;
    do {
        temp_r5 = arg0 + (var_r4 * 4);
        temp_r1 = (*(void **)((u8 *)(temp_r5) + 0x208));
        if (temp_r1 != NULL) {
            (*(s32 (**)(void *))((u8 *)((*(void **)temp_r1)) + 0x58))(temp_r1);
        }
        temp_r1 = (*(void **)((u8 *)(temp_r5) + 0x230));
        if (temp_r1 != NULL) {
            (*(s32 (**)(void *))((u8 *)((*(void **)temp_r1)) + 0x58))(temp_r1);
        }
        var_r4 += 1;
    } while (var_r4 < 0xA);
    uID_vf54(arg0);
}
