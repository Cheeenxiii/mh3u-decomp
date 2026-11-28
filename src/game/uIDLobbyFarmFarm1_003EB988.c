#include "types.h"

s32 setFlags_00535d70(s32, s32, s32);

void uIDLobbyFarmFarm1_vf34(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 var_r4;
    u8 *temp_r5;

    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4);
        temp_r1 = (*(s32 *)((u8 *)(temp_r5) + 0x1E8));
        if (temp_r1 != 0) {
            setFlags_00535d70(arg0, temp_r1, 0);
        }
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r5) + 0x1F8));
        if (temp_r1_2 != 0) {
            setFlags_00535d70(arg0, temp_r1_2, 0);
        }
        temp_r1_3 = (*(s32 *)((u8 *)(temp_r5) + 0x208));
        if (temp_r1_3 != 0) {
            setFlags_00535d70(arg0, temp_r1_3, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
}
